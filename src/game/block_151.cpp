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



extern u8 g1_sub_1425CB7E0, g2_sub_1425CB7E0, g3_sub_1425CB7E0, g4_sub_1425CB7E0; extern void A_sub_1425CB7E0(void*);
void sub_1425CB7E0() { A_sub_1425CB7E0(&g1_sub_1425CB7E0); A_sub_1425CB7E0(&g2_sub_1425CB7E0); A_sub_1425CB7E0(&g3_sub_1425CB7E0); A_sub_1425CB7E0(&g4_sub_1425CB7E0); }

extern void* g1_sub_1425C7AA0; extern u8 g2_sub_1425C7AA0; extern void A_sub_1425C7AA0(void*, void*);
void sub_1425C7AA0() { if (g1_sub_1425C7AA0) { A_sub_1425C7AA0(&g2_sub_1425C7AA0, g1_sub_1425C7AA0); g1_sub_1425C7AA0 = 0; } }

extern u8 g_sub_1425C5C10; extern u8 h_sub_1425C5C10; extern void* i_sub_1425C5C10; extern void T_sub_1425C5C10(void*); void sub_1425C5C10() { if (g_sub_1425C5C10 && h_sub_1425C5C10) T_sub_1425C5C10(i_sub_1425C5C10); }

extern u8* g_sub_1425C6550; extern void A_sub_1425C6550(u8**, void*); extern void B_sub_1425C6550(u8*, void*, i32, u32); extern u8 h_sub_1425C6550; void sub_1425C6550() { u8* b = g_sub_1425C6550; while (b) { A_sub_1425C6550(&g_sub_1425C6550, *reinterpret_cast<void**>(b + 8)); u8* nx = *reinterpret_cast<u8**>(b + 0x10); B_sub_1425C6550(b, &h_sub_1425C6550, -6, 0); b = nx; } }

extern u8 g_rip_1431A44D8;
u64 F_1401FE120_sub_1425C04D6(u64, u64, u64, u64);
extern u8 g_rip_142BB59A0;
extern u8 g_rip_142BB59A8;
extern u8 g_rip_142BB59B0;
u64 F_14162B3C0_sub_1425C0768(u64, u64, u64, u64);
u64 F_1425C0713_sub_1425C0768(u64, u64, u64, u64);
extern u8 g_rip_1427FAD40;
extern u8 g_rip_142BB59D0;
u64 F_14026CF60_sub_1425C07D0(u64, u64, u64, u64);
extern u8 g_rip_1427D5CC0;
extern u8 g_rip_142BB6400;
extern u8 g_rip_142BB6410;
extern u8 g_rip_142BB6320;
extern u8 g_rip_142BB63A0;
u64 F_14166CBA0_sub_1425C1560(u64, u64, u64, u64);
u64 F_14166CDA0_sub_1425C1560(u64, u64, u64, u64);
extern u8 g_rip_142C1E248;
extern u8 g_rip_1431A6450;
u64 F_14020AD90_sub_1425C1D10(u64, u64, u64, u64);
extern u8 g_rip_142C31290;
extern u8 g_rip_142C312C0;
extern u8 g_rip_1431A67E0;
extern u8 g_rip_1431A67E8;
u64 F_14020AD90_sub_1425C2020(u64, u64, u64, u64);
u64 F_1404E0F50_sub_1425C2092(u64, u64, u64, u64);
u64 F_1416C4870_sub_1425C2302(u64, u64, u64, u64);
extern u8 g_rip_142BB72B0;
u64 F_1416C4900_sub_1425C2311(u64, u64, u64, u64);
extern u8 g_rip_142BB79D0;
extern u8 g_rip_142BE69B8;
u64 F_14020AD90_sub_1425C2B70(u64, u64, u64, u64);
u64 F_1416F2080_sub_1425C2B70(u64, u64, u64, u64);
extern u8 g_rip_142BE4A80;
extern u8 g_rip_1431ADF90;
extern u8 g_rip_1431AE998;
u64 F_14020AD90_sub_1425C2DA0(u64, u64, u64, u64);
u64 F_1416FC7A0_sub_1425C2DA0(u64, u64, u64, u64);
u64 F_1416FC830_sub_1425C2DA0(u64, u64, u64, u64);
extern u8 g_rip_142BB8240;
extern u8 g_rip_142BB8250;
extern u8 g_rip_142BB8268;
extern u8 g_rip_142BE45A0;
u64 F_14020AD90_sub_1425C2FD0(u64, u64, u64, u64);
u64 F_142362500_sub_1425C2FD0(u64, u64, u64, u64);
u64 F_14176D500_sub_1425C3B82(u64, u64, u64, u64);
extern u8 g_rip_1431B5EA8;
extern u8 g_rip_1431B6620;
u64 F_14177F190_sub_1425C3E37(u64, u64, u64, u64);
extern u8 g_rip_142C343B0;
extern u8 g_rip_1431C0640;
u64 F_1401FE120_sub_1425C4840(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C4840(u64, u64, u64, u64);
extern u8 g_rip_1431C0680;
extern u8 g_rip_1431C0698;
extern u8 g_rip_1431C0758;
extern u8 g_rip_1431C07D8;
extern u8 g_rip_1431C0820;
u64 F_14166CC20_sub_1425C48A0(u64, u64, u64, u64);
u64 F_14166CEC0_sub_1425C48A0(u64, u64, u64, u64);
u64 F_1417DA710_sub_1425C48A0(u64, u64, u64, u64);
u64 F_1417DA790_sub_1425C48A0(u64, u64, u64, u64);
u64 F_1417DA8A0_sub_1425C48A0(u64, u64, u64, u64);
u64 F_1417DA930_sub_1425C48A0(u64, u64, u64, u64);
u64 F_1410ACDF0_sub_1425C4972(u64, u64, u64, u64);
extern u8 g_rip_142C21BD8;
extern u8 g_rip_1431C0930;
extern u8 g_rip_1431C0938;
extern u8 g_rip_1431C0940;
u64 F_14020AD90_sub_1425C4A60(u64, u64, u64, u64);
u64 F_140FFE800_sub_1425C4A60(u64, u64, u64, u64);
extern u8 g_rip_142BBABF0;
extern u8 g_rip_142BBAC10;
u64 F_1417E9EF0_sub_1425C4BC0(u64, u64, u64, u64);
u64 F_1417EA120_sub_1425C4BC0(u64, u64, u64, u64);
extern u8 g_rip_1431C08D0;
u64 F_1404E0F50_sub_1425C5012(u64, u64, u64, u64);
u64 F_1406DA640_sub_1425C55B0(u64, u64, u64, u64);
u64 F_140A41CC0_sub_1425C55B0(u64, u64, u64, u64);
extern u8 g_rip_142BBC080;
extern u8 g_rip_142C35880;
extern u8 g_rip_142C358D0;
extern u8 g_rip_1431C2548;
extern u8 g_rip_1431C2568;
u64 F_14020AD90_sub_1425C5910(u64, u64, u64, u64);
u64 F_14182E800_sub_1425C5910(u64, u64, u64, u64);
extern u8 g_rip_142BBC0A0;
extern u8 g_rip_142C2EC18;
u64 F_14020AD90_sub_1425C5990(u64, u64, u64, u64);
u64 F_14162EF60_sub_1425C5990(u64, u64, u64, u64);
extern u8 g_rip_142BBC788;
extern u8 g_rip_142C19088;
u64 F_14020AD90_sub_1425C5CA0(u64, u64, u64, u64);
u64 F_1408A6580_sub_1425C5CA0(u64, u64, u64, u64);
extern u8 g_rip_142BBCAA0;
u64 F_141862A30_sub_1425C5E40(u64, u64, u64, u64);
extern u8 g_rip_142C8F1B0;
u64 F_1404E0F50_sub_1425C6677(u64, u64, u64, u64);
u64 F_142362500_sub_1425C6816(u64, u64, u64, u64);
extern u8 g_rip_1431EF818;
u64 F_142362500_sub_1425C6B67(u64, u64, u64, u64);
extern u8 g_rip_142BBE730;
extern u8 g_rip_142C8F188;
u64 F_1404E0F50_sub_1425C7377(u64, u64, u64, u64);
extern u8 g_rip_1425D0138;
extern u8 g_rip_142B7DEB0;
extern u8 g_rip_142B7DEE8;
extern u8 g_rip_142B7DEF0;
u64 F_14051D378_sub_1425C7800(u64, u64, u64, u64);
u64 F_14026CF60_sub_1425C7924(u64, u64, u64, u64);
extern u8 g_rip_1431F5560;
extern u8 g_rip_142BC4558;
extern u8 g_rip_142BC4560;
extern u8 g_rip_142C3F330;
extern u8 g_rip_142C3F3A0;
extern u8 g_rip_142C3F3D8;
extern u8 g_rip_143253570;
extern u8 g_rip_1432535C0;
extern u8 g_rip_143253638;
u64 F_14020AD90_sub_1425CB730(u64, u64, u64, u64);
u64 F_142362500_sub_1425CB730(u64, u64, u64, u64);
extern u8 g_rip_143253F90;
extern u8 g_rip_143253FB8;
extern u8 g_rip_143253FE0;
extern u8 g_rip_143253FF0;
u64 F_14020AD90_sub_1425CBD80(u64, u64, u64, u64);
u64 F_141E3B890_sub_1425CBD80(u64, u64, u64, u64);
extern u8 g_rip_142BCBFD0;
extern u8 g_rip_142BCBFD8;
extern u8 g_rip_142C38640;
u64 F_14020AD90_sub_1425CC890(u64, u64, u64, u64);
extern u8 g_rip_14335F5D0;
extern u8 g_rip_14335F798;
extern u8 g_rip_14335F7C0;
extern u8 g_rip_14335F988;
u64 F_14085FCF0_sub_1425CE272(u64, u64, u64, u64);
u64 F_142386520_sub_1425CE272(u64, u64, u64, u64);
u64 F_142386C50_sub_1425CE272(u64, u64, u64, u64);
extern u8 g_rip_142C51830;
extern u8 g_rip_143364A50;
u64 F_14020AD90_sub_1425CE680(u64, u64, u64, u64);
u64 F_142362500_sub_1425CE680(u64, u64, u64, u64);
extern u8 g_rip_142976A70;
extern u8 g_rip_142BE2848;
extern u8 g_rip_142BE2850;
u64 F_140210D80_sub_1425CF538(u64, u64, u64, u64);
extern u8 g_rip_14337F738;
u64 F_1403E4B00_sub_1425CF810(u64, u64, u64, u64);
extern u8 g_rip_1425D0538;
extern u8 g_rip_1425D1238;
extern u8 g_rip_14337FD88;
extern u8 g_rip_14337FDB0;

u64 sub_1425C04D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3d) = (u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx - 0x320d50a6)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)((u64)(&g_rip_1431A44D8));
    return F_1401FE120_sub_1425C04D6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C0768(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)(r10);
    return F_1425C0713_sub_1425C0768(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BB59A0));
    rax = (u64)((u64)(&g_rip_142BB59A0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C07BF;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C0795;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0795;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C079C;
    L_1425C0795:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C079C:;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(*(u16*)(&g_rip_142BB59A0));
    rcx = (u64)(*(u16*)(&g_rip_142BB59A8));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(&g_rip_142BB59A0) = (u16)(r10);
    *(u16*)(&g_rip_142BB59A8) = (u16)(r10);
    L_1425C07BF:;
    return rax;
    rcx = (u64)((u64)(&g_rip_142BB59B0));
    return F_14162B3C0_sub_1425C0768(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C07D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427FAD40));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142BB59D0));
    *(u16*)(&g_rip_142BB59D0) = (u16)(rax);
    rax = F_14026CF60_sub_1425C07D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C08D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C08F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C0900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C0910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C0920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C0930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C1420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BB6410));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C1449;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1425C1450;
    rax = (u64)((u64)(&g_rip_1427D5CC0));
    *(u16*)(&g_rip_142BB6400) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1425C1449:;
    rcx = (u64)((u64)(&g_rip_142BB6410));
    L_1425C1450:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BB6410));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425C1560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142BB63A0));
    rax = F_14166CBA0_sub_1425C1560(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BB6320));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14166CDA0_sub_1425C1560(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C1D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x40058548) = (u8)(((*(u8*)(rax + 0x40058548)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x40058548)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x40058548)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(0x45217500ULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1E248));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C1D10(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A6450) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C2020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1425C2020:;
    rcx = (u64)(*(u16*)(&g_rip_1431A67E0));
    rdx = (u64)((u64)(&g_rip_142C31290));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + rbx*8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C2020(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_1431A67E8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1425C2020;
    rcx = (u64)(*(u16*)(&g_rip_1431A67E0));
    rdx = (u64)((u64)(&g_rip_142C312C0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_1425C2020(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C2092(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x6cd141ULL)));
    zf = ((u32)((((u32)(rax)) | (0x6cd141ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x6cd141ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1404E0F50_sub_1425C2092(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C2302(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x5f4fc9ULL)));
    zf = ((u32)((((u32)(rax)) | (0x5f4fc9ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5f4fc9ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1416C4870_sub_1425C2302(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C2311(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142BB72B0));
    return F_1416C4900_sub_1425C2311(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C2B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE69B8));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C2B70(rcx, rdx, r8, r9);
    return rax;
    rcx = (u64)((u64)(&g_rip_142BB79D0));
    return F_1416F2080_sub_1425C2B70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C2DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4A80));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1425C2DA0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431AE998));
    rax = F_1416FC7A0_sub_1425C2DA0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431ADF90));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1416FC830_sub_1425C2DA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C2FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_1425C2FEC;
    rcx = (u64)(*(u16*)(&g_rip_142BB8268));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C2FD0(rcx, rdx, r8, r9);
    L_1425C2FEC:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB8250)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1425C3014;
    rcx = (u64)(*(u16*)(&g_rip_142BB8240));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14020AD90_sub_1425C2FD0(rcx, rdx, r8, r9);
    L_1425C3014:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(u32)((((u32)(rbp)) - (*(u16*)(rdx))));
    zf = ((u32)((u32)(rbp)) == (u32)(*(u16*)(rdx))); cf = ((u32)((u32)(rbp)) < (u32)(*(u16*)(rdx))); sf = ((u32)((((u32)(rbp)) - (*(u16*)(rdx)))) >> (31)) & 1; of = 0;
    rbp = (u64)(u32)(0x8d48d071ULL);
    rax = (u64)(u32)((((u32)(rax)) | (0xbec7d1ULL)));
    zf = ((u32)((((u32)(rax)) | (0xbec7d1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xbec7d1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_142362500_sub_1425C2FD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C3B82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x5f5bb9ULL)));
    zf = ((u32)((((u32)(rax)) | (0x5f5bb9ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5f5bb9ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14176D500_sub_1425C3B82(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C3C9B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C3CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431B5EA8));
    return rax;
}

u64 sub_1425C3E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1431B6620));
    return rax;
}

u64 sub_1425C3E37(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14177F190_sub_1425C3E37(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C4727(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C4840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C343B0));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C4840(rcx, rdx, r8, r9);
    return rax;
    rcx = (u64)((u64)(&g_rip_1431C0640));
    return F_1401FE120_sub_1425C4840(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C48A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xbfbf93ULL)));
    zf = ((u32)((((u32)(rax)) | (0xbfbf93ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xbfbf93ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14166CC20_sub_1425C48A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431C0820));
    rax = F_14166CEC0_sub_1425C48A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431C07D8));
    rax = F_1417DA710_sub_1425C48A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431C0758));
    rax = F_1417DA8A0_sub_1425C48A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431C0698));
    rax = F_1417DA790_sub_1425C48A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431C0680));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1417DA930_sub_1425C48A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C4972(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x5f6149ULL)));
    zf = ((u32)((((u32)(rax)) | (0x5f6149ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5f6149ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1410ACDF0_sub_1425C4972(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C4A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1431C0938));
    rcx = (u64)(*(u16*)(&g_rip_1431C0930));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rax + rax*2);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140FFE800_sub_1425C4A60(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431C0940)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1425C4AB7;
    rcx = (u64)(*(u16*)(&g_rip_1431C0930));
    rdx = (u64)((u64)(&g_rip_142C21BD8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C4A60(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431C0930) = (u16)(0ULL);
    L_1425C4AB7:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425C4AB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425C4BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142BBAC10));
    rax = F_1417EA120_sub_1425C4BC0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBABF0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1417E9EF0_sub_1425C4BC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C4DD7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(&g_rip_1431C08D0));
    return rax;
}

u64 sub_1425C4ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C4EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C4F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C4F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C5012(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x6ca171ULL)));
    zf = ((u32)((((u32)(rax)) | (0x6ca171ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x6ca171ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1404E0F50_sub_1425C5012(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C5040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425C55B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1425C55B0:;
    rbx = (u64)(((rbx) - (0xe0ULL)));
    zf = ((u64)(rbx) == (u64)(0xe0ULL)); cf = ((u64)(rbx) < (u64)(0xe0ULL)); sf = ((u64)(((rbx) - (0xe0ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx + 0x98);
    rax = F_140A41CC0_sub_1425C55B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1406DA640_sub_1425C55B0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1425C55B0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C5910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431C2548));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C592F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C358D0));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C5910(rcx, rdx, r8, r9);
    L_1425C592F:;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431C2568));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C594F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C35880));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C5910(rcx, rdx, r8, r9);
    L_1425C594F:;
    return rax;
    rcx = (u64)((u64)(&g_rip_142BBC080));
    return F_14182E800_sub_1425C5910(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C5990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1425C5990:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)((u64)(&g_rip_142BBC0A0));
    rax = F_14162EF60_sub_1425C5990(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C2EC18));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C5990(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C5990;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C5CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1425C5CA0:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)((u64)(&g_rip_142BBC788));
    rax = F_1408A6580_sub_1425C5CA0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C19088));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C5CA0(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C5CA0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C5E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u64)(&g_rip_142BBCAA0));
    L_1425C5E50:;
    rbx = (u64)(((rbx) - (0x28ULL)));
    zf = ((u64)(rbx) == (u64)(0x28ULL)); cf = ((u64)(rbx) < (u64)(0x28ULL)); sf = ((u64)(((rbx) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_141862A30_sub_1425C5E40(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1425C5E50;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C65B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425C6670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142C8F1B0));
    return rax;
}

u64 sub_1425C6677(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1404E0F50_sub_1425C6677(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C6816(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xc2785dULL)));
    zf = ((u32)((((u32)(rax)) | (0xc2785dULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xc2785dULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_142362500_sub_1425C6816(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C6B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1431EF818));
    return rax;
}

u64 sub_1425C6B67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_142362500_sub_1425C6B67(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C6C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425C7080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C7090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C70A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C70B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C70C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C70D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C733B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(&g_rip_142BBE730)) & (u16)((u32)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425C7370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142C8F188));
    return rax;
}

u64 sub_1425C7377(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1404E0F50_sub_1425C7377(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C7800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x5b66b0ULL)));
    zf = ((u32)((((u32)(rax)) | (0x5b66b0ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5b66b0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142B7DEF0) = (u16)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0138)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142B7DEB0) = (u16)((u32)(rbp));
    rcx = (u64)(*(u16*)(&g_rip_142B7DEE8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C7833;
    rax = F_14051D378_sub_1425C7800(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142B7DEE8) = (u16)(rbp);
    L_1425C7833:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(&g_rip_142B7DEF0) = (u16)(rbp);
    return rax;
}

u64 sub_1425C7910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x2553abULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x2553abULL)); cf = ((u32)((u32)(rax)) < (u32)(0x2553abULL)); sf = ((u32)((((u32)(rax)) - (0x2553abULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(((rbx) - (0x50ULL)));
    zf = ((u64)(rbx) == (u64)(0x50ULL)); cf = ((u64)(rbx) < (u64)(0x50ULL)); sf = ((u64)(((rbx) - (0x50ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425C7924(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx - 0x10);
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    *(u16*)(rcx) = (u16)(rbp);
    rax = F_14026CF60_sub_1425C7924(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x18);
    return rax;
}

u64 sub_1425C7999(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1425C8470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F5560)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1425C8690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C86A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C86B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C86C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C86D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425C93A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C93C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C93D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C94B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C94C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C94D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C94E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C94F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C95A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C95E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C95F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C96A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C96B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C96C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C96D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C96E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C96F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C9760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CA2D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142BC4558) = (u16)(rax);
    *(u16*)(&g_rip_142BC4560) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425CB730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C3F3D8));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425CB730(rcx, rdx, r8, r9);
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_143253570));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CB75F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3F3A0));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425CB730(rcx, rdx, r8, r9);
    L_1425CB75F:;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1432535C0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CB77F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3F330));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425CB730(rcx, rdx, r8, r9);
    L_1425CB77F:;
    return rax;
    rcx = (u64)((u64)(&g_rip_143253638));
    return F_142362500_sub_1425CB730(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CB8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CB8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CB8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CB8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CB8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CBD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CBD80(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_143253FF0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1425CBDB0;
    rcx = (u64)(*(u16*)(&g_rip_143253FE0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CBD80(rcx, rdx, r8, r9);
    L_1425CBDB0:;
    rcx = (u64)((u64)(&g_rip_143253FB8));
    rax = F_141E3B890_sub_1425CBD80(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_143253F90));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141E3B890_sub_1425CBD80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CBDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CBDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CBE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425CC890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1425CC890:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CC8CC;
    L_1425CC8A0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C38640));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CC890(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CC8A0;
    rax = (u64)(*(u16*)(&g_rip_142BCBFD8));
    rdx = (u64)(*(u16*)(&g_rip_142BCBFD0));
    L_1425CC8CC:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1425CC890;
    return rax;
}

u64 sub_1425CCB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CCB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425CCBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CCD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425CCF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CD290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CD2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CD2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CD2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CD2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CDFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CDFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CE000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CE272(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xd91169ULL)));
    zf = ((u32)((((u32)(rax)) | (0xd91169ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xd91169ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14085FCF0_sub_1425CE272(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_14335F798));
    rax = F_142386520_sub_1425CE272(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14335F5D0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14085FCF0_sub_1425CE272(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_14335F988));
    rax = F_142386C50_sub_1425CE272(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14335F7C0));
    return rax;
}

u64 sub_1425CE680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C51830));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425CE680(rcx, rdx, r8, r9);
    return rax;
    rcx = (u64)((u64)(&g_rip_143364A50));
    return F_142362500_sub_1425CE680(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CE720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425CF500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142976A70));
    return rax;
}

u64 sub_1425CF538(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1425CF540:;
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_142BE2850));
    rbx = (u64)(rax + rcx*8);
    rcx = (u64)(rbx);
    rax = F_140210D80_sub_1425CF538(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF5B4;
    L_1425CF560:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF5A7;
    r8 = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CF58B;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF58B;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425CF592;
    L_1425CF58B:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425CF592:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rsi);
    L_1425CF5A7:;
    rcx = (u64)(rbx);
    rax = F_140210D80_sub_1425CF538(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CF560;
    L_1425CF5B4:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(&g_rip_142BE2848)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1425CF540;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1425CF810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_14337F738));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF82F;
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1403E4B00_sub_1425CF810(rcx, rdx, r8, r9);
    L_1425CF82F:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425CF8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_14337FD88));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0538)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_14337FDB0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF8F8;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1238)))(rcx, rdx, r8, r9);
    L_1425CF8F8:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

extern u8 g_rip_142BB5BA8;
extern u8 g_rip_142BB5BB0;
extern u8 g_rip_1431A67F0;
extern u8 g_rip_1431A67F8;
u64 F_14020AD90_sub_1425C1FB0(u64, u64, u64, u64);
extern u8 g_rip_142BB72A0;
extern u8 g_rip_1431C1040;
u64 F_14020AD90_sub_1425C5060(u64, u64, u64, u64);
extern u8 g_rip_142BBB610;
extern u8 g_rip_142BBB618;
u64 F_14020AD90_sub_1425C7350(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C8460(u64, u64, u64, u64);
extern u8 g_rip_142BC4790;
extern u8 g_rip_142C3CF78;
u64 F_14020AD90_sub_1425CA7FB(u64, u64, u64, u64);
u64 F_140255CA0_sub_1425CA7FB(u64, u64, u64, u64);
extern u8 g_rip_142BC4928;
extern u8 g_rip_142BC4930;
u64 F_14020AD90_sub_1425CBBE0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425CC440(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425CC940(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425CCAB0(u64, u64, u64, u64);
extern u8 g_rip_142BCC298;
extern u8 g_rip_142BCC2A0;
u64 F_14020AD90_sub_1425CD320(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425CD580(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425CD7A0(u64, u64, u64, u64);
extern u8 g_rip_142C521C0;
extern u8 g_rip_143365220;
extern u8 g_rip_143365228;
u64 F_14020B190_sub_1425CEF50(u64, u64, u64, u64);

u64 sub_1425C0D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5f4e63ULL) + (cf ? 1 : 0)));
    rax = (u64)((u64)(&g_rip_142BB5BA8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0D8C;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C0D65;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0D65;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C0D69;
    L_1425C0D65:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C0D69:;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(&g_rip_142BB5BA8));
    rcx = (u64)(*(u16*)(&g_rip_142BB5BB0));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(&g_rip_142BB5BA8) = (u16)(r10);
    *(u16*)(&g_rip_142BB5BB0) = (u16)(r10);
    L_1425C0D8C:;
    return rax;
    return rax;
}

u64 sub_1425C1FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_1431A67F0));
    rdi = (u64)(*(u16*)(&g_rip_1431A67F8));
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1425C200E;
    L_1425C1FD0:;
    rax = (u64)(*(u16*)(&g_rip_1431A67E8));
    rcx = (u64)(rbx);
    rcx = (u64)(((rcx) >> (2ULL)));
    zf = ((u64)(((rcx) >> (2ULL))) == 0); sf = ((u64)(((rcx) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rax) * (long long)(0x338ULL)));
    rax = (u64)(*(u16*)(&g_rip_1431A67E0));
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425C1FD0;
    L_1425C200E:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431A67E8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1425C204A;
    L_1425C2020:;
    rcx = (u64)(*(u16*)(&g_rip_1431A67E0));
    rdx = (u64)((u64)(&g_rip_142C31290));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + rbx*8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C1FB0(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_1431A67E8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1425C2020;
    L_1425C204A:;
    rcx = (u64)(*(u16*)(&g_rip_1431A67E0));
    rdx = (u64)((u64)(&g_rip_142C312C0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_1425C1FB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C2211(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x5f) = (u16)(((*(u16*)(rax + 0x5f)) + (0ULL) + (cf ? 1 : 0)));
    *(u16*)(&g_rip_142BB72A0) = (u16)(r10);
    return rax;
    return rax;
}

u64 sub_1425C5060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x6700bbULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C5060(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431C1040) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C5260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1425C5260:;
    rcx = (u64)(*(u16*)(&g_rip_142BBB618));
    r8 = (u64)(rcx);
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1425C5278;
    rdx = (u64)(u32)((u32)(r10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C527D;
    L_1425C5278:;
    rdx = (u64)(u32)(1ULL);
    L_1425C527D:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(r10);
    if (zf) { rax = (u64)(rcx); }
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C52CE;
    r9 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C5260;
    r8 = (u64)(*(u16*)(rax + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C52B0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C52B0;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C52B7;
    L_1425C52B0:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C52B7:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(r10);
    *(u16*)(rax + 8) = (u16)(r10);
    goto L_1425C5260;
    L_1425C52CE:;
    rdx = (u64)(*(u16*)(&g_rip_142BBB610));
    rax = (u64)((u64)(&g_rip_142BBB610));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C531C;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C52F5;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C52F5;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C52F9;
    L_1425C52F5:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C52F9:;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(&g_rip_142BBB610));
    rcx = (u64)(*(u16*)(&g_rip_142BBB618));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(&g_rip_142BBB610) = (u16)(r10);
    *(u16*)(&g_rip_142BBB618) = (u16)(r10);
    L_1425C531C:;
    return rax;
    return rax;
}

u64 sub_1425C53E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x63) = (u8)(((*(u8*)(rax + 0x63)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x63)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x63)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 3) = (u16)((((u16)(*(u16*)(rcx + 3)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rcx + 3)) << ((16 - ((1ULL) & 15)) & 15))));
    return rax;
}

u64 sub_1425C5587(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x1228badf) = (u8)(((*(u8*)(rax - 0x1228badf)) + ((u8)(rbx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1425C5DC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0x33450062ULL);
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    return rax;
}

u64 sub_1425C7350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425C7350(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425C8460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425C8460(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CA7FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbp + 0x33)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)((u64)(&g_rip_142C3CF78));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425CA7FB(rcx, rdx, r8, r9);
    return rax;
    rcx = (u64)((u64)(&g_rip_142BC4790));
    return F_140255CA0_sub_1425CA7FB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CAD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x7d) = (u16)((((u16)(*(u16*)(rax - 0x7d)) >> ((0xe0ULL) & 15)) | ((u16)(*(u16*)(rax - 0x7d)) << ((16 - ((0xe0ULL) & 15)) & 15))));
    *(u8*)(rax - 0x77) = (u8)((*(u8*)(rax - 0x77)) - 1); zf = ((u8)(*(u8*)(rax - 0x77)) == 0);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x5f9b89ULL)));
    zf = ((u32)((((u32)(rax)) + (0x5f9b89ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5f9b89ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BC4930));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(&g_rip_142BC4928) = (u16)(r10);
    *(u16*)(&g_rip_142BC4930) = (u16)(r10);
    return rax;
    rax = (u64)(u32)((((u32)(rax)) & (0xc2cafa8ULL)));
    zf = ((u32)((((u32)(rax)) & (0xc2cafa8ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xc2cafa8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425CAF5B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)((i32)rax * (i32)((u8)(rdx))); rdx = 0;
    return rax;
}

u64 sub_1425CBBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CBBE0(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CC440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CC440(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CC940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CC940(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CCAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CCAB0(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CCD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rbp - 0x7b)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rbp + 0xf) = (u8)(((*(u8*)(rbp + 0xf)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0xf)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xf)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CCD65;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425CCD69;
    L_1425CCD65:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425CCD69:;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(&g_rip_142BCC298));
    rcx = (u64)(*(u16*)(&g_rip_142BCC2A0));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(&g_rip_142BCC298) = (u16)(r10);
    *(u16*)(&g_rip_142BCC2A0) = (u16)(r10);
    return rax;
    return rax;
}

u64 sub_1425CD320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CD320(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CD580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CD580(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CD7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CD7A0(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CEF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_143365220)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1425CEF81;
    L_1425CEF60:;
    rax = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0x138ULL)));
    rcx = (u64)(((rcx) + (*(u16*)(&g_rip_143365228))));
    zf = ((u64)(((rcx) + (*(u16*)(&g_rip_143365228)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(&g_rip_143365228)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_143365220)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1425CEF60;
    L_1425CEF81:;
    rcx = (u64)(*(u16*)(&g_rip_143365228));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CEFA5;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C521C0));
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020B190_sub_1425CEF50(rcx, rdx, r8, r9);
    L_1425CEFA5:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142BB7250;
extern u8 g_rip_142BB7258;
extern u8 g_rip_1425E17B0;
extern u8 g_rip_1431F5A80;
u64 F_14020AD90_sub_1425C84D9(u64, u64, u64, u64);
extern u8 g_rip_142BC0190;
extern u8 g_rip_142BC0198;
extern u8 g_rip_142BC45D0;
extern u8 g_rip_142BC45D8;
extern u8 g_rip_142972AF8;
extern u8 g_rip_142BE2220;
extern u8 g_rip_142BE2228;
extern u8 g_rip_142BE2230;
extern u8 g_rip_142BE2238;
extern u8 g_rip_142BE2248;
u64 F_14026D360_sub_1425CF060(u64, u64, u64, u64);
u64 F_140270180_sub_1425CF060(u64, u64, u64, u64);
u64 F_14249E790_sub_1425CF060(u64, u64, u64, u64);
extern u8 g_rip_142976918;
extern u8 g_rip_142BE2650;
extern u8 g_rip_142BE2658;
extern u8 g_rip_142BE2660;
extern u8 g_rip_142BE2668;
extern u8 g_rip_142BE2678;
u64 F_14026D360_sub_1425CF430(u64, u64, u64, u64);
u64 F_140270180_sub_1425CF430(u64, u64, u64, u64);
u64 F_1425143B0_sub_1425CF430(u64, u64, u64, u64);
extern u8 g_rip_142BE2830;
extern u8 g_rip_142BE2838;

u64 sub_1425C2290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BB7250));
    rax = (u64)(*(u16*)(&g_rip_142BB7258));
    return rax;
}

u64 sub_1425C84D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1425C84FC;
    rcx = (u64)(*(u16*)(&g_rip_1431F5A80));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C84FC;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425C84D9(rcx, rdx, r8, r9);
    L_1425C84FC:;
    xmm[0] = (u64)(0);
    return rax;
}

u64 sub_1425C8E9B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C8EA9;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C8EB0;
    L_1425C8EA9:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C8EB0:;
    *(u16*)(rax) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BC0190));
    rax = (u64)(*(u16*)(&g_rip_142BC0198));
    *(u16*)(rcx + 8) = (u16)(rax);
    return rax;
}

u64 sub_1425CA4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CA530;
    rcx = (u64)(*(u16*)(&g_rip_142BC45D8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CA509;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CA509;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425CA510;
    L_1425CA509:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425CA510:;
    *(u16*)(rax) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BC45D0));
    rax = (u64)(*(u16*)(&g_rip_142BC45D8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BC45D0) = (u16)(xmm[0]);
    L_1425CA530:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CF060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142972AF8));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142BE2220));
    *(u16*)(&g_rip_142BE2220) = (u16)(rax);
    rax = F_14026D360_sub_1425CF060(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BE2248));
    rax = F_14249E790_sub_1425CF060(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BE2228));
    rax = F_140270180_sub_1425CF060(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BE2230));
    rax = (u64)((u64)(&g_rip_142BE2230));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF0ED;
    rcx = (u64)(*(u16*)(&g_rip_142BE2238));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CF0C9;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF0C9;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425CF0CD;
    L_1425CF0C9:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425CF0CD:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BE2230));
    rax = (u64)(*(u16*)(&g_rip_142BE2238));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BE2230) = (u16)(xmm[0]);
    L_1425CF0ED:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425CF430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142976918));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142BE2650));
    *(u16*)(&g_rip_142BE2650) = (u16)(rax);
    rax = F_14026D360_sub_1425CF430(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BE2678));
    rax = F_1425143B0_sub_1425CF430(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BE2658));
    rax = F_140270180_sub_1425CF430(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BE2660));
    rax = (u64)((u64)(&g_rip_142BE2660));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF4BD;
    rcx = (u64)(*(u16*)(&g_rip_142BE2668));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CF499;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF499;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425CF49D;
    L_1425CF499:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425CF49D:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BE2660));
    rax = (u64)(*(u16*)(&g_rip_142BE2668));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BE2660) = (u16)(xmm[0]);
    L_1425CF4BD:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425CF5FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BE2838));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CF619;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF619;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425CF620;
    L_1425CF619:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425CF620:;
    *(u16*)(rax) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BE2830));
    rax = (u64)(*(u16*)(&g_rip_142BE2838));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BE2830) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 F_1425C0177_sub_1425C0160(u64, u64, u64, u64);
extern u8 g_rip_142779AF8;
extern u8 g_rip_142BE6368;
u64 F_140209E60_sub_1425C04A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C04A0(u64, u64, u64, u64);
extern u8 g_rip_142BB5AE0;
extern u8 g_rip_142BB6220;
u64 F_14020AD90_sub_1425C14CB(u64, u64, u64, u64);
extern u8 g_rip_142BB65F0;
extern u8 g_rip_1427FCF40;
extern u8 g_rip_142BB68A0;
extern u8 g_rip_142BB68A8;
extern u8 g_rip_1431A6468;
u64 F_14020AD90_sub_1425C1BD3(u64, u64, u64, u64);
extern u8 g_rip_1431A65A0;
extern u8 g_rip_1431A6718;
u64 F_1416A16B0_sub_1425C1F60(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C202B(u64, u64, u64, u64);
extern u8 g_rip_142C8F1D8;
u64 F_1404E0F50_sub_1425C20A0(u64, u64, u64, u64);
extern u8 g_rip_1427FF0F0;
extern u8 g_rip_142BB7240;
extern u8 g_rip_142BB7268;
u64 F_14026CF60_sub_1425C2229(u64, u64, u64, u64);
extern u8 g_rip_142BB72D0;
extern u8 g_rip_1431ADAD0;
u64 F_1404E0F50_sub_1425C2BB0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C2D47(u64, u64, u64, u64);
extern u8 g_rip_142BB92B0;
extern u8 g_rip_142BB92C0;
extern u8 g_rip_142BB92C8;
extern u8 g_rip_142C32CD0;
u64 F_14020AD90_sub_1425C3550(u64, u64, u64, u64);
u64 F_141749C60_sub_1425C3550(u64, u64, u64, u64);
extern u8 g_rip_142BB9440;
extern u8 g_rip_142BB96B0;
extern u8 g_rip_142BB96B8;
extern u8 g_rip_142BF1BB0;
extern u8 g_rip_142BF1C18;
u64 F_14020AD90_sub_1425C3A20(u64, u64, u64, u64);
extern u8 g_rip_142BB9740;
extern u8 g_rip_1431B5E88;
extern u8 g_rip_142BB9768;
extern u8 g_rip_142BB9760;
u64 F_1425C3EE9_sub_1425C3EDB(u64, u64, u64, u64);
extern u8 g_rip_1431B6560;
extern u8 g_rip_1431B6900;
extern u8 g_rip_142BBA330;
extern u8 g_rip_142BBA338;
extern u8 g_rip_142BE6C68;
extern u8 g_rip_1431B7140;
u64 F_14020AD90_sub_1425C4790(u64, u64, u64, u64);
extern u8 g_rip_1431B90B8;
extern u8 g_rip_142C34438;
extern u8 g_rip_1431C0660;
u64 F_14020AD90_sub_1425C4860(u64, u64, u64, u64);
extern u8 g_rip_1431C08E4;
extern u8 g_rip_142BBAB50;
extern u8 g_rip_142BBAB58;
extern u8 g_rip_142C34E50;
extern u8 g_rip_142BBB5E8;
extern u8 g_rip_142BE6960;
u64 F_14020AD90_sub_1425C5342(u64, u64, u64, u64);
extern u8 g_rip_CA1801E9;
extern u8 g_rip_142BBB600;
extern u8 g_rip_142BBB5C0;
extern u8 g_rip_142BBB5C8;
extern u8 g_rip_14280B0F8;
extern u8 g_rip_142BBB650;
extern u8 g_rip_142BBB658;
extern u8 g_rip_142BBB678;
u64 F_14020AD90_sub_1425C54E0(u64, u64, u64, u64);
u64 F_14026CF60_sub_1425C54E0(u64, u64, u64, u64);
u64 F_141811000_sub_1425C54E0(u64, u64, u64, u64);
u64 F_1B20C9778_sub_1425C5784(u64, u64, u64, u64);
extern u8 g_rip_14280BF10;
extern u8 g_rip_142BBBCE0;
extern u8 g_rip_142BBBCF0;
u64 F_14020AD90_sub_1425C5860(u64, u64, u64, u64);
extern u8 g_rip_142C1A1D8;
extern u8 g_rip_142C35D58;
extern u8 g_rip_142C35DD0;
extern u8 g_rip_1431DCBD8;
extern u8 g_rip_1431DD638;
extern u8 g_rip_1431DD658;
extern u8 g_rip_1431DD678;
u64 F_14020AD90_sub_1425C5B10(u64, u64, u64, u64);
extern u8 g_rip_1431EDDF0;
extern u8 g_rip_142BBD128;
extern u8 g_rip_142BBD138;
extern u8 g_rip_142C36540;
u64 F_14020AD90_sub_1425C6412(u64, u64, u64, u64);
u64 F_141878F70_sub_1425C6412(u64, u64, u64, u64);
extern u8 g_rip_1431EE0AC;
u64 F_14020AD90_sub_1425C6950(u64, u64, u64, u64);
extern u8 g_rip_1431EF6C0;
extern u8 g_rip_142C36C20;
extern u8 g_rip_1431EF7F0;
u64 F_142362500_sub_1425C6B50(u64, u64, u64, u64);
extern u8 g_rip_1431EFA70;
extern u8 g_rip_1431EFA80;
u64 F_14020AD90_sub_1425C702B(u64, u64, u64, u64);
extern u8 g_rip_142BBE198;
extern u8 g_rip_142BBE1A0;
u64 F_140210980_sub_1425C7220(u64, u64, u64, u64);
extern u8 g_rip_142C8F160;
u64 F_1404E0F50_sub_1425C7360(u64, u64, u64, u64);
u64 F_140209E60_sub_1425C73C9(u64, u64, u64, u64);
u64 F_1418F6490_sub_1425C73C9(u64, u64, u64, u64);
extern u8 g_rip_1431F1538;
extern u8 g_rip_1431F0670;
extern u8 g_rip_1431F0680;
extern u8 g_rip_14281D9B8;
extern u8 g_rip_142BBE9C0;
extern u8 g_rip_142BBE9C8;
extern u8 g_rip_142BBE9D0;
extern u8 g_rip_142BBE9E8;
extern u8 g_rip_142C37D10;
u64 F_14020AD90_sub_1425C7C80(u64, u64, u64, u64);
u64 F_14026CF60_sub_1425C7C80(u64, u64, u64, u64);
u64 F_14026FD80_sub_1425C7C80(u64, u64, u64, u64);
u64 F_14190E3F0_sub_1425C7C80(u64, u64, u64, u64);
extern u8 g_rip_142BBF220;
extern u8 g_rip_1431FA378;
extern u8 g_rip_142BC0168;
extern u8 g_rip_142BC0170;
extern u8 g_rip_143209860;
u64 F_1410ACDF0_sub_1425C9190(u64, u64, u64, u64);
extern u8 g_rip_142C3B7B0;
extern u8 g_rip_143244EC0;
u64 F_142362500_sub_1425C9220(u64, u64, u64, u64);
u64 F_142362550_sub_1425C9220(u64, u64, u64, u64);
extern u8 g_rip_142C3B7E8;
extern u8 g_rip_143244EE8;
u64 F_142362550_sub_1425C9260(u64, u64, u64, u64);
extern u8 g_rip_142B8D948;
u64 F_14020AD90_sub_1425CA1B0(u64, u64, u64, u64);
extern u8 g_rip_14282FDC8;
extern u8 g_rip_142BC4578;
extern u8 g_rip_142BC4580;
u64 F_14026FD80_sub_1425CA320(u64, u64, u64, u64);
extern u8 g_rip_142BC4588;
extern u8 g_rip_142C3D8C0;
extern u8 g_rip_143247660;
u64 F_142362550_sub_1425CA910(u64, u64, u64, u64);
extern u8 g_rip_142C3D968;
extern u8 g_rip_143247730;
u64 F_142362550_sub_1425CAA10(u64, u64, u64, u64);
extern u8 g_rip_142BC4810;
extern u8 g_rip_142BC4818;
extern u8 g_rip_142C19A90;
extern u8 g_rip_142C19B50;
u64 F_14020AD90_sub_1425CAA90(u64, u64, u64, u64);
extern u8 g_rip_142BC48A8;
extern u8 g_rip_142BC48C0;
extern u8 g_rip_142BC48C8;
u64 F_141ACFF90_sub_1425CAE80(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425CAF40(u64, u64, u64, u64);
extern u8 g_rip_143248228;
extern u8 g_rip_142BC7B70;
extern u8 g_rip_142BC7B78;
u64 F_14020AD90_sub_1425CB5EB(u64, u64, u64, u64);
extern u8 g_rip_143253548;
extern u8 g_rip_143253C30;
extern u8 g_rip_143253C40;
u64 F_14020AD90_sub_1425CB920(u64, u64, u64, u64);
extern u8 g_rip_143254188;
extern u8 g_rip_1432541F0;
u64 F_14020AD90_sub_1425CBFF0(u64, u64, u64, u64);
extern u8 g_rip_143254270;
extern u8 g_rip_1432542D0;
u64 F_141E3B890_sub_1425CC450(u64, u64, u64, u64);
extern u8 g_rip_142CA50B4;
extern u8 g_rip_143254470;
extern u8 g_rip_143254558;
extern u8 g_rip_143254568;
u64 F_14020AD90_sub_1425CC950(u64, u64, u64, u64);
extern u8 g_rip_1432546B0;
extern u8 g_rip_1432546C0;
u64 F_14020AD90_sub_1425CCC60(u64, u64, u64, u64);
extern u8 g_rip_143254880;
extern u8 g_rip_143254890;
u64 F_14020AD90_sub_1425CCFA0(u64, u64, u64, u64);
u64 F_14085FCF0_sub_1425CE2B7(u64, u64, u64, u64);
extern u8 g_rip_142C51540;
extern u8 g_rip_14335FBA0;
extern u8 g_rip_14335FD68;
extern u8 g_rip_14335FD90;
extern u8 g_rip_14335FF58;
u64 F_14085FCF0_sub_1425CE2D2(u64, u64, u64, u64);
u64 F_142387F10_sub_1425CE2D2(u64, u64, u64, u64);
u64 F_1423887F0_sub_1425CE2D2(u64, u64, u64, u64);
extern u8 g_rip_143364980;
u64 F_14020AD90_sub_1425CE5E0(u64, u64, u64, u64);
extern u8 g_rip_143364BB0;
extern u8 g_rip_143364BB8;

u64 sub_1425C0160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0170;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return F_1425C0177_sub_1425C0160(rcx, rdx, r8, r9);
    L_1425C0170:;
    rdx = (u64)(r8);
    return rax;
}

u64 sub_1425C0171(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    return rax;
}

u64 sub_1425C01DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142779AF8));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    return rax;
}

u64 sub_1425C04A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_1425C04C1;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C04A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(0ULL);
    L_1425C04C1:;
    rdx = (u64)(u32)(0x38ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_1425C04A0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C0B07(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C0D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142BB5AE0));
    return rax;
}

u64 sub_1425C14CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C14CB(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BB6220) = (u16)(0ULL);
    return rax;
}

u64 sub_1425C1947(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x48fdcae4ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x48fdcae4ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x48fdcae4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(&g_rip_142BB65F0));
    return rax;
}

u64 sub_1425C19C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)((u64)(&g_rip_1431A6450));
    rsi = (u64)(u32)(4ULL);
    rbx = (u64)(rdi + 0x10);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)((u64)(&g_rip_1427FCF40));
    rdi = (u64)(((rdi) - (0x50ULL)));
    zf = ((u64)(rdi) == (u64)(0x50ULL)); cf = ((u64)(rdi) < (u64)(0x50ULL)); sf = ((u64)(((rdi) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1425C1AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x5f4dd3ULL)));
    zf = ((u32)((((u32)(rax)) | (0x5f4dd3ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5f4dd3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C1AE9;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C1AE9;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C1AED;
    L_1425C1AE9:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C1AED:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BB68A0));
    rax = (u64)(*(u16*)(&g_rip_142BB68A8));
    *(u16*)(rcx + 8) = (u16)(rax);
    return rax;
}

u64 sub_1425C1BD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x48) = (u8)((*(u8*)(rax - 0x48)) - 1); zf = ((u8)(*(u8*)(rax - 0x48)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x6cfa7ab8) = (u8)(((*(u8*)(rax - 0x6cfa7ab8)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x6cfa7ab8)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x6cfa7ab8)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(0x487a0d8b48257500ULL);
    rsi = (u64)(u32)(0x158d4800ULL);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C1BD3(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A6468) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C1F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_1431A6718)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1425C1F79;
    rcx = (u64)((u64)(&g_rip_1431A65A0));
    rax = F_1416A16B0_sub_1425C1F60(rcx, rdx, r8, r9);
    L_1425C1F79:;
    *(u8*)(&g_rip_1431A6718) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C202B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(*(u16*)(rcx + rbx*8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C202B(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_1431A67E8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1425C2090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142C8F1D8));
    return rax;
}

u64 sub_1425C20A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142C8F1B0));
    return F_1404E0F50_sub_1425C20A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C2220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427FF0F0));
    return rax;
}

u64 sub_1425C2229(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) & (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) & (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142BB7240));
    *(u16*)(&g_rip_142BB7240) = (u16)(rax);
    rax = F_14026CF60_sub_1425C2229(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BB7268));
    return rax;
}

u64 sub_1425C22A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BB7250) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(*(u16*)(0x96d83f6e3699411c));
    return rax;
}

u64 sub_1425C2300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142BB72D0));
    return rax;
}

u64 sub_1425C2320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431ADAD0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425C2BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142C8F1D8));
    return F_1404E0F50_sub_1425C2BB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C2CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x68) = (u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C2CFD;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C2CFD:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    return rax;
}

u64 sub_1425C2D47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 2);
    return F_14020AD90_sub_1425C2D47(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C2EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425C3550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_142BB92C8));
    rax = F_141749C60_sub_1425C3550(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB92C0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1425C358F;
    rcx = (u64)(*(u16*)(&g_rip_142BB92B0));
    rdx = (u64)((u64)(&g_rip_142C32CD0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C3550(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BB92B0) = (u16)(0ULL);
    L_1425C358F:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C37D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425C3940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142BB9440));
    return rax;
}

u64 sub_1425C3A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425C3A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_142BB96B0));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C3A89;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1425C3A40:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C3A7C;
    L_1425C3A50:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142BF1BB0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C3A20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C3A50;
    rax = (u64)(*(u16*)(&g_rip_142BB96B8));
    rdx = (u64)(*(u16*)(&g_rip_142BB96B0));
    L_1425C3A7C:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1425C3A40;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1425C3A89:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BF1C18));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C3A20(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(&g_rip_142BB96B8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C3B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142BB9740));
    return rax;
}

u64 sub_1425C3BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431B5E88));
    return rax;
}

u64 sub_1425C3BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BB9768));
    r8 = (u64)(rcx);
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C3C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x5f5adeULL)));
    zf = ((u32)((((u32)(rax)) | (0x5f5adeULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5f5adeULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(&g_rip_142BB9760) = (u16)(r10);
    *(u16*)(&g_rip_142BB9768) = (u16)(r10);
    return rax;
}

u64 sub_1425C3D1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x5f5a59ULL)));
    zf = ((u32)((((u32)(rax)) | (0x5f5a59ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5f5a59ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C3E89(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << ((0x75ULL) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - ((0x75ULL) & 7)) & 7))));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbp - 0x7b)) + (cf ? 1 : 0)));
    *(u8*)(rsi + rcx - 0x75) = (u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc8ULL)));
    zf = ((u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc8ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C3EA7;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C3EA7:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_1425C3EAF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + r9*4 + 0x10) = (u8)(((*(u8*)(rcx + r9*4 + 0x10)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + r9*4 + 0x10)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + r9*4 + 0x10)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C3EDB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return F_1425C3EE9_sub_1425C3EDB(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C3F5F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431B6560));
    return rax;
}

u64 sub_1425C44A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((i32)(*(u16*)(&g_rip_1431B6900)) * (i32)(0xa8ULL)));
    return rax;
}

u64 sub_1425C4620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x68) = (u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C462D;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C462D:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BBA330));
    rax = (u64)(*(u16*)(&g_rip_142BBA338));
    return rax;
}

u64 sub_1425C463B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142BBA338));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BBA330) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1425C46D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xbf2a33ULL)));
    zf = ((u32)((((u32)(rax)) | (0xbf2a33ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xbf2a33ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_1425C4787(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431B7140));
    return rax;
}

u64 sub_1425C4790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x66fbabULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C4790(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431B7140) = (u16)(0ULL);
    return rax;
}

u64 sub_1425C482F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431B90B8));
    return rax;
}

u64 sub_1425C4860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431C0660));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C487F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C34438));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C4860(rcx, rdx, r8, r9);
    L_1425C487F:;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425C49B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) & (0x48c93345ULL)));
    zf = ((u16)(((*(u16*)(rdx)) & (0x48c93345ULL))) == 0); sf = ((u16)(((*(u16*)(rdx)) & (0x48c93345ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C4A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_1431C08E4) = (u8)(0ULL);
    return rax;
}

u64 sub_1425C4BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BBAB58));
    rdi = (u64)((u64)(&g_rip_142BBAB50));
    *(u16*)(&g_rip_142BBAB58) = (u16)(rdi);
    *(u16*)(&g_rip_142BBAB50) = (u16)(rdi);
    return rax;
}

u64 sub_1425C4D47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C34E50));
    return rax;
}

u64 sub_1425C4F6F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_1425C5010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142C8F188));
    return rax;
}

u64 sub_1425C5044(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_1425C516F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_1425C5342(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142BBB5E8) = (u16)(0ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1425C5384;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1425C5360:;
    rbx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)((u64)(&g_rip_142BE6960));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C5342(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425C5360;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1425C5384:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C5387(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x3d) = (u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_CA1801E9) = (u16)(((*(u16*)(&g_rip_CA1801E9)) - ((u32)(rdi))));
    zf = ((u16)(*(u16*)(&g_rip_CA1801E9)) == (u16)((u32)(rdi))); cf = ((u16)(*(u16*)(&g_rip_CA1801E9)) < (u16)((u32)(rdi))); sf = ((u16)(((*(u16*)(&g_rip_CA1801E9)) - ((u32)(rdi)))) >> (15)) & 1; of = 0;
    return rax;
}

u64 sub_1425C5390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BBB600));
    return rax;
}

u64 sub_1425C5460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BBB5C8));
    rdi = (u64)((u64)(&g_rip_142BBB5C0));
    *(u16*)(&g_rip_142BBB5C8) = (u16)(rdi);
    *(u16*)(&g_rip_142BBB5C0) = (u16)(rdi);
    return rax;
}

u64 sub_1425C54E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE4A80));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C54E0(rcx, rdx, r8, r9);
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14280B0F8));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142BBB650));
    *(u16*)(&g_rip_142BBB650) = (u16)(rax);
    rax = F_14026CF60_sub_1425C54E0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBB678));
    rax = F_141811000_sub_1425C54E0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBB658));
    return rax;
}

u64 sub_1425C5784(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1B20C9778_sub_1425C5784(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C5860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x6213feULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C5860(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BBBCF0) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_14280BF10));
    *(u16*)(&g_rip_142BBBCE0) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C58C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rdi - 0x50);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    return rax;
}

u64 sub_1425C5B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE4A80));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C5B10(rcx, rdx, r8, r9);
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431DCBD8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C5B3F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C35D58));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C5B10(rcx, rdx, r8, r9);
    L_1425C5B3F:;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431DD678));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C5B5F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1A1D8));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C5B10(rcx, rdx, r8, r9);
    L_1425C5B5F:;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431DD638));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C5B7F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C35DD0));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C5B10(rcx, rdx, r8, r9);
    L_1425C5B7F:;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431DD658));
    return rax;
}

u64 sub_1425C5E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431EDDF0)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1425C60D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x61e4c4ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C621F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425C6400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142BBD128) = (u16)((u32)(rsi));
    *(u16*)(&g_rip_142BBD138) = (u16)(0ULL);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1425C6412(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1425C6450;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    L_1425C6420:;
    rdi = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 0x20);
    rax = F_141878F70_sub_1425C6412(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C36540));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C6412(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425C6420;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_1425C6450:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C6680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_1431EE0AC) = (u8)(0ULL);
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) | (*(u8*)(rsi - 0x38))));
    zf = ((u8)((((u8)(rbx)) | (*(u8*)(rsi - 0x38)))) == 0); sf = ((u8)((((u8)(rbx)) | (*(u8*)(rsi - 0x38)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rbp))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x5bULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425C6737(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x4e)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    cf = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x48a987abULL)));
    zf = ((u32)((((u32)(rax)) + (0x48a987abULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x48a987abULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C6950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x670213ULL) + (cf ? 1 : 0)));
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_1425C6950(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C69A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(&g_rip_1431EF6C0))));
    zf = ((u64)(((rcx) + (*(u16*)(&g_rip_1431EF6C0)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(&g_rip_1431EF6C0)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C6AAB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) | (5ULL)));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) | (5ULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) | (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0x7500c28cULL);
    rax = (u64)(u32)((((u32)(rax)) & (0xa20d8b48ULL)));
    zf = ((u32)((((u32)(rax)) & (0xa20d8b48ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xa20d8b48ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C6B2F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C36C20));
    return rax;
}

u64 sub_1425C6B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1431EF7F0));
    return F_142362500_sub_1425C6B50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C702B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425C702B(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431EFA70) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1431EFA80) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    cf = 0;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xf9ULL) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_1425C70E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425C7220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_142BBE1A0));
    rbx = (u64)(rax + rcx*8);
    rcx = (u64)(rbx);
    rax = F_140210980_sub_1425C7220(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C7294;
    L_1425C7240:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C7287;
    r8 = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C726B;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C726B;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C7272;
    L_1425C726B:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C7272:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rsi);
    L_1425C7287:;
    rcx = (u64)(rbx);
    rax = F_140210980_sub_1425C7220(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C7240;
    L_1425C7294:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(&g_rip_142BBE198)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1425C72F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x68) = (u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C7300;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C7300:;
    *(u16*)(rax) = (u16)(rdx);
    return rax;
}

u64 sub_1425C7360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142C8F160));
    return F_1404E0F50_sub_1425C7360(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C73C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rdx + rax*8 - 0x247ab800)));
    if (zf) goto L_1425C73EC;
    rcx = (u64)(rbx);
    rax = F_1418F6490_sub_1425C73C9(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_1425C73C9(rcx, rdx, r8, r9);
    L_1425C73EC:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C73EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3d) = (u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u16)rax * (u16)(*(u16*)(rbx + 0x50))); rdx = 0;
    return rax;
}

u64 sub_1425C75E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdx + 0x48000000);
    rax = (u64)(u32)(*(u16*)(&g_rip_142B7DEE8));
    return rax;
}

u64 sub_1425C7AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(2ULL);
    rdi = (u64)((u64)(&g_rip_1431F1538));
    return rax;
}

u64 sub_1425C7B5C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431F0670) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1431F0680) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(0x7d4c3bedef50c788) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1425C7C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C37D10));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C7C80(rcx, rdx, r8, r9);
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14281D9B8));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142BBE9C0));
    *(u16*)(&g_rip_142BBE9C0) = (u16)(rax);
    rax = F_14026CF60_sub_1425C7C80(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBE9E8));
    rax = F_14190E3F0_sub_1425C7C80(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBE9C8));
    rax = F_14026FD80_sub_1425C7C80(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BBE9D0));
    rax = (u64)((u64)(&g_rip_142BBE9D0));
    return rax;
}

u64 sub_1425C7F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_1425C83CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_1425C84FF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431F5A80) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1425C8AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_142BBF220));
    return rax;
}

u64 sub_1425C8C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142C8F1B0));
    return rax;
}

u64 sub_1425C8D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(2ULL);
    rdi = (u64)((u64)(&g_rip_1431FA378));
    return rax;
}

u64 sub_1425C8EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1425C8EF3:;
    rcx = (u64)(*(u16*)(&g_rip_142BC0170));
    L_1425C8F00:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C8F4E;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C8F4E;
    r9 = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C8F00;
    r8 = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C8F30;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C8F30;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C8F37;
    L_1425C8F30:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C8F37:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(r10);
    *(u16*)(rax + 8) = (u16)(r10);
    goto L_1425C8EF3;
    L_1425C8F4E:;
    rdx = (u64)(*(u16*)(&g_rip_142BC0168));
    return rax;
}

u64 sub_1425C9150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_143209860));
    return rax;
}

u64 sub_1425C9190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) - (0x290ULL)));
    zf = ((u64)(rbx) == (u64)(0x290ULL)); cf = ((u64)(rbx) < (u64)(0x290ULL)); sf = ((u64)(((rbx) - (0x290ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_1410ACDF0_sub_1425C9190(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C9220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0xfffffffeULL);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    r8 = (u64)((u64)(&g_rip_142C3B7B0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_143244EC0));
    rax = F_142362550_sub_1425C9220(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_143244EC0));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_142362500_sub_1425C9220(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C9260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0xfffffffeULL);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    r8 = (u64)((u64)(&g_rip_142C3B7E8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_143244EE8));
    rax = F_142362550_sub_1425C9260(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_143244EE8));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CA1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1425CA1C4;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CA1B0(rcx, rdx, r8, r9);
    L_1425CA1C4:;
    *(u16*)(&g_rip_142B8D948) = (u16)(1ULL);
    return rax;
}

u64 sub_1425CA24F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0xdULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0xdULL) & 7)) & 7))));
    return rax;
}

u64 sub_1425CA2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14282FDC8));
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1425CA2FF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x5fa269ULL)));
    zf = ((u32)((((u32)(rax)) | (0x5fa269ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5fa269ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CA320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142BC4578));
    rax = F_14026FD80_sub_1425CA320(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BC4580));
    rax = (u64)((u64)(&g_rip_142BC4580));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425CA33B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rdi + 0x48) = (u8)(((*(u8*)(rdi + rdi + 0x48)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi + rdi + 0x48)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi + rdi + 0x48)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142BC4588));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425CA3BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + rdx + 0x45) = (u16)(((*(u16*)(rdx + rdx + 0x45)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdx + rdx + 0x45)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdx + rdx + 0x45)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CA910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0xfffffffeULL);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    r8 = (u64)((u64)(&g_rip_142C3D8C0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_143247660));
    rax = F_142362550_sub_1425CA910(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_143247660));
    return rax;
}

u64 sub_1425CAA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0xfffffffeULL);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    r8 = (u64)((u64)(&g_rip_142C3D968));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_143247730));
    rax = F_142362550_sub_1425CAA10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CAA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0xccffd97aULL);
    return rax;
}

u64 sub_1425CAA90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_142BC4810));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CAAF9;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1425CAAB0:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CAAEC;
    L_1425CAAC0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C19A90));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CAA90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CAAC0;
    rax = (u64)(*(u16*)(&g_rip_142BC4818));
    rdx = (u64)(*(u16*)(&g_rip_142BC4810));
    L_1425CAAEC:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1425CAAB0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1425CAAF9:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C19B50));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CAA90(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(&g_rip_142BC4818) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CAE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BC48C8));
    *(u16*)(&g_rip_142BC48C0) = (u16)((u32)(rsi));
    rax = F_141ACFF90_sub_1425CAE80(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BC48A8));
    return rax;
}

u64 sub_1425CAF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1425CAF54;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CAF40(rcx, rdx, r8, r9);
    L_1425CAF54:;
    *(u16*)(&g_rip_142B8D948) = (u16)(1ULL);
    return rax;
}

u64 sub_1425CAFDF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_143248228));
    return rax;
}

u64 sub_1425CB370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5fc7f7ULL)));
    zf = ((u32)((((u32)(rax)) + (0x5fc7f7ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5fc7f7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CB3BD;
    rcx = (u64)(*(u16*)(&g_rip_142BC7B78));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CB399;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CB399;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425CB39D;
    L_1425CB399:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425CB39D:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BC7B70));
    rax = (u64)(*(u16*)(&g_rip_142BC7B78));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BC7B70) = (u16)(xmm[0]);
    L_1425CB3BD:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0xce33f650ULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1425CB5EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CB5EB(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142B8D948) = (u16)(1ULL);
    return rax;
}

u64 sub_1425CB71F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_143253548));
    return rax;
}

u64 sub_1425CB7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142C8F1B0));
    return rax;
}

u64 sub_1425CB8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_1425CB920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_143253C40)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1425CB94C;
    rcx = (u64)(*(u16*)(&g_rip_143253C30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CB94C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425CB920(rcx, rdx, r8, r9);
    L_1425CB94C:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_143253C30) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1425CBED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_143254188));
    return rax;
}

u64 sub_1425CBFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425CBFF0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1432541F0) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1425CC210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_143254270)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1425CC2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_1425CC450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1432542D0));
    return F_141E3B890_sub_1425CC450(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CC460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_1425CC4DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(&g_rip_142CA50B4) = (u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CC710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_143254470));
    return rax;
}

u64 sub_1425CC950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_143254568)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1425CC97C;
    rcx = (u64)(*(u16*)(&g_rip_143254558));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CC97C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425CC950(rcx, rdx, r8, r9);
    L_1425CC97C:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_143254558) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1425CCAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_1425CCC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8) = (u16)(((*(u16*)(r8)) + (rax)));
    zf = ((u16)(((*(u16*)(r8)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r8)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425CCC60(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1432546B0) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1432546C0) = (u16)(rax);
    return rax;
}

u64 sub_1425CCCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BCC2A0));
    r8 = (u64)(rcx);
    return rax;
}

u64 sub_1425CCFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_143254890)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1425CCFCC;
    rcx = (u64)(*(u16*)(&g_rip_143254880));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CCFCC;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425CCFA0(rcx, rdx, r8, r9);
    L_1425CCFCC:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_143254880) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1425CD5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_1425CD640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_1425CE2B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14085FCF0_sub_1425CE2B7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CE2D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xd916d9ULL)));
    zf = ((u32)((((u32)(rax)) | (0xd916d9ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xd916d9ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14085FCF0_sub_1425CE2D2(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_14335FD68));
    rax = F_142387F10_sub_1425CE2D2(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14335FBA0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14085FCF0_sub_1425CE2D2(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_14335FF58));
    rax = F_1423887F0_sub_1425CE2D2(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14335FD90));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14085FCF0_sub_1425CE2D2(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0xfffffffeULL);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    r8 = (u64)((u64)(&g_rip_142C51540));
    return rax;
}

u64 sub_1425CE5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x3474b800LL));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CE5E0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_143364980) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CE730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_143364BB0));
    rax = (u64)(*(u16*)(&g_rip_143364BB8));
    rdi = (u64)(rax + rax*2);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

extern u8 g_rip_142BB51F8;
extern u8 g_rip_142BB5200;
u64 F_1425C0133_sub_1425C0183(u64, u64, u64, u64);
u64 F_1425C01DF_sub_1425C0183(u64, u64, u64, u64);
extern u8 g_rip_142BB5240;
u64 F_14026FD80_sub_1425C01ED(u64, u64, u64, u64);
u64 F_1425C0213_sub_1425C01ED(u64, u64, u64, u64);
extern u8 g_rip_142BB5260;
extern u8 g_rip_142BB5268;
u64 F_140210980_sub_1425C0240(u64, u64, u64, u64);
u64 F_14099D7B0_sub_1425C0240(u64, u64, u64, u64);
u64 F_1425C0220_sub_1425C0240(u64, u64, u64, u64);
extern u8 g_rip_1431A44E0;
extern u8 g_rip_1431A44E8;
u64 F_1425C0535_sub_1425C04F0(u64, u64, u64, u64);
u64 F_1425C0548_sub_1425C04F0(u64, u64, u64, u64);
extern u8 g_rip_142C2EA70;
extern u8 g_rip_1431A4C10;
u64 F_1425C06AF_sub_1425C0690(u64, u64, u64, u64);
u64 F_1425C076E_sub_1425C0710(u64, u64, u64, u64);
u64 F_1425C0720_sub_1425C0730(u64, u64, u64, u64);
extern u8 g_rip_142BB59D8;
extern u8 g_rip_142BB59E0;
extern u8 g_rip_142BB59E8;
extern u8 g_rip_142BB59F8;
u64 F_14026FD80_sub_1425C07F3(u64, u64, u64, u64);
u64 F_14162B270_sub_1425C07F3(u64, u64, u64, u64);
u64 F_1425C0839_sub_1425C07F3(u64, u64, u64, u64);
u64 F_1425C085D_sub_1425C07F3(u64, u64, u64, u64);
extern u8 g_rip_142BB5A78;
u64 F_14020AD90_sub_1425C0940(u64, u64, u64, u64);
u64 F_1425C098F_sub_1425C0940(u64, u64, u64, u64);
extern u8 g_rip_142C2F2D0;
extern u8 g_rip_1431A53A8;
u64 F_14020AD90_sub_1425C0A00(u64, u64, u64, u64);
u64 F_1425C0A43_sub_1425C0A00(u64, u64, u64, u64);
extern u8 g_rip_1431A5318;
u64 F_14020AD90_sub_1425C0A70(u64, u64, u64, u64);
u64 F_1425C0A8F_sub_1425C0A70(u64, u64, u64, u64);
extern u8 g_rip_1427FB470;
u64 F_140210980_sub_1425C0BD0(u64, u64, u64, u64);
u64 F_1425C0B90_sub_1425C0BD0(u64, u64, u64, u64);
u64 F_1425C0BB0_sub_1425C0BD0(u64, u64, u64, u64);
extern u8 g_rip_142BB5B58;
extern u8 g_rip_142BB5B60;
extern u8 g_rip_142BB5B68;
extern u8 g_rip_142BB5B78;
u64 F_14026FD80_sub_1425C0E00(u64, u64, u64, u64);
u64 F_141644D60_sub_1425C0E00(u64, u64, u64, u64);
u64 F_1425C0E6D_sub_1425C0E00(u64, u64, u64, u64);
extern u8 g_rip_142BB5FB8;
extern u8 g_rip_142BB5FC0;
extern u8 g_rip_142BB5FC8;
u64 F_14026FD80_sub_1425C1280(u64, u64, u64, u64);
u64 F_141666F50_sub_1425C1280(u64, u64, u64, u64);
u64 F_1425C12ED_sub_1425C1280(u64, u64, u64, u64);
extern u8 g_rip_142BB6230;
extern u8 g_rip_142C30178;
u64 F_1425C14DF_sub_1425C14B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C1529(u64, u64, u64, u64);
u64 F_1425C1510_sub_1425C1529(u64, u64, u64, u64);
extern u8 g_rip_142C30778;
extern u8 g_rip_1431A5DE8;
u64 F_14020AD90_sub_1425C16D0(u64, u64, u64, u64);
u64 F_1425C16F3_sub_1425C16D0(u64, u64, u64, u64);
extern u8 g_rip_142C2E360;
extern u8 g_rip_1431A6208;
u64 F_1425C18EF_sub_1425C18D0(u64, u64, u64, u64);
extern u8 g_rip_142BB65F8;
u64 F_1425C197D_sub_1425C1950(u64, u64, u64, u64);
u64 F_1425C199D_sub_1425C1950(u64, u64, u64, u64);
extern u8 g_rip_1427FCF20;
extern u8 g_rip_142BB6890;
extern u8 g_rip_142BB6898;
extern u8 g_rip_142BB68B8;
u64 F_14026CF60_sub_1425C1A00(u64, u64, u64, u64);
u64 F_14026FD80_sub_1425C1A00(u64, u64, u64, u64);
u64 F_1416995F0_sub_1425C1A00(u64, u64, u64, u64);
u64 F_1416996C0_sub_1425C1A00(u64, u64, u64, u64);
u64 F_1425C19F0_sub_1425C1A00(u64, u64, u64, u64);
extern u8 g_rip_1426EFB70;
extern u8 g_rip_142C1E1E8;
extern u8 g_rip_1431A6480;
extern u8 g_rip_1431A6490;
u64 F_14020AD90_sub_1425C1C60(u64, u64, u64, u64);
u64 F_1425C1C50_sub_1425C1C60(u64, u64, u64, u64);
extern u8 g_rip_1431A6528;
extern u8 g_rip_1431A6530;
u64 F_14020AD90_sub_1425C1E80(u64, u64, u64, u64);
u64 F_1425C1F28_sub_1425C1E80(u64, u64, u64, u64);
extern u8 g_rip_142BB6A10;
u64 F_14020AD90_sub_1425C1F40(u64, u64, u64, u64);
extern u8 g_rip_1431A68D8;
extern u8 g_rip_1431A68E8;
u64 F_1425C20EC_sub_1425C20B0(u64, u64, u64, u64);
u64 F_1425C21CE_sub_1425C2150(u64, u64, u64, u64);
u64 F_1425C21B0_sub_1425C21A0(u64, u64, u64, u64);
u64 F_1425C21B7_sub_1425C21A0(u64, u64, u64, u64);
extern u8 g_rip_142BB7298;
u64 F_1425C221C_sub_1425C21C7(u64, u64, u64, u64);
extern u8 g_rip_142BB7518;
u64 F_1425C26B7_sub_1425C2650(u64, u64, u64, u64);
u64 F_1425C26CE_sub_1425C2650(u64, u64, u64, u64);
extern u8 g_rip_142C316F0;
u64 F_14020AD90_sub_1425C2920(u64, u64, u64, u64);
u64 F_1425C2910_sub_1425C2920(u64, u64, u64, u64);
extern u8 g_rip_142BB79B0;
extern u8 g_rip_142BB79B8;
extern u8 g_rip_1431ADE90;
u64 F_1425C2B7F_sub_1425C2B20(u64, u64, u64, u64);
extern u8 g_rip_142BB7CC0;
extern u8 g_rip_142BB7CC8;
u64 F_1425C2C5D_sub_1425C2C10(u64, u64, u64, u64);
extern u8 g_rip_1428003A8;
extern u8 g_rip_142BB7D00;
extern u8 g_rip_1431ADF48;
u64 F_14020AD90_sub_1425C2C60(u64, u64, u64, u64);
extern u8 g_rip_142BB84B0;
u64 F_1425C30E2_sub_1425C3040(u64, u64, u64, u64);
extern u8 g_rip_142BB8460;
extern u8 g_rip_142BB8488;
extern u8 g_rip_142C1F7E8;
extern u8 g_rip_142C32440;
u64 F_14020AD90_sub_1425C3090(u64, u64, u64, u64);
u64 F_140B666C0_sub_1425C3090(u64, u64, u64, u64);
u64 F_141726430_sub_1425C3090(u64, u64, u64, u64);
u64 F_1425C3070_sub_1425C3090(u64, u64, u64, u64);
u64 F_1425C314B_sub_1425C3090(u64, u64, u64, u64);
extern u8 g_rip_142C325A0;
extern u8 g_rip_1431AF998;
extern u8 g_rip_1431AF9A0;
extern u8 g_rip_1431AF9A8;
u64 F_14020AD90_sub_1425C32A0(u64, u64, u64, u64);
u64 F_1425C332C_sub_1425C32A0(u64, u64, u64, u64);
u64 F_14026FD80_sub_1425C3440(u64, u64, u64, u64);
u64 F_1425C3488_sub_1425C3440(u64, u64, u64, u64);
extern u8 g_rip_142BB90A0;
extern u8 g_rip_142BB90A8;
extern u8 g_rip_142BB90C8;
u64 F_14026CF60_sub_1425C3456(u64, u64, u64, u64);
u64 F_141749ED0_sub_1425C3456(u64, u64, u64, u64);
u64 F_1425C3420_sub_1425C3456(u64, u64, u64, u64);
extern u8 g_rip_1431B4330;
extern u8 g_rip_1431B4340;
u64 F_14020AD90_sub_1425C3700(u64, u64, u64, u64);
u64 F_1425C373C_sub_1425C3700(u64, u64, u64, u64);
extern u8 g_rip_142BB96D0;
extern u8 g_rip_142BB96D8;
u64 F_1425C3B39_sub_1425C3AC0(u64, u64, u64, u64);
u64 F_1425C3B5F_sub_1425C3AC0(u64, u64, u64, u64);
extern u8 g_rip_142C33070;
extern u8 g_rip_142C330C0;
u64 F_14020AD90_sub_1425C3B00(u64, u64, u64, u64);
u64 F_1425C3AF0_sub_1425C3B00(u64, u64, u64, u64);
u64 F_1425C3BF8_sub_1425C3BEB(u64, u64, u64, u64);
u64 F_1425C3BFD_sub_1425C3BEB(u64, u64, u64, u64);
u64 F_1425C3BE0_sub_1425C3BF7(u64, u64, u64, u64);
u64 F_1425C3C4E_sub_1425C3BF7(u64, u64, u64, u64);
u64 F_1425C3BE0_sub_1425C3C49(u64, u64, u64, u64);
u64 F_1425C3C75_sub_1425C3C49(u64, u64, u64, u64);
u64 F_1425C3C9C_sub_1425C3C49(u64, u64, u64, u64);
extern u8 g_rip_142C33250;
extern u8 g_rip_142C333B0;
extern u8 g_rip_1431B5EC0;
extern u8 g_rip_1431B5ED0;
u64 F_14020AD90_sub_1425C3CA7(u64, u64, u64, u64);
u64 F_1425C3CFC_sub_1425C3CA7(u64, u64, u64, u64);
extern u8 g_rip_142BB98D0;
u64 F_1425C3EBE_sub_1425C3E40(u64, u64, u64, u64);
extern u8 g_rip_142BB98C8;
u64 F_1425C3EE5_sub_1425C3EC0(u64, u64, u64, u64);
u64 F_1425C3F0C_sub_1425C3EC0(u64, u64, u64, u64);
extern u8 g_rip_142BE4E58;
extern u8 g_rip_1431B6520;
u64 F_1425C3F3F_sub_1425C3F20(u64, u64, u64, u64);
extern u8 g_rip_142C33600;
extern u8 g_rip_142C336A0;
extern u8 g_rip_142C336F0;
extern u8 g_rip_1431B6370;
extern u8 g_rip_1431B6820;
u64 F_14020AD90_sub_1425C40C0(u64, u64, u64, u64);
u64 F_1425C410F_sub_1425C40C0(u64, u64, u64, u64);
u64 F_1425C4350_sub_1425C4380(u64, u64, u64, u64);
extern u8 g_rip_142BB9A28;
extern u8 g_rip_142BB9A30;
extern u8 g_rip_142C33E60;
u64 F_1425C43FC_sub_1425C4390(u64, u64, u64, u64);
u64 F_1425C4409_sub_1425C4390(u64, u64, u64, u64);
u64 F_1425C442F_sub_1425C4390(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C4699(u64, u64, u64, u64);
u64 F_1425C4680_sub_1425C4699(u64, u64, u64, u64);
extern u8 g_rip_142C1E950;
extern u8 g_rip_1431B7128;
u64 F_1425C475C_sub_1425C4730(u64, u64, u64, u64);
extern u8 g_rip_142BBAA98;
u64 F_1405F1D00_sub_1425C48F0(u64, u64, u64, u64);
u64 F_1425C4947_sub_1425C48F0(u64, u64, u64, u64);
extern u8 g_rip_142BBAA70;
extern u8 g_rip_142BECB18;
u64 F_1405F1D00_sub_1425C4980(u64, u64, u64, u64);
u64 F_1425C49D7_sub_1425C4980(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C4A72(u64, u64, u64, u64);
u64 F_140FFE800_sub_1425C4A72(u64, u64, u64, u64);
u64 F_1425C4AB7_sub_1425C4A72(u64, u64, u64, u64);
u64 F_1425C4D49_sub_1425C4CF0(u64, u64, u64, u64);
extern u8 g_rip_142BBAB68;
extern u8 g_rip_142BBAB70;
extern u8 g_rip_142C34DC0;
u64 F_14020AD90_sub_1425C4D02(u64, u64, u64, u64);
u64 F_1425C4D00_sub_1425C4D02(u64, u64, u64, u64);
extern u8 g_rip_142BBAD68;
u64 F_1425C4F87_sub_1425C4F30(u64, u64, u64, u64);
u64 F_1425C4F50_sub_1425C4F80(u64, u64, u64, u64);
extern u8 g_rip_142BBAD40;
extern u8 g_rip_142C34F50;
u64 F_14020AD90_sub_1425C4F90(u64, u64, u64, u64);
u64 F_1417FB5E0_sub_1425C4F90(u64, u64, u64, u64);
u64 F_1425C4FE7_sub_1425C4F90(u64, u64, u64, u64);
u64 F_1425C4FB0_sub_1425C4FE0(u64, u64, u64, u64);
extern u8 g_rip_142C35150;
extern u8 g_rip_1431C1028;
extern u8 g_rip_1431C1038;
u64 F_14020AD90_sub_1425C5090(u64, u64, u64, u64);
u64 F_1425C50CC_sub_1425C5090(u64, u64, u64, u64);
u64 F_1425C50B2_sub_1425C50EB(u64, u64, u64, u64);
u64 F_1425C53A0_sub_1425C53A2(u64, u64, u64, u64);
u64 F_1425C53F0_sub_1425C53A2(u64, u64, u64, u64);
u64 F_1425C540E_sub_1425C53A2(u64, u64, u64, u64);
extern u8 g_rip_142BBB668;
u64 F_1425C557D_sub_1425C5530(u64, u64, u64, u64);
extern u8 g_rip_142C35738;
extern u8 g_rip_1431C1AB0;
extern u8 g_rip_1431C1AC0;
u64 F_1425C565C_sub_1425C5620(u64, u64, u64, u64);
extern u8 g_rip_142BBBC90;
extern u8 g_rip_142BBBCA0;
u64 F_1425C5765_sub_1425C5720(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C5752(u64, u64, u64, u64);
u64 F_1425C59C7_sub_1425C5970(u64, u64, u64, u64);
u64 F_1425C5A60_sub_1425C5A70(u64, u64, u64, u64);
extern u8 g_rip_142C35BF8;
extern u8 g_rip_1431D1618;
extern u8 g_rip_1431D1A80;
u64 F_14020AD90_sub_1425C5A80(u64, u64, u64, u64);
u64 F_1425C5ABF_sub_1425C5A80(u64, u64, u64, u64);
extern u8 g_rip_142BBC74C;
extern u8 g_rip_142BBC74D;
extern u8 g_rip_142C289F8;
extern u8 g_rip_142C35D20;
extern u8 g_rip_1431DD698;
u64 F_14020AD90_sub_1425C5B90(u64, u64, u64, u64);
u64 F_1425C5BDE_sub_1425C5B90(u64, u64, u64, u64);
extern u8 g_rip_142C362E0;
u64 F_14020AD90_sub_1425C6030(u64, u64, u64, u64);
u64 F_1425C6020_sub_1425C6030(u64, u64, u64, u64);
extern u8 g_rip_142BBCEA8;
u64 F_14020AD90_sub_1425C6080(u64, u64, u64, u64);
u64 F_1425C60B0_sub_1425C6080(u64, u64, u64, u64);
extern u8 g_rip_142C363A8;
extern u8 g_rip_1431EDE28;
u64 F_14020AD90_sub_1425C6180(u64, u64, u64, u64);
u64 F_1425C61A9_sub_1425C6180(u64, u64, u64, u64);
extern u8 g_rip_142BBD050;
extern u8 g_rip_142C36490;
u64 F_14020AD90_sub_1425C6230(u64, u64, u64, u64);
u64 F_141872AB0_sub_1425C6230(u64, u64, u64, u64);
u64 F_1425C6277_sub_1425C6230(u64, u64, u64, u64);
u64 F_1425C6240_sub_1425C6270(u64, u64, u64, u64);
extern u8 g_rip_142BBD028;
extern u8 g_rip_142C36430;
u64 F_14020AD90_sub_1425C6280(u64, u64, u64, u64);
u64 F_141872A50_sub_1425C6280(u64, u64, u64, u64);
u64 F_1425C62D7_sub_1425C6280(u64, u64, u64, u64);
u64 F_1425C62A0_sub_1425C62D0(u64, u64, u64, u64);
extern u8 g_rip_142BBD000;
u64 F_1418729F0_sub_1425C62E0(u64, u64, u64, u64);
u64 F_1425C6337_sub_1425C62E0(u64, u64, u64, u64);
extern u8 g_rip_142C363E0;
u64 F_14020AD90_sub_1425C6310(u64, u64, u64, u64);
u64 F_1425C6300_sub_1425C6310(u64, u64, u64, u64);
u64 F_1425C6510_sub_1425C6520(u64, u64, u64, u64);
extern u8 g_rip_142C36600;
extern u8 g_rip_1431EE018;
extern u8 g_rip_1431EE050;
u64 F_14020AD90_sub_1425C65C0(u64, u64, u64, u64);
u64 F_1425C65B8_sub_1425C65C0(u64, u64, u64, u64);
extern u8 g_rip_142C36B68;
extern u8 g_rip_1431EF6B8;
extern u8 g_rip_1431EF720;
u64 F_14020AD90_sub_1425C69B0(u64, u64, u64, u64);
u64 F_141895750_sub_1425C69B0(u64, u64, u64, u64);
u64 F_1425C6977_sub_1425C69B0(u64, u64, u64, u64);
u64 F_1425C69A0_sub_1425C69B0(u64, u64, u64, u64);
extern u8 g_rip_1431EF7C8;
extern u8 g_rip_1431EF7D0;
u64 F_1406DA640_sub_1425C6B09(u64, u64, u64, u64);
u64 F_1425C6B00_sub_1425C6B09(u64, u64, u64, u64);
u64 F_1425C6B47_sub_1425C6B09(u64, u64, u64, u64);
extern u8 g_rip_1431EF988;
u64 F_1425C6BC6_sub_1425C6B80(u64, u64, u64, u64);
extern u8 g_rip_142BED740;
u64 F_14020AD90_sub_1425C6BB9(u64, u64, u64, u64);
u64 F_1425C6BE7_sub_1425C6BB9(u64, u64, u64, u64);
extern u8 g_rip_142BBDB30;
u64 F_140210980_sub_1425C6C50(u64, u64, u64, u64);
u64 F_1425C6CAB_sub_1425C6C50(u64, u64, u64, u64);
u64 F_1425C6CB2_sub_1425C6C50(u64, u64, u64, u64);
u64 F_1425C6CC7_sub_1425C6C50(u64, u64, u64, u64);
u64 F_1425C6CD4_sub_1425C6C50(u64, u64, u64, u64);
u64 F_1425C6CE3_sub_1425C6C50(u64, u64, u64, u64);
extern u8 g_rip_1431EF968;
u64 F_142362500_sub_1425C6E00(u64, u64, u64, u64);
u64 F_1425C6DAE_sub_1425C6E00(u64, u64, u64, u64);
u64 F_1425C6E40_sub_1425C6E00(u64, u64, u64, u64);
extern u8 g_rip_142BBDC40;
extern u8 g_rip_142BBDC50;
u64 F_1425C6E48_sub_1425C6E20(u64, u64, u64, u64);
extern u8 g_rip_142BBDBF0;
extern u8 g_rip_142BBDC00;
extern u8 g_rip_142BBDC18;
u64 F_14020AD90_sub_1425C6E50(u64, u64, u64, u64);
u64 F_1425C6E94_sub_1425C6E50(u64, u64, u64, u64);
u64 F_1425C703C_sub_1425C7010(u64, u64, u64, u64);
u64 F_1425C703C_sub_1425C7020(u64, u64, u64, u64);
u64 F_1425C756E_sub_1425C7530(u64, u64, u64, u64);
u64 F_1425C757C_sub_1425C7530(u64, u64, u64, u64);
extern u8 g_rip_1425E1598;
u64 F_1425C756D_sub_1425C754B(u64, u64, u64, u64);
u64 F_1425C756E_sub_1425C754B(u64, u64, u64, u64);
extern u8 g_rip_142CBA1A8;
u64 F_1425C75D2_sub_1425C75A9(u64, u64, u64, u64);
u64 F_1425C763B_sub_1425C75A9(u64, u64, u64, u64);
extern u8 g_rip_1431F05C8;
extern u8 g_rip_1431F05D0;
extern u8 g_rip_1431F05F0;
extern u8 g_rip_1431F0610;
extern u8 g_rip_1431F0638;
u64 F_1401FE120_sub_1425C76A3(u64, u64, u64, u64);
u64 F_1418F62B0_sub_1425C76A3(u64, u64, u64, u64);
u64 F_1418F6370_sub_1425C76A3(u64, u64, u64, u64);
u64 F_1418F63E0_sub_1425C76A3(u64, u64, u64, u64);
u64 F_1425C76A0_sub_1425C76A3(u64, u64, u64, u64);
extern u8 g_rip_142B7DE60;
extern u8 g_rip_142B7DE70;
extern u8 g_rip_142B7DE78;
u64 F_1425C775C_sub_1425C76F0(u64, u64, u64, u64);
u64 F_1425C7779_sub_1425C76F0(u64, u64, u64, u64);
extern u8 g_rip_1425D0A88;
u64 F_1425C77B4_sub_1425C77C0(u64, u64, u64, u64);
u64 F_14026FD80_sub_1425C793C(u64, u64, u64, u64);
u64 F_1418F92D0_sub_1425C793C(u64, u64, u64, u64);
u64 F_1425C7985_sub_1425C793C(u64, u64, u64, u64);
u64 F_1425C7B13_sub_1425C7AF0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C7B04(u64, u64, u64, u64);
u64 F_1425C7AF0_sub_1425C7B04(u64, u64, u64, u64);
u64 F_1401FE120_sub_1425C7B80(u64, u64, u64, u64);
extern u8 g_rip_1431F44C0;
u64 F_1425C7C6F_sub_1425C7C50(u64, u64, u64, u64);
extern u8 g_rip_1431F4510;
u64 F_1425C7EEC_sub_1425C7EC0(u64, u64, u64, u64);
extern u8 g_rip_142BBEE10;
u64 F_14020AD90_sub_1425C7F30(u64, u64, u64, u64);
extern u8 g_rip_1431F4A30;
extern u8 g_rip_1431F4A40;
u64 F_1425C7F7C_sub_1425C7F50(u64, u64, u64, u64);
u64 F_1401FE120_sub_1425C7FA0(u64, u64, u64, u64);
extern u8 g_rip_142BBEE58;
extern u8 g_rip_142BBEE60;
extern u8 g_rip_142C1D448;
extern u8 g_rip_142C1D4D0;
u64 F_14020AD90_sub_1425C7FB0(u64, u64, u64, u64);
u64 F_1425C804F_sub_1425C7FB0(u64, u64, u64, u64);
extern u8 g_rip_1431F4FD0;
extern u8 g_rip_1431F4FE0;
u64 F_1425C831C_sub_1425C82F0(u64, u64, u64, u64);
extern u8 g_rip_142BBEF10;
extern u8 g_rip_142BBEF20;
u64 F_1425C83DD_sub_1425C83B0(u64, u64, u64, u64);
extern u8 g_rip_142BBEF50;
extern u8 g_rip_1431F5550;
u64 F_1425C849C_sub_1425C847B(u64, u64, u64, u64);
extern u8 g_rip_1431F5FB0;
extern u8 g_rip_1431F5FC0;
u64 F_1425C855C_sub_1425C8530(u64, u64, u64, u64);
extern u8 g_rip_1431F5FD0;
extern u8 g_rip_1431F5FE0;
u64 F_1425C85BC_sub_1425C8590(u64, u64, u64, u64);
extern u8 g_rip_142BBF0C8;
u64 F_140210980_sub_1425C8750(u64, u64, u64, u64);
u64 F_1425C8710_sub_1425C8750(u64, u64, u64, u64);
u64 F_1425C8730_sub_1425C8750(u64, u64, u64, u64);
extern u8 g_rip_142C212B0;
extern u8 g_rip_1431F6590;
extern u8 g_rip_1431F65A0;
u64 F_14020AD90_sub_1425C8880(u64, u64, u64, u64);
u64 F_1425C88BC_sub_1425C8880(u64, u64, u64, u64);
extern u8 g_rip_1431F65C0;
extern u8 g_rip_1431F65C8;
u64 F_14020AD90_sub_1425C8930(u64, u64, u64, u64);
u64 F_1425C8982_sub_1425C8930(u64, u64, u64, u64);
u64 F_1425C8992_sub_1425C8930(u64, u64, u64, u64);
u64 F_1425C8A3E_sub_1425C89F0(u64, u64, u64, u64);
u64 F_140210980_sub_1425C8ADB(u64, u64, u64, u64);
u64 F_1425C8B1B_sub_1425C8ADB(u64, u64, u64, u64);
u64 F_1425C8B37_sub_1425C8ADB(u64, u64, u64, u64);
u64 F_1425C8B44_sub_1425C8ADB(u64, u64, u64, u64);
extern u8 g_rip_142BBF1F8;
extern u8 g_rip_142BBF200;
extern u8 g_rip_142BBF208;
extern u8 g_rip_142BBF210;
extern u8 g_rip_142BBF218;
u64 F_140210980_sub_1425C8B08(u64, u64, u64, u64);
u64 F_14026FD80_sub_1425C8B08(u64, u64, u64, u64);
u64 F_14194E220_sub_1425C8B08(u64, u64, u64, u64);
u64 F_1425C8AD0_sub_1425C8B08(u64, u64, u64, u64);
u64 F_1425C8AF0_sub_1425C8B08(u64, u64, u64, u64);
u64 F_1425C8BD0_sub_1425C8B08(u64, u64, u64, u64);
extern u8 g_rip_142823938;
extern u8 g_rip_142BC0180;
extern u8 g_rip_142BC0188;
extern u8 g_rip_142BC01A8;
u64 F_14026FD80_sub_1425C8D90(u64, u64, u64, u64);
u64 F_1425C8E53_sub_1425C8D90(u64, u64, u64, u64);
u64 F_1425C8EA9_sub_1425C8E90(u64, u64, u64, u64);
u64 F_1425C8F9F_sub_1425C8F53(u64, u64, u64, u64);
extern u8 g_rip_142823960;
extern u8 g_rip_142BC01D0;
extern u8 g_rip_142BC01D8;
extern u8 g_rip_142BC01F8;
u64 F_14026FD80_sub_1425C8F8E(u64, u64, u64, u64);
u64 F_1425C9063_sub_1425C8F8E(u64, u64, u64, u64);
extern u8 g_rip_142BC01E0;
extern u8 g_rip_142BC01F0;
u64 F_140210980_sub_1425C9020(u64, u64, u64, u64);
u64 F_14026FD80_sub_1425C9020(u64, u64, u64, u64);
u64 F_1419E4690_sub_1425C9020(u64, u64, u64, u64);
u64 F_1425C8FE0_sub_1425C9020(u64, u64, u64, u64);
u64 F_1425C9000_sub_1425C9020(u64, u64, u64, u64);
extern u8 g_rip_142BC01E8;
u64 F_1425C90E0_sub_1425C9090(u64, u64, u64, u64);
extern u8 g_rip_142BC4518;
u64 F_1425CA26D_sub_1425CA229(u64, u64, u64, u64);
u64 F_1425CA3EF_sub_1425CA347(u64, u64, u64, u64);
extern u8 g_rip_142BC45E8;
u64 F_140210980_sub_1425CA460(u64, u64, u64, u64);
u64 F_1425CA430_sub_1425CA460(u64, u64, u64, u64);
u64 F_1425CA450_sub_1425CA460(u64, u64, u64, u64);
extern u8 g_rip_142BC4638;
extern u8 g_rip_142BC4640;
extern u8 g_rip_142BC4648;
u64 F_14026FD80_sub_1425CA580(u64, u64, u64, u64);
u64 F_1425CA5DD_sub_1425CA580(u64, u64, u64, u64);
extern u8 g_rip_143247648;
u64 F_1425CA848_sub_1425CA820(u64, u64, u64, u64);
extern u8 g_rip_142BC4920;
u64 F_1425CAD49_sub_1425CAD10(u64, u64, u64, u64);
u64 F_1425CAD67_sub_1425CAD10(u64, u64, u64, u64);
u64 F_1425CAD03_sub_1425CAD50(u64, u64, u64, u64);
u64 F_1425CAD8E_sub_1425CAD50(u64, u64, u64, u64);
u64 F_1425CADB8_sub_1425CAD50(u64, u64, u64, u64);
extern u8 g_rip_142BC48A0;
u64 F_14026FD80_sub_1425CADD0(u64, u64, u64, u64);
u64 F_1425CAE83_sub_1425CADD0(u64, u64, u64, u64);
extern u8 g_rip_142BC48B0;
extern u8 g_rip_142BC48B8;
u64 F_1425CAF00_sub_1425CAEA7(u64, u64, u64, u64);
extern u8 g_rip_142BC7C00;
extern u8 g_rip_142BC7C08;
u64 F_1425CB249_sub_1425CB1D0(u64, u64, u64, u64);
u64 F_1425CB26F_sub_1425CB1D0(u64, u64, u64, u64);
extern u8 g_rip_142BC7C20;
u64 F_1425CB2EC_sub_1425CB283(u64, u64, u64, u64);
u64 F_1425CB2F9_sub_1425CB283(u64, u64, u64, u64);
u64 F_1425CB31F_sub_1425CB283(u64, u64, u64, u64);
extern u8 g_rip_142BC7C28;
u64 F_14020AD90_sub_1425CB2BE(u64, u64, u64, u64);
u64 F_1425CB2B0_sub_1425CB2BE(u64, u64, u64, u64);
u64 F_1425CB5F4_sub_1425CB5D0(u64, u64, u64, u64);
u64 F_1425CB6BF_sub_1425CB680(u64, u64, u64, u64);
extern u8 g_rip_142C3F368;
extern u8 g_rip_143253598;
u64 F_1425CB6FF_sub_1425CB6E0(u64, u64, u64, u64);
extern u8 g_rip_142BCB7E0;
u64 F_14020AD90_sub_1425CB900(u64, u64, u64, u64);
extern u8 g_rip_142BCB960;
u64 F_1425CB9CF_sub_1425CB980(u64, u64, u64, u64);
extern u8 g_rip_143253CB8;
u64 F_141BB02F0_sub_1425CBAA0(u64, u64, u64, u64);
u64 F_1425CBACC_sub_1425CBAA0(u64, u64, u64, u64);
extern u8 g_rip_143253F88;
u64 F_1425CBC1B_sub_1425CBBF0(u64, u64, u64, u64);
u64 F_1425CBC5D_sub_1425CBBF0(u64, u64, u64, u64);
extern u8 g_rip_142BCBA08;
u64 F_14020AD90_sub_1425CBEF0(u64, u64, u64, u64);
extern u8 g_rip_142BCBAD8;
extern u8 g_rip_142BCBAE0;
u64 F_1425CC0DF_sub_1425CC040(u64, u64, u64, u64);
u64 F_1425CC083_sub_1425CC05D(u64, u64, u64, u64);
extern u8 g_rip_143254230;
extern u8 g_rip_143254240;
u64 F_1425CC14C_sub_1425CC120(u64, u64, u64, u64);
extern u8 g_rip_142BCBBA0;
extern u8 g_rip_142BCBBB0;
u64 F_1425CC1DD_sub_1425CC1B0(u64, u64, u64, u64);
extern u8 g_rip_142BCBC10;
u64 F_14020AD90_sub_1425CC1F0(u64, u64, u64, u64);
extern u8 g_rip_143254260;
u64 F_14020AD90_sub_1425CC230(u64, u64, u64, u64);
u64 F_1401FE120_sub_1425CC260(u64, u64, u64, u64);
extern u8 g_rip_142BCBCE0;
extern u8 g_rip_142BCBCF0;
u64 F_1425CC35D_sub_1425CC330(u64, u64, u64, u64);
extern u8 g_rip_142BCBD28;
u64 F_14020AD90_sub_1425CC3D0(u64, u64, u64, u64);
extern u8 g_rip_142BCBD78;
extern u8 g_rip_142BCBD88;
u64 F_1425CC41D_sub_1425CC3F0(u64, u64, u64, u64);
extern u8 g_rip_142BCBE18;
u64 F_14020AD90_sub_1425CC520(u64, u64, u64, u64);
extern u8 g_rip_143254398;
extern u8 g_rip_1432543A8;
u64 F_1425CC56C_sub_1425CC540(u64, u64, u64, u64);
extern u8 g_rip_142BCBE98;
extern u8 g_rip_142BCBEA8;
u64 F_1425CC66D_sub_1425CC640(u64, u64, u64, u64);
extern u8 g_rip_142BCC090;
u64 F_14020AD90_sub_1425CC9E0(u64, u64, u64, u64);
extern u8 g_rip_1432545F0;
extern u8 g_rip_143254600;
u64 F_1425CCA2C_sub_1425CCA00(u64, u64, u64, u64);
extern u8 g_rip_142BCC248;
extern u8 g_rip_142BCC258;
u64 F_1425CCC3D_sub_1425CCC10(u64, u64, u64, u64);
u64 F_1425CCD3E_sub_1425CCCD9(u64, u64, u64, u64);
u64 F_1425CCCD0_sub_1425CCCFF(u64, u64, u64, u64);
extern u8 g_rip_142BCC2D0;
extern u8 g_rip_142BCC2E0;
u64 F_1425CCE5D_sub_1425CCE30(u64, u64, u64, u64);
extern u8 g_rip_142BDC840;
u64 F_14020AD90_sub_1425CD3F0(u64, u64, u64, u64);
extern u8 g_rip_142BDC880;
extern u8 g_rip_142BDC890;
u64 F_1425CD43D_sub_1425CD410(u64, u64, u64, u64);
extern u8 g_rip_142BDC8D0;
extern u8 g_rip_142BDC8E0;
u64 F_1425CD49D_sub_1425CD470(u64, u64, u64, u64);
extern u8 g_rip_142BDC920;
extern u8 g_rip_142BDC930;
u64 F_1425CD4FD_sub_1425CD4D0(u64, u64, u64, u64);
extern u8 g_rip_142BDC948;
u64 F_14020AD90_sub_1425CD510(u64, u64, u64, u64);
extern u8 g_rip_142BDCA40;
extern u8 g_rip_142BDCA50;
u64 F_1425CD58D_sub_1425CD560(u64, u64, u64, u64);
extern u8 g_rip_142BDCBE0;
u64 F_14020AD90_sub_1425CD760(u64, u64, u64, u64);
extern u8 g_rip_142BDCC18;
u64 F_1425CD7AD_sub_1425CD780(u64, u64, u64, u64);
extern u8 g_rip_142BDCC30;
extern u8 g_rip_142BDCC40;
u64 F_1425CD7DD_sub_1425CD7B0(u64, u64, u64, u64);
extern u8 g_rip_142C3C208;
extern u8 g_rip_14335FFA8;
extern u8 g_rip_14335FFB8;
u64 F_14020AD90_sub_1425CE370(u64, u64, u64, u64);
u64 F_1425CE3A3_sub_1425CE370(u64, u64, u64, u64);
extern u8 g_rip_142C517F0;
extern u8 g_rip_143364990;
u64 F_1425CE5F9_sub_1425CE5C0(u64, u64, u64, u64);
extern u8 g_rip_142BE01B0;
u64 F_14020AD90_sub_1425CE620(u64, u64, u64, u64);
extern u8 g_rip_142C51AF8;
extern u8 g_rip_143364BC0;
u64 F_14020AD90_sub_1425CE770(u64, u64, u64, u64);
u64 F_1425CE758_sub_1425CE770(u64, u64, u64, u64);
u64 F_1425CE7B9_sub_1425CE770(u64, u64, u64, u64);
u64 F_1401FE120_sub_1425CE970(u64, u64, u64, u64);
extern u8 g_rip_142BE2820;
extern u8 g_rip_142BE2828;
u64 F_140270180_sub_1425CF50B(u64, u64, u64, u64);
u64 F_1425CF5C3_sub_1425CF50B(u64, u64, u64, u64);
extern u8 g_rip_142BE2840;
u64 F_140270180_sub_1425CF5C3(u64, u64, u64, u64);
u64 F_142516370_sub_1425CF5C3(u64, u64, u64, u64);
u64 F_1425CF640_sub_1425CF5C3(u64, u64, u64, u64);

u64 sub_1425C0183(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + r9*4 + 0x10) = (u8)(((*(u8*)(rcx + r9*4 + 0x10)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + r9*4 + 0x10)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + r9*4 + 0x10)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(r10);
    return F_1425C0133_sub_1425C0183(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BB51F8));
    rax = (u64)((u64)(&g_rip_142BB51F8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C01DF_sub_1425C0183(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C01B5;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C01B5;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C01BC;
    L_1425C01B5:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C01BC:;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(*(u16*)(&g_rip_142BB51F8));
    rcx = (u64)(*(u16*)(&g_rip_142BB5200));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(&g_rip_142BB51F8) = (u16)(r10);
    *(u16*)(&g_rip_142BB5200) = (u16)(r10);
    return rax;
}

u64 sub_1425C01ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_1425C0213_sub_1425C01ED(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) | (0x5f5051ULL)));
    zf = ((u32)((((u32)(rax)) | (0x5f5051ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5f5051ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142BB5240) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_14026FD80_sub_1425C01ED(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C0240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1425C0240:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0287;
    r8 = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C026B;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C026B;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C0272;
    L_1425C026B:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C0272:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rsi);
    L_1425C0287:;
    rcx = (u64)(rbx);
    rax = F_140210980_sub_1425C0240(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C0240;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(&g_rip_142BB5268)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_1425C0220_sub_1425C0240(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)((u64)(&g_rip_142BB5268));
    *(u16*)(&g_rip_142BB5260) = (u16)((u32)(rsi));
    rax = F_14099D7B0_sub_1425C0240(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C04F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_1431A44E0));
    rax = (u64)(*(u16*)(&g_rip_1431A44E8));
    rdi = (u64)(rax + rax*8);
    rdi = (u64)(((rdi) << (5ULL)));
    zf = ((u64)(((rdi) << (5ULL))) == 0); sf = ((u64)(((rdi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_1425C0548_sub_1425C04F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_1425C0535_sub_1425C04F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_1425C0690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431A4C10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C06AF_sub_1425C0690(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2EA70));
    return rax;
}

u64 sub_1425C0710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BB59A8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C076E_sub_1425C0710(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C0730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C0720_sub_1425C0730(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425C07F3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142BB59F8));
    rax = F_14162B270_sub_1425C07F3(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BB59D8));
    rax = F_14026FD80_sub_1425C07F3(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BB59E0));
    rax = (u64)((u64)(&g_rip_142BB59E0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C085D_sub_1425C07F3(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BB59E8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C0839_sub_1425C07F3(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C0839_sub_1425C07F3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C0940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BB5A78));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0958;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_1425C098F_sub_1425C0940(rcx, rdx, r8, r9);
    goto L_1425C095F;
    L_1425C0958:;
    rcx = (u64)((u64)(&g_rip_142BB5A78));
    L_1425C095F:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BB5A78));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0984;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C0940(rcx, rdx, r8, r9);
    L_1425C0984:;
    *(u16*)(&g_rip_142BB5A78) = (u16)(1ULL);
    return rax;
}

u64 sub_1425C0A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(2ULL);
    rdi = (u64)((u64)(&g_rip_1431A53A8));
    rcx = (u64)(*(u16*)(rdi - 0x20));
    rdi = (u64)(rdi - 0x20);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C0A43_sub_1425C0A00(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2F2D0));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1425C0A00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C0A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431A5318));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C0A8F_sub_1425C0A70(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2F2D0));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C0A70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C0AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 2) = (u8)(((*(u8*)(rsi + 2)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rsi + 2)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rsi + 2)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdi + 0x58);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)((u64)(&g_rip_1427FB470));
    return rax;
}

u64 sub_1425C0BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C0BDF;
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C0BDF:;
    *(u16*)(rdx) = (u16)(r8);
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rcx + 8) = (u16)(r14);
    rcx = (u64)(rdi);
    rax = F_140210980_sub_1425C0BD0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C0BB0_sub_1425C0BD0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0C3C;
    rcx = (u64)(*(u16*)(rsi - 0x10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C0C23;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0C23;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C0C27;
    L_1425C0C23:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C0C27:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rsi - 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r14);
    *(u16*)(rsi - 0x10) = (u16)(r14);
    L_1425C0C3C:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C0B90_sub_1425C0BD0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1425C0E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) >> ((0xfdULL) & 31)) | ((u32)((u32)(rdx)) << ((32 - ((0xfdULL) & 31)) & 31))));
    rcx = (u64)((u64)(&g_rip_142BB5B78));
    rax = F_141644D60_sub_1425C0E00(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BB5B58));
    rax = F_14026FD80_sub_1425C0E00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BB5B60));
    rax = (u64)((u64)(&g_rip_142BB5B60));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C0E6D_sub_1425C0E00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BB5B68));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C0E49;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0E49;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C0E4D;
    L_1425C0E49:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C0E4D:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    return rax;
}

u64 sub_1425C1280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x8d48fdcaULL);
    rax = (u64)(u32)((((u32)(rax)) | (0x5f4d4eULL)));
    zf = ((u32)((((u32)(rax)) | (0x5f4d4eULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5f4d4eULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141666F50_sub_1425C1280(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BB5FB8));
    rax = F_14026FD80_sub_1425C1280(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BB5FC0));
    rax = (u64)((u64)(&g_rip_142BB5FC0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C12ED_sub_1425C1280(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BB5FC8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C12C9;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C12C9;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C12CD;
    L_1425C12C9:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C12CD:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    return rax;
}

u64 sub_1425C14B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB6230)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_1425C14DF_sub_1425C14B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BB6220));
    rdx = (u64)((u64)(&g_rip_142C30178));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C1529(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C1529(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C1510_sub_1425C1529(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C16D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431A5DE8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C16F3_sub_1425C16D0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C30778));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1425C16D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C18D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431A6208));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C18EF_sub_1425C18D0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E360));
    return rax;
}

u64 sub_1425C1950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5f4c97ULL)));
    zf = ((u32)((((u32)(rax)) + (0x5f4c97ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5f4c97ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C199D_sub_1425C1950(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BB65F8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C1979;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C1979;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return F_1425C197D_sub_1425C1950(rcx, rdx, r8, r9);
    L_1425C1979:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C1A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - (0x50ULL)));
    zf = ((u32)((u32)(rbx)) == (u32)(0x50ULL)); cf = ((u32)((u32)(rbx)) < (u32)(0x50ULL)); sf = ((u32)((((u32)(rbx)) - (0x50ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rdi) = (u16)(r14);
    rax = F_14026CF60_sub_1425C1A00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x18);
    rax = F_1416995F0_sub_1425C1A00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx - 8);
    rax = F_14026FD80_sub_1425C1A00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C1A58;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C1A3F;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C1A3F;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C1A43;
    L_1425C1A3F:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C1A43:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rbp);
    *(u16*)(rbx + 8) = (u16)(rbp);
    L_1425C1A58:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C19F0_sub_1425C1A00(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rcx + rbp + 0x7b)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)(0x90ULL);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427FCF20));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142BB6890));
    *(u16*)(&g_rip_142BB6890) = (u16)(rax);
    rax = F_14026CF60_sub_1425C1A00(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BB68B8));
    rax = F_1416996C0_sub_1425C1A00(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BB6898));
    rax = F_14026FD80_sub_1425C1A00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BB68A0));
    rax = (u64)((u64)(&g_rip_142BB68A0));
    return rax;
}

u64 sub_1425C1C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)((u64)(&g_rip_1426EFB70));
    r8 = (u64)(u32)(0x82ULL);
    rax = F_14020AD90_sub_1425C1C60(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x128ULL)));
    zf = ((u64)(((rbx) + (0x128ULL))) == 0); sf = ((u64)(((rbx) + (0x128ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x110);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_1425C1C50_sub_1425C1C60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431A6480));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_1431A6490)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C1CC8;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1E1E8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C1C60(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A6480) = (u16)(0ULL);
    L_1425C1CC8:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C1E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE4A80));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C1E80(rcx, rdx, r8, r9);
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A6528));
    rcx = (u64)(*(u16*)(&g_rip_1431A6530));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C1F02;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1425C1EC0:;
    rbx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(((rbx) << (6ULL)));
    zf = ((u64)(((rbx) << (6ULL))) == 0); sf = ((u64)(((rbx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1425C1EF7;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C1E80(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(rsi);
    rcx = (u64)(*(u16*)(&g_rip_1431A6530));
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A6528));
    L_1425C1EF7:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1425C1EC0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1425C1F02:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C1F28_sub_1425C1E80(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C1F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x1a) = (u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BB6A10));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425C1F40(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425C20B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_1431A68E8)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C20EC_sub_1425C20B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431A68D8));
    return rax;
}

u64 sub_1425C2150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BB72A0));
    r8 = (u64)(rcx);
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1425C2178;
    rdx = (u64)(u32)((u32)(r10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C217D;
    L_1425C2178:;
    rdx = (u64)(u32)(1ULL);
    L_1425C217D:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(r10);
    if (zf) { rax = (u64)(rcx); }
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C21CE_sub_1425C2150(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425C21A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_1425C21B0_sub_1425C21A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return F_1425C21B7_sub_1425C21A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C21C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x50) = (u8)(((*(u8*)(rcx + rcx*4 + 0x50)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rbx)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rbx)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    rdx = (u64)(*(u16*)(&g_rip_142BB7298));
    rax = (u64)((u64)(&g_rip_142BB7298));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C221C_sub_1425C21C7(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C21F5;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C21F5;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C21F9;
    L_1425C21F5:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C21F9:;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(&g_rip_142BB7298));
    rcx = (u64)(*(u16*)(&g_rip_142BB72A0));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(&g_rip_142BB7298) = (u16)(r10);
    return rax;
}

u64 sub_1425C2650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1425C2660:;
    rcx = (u64)(*(u16*)(&g_rip_142BB7518));
    r8 = (u64)(rcx);
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1425C2678;
    rdx = (u64)(u32)((u32)(r10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C267D;
    L_1425C2678:;
    rdx = (u64)(u32)(1ULL);
    L_1425C267D:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(r10);
    if (zf) { rax = (u64)(rcx); }
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C26CE_sub_1425C2650(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C2660;
    r8 = (u64)(*(u16*)(rax + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C26B0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C26B0;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return F_1425C26B7_sub_1425C2650(rcx, rdx, r8, r9);
    L_1425C26B0:;
    rdx = (u64)(r8);
    return rax;
}

u64 sub_1425C2920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C316F0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C2920(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C2910_sub_1425C2920(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C2B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C2B35;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C2B35;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C2B3C;
    L_1425C2B35:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C2B3C:;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(*(u16*)(&g_rip_142BB79B0));
    rcx = (u64)(*(u16*)(&g_rip_142BB79B8));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(&g_rip_142BB79B0) = (u16)(r10);
    *(u16*)(&g_rip_142BB79B8) = (u16)(r10);
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431ADE90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C2B7F_sub_1425C2B20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C2C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5f50a7ULL)));
    zf = ((u32)((((u32)(rax)) + (0x5f50a7ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5f50a7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C2C5D_sub_1425C2C10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BB7CC8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C2C39;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C2C39;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C2C3D;
    L_1425C2C39:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C2C3D:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BB7CC0));
    rax = (u64)(*(u16*)(&g_rip_142BB7CC8));
    return rax;
}

u64 sub_1425C2C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u16*)(0xb8e39f287602d70b) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (*(u8*)(rbp + 0x487c81f1))));
    zf = ((u8)((((u8)(rax)) | (*(u8*)(rbp + 0x487c81f1)))) == 0); sf = ((u8)((((u8)(rax)) | (*(u8*)(rbp + 0x487c81f1)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431ADF48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C2C8F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4A80));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C2C60(rcx, rdx, r8, r9);
    L_1425C2C8F:;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428003A8));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142BB7D00));
    return rax;
}

u64 sub_1425C3040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142BB84B0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C30E2_sub_1425C3040(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    return rax;
}

u64 sub_1425C3090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x35ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1F7E8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C3090(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x35a8) = (u16)(rsi);
    rcx = (u64)(rbx + 0x158);
    rax = F_140B666C0_sub_1425C3090(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C32440));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C3090(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C3070_sub_1425C3090(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    rcx = (u64)(u32)(((i32)(*(u16*)(rsi + 0*8 + 0x45)) * (i32)(0x489ae201ULL)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_142BB8488));
    rax = F_141726430_sub_1425C3090(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BB8460));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C3114;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_1425C314B_sub_1425C3090(rcx, rdx, r8, r9);
    goto L_1425C311B;
    L_1425C3114:;
    rcx = (u64)((u64)(&g_rip_142BB8460));
    L_1425C311B:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C32A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_1431AF998));
    rax = (u64)(*(u16*)(&g_rip_1431AF9A0));
    rdi = (u64)(rax + rax*8);
    rdi = (u64)(((rdi) << (5ULL)));
    zf = ((u64)(((rdi) << (5ULL))) == 0); sf = ((u64)(((rdi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1425C32F8;
    L_1425C32C8:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1425C32E5;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C32A0(rcx, rdx, r8, r9);
    L_1425C32E5:;
    rbx = (u64)(((rbx) + (0x120ULL)));
    zf = ((u64)(((rbx) + (0x120ULL))) == 0); sf = ((u64)(((rbx) + (0x120ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425C32C8;
    rbx = (u64)(*(u16*)(&g_rip_1431AF998));
    L_1425C32F8:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_1431AF9A8)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C332C_sub_1425C32A0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C325A0));
    return rax;
}

u64 sub_1425C3440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x48ff1869ULL);
    rcx = (u64)(u32)(rbx - 8);
    rax = F_14026FD80_sub_1425C3440(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C3488_sub_1425C3440(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_1425C3456(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C346F;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C346F;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C3473;
    L_1425C346F:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C3473:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rbp);
    *(u16*)(rbx + 8) = (u16)(rbp);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C3420_sub_1425C3456(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)((((u32)(rdi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    { u16 _r = (u16)(*(u16*)(rax - 0x7d)) & (u16)((u64)(long long)(-0x72b7d714LL)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((((u32)(rax)) + (0x241665ULL)));
    zf = ((u32)((((u32)(rax)) + (0x241665ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x241665ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142BB90A0));
    *(u16*)(&g_rip_142BB90A0) = (u16)(rax);
    rax = F_14026CF60_sub_1425C3456(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BB90C8));
    rax = F_141749ED0_sub_1425C3456(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BB90A8));
    return rax;
}

u64 sub_1425C34E2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    return rax;
}

u64 sub_1425C3700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_1431B4340)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C373C_sub_1425C3700(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431B4330));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C3700(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431B4330) = (u16)(0ULL);
    return rax;
}

u64 sub_1425C3AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BB96D8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C3B5F_sub_1425C3AC0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BB96D0));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C3B39_sub_1425C3AC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    return rax;
}

u64 sub_1425C3B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1425C3B00:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C33070));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C3B00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C3B00;
    rax = (u64)(*(u16*)(&g_rip_142BB96D8));
    rdx = (u64)(*(u16*)(&g_rip_142BB96D0));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_1425C3AF0_sub_1425C3B00(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C330C0));
    return rax;
}

u64 sub_1425C3BB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (*(u8*)(rdi - 0x367ab800))));
    zf = ((u8)((((u8)(rbx)) & (*(u8*)(rdi - 0x367ab800)))) == 0); sf = ((u8)((((u8)(rbx)) & (*(u8*)(rdi - 0x367ab800)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C3BEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) return F_1425C3BF8_sub_1425C3BEB(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C3BFD_sub_1425C3BEB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C3BF7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1baULL)));
    zf = ((u32)((((u32)(rax)) + (0x1baULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1baULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x3d74b62e) = (u8)(((*(u8*)(rbp - 0x3d74b62e)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x3d74b62e)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x3d74b62e)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) { rax = (u64)(rcx); }
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C3C4E_sub_1425C3BF7(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C3BE0_sub_1425C3BF7(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C3C30;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C3C30;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C3C37;
    L_1425C3C30:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C3C37:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(r10);
    *(u16*)(rax + 8) = (u16)(r10);
    return rax;
}

u64 sub_1425C3C49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)((u32)(rdx));
    return F_1425C3BE0_sub_1425C3C49(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BB9760));
    rax = (u64)((u64)(&g_rip_142BB9760));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C3C9C_sub_1425C3C49(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C3C75_sub_1425C3C49(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C3C75_sub_1425C3C49(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    return rax;
}

u64 sub_1425C3CA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C3CBF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C33250));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C3CA7(rcx, rdx, r8, r9);
    L_1425C3CBF:;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_1431B5ED0)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C3CFC_sub_1425C3CA7(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431B5EC0));
    rdx = (u64)((u64)(&g_rip_142C333B0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C3CA7(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431B5EC0) = (u16)(0ULL);
    return rax;
}

u64 sub_1425C3E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1425C3E50:;
    rcx = (u64)(*(u16*)(&g_rip_142BB98D0));
    r8 = (u64)(rcx);
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1425C3E68;
    rdx = (u64)(u32)((u32)(r10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C3E6D;
    L_1425C3E68:;
    rdx = (u64)(u32)(1ULL);
    L_1425C3E6D:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(r10);
    if (zf) { rax = (u64)(rcx); }
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C3EBE_sub_1425C3E40(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C3E50;
    r8 = (u64)(*(u16*)(rax + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425C3EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5f5a03ULL) + (cf ? 1 : 0)));
    rax = (u64)((u64)(&g_rip_142BB98C8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C3F0C_sub_1425C3EC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C3EE5_sub_1425C3EC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C3EE5_sub_1425C3EC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C3F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431B6520));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C3F3F_sub_1425C3F20(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4E58));
    r8 = (u64)(u32)(r9 - 2);
    return rax;
}

u64 sub_1425C40C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C33600));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C40C0(rcx, rdx, r8, r9);
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431B6820));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C40EF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C336F0));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C40C0(rcx, rdx, r8, r9);
    L_1425C40EF:;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431B6370));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C410F_sub_1425C40C0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C336A0));
    return rax;
}

u64 sub_1425C4380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_1425C4350_sub_1425C4380(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C4390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BB9A30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C442F_sub_1425C4390(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BB9A28));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C4409_sub_1425C4390(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C43FC_sub_1425C4390(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C33E60));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C4699(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C4699(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C4680_sub_1425C4699(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C4730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xbf2a03ULL)));
    zf = ((u32)((((u32)(rax)) + (0xbf2a03ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xbf2a03ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) return F_1425C475C_sub_1425C4730(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431B7128));
    rdx = (u64)((u64)(&g_rip_142C1E950));
    return rax;
}

u64 sub_1425C48F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142BBAA98));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C4947_sub_1425C48F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)((u64)(&g_rip_142BBAA98));
    rax = F_1405F1D00_sub_1425C48F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C4980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142BBAA70));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C49D7_sub_1425C4980(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)((u64)(&g_rip_142BBAA70));
    rax = F_1405F1D00_sub_1425C4980(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142BECB18));
    return rax;
}

u64 sub_1425C4A72(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rax + rax*2);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140FFE800_sub_1425C4A72(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431C0940)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_1425C4AB7_sub_1425C4A72(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431C0930));
    rdx = (u64)((u64)(&g_rip_142C21BD8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C4A72(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431C0930) = (u16)(0ULL);
    return rax;
}

u64 sub_1425C4CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C4D49_sub_1425C4CF0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rax + rdi*8));
    return rax;
}

u64 sub_1425C4D02(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xf8ULL)));
    zf = ((u8)((((u8)(rax)) | (0xf8ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xf8ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C4D3C;
    L_1425C4D10:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C34DC0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C4D02(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C4D10;
    rax = (u64)(*(u16*)(&g_rip_142BBAB70));
    rdx = (u64)(*(u16*)(&g_rip_142BBAB68));
    L_1425C4D3C:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_1425C4D00_sub_1425C4D02(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1425C4F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142BBAD68));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C4F87_sub_1425C4F30(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    return rax;
}

u64 sub_1425C4F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_1425C4F50_sub_1425C4F80(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C4F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142BBAD40));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C4FE7_sub_1425C4F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)((u64)(&g_rip_142BBAD40));
    rax = F_1417FB5E0_sub_1425C4F90(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C34F50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C4F90(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    return rax;
}

u64 sub_1425C4FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_1425C4FB0_sub_1425C4FE0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C5090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_1431C1038)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C50CC_sub_1425C5090(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431C1028));
    rdx = (u64)((u64)(&g_rip_142C35150));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C5090(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431C1028) = (u16)(0ULL);
    return rax;
}

u64 sub_1425C50EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) | (5ULL)));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) | (5ULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) | (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!cf) return F_1425C50B2_sub_1425C50EB(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0x48257500ULL);
    return rax;
}

u64 sub_1425C53A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x5f6259ULL)));
    zf = ((u32)((((u32)(rax)) | (0x5f6259ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5f6259ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1425C53B8;
    rdx = (u64)(u32)((u32)(r10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C53BD;
    L_1425C53B8:;
    rdx = (u64)(u32)(1ULL);
    L_1425C53BD:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(r10);
    if (zf) { rax = (u64)(rcx); }
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C540E_sub_1425C53A2(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C53A0_sub_1425C53A2(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C53F0_sub_1425C53A2(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C53F0_sub_1425C53A2(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1425C5530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5f6127ULL)));
    zf = ((u32)((((u32)(rax)) + (0x5f6127ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5f6127ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C557D_sub_1425C5530(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BBB668));
    return rax;
}

u64 sub_1425C5620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_1431C1AC0)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C565C_sub_1425C5620(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431C1AB0));
    rdx = (u64)((u64)(&g_rip_142C35738));
    return rax;
}

u64 sub_1425C5720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1425C5740;
    rax = (u64)((u64)(&g_rip_14280BF10));
    *(u16*)(&g_rip_142BBBC90) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)((u64)(&g_rip_142BBBCA0));
    L_1425C5740:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BBBCA0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C5765_sub_1425C5720(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C5752(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C5752(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14280BF10));
    *(u16*)(&g_rip_142BBBCA0) = (u16)(1ULL);
    *(u16*)(&g_rip_142BBBC90) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0xe9ULL);
    return rax;
}

u64 sub_1425C5970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142BBC0A0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C59C7_sub_1425C5970(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C5A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_1425C5A60_sub_1425C5A70(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C5A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431D1618));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C5A9F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4A80));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C5A80(rcx, rdx, r8, r9);
    L_1425C5A9F:;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431D1A80));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C5ABF_sub_1425C5A80(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C35BF8));
    return rax;
}

u64 sub_1425C5B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C289F8));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C5B90(rcx, rdx, r8, r9);
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431DD698));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C5BBF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C35D20));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C5B90(rcx, rdx, r8, r9);
    L_1425C5BBF:;
    return rax;
    { u8 _a = (u8)(*(u8*)(&g_rip_142BBC74D)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_1425C5BDE_sub_1425C5B90(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(&g_rip_142BBC74C)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_1425C5BDE_sub_1425C5B90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C6030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C362E0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C6030(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C6020_sub_1425C6030(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C6080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 6);
    rax = F_14020AD90_sub_1425C6080(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142BBCEA8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_1425C60B0_sub_1425C6080(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C6180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(&g_rip_1431EDE28)) & (u16)((u32)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C61A9_sub_1425C6180(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C363A8));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C6180(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C6230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_1425C6277_sub_1425C6230(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)((u64)(&g_rip_142BBD050));
    rax = F_141872AB0_sub_1425C6230(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C36490));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C6230(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    return rax;
}

u64 sub_1425C6270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_1425C6240_sub_1425C6270(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C6280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142BBD028));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C62D7_sub_1425C6280(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)((u64)(&g_rip_142BBD028));
    rax = F_141872A50_sub_1425C6280(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C36430));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C6280(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    return rax;
}

u64 sub_1425C62D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_1425C62A0_sub_1425C62D0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C62E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142BBD000));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C6337_sub_1425C62E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)((u64)(&g_rip_142BBD000));
    rax = F_1418729F0_sub_1425C62E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C6310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C363E0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C6310(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C6300_sub_1425C6310(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C6520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbx) = (u16)((u32)(rsi));
    *(u16*)(rbx + 8) = (u16)(rsi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C6510_sub_1425C6520(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C65C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xc27a63ULL)));
    zf = ((u32)((((u32)(rax)) + (0xc27a63ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xc27a63ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1425C65EC;
    rcx = (u64)(*(u16*)(&g_rip_1431EE018));
    rdx = (u64)((u64)(&g_rip_142C36600));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C65C0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431EE018) = (u16)(0ULL);
    L_1425C65EC:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    if (zf) return F_1425C65B8_sub_1425C65C0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x35bfb908ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((((u32)(rax)) ^ (0x86b617c5ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x86b617c5ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x86b617c5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (6ULL)));
    zf = ((u8)((((u8)(rax)) ^ (6ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431EE050));
    return rax;
}

u64 sub_1425C66D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C69B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141895750_sub_1425C69B0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_1431EF6B8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_1425C69A0_sub_1425C69B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431EF6C0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C69E3;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C36B68));
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_1425C69B0(rcx, rdx, r8, r9);
    L_1425C69E3:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    if ((sf != of)) return F_1425C6977_sub_1425C69B0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rsi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(rdx));
    rcx = (u64)((u64)(&g_rip_1431EF720));
    return rax;
}

u64 sub_1425C6B09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(&g_rip_1431EF7D0))));
    zf = ((u64)(((rcx) + (*(u16*)(&g_rip_1431EF7D0)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(&g_rip_1431EF7D0)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1406DA640_sub_1425C6B09(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_1431EF7C8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_1425C6B00_sub_1425C6B09(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431EF7D0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C6B47_sub_1425C6B09(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C6B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(2ULL);
    rbx = (u64)((u64)(&g_rip_1431EF988));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    rbx = (u64)(rbx - 0x78);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_1425C6BC6_sub_1425C6B80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C6BB9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C6BB9(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rsi);
    { u16 _a = (u16)(*(u16*)(rbx - 8)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_1425C6BE7_sub_1425C6BB9(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx - 0x18));
    rdx = (u64)((u64)(&g_rip_142BED740));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C6BB9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C6C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rsi));
    if ((cf || zf)) return F_1425C6CE3_sub_1425C6C50(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_142BBDB30));
    rbx = (u64)(rax + rcx*8);
    rcx = (u64)(rbx);
    rax = F_140210980_sub_1425C6C50(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C6CD4_sub_1425C6C50(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C6CC7_sub_1425C6C50(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C6CAB_sub_1425C6C50(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C6CAB_sub_1425C6C50(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return F_1425C6CB2_sub_1425C6C50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C6E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    if ((cf || zf)) return F_1425C6DAE_sub_1425C6E00(rcx, rdx, r8, r9);
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) - (*(u8*)(rdx - 0x1145b0eb))));
    zf = ((u8)((u8)(r10)) == (u8)(*(u8*)(rdx - 0x1145b0eb))); cf = ((u8)((u8)(r10)) < (u8)(*(u8*)(rdx - 0x1145b0eb))); sf = ((u8)((((u8)(r10)) - (*(u8*)(rdx - 0x1145b0eb)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    if (!cf) return F_1425C6E40_sub_1425C6E00(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rdi)) - (cf ? 1 : 0)));
    rcx = (u64)((u64)(&g_rip_1431EF968));
    return F_142362500_sub_1425C6E00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C6E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BBDC50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_1425C6E48_sub_1425C6E20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BBDC40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_1425C6E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_1425C6E6C;
    rcx = (u64)(*(u16*)(&g_rip_142BBDC18));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C6E50(rcx, rdx, r8, r9);
    L_1425C6E6C:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BBDC00)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_1425C6E94_sub_1425C6E50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BBDBF0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14020AD90_sub_1425C6E50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C7010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431EFA80)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1425C703C_sub_1425C7010(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C7020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((u8)(rdx));
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) return F_1425C703C_sub_1425C7020(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C7530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1425C757C_sub_1425C7530(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C756E_sub_1425C7530(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rax + 0x20));
    return rax;
}

u64 sub_1425C754B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) return F_1425C756D_sub_1425C754B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C756E_sub_1425C754B(rcx, rdx, r8, r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425E1598)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C75A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    if (zf) return F_1425C75D2_sub_1425C75A9(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(&g_rip_142CBA1A8));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142B7DEB0)), _b = (u16)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1425C763B_sub_1425C75A9(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142B7DEF0));
    rbx = (u64)(u32)((u32)(rbp));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425C76A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431F0638));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C76A0_sub_1425C76A3(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431F0610));
    rax = F_1418F63E0_sub_1425C76A3(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431F05F0));
    rax = F_1418F6370_sub_1425C76A3(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431F05D0));
    rax = F_1418F62B0_sub_1425C76A3(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431F05C8));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1401FE120_sub_1425C76A3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C76F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142B7DE60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1425C7779_sub_1425C76F0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142B7DE78));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(*(u16*)(&g_rip_142B7DE70));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1425C775C_sub_1425C76F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425C77C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdx + 0x48000000);
    rax = (u64)(u32)(*(u16*)(&g_rip_142B7DEE8));
    rdx = (u64)(rsi);
    rcx = (u64)(u32)(*(u16*)(rdi + rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0A88)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142B7DEF0));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1425C77B4_sub_1425C77C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142B7DEE8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425C793C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1418F92D0_sub_1425C793C(rcx, rdx, r8, r9);
    rcx = (u64)(rbx - 8);
    rax = F_14026FD80_sub_1425C793C(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C7985_sub_1425C793C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C796C;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C796C;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C7970;
    L_1425C796C:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C7970:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    return rax;
}

u64 sub_1425C7AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi - 0x18));
    rdi = (u64)(rdi - 0x18);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C7B13_sub_1425C7AF0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4A80));
    return rax;
}

u64 sub_1425C7B04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE4A80));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1425C7B04(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C7AF0_sub_1425C7B04(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1425C7B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142CA50B4) = (u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (zf) return F_1401FE120_sub_1425C7B80(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425C7C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431F44C0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C7C6F_sub_1425C7C50(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C7EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F4510)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1425C7EEC_sub_1425C7EC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C7F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x1a) = (u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BBEE10));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425C7F30(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425C7F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F4A40)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1425C7F7C_sub_1425C7F50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431F4A30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C7F7C_sub_1425C7F50(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    return rax;
}

u64 sub_1425C7FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142CA50B4) = (u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (zf) return F_1401FE120_sub_1425C7FA0(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425C7FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BBEE60));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C804F_sub_1425C7FB0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BBEE58));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C8029;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1425C7FE0:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C801C;
    L_1425C7FF0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C1D448));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C7FB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C7FF0;
    rax = (u64)(*(u16*)(&g_rip_142BBEE60));
    rdx = (u64)(*(u16*)(&g_rip_142BBEE58));
    L_1425C801C:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1425C7FE0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1425C8029:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1D4D0));
    return rax;
}

u64 sub_1425C82F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F4FE0)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1425C831C_sub_1425C82F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431F4FD0));
    return rax;
}

u64 sub_1425C83B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_142BBEF20)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C83DD_sub_1425C83B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BBEF10));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_1425C844F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rbp + 0x1a) = (u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BBEF50));
    return rax;
}

u64 sub_1425C847B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_1425C849C_sub_1425C847B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431F5550));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425C8530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F5FC0)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1425C855C_sub_1425C8530(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431F5FB0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C855C_sub_1425C8530(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    return rax;
}

u64 sub_1425C8590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F5FE0)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1425C85BC_sub_1425C8590(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431F5FD0));
    return rax;
}

u64 sub_1425C8750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rcx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rcx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rcx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rcx + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C8762;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C8762:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rsi);
    rcx = (u64)(rbx);
    rax = F_140210980_sub_1425C8750(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C8730_sub_1425C8750(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(&g_rip_142BBF0C8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_1425C8710_sub_1425C8750(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)((u64)(&g_rip_142BBF0C8));
    return rax;
}

u64 sub_1425C8880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_1431F65A0)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C88BC_sub_1425C8880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431F6590));
    rdx = (u64)((u64)(&g_rip_142C212B0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C8880(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431F6590) = (u16)(0ULL);
    return rax;
}

u64 sub_1425C8930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C2E360));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C8930(rcx, rdx, r8, r9);
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_1431F65C0));
    rax = (u64)(*(u16*)(&g_rip_1431F65C8));
    rcx = (u64)(rax + rax*4);
    rdi = (u64)(rbx + rcx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_1425C8992_sub_1425C8930(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_1425C8982_sub_1425C8930(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_1425C89F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1425C89F0:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C8A3E_sub_1425C89F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C8A3E_sub_1425C89F0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C89F0;
    r8 = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C8A20;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C8A20;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C8A27;
    L_1425C8A20:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C8A27:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    return rax;
}

u64 sub_1425C8ADB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xc8ULL) - (cf ? 1 : 0)));
    rcx = (u64)(rbx);
    rax = F_140210980_sub_1425C8ADB(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C8B44_sub_1425C8ADB(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C8B37_sub_1425C8ADB(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C8B1B_sub_1425C8ADB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C8B08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C8B1B;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C8B22;
    L_1425C8B1B:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C8B22:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rsi);
    rcx = (u64)(rbx);
    rax = F_140210980_sub_1425C8B08(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C8AF0_sub_1425C8B08(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(&g_rip_142BBF218)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_1425C8AD0_sub_1425C8B08(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)((u64)(&g_rip_142BBF218));
    *(u16*)(&g_rip_142BBF210) = (u16)((u32)(rsi));
    rax = F_14194E220_sub_1425C8B08(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBF1F8));
    rax = F_14026FD80_sub_1425C8B08(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BBF200));
    rax = (u64)((u64)(&g_rip_142BBF200));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C8BD0_sub_1425C8B08(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BBF208));
    return rax;
}

u64 sub_1425C8B93(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((0x75ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((0x75ULL) & 15)) & 15))));
    if (sf) { rax = (u64)(u32)(*(u16*)(rbp + 0x2b0a74c9)); }
    *(u8*)(rax - 0x68) = (u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C8BB0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C8BB0:;
    *(u16*)(rax) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BBF200));
    rax = (u64)(*(u16*)(&g_rip_142BBF208));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BBF200) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1425C8D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142823938));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rcx = (u64)((u64)(&g_rip_142BC0188));
    *(u16*)(&g_rip_142BC0180) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_14026FD80_sub_1425C8D90(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BC01A8)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rsi));
    if ((cf || zf)) return F_1425C8E53_sub_1425C8D90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_1425C8E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x5f7303ULL)));
    zf = ((u32)((((u32)(rax)) | (0x5f7303ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5f7303ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C8EA9_sub_1425C8E90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425C8F53(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5f720cULL)));
    zf = ((u32)((((u32)(rax)) + (0x5f720cULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5f720cULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C8F9F_sub_1425C8F53(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C8F75;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C8F75;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C8F7C;
    L_1425C8F75:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C8F7C:;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(*(u16*)(&g_rip_142BC0168));
    rcx = (u64)(*(u16*)(&g_rip_142BC0170));
    *(u16*)(rax + 8) = (u16)(rcx);
    return rax;
}

u64 sub_1425C8F8E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(&g_rip_142BC0168) = (u16)(r10);
    *(u16*)(&g_rip_142BC0170) = (u16)(r10);
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142823960));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rcx = (u64)((u64)(&g_rip_142BC01D8));
    *(u16*)(&g_rip_142BC01D0) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_14026FD80_sub_1425C8F8E(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BC01F8)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rsi));
    if ((cf || zf)) return F_1425C9063_sub_1425C8F8E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C9020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rcx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rcx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rcx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rcx + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C9032;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C9032:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rsi);
    rcx = (u64)(rbx);
    rax = F_140210980_sub_1425C9020(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C9000_sub_1425C9020(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(&g_rip_142BC01F8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_1425C8FE0_sub_1425C9020(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)((u64)(&g_rip_142BC01F8));
    *(u16*)(&g_rip_142BC01F0) = (u16)((u32)(rsi));
    rax = F_1419E4690_sub_1425C9020(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BC01D8));
    rax = F_14026FD80_sub_1425C9020(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BC01E0));
    rax = (u64)((u64)(&g_rip_142BC01E0));
    return rax;
}

u64 sub_1425C9090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C90E0_sub_1425C9090(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BC01E8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C90B9;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C90B9;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C90C0;
    L_1425C90B9:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C90C0:;
    *(u16*)(rax) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BC01E0));
    rax = (u64)(*(u16*)(&g_rip_142BC01E8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BC01E0) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1425CA229(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CA26D_sub_1425CA229(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BC4518));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CA249;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CA249;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425CA24D;
    L_1425CA249:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425CA24D:;
    *(u16*)(rcx) = (u16)(rdx);
    return rax;
}

u64 sub_1425CA347(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0xf) = (u16)(((*(u16*)(rbp + 0xf)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0xf)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0xf)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CA359;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425CA35D;
    L_1425CA359:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425CA35D:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BC4580));
    rax = (u64)(*(u16*)(&g_rip_142BC4588));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BC4580) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    if (!sf) return F_1425CA3EF_sub_1425CA347(rcx, rdx, r8, r9);
    rax = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(0xf047d2ea03874742) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142B8D948));
    return rax;
}

u64 sub_1425CA460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 - 0xa) = (u8)(((*(u8*)(r9 - 0xa)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r9 - 0xa)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r9 - 0xa)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << ((0x75ULL) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - ((0x75ULL) & 7)) & 7))));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbp - 0x7b)) + (cf ? 1 : 0)));
    *(u8*)(rsi + rcx - 0x75) = (u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc1ULL)));
    zf = ((u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc1ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425CA482;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425CA482:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rsi);
    rcx = (u64)(rbx);
    rax = F_140210980_sub_1425CA460(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CA450_sub_1425CA460(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(&g_rip_142BC45E8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_1425CA430_sub_1425CA460(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)((u64)(&g_rip_142BC45E8));
    return rax;
}

u64 sub_1425CA580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142BC4638));
    rax = F_14026FD80_sub_1425CA580(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BC4640));
    rax = (u64)((u64)(&g_rip_142BC4640));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CA5DD_sub_1425CA580(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BC4648));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CA5B9;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CA5B9;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425CA5BD;
    L_1425CA5B9:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425CA5BD:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BC4640));
    rax = (u64)(*(u16*)(&g_rip_142BC4648));
    *(u16*)(rcx + 8) = (u16)(rax);
    return rax;
}

u64 sub_1425CA820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_143247648)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1425CA848_sub_1425CA820(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CAD10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1425CAD10:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CAD67_sub_1425CAD10(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CAD67_sub_1425CAD10(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(&g_rip_142BC4920)));
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CAD10;
    r8 = (u64)(*(u16*)(rax + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CAD49_sub_1425CAD10(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CAD49_sub_1425CAD10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    return rax;
}

u64 sub_1425CAD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(r10);
    *(u16*)(rax + 8) = (u16)(r10);
    return F_1425CAD03_sub_1425CAD50(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BC4928));
    rax = (u64)((u64)(&g_rip_142BC4928));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CADB8_sub_1425CAD50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CAD8E_sub_1425CAD50(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CAD8E_sub_1425CAD50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CADD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142BC48A8));
    *(u16*)(&g_rip_142BC48A0) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_14026FD80_sub_1425CADD0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BC48C8)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rsi));
    if ((cf || zf)) return F_1425CAE83_sub_1425CADD0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax + rax*2);
    return rax;
}

u64 sub_1425CAEA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5f9a01ULL)));
    zf = ((u32)((((u32)(rax)) + (0x5f9a01ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5f9a01ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CAF00_sub_1425CAEA7(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BC48B8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CAED9;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CAED9;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425CAEE0;
    L_1425CAED9:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425CAEE0:;
    *(u16*)(rax) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BC48B0));
    rax = (u64)(*(u16*)(&g_rip_142BC48B8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BC48B0) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1425CB1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BC7C08));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CB26F_sub_1425CB1D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BC7C00));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CB249_sub_1425CB1D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    return rax;
}

u64 sub_1425CB283(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5fc99dULL)));
    zf = ((u32)((((u32)(rax)) + (0x5fc99dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5fc99dULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CB31F_sub_1425CB283(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BC7C20));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CB2F9_sub_1425CB283(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CB2EC_sub_1425CB283(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CB2BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1425CB2C0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C19A90));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CB2BE(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CB2C0;
    rax = (u64)(*(u16*)(&g_rip_142BC7C28));
    rdx = (u64)(*(u16*)(&g_rip_142BC7C20));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_1425CB2B0_sub_1425CB2BE(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C19B50));
    rcx = (u64)(rax);
    return rax;
}

u64 sub_1425CB5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142B8D948));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CB5F4_sub_1425CB5D0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CB680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_1425CB6BF_sub_1425CB680(rcx, rdx, r8, r9);
    goto L_1425CB68F;
    rcx = (u64)((u64)(&g_rip_142B8D948));
    L_1425CB68F:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142B8D948));
    return rax;
}

u64 sub_1425CB69B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((0x74ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((0x74ULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CB6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_143253598));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CB6FF_sub_1425CB6E0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3F368));
    r8 = (u64)(u32)(r9 - 2);
    return rax;
}

u64 sub_1425CB900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x1a) = (u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BCB7E0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CB900(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CB980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BCB960));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CB998;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_1425CB9CF_sub_1425CB980(rcx, rdx, r8, r9);
    goto L_1425CB99F;
    L_1425CB998:;
    rcx = (u64)((u64)(&g_rip_142BCB960));
    L_1425CB99F:;
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1425CBAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_143253CB8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CBACC_sub_1425CBAA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141BB02F0_sub_1425CBAA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x598ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CBBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_143253F88));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CBC5D_sub_1425CBBF0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    if (zf) goto L_1425CBC17;
    rcx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1425CBC1B_sub_1425CBBF0(rcx, rdx, r8, r9);
    L_1425CBC17:;
    rcx = (u64)(rdi + 8);
    return rax;
}

u64 sub_1425CBEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x1a) = (u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BCBA08));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CBEF0(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CC040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BCBAE0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CC0DF_sub_1425CC040(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BCBAD8));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    return rax;
}

u64 sub_1425CC05D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) return F_1425CC083_sub_1425CC05D(rcx, rdx, r8, r9);
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) & ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbx)) & ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbx)) & ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x7b) = (u16)((*(u16*)(rax - 0x7b)) - 1); zf = ((u16)(*(u16*)(rax - 0x7b)) == 0);
    return rax;
}

u64 sub_1425CC120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_143254240)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1425CC14C_sub_1425CC120(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_143254230));
    return rax;
}

u64 sub_1425CC1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_142BCBBB0)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CC1DD_sub_1425CC1B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BCBBA0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_1425CC1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x1a) = (u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BCBC10));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CC1F0(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CC230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425CC230(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_143254260) = (u16)(xmm[0]);
    *(u16*)(&g_rip_143254270) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) ^ ((u8)(rbx))));
    zf = ((u8)((((u8)(rdx)) ^ ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rdx)) ^ ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CC260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142CA50B4) = (u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (zf) return F_1401FE120_sub_1425CC260(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CC330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_142BCBCF0)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CC35D_sub_1425CC330(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BCBCE0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CC3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x1a) = (u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BCBD28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CC3D0(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CC3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_142BCBD88)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CC41D_sub_1425CC3F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BCBD78));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CC520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x1a) = (u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BCBE18));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CC520(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CC540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1432543A8)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1425CC56C_sub_1425CC540(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_143254398));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CC56C_sub_1425CC540(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    return rax;
}

u64 sub_1425CC640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_142BCBEA8)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CC66D_sub_1425CC640(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BCBE98));
    return rax;
}

u64 sub_1425CC9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x1a) = (u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BCC090));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CC9E0(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CCA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_143254600)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1425CCA2C_sub_1425CCA00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1432545F0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CCA2C_sub_1425CCA00(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    return rax;
}

u64 sub_1425CCC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_142BCC258)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CCC3D_sub_1425CCC10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BCC248));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CCCD9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x7d) = (u16)((((u16)(*(u16*)(rcx - 0x7d)) << ((0xe0ULL) & 15)) | ((u16)(*(u16*)(rcx - 0x7d)) >> ((16 - ((0xe0ULL) & 15)) & 15))));
    *(u16*)(rbp + 8) = (u16)(((*(u16*)(rbp + 8)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 8)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 8)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CCCED;
    rdx = (u64)(u32)(1ULL);
    L_1425CCCED:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(r10);
    if (zf) { rax = (u64)(rcx); }
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CCD3E_sub_1425CCCD9(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425CCCFF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CCCD0_sub_1425CCCFF(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_1425CCE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_142BCC2E0)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CCE5D_sub_1425CCE30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BCC2D0));
    return rax;
}

u64 sub_1425CD3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x1a) = (u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BDC840));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CD3F0(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CD410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_142BDC890)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CD43D_sub_1425CD410(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BDC880));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CD470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_142BDC8E0)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CD49D_sub_1425CD470(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BDC8D0));
    return rax;
}

u64 sub_1425CD4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_142BDC930)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CD4FD_sub_1425CD4D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BDC920));
    return rax;
}

u64 sub_1425CD510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x1a) = (u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BDC948));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CD510(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CD560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_142BDCA50)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CD58D_sub_1425CD560(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BDCA40));
    return rax;
}

u64 sub_1425CD760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x1a) = (u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BDCBE0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CD760(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CD780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_142BDCC18)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CD7AD_sub_1425CD780(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CD7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_142BDCC40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CD7DD_sub_1425CD7B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BDCC30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CE335(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) | (0xd91c39ULL)));
    zf = ((u32)((((u32)(rax)) | (0xd91c39ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xd91c39ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CE370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_14335FFB8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_1425CE3A3_sub_1425CE370(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_14335FFA8));
    rdx = (u64)((u64)(&g_rip_142C3C208));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CE370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CE5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0xd963bbULL) - (cf ? 1 : 0)));
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_143364990)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CE5F9_sub_1425CE5C0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C517F0));
    return rax;
}

u64 sub_1425CE620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x1a) = (u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BE01B0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CE620(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CE770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_1425CE770(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_1425CE758_sub_1425CE770(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_143364BB0));
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_143364BC0)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CE7B9_sub_1425CE770(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C51AF8));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_1425CE970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142CA50B4) = (u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (zf) return F_1401FE120_sub_1425CE970(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CF50B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rcx = (u64)((u64)(&g_rip_142BE2828));
    *(u16*)(&g_rip_142BE2820) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_140270180_sub_1425CF50B(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BE2848)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rsi));
    if ((cf || zf)) return F_1425CF5C3_sub_1425CF50B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CF5C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142BE2848));
    *(u16*)(&g_rip_142BE2840) = (u16)((u32)(rsi));
    rax = F_142516370_sub_1425CF5C3(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BE2828));
    rax = F_140270180_sub_1425CF5C3(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BE2830));
    rax = (u64)((u64)(&g_rip_142BE2830));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CF640_sub_1425CF5C3(rcx, rdx, r8, r9);
    return rax;
}

u64 F_1425C3C79_sub_1425C3C6F(u64, u64, u64, u64);

u64 sub_1425C3C6F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(i32)(short)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return F_1425C3C79_sub_1425C3C6F(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_1431A54C8;
u64 F_14020AD90_sub_1425C0C70(u64, u64, u64, u64);
extern u8 g_rip_142C1E188;
extern u8 g_rip_1431A6498;
extern u8 g_rip_1431A64A8;
u64 F_14020AD90_sub_1425C1D50(u64, u64, u64, u64);
extern u8 g_rip_142C1E1B8;
extern u8 g_rip_1431A64B0;
extern u8 g_rip_1431A64B8;
extern u8 g_rip_1431A64C0;
u64 F_14020AD90_sub_1425C1DB0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C2043(u64, u64, u64, u64);
u64 F_1425C2020_sub_1425C2043(u64, u64, u64, u64);
u64 F_1416DE9F0_sub_1425C2980(u64, u64, u64, u64);
u64 F_1425C2970_sub_1425C2980(u64, u64, u64, u64);
extern u8 g_rip_142C35528;
u64 F_14020AD90_sub_1425C5490(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C68F0(u64, u64, u64, u64);
extern u8 g_rip_142BBDEA8;
extern u8 g_rip_142BBDEB0;
extern u8 g_rip_142C373A0;
extern u8 g_rip_142C37400;
u64 F_14020AD90_sub_1425C7170(u64, u64, u64, u64);
u64 F_1425C7160_sub_1425C7170(u64, u64, u64, u64);
extern u8 g_rip_142B7DE80;
u64 F_1425C7541_sub_1425C7557(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425CB649(u64, u64, u64, u64);
u64 F_140209E60_sub_1425CBC20(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425CBC20(u64, u64, u64, u64);
extern u8 g_rip_142BCBDC0;
u64 F_14020AD90_sub_1425CC467(u64, u64, u64, u64);
extern u8 g_rip_14329ADF8;
u64 F_140209E60_sub_1425CD3A0(u64, u64, u64, u64);
u64 F_141F35800_sub_1425CD3A0(u64, u64, u64, u64);
extern u8 g_rip_142C51D80;
extern u8 g_rip_143364E08;
u64 F_14020AD90_sub_1425CE980(u64, u64, u64, u64);
u64 F_1404E0F50_sub_1425CE980(u64, u64, u64, u64);

u64 sub_1425C0C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u64)(&g_rip_1431A54C8));
    L_1425C0C80:;
    rcx = (u64)(*(u16*)(rdi - 0x20));
    rdi = (u64)(rdi - 0x20);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0CA3;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2F2D0));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1425C0C70(rcx, rdx, r8, r9);
    L_1425C0CA3:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C0C80;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C1060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C1D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_1431A64A8)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C1D8C;
    rcx = (u64)(*(u16*)(&g_rip_1431A6498));
    rdx = (u64)((u64)(&g_rip_142C1E188));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C1D50(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A6498) = (u16)(0ULL);
    L_1425C1D8C:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425C1DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdi));
    rdi = (u64)(((i32)(*(u16*)(&g_rip_1431A64B8)) * (i32)(0x5420ULL)));
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1425C1E11;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx + 0x3450);
    L_1425C1DD3:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1425C1DF2;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C1F7E8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C1DB0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rsi);
    L_1425C1DF2:;
    rbx = (u64)(((rbx) + (0x5420ULL)));
    zf = ((u64)(((rbx) + (0x5420ULL))) == 0); sf = ((u64)(((rbx) + (0x5420ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x3450);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425C1DD3;
    rcx = (u64)(*(u16*)(&g_rip_1431A64B0));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1425C1E11:;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_1431A64C0)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C1E43;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1E1B8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C1DB0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A64B0) = (u16)(rsi);
    L_1425C1E43:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C2043(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0xbe47a0ULL) - (cf ? 1 : 0)));
    if (cf) return F_1425C2020_sub_1425C2043(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431A67E0));
    rdx = (u64)((u64)(&g_rip_142C312C0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_1425C2043(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C2980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1416DE9F0_sub_1425C2980(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) return F_1425C2970_sub_1425C2980(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C3190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    { u8 _r = (u8)(*(u8*)(rdx + rbp*8)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)((((u32)(rcx)) << (0x93ULL)));
    zf = ((u32)((((u32)(rcx)) << (0x93ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (0x93ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425C3B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x20));
    *(u16*)(&g_rip_142BB96D8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425C4B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425C50D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1425C5490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1425C54C4;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1425C54A0:;
    rbx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)((u64)(&g_rip_142C35528));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C5490(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425C54A0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1425C54C4:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C6110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425C68F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x670273ULL) + (cf ? 1 : 0)));
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_1425C68F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C7170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1425C7170:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C373A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C7170(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C7170;
    rax = (u64)(*(u16*)(&g_rip_142BBDEB0));
    rdx = (u64)(*(u16*)(&g_rip_142BBDEA8));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_1425C7160_sub_1425C7170(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C37400));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C7170(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(&g_rip_142BBDEB0) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425C7557(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x480001a0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rsi);
    rdx = (u64)(*(u16*)(&g_rip_142B7DE78));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_1425C7541_sub_1425C7557(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)((u64)(&g_rip_142B7DE80));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0138)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(&g_rip_142B7DE60) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425CB649(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CB649(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142B8D948) = (u16)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425CBC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CBC43;
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CBC20(rcx, rdx, r8, r9);
    L_1425CBC43:;
    *(u16*)(rdi + 8) = (u16)(1ULL);
    rdx = (u64)(u32)(0x70ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1425CBC20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425CC310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425CC467(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) | (5ULL)));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) | (5ULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) | (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    cf = 1;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rbp + 0x1a) = (u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1a)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BCBDC0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return F_14020AD90_sub_1425CC467(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CD3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_14329ADF8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CD3CC;
    rcx = (u64)(rbx);
    rax = F_141F35800_sub_1425CD3A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_1425CD3A0(rcx, rdx, r8, r9);
    L_1425CD3CC:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425CE980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_143364E08));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CE99F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C51D80));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425CE980(rcx, rdx, r8, r9);
    L_1425CE99F:;
    return rax;
    rcx = (u64)((u64)(&g_rip_142C8F160));
    return F_1404E0F50_sub_1425CE980(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_142779B18;
extern u8 g_rip_142BB5290;
extern u8 g_rip_142BB5298;
extern u8 g_rip_142BB52B8;
u64 F_14026FD80_sub_1425C0320(u64, u64, u64, u64);
extern u8 g_rip_142C2E7A8;
extern u8 g_rip_1431A4650;
u64 F_14020AD90_sub_1425C0618(u64, u64, u64, u64);
extern u8 g_rip_1431A4C38;
extern u8 g_rip_1431A4C48;
u64 F_1401FE120_sub_1425C0880(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C0880(u64, u64, u64, u64);
extern u8 g_rip_1427FB3B0;
extern u8 g_rip_142BB5B00;
extern u8 g_rip_142BB5B08;
extern u8 g_rip_142BB5B10;
extern u8 g_rip_142BB5B18;
extern u8 g_rip_142BB5B28;
extern u8 g_rip_142C2F348;
extern u8 g_rip_1431A52F8;
u64 F_14020AD90_sub_1425C0E90(u64, u64, u64, u64);
u64 F_14026CF60_sub_1425C0E90(u64, u64, u64, u64);
u64 F_14026FD80_sub_1425C0E90(u64, u64, u64, u64);
u64 F_141644C90_sub_1425C0E90(u64, u64, u64, u64);
u64 F_1425C0F6D_sub_1425C0E90(u64, u64, u64, u64);
extern u8 g_rip_142C2F250;
extern u8 g_rip_1431A5330;
extern u8 g_rip_1431A5348;
extern u8 g_rip_1431A5358;
extern u8 g_rip_1431A5428;
extern u8 g_rip_1431A55C8;
u64 F_14020AD90_sub_1425C0F60(u64, u64, u64, u64);
u64 F_1425C0F6E_sub_1425C0F60(u64, u64, u64, u64);
extern u8 g_rip_1427FC158;
extern u8 g_rip_142BB5FB0;
extern u8 g_rip_142BB6008;
extern u8 g_rip_142BB6010;
extern u8 g_rip_142BB6018;
u64 F_14026FD80_sub_1425C11E0(u64, u64, u64, u64);
u64 F_141666E80_sub_1425C11E0(u64, u64, u64, u64);
u64 F_1425C12EE_sub_1425C12E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C1470(u64, u64, u64, u64);
extern u8 g_rip_142C30200;
extern u8 g_rip_142C303A0;
extern u8 g_rip_1431A5A98;
extern u8 g_rip_1431A5AA8;
extern u8 g_rip_1431A5B98;
extern u8 g_rip_1431A5BB8;
extern u8 g_rip_1431A5C18;
extern u8 g_rip_1431A5C38;
extern u8 g_rip_1431A5C48;
extern u8 g_rip_1431A5C50;
extern u8 g_rip_1431A5C78;
extern u8 g_rip_1431A5CA0;
extern u8 g_rip_1431A5CC8;
extern u8 g_rip_1431A5CE8;
extern u8 g_rip_1431A5D08;
extern u8 g_rip_1431A5D28;
extern u8 g_rip_1431A5D48;
extern u8 g_rip_1431A5D68;
u64 F_14020AD90_sub_1425C15C0(u64, u64, u64, u64);
u64 F_14036E590_sub_1425C15C0(u64, u64, u64, u64);
u64 F_14125E550_sub_1425C15C0(u64, u64, u64, u64);
u64 F_14167D0A0_sub_1425C15C0(u64, u64, u64, u64);
u64 F_14167D150_sub_1425C15C0(u64, u64, u64, u64);
u64 F_14167D200_sub_1425C15C0(u64, u64, u64, u64);
u64 F_14167D3F0_sub_1425C15C0(u64, u64, u64, u64);
extern u8 g_rip_142BB65A0;
extern u8 g_rip_142BB65A8;
extern u8 g_rip_142BB6630;
extern u8 g_rip_142BB6638;
extern u8 g_rip_142BB6640;
u64 F_14026FD80_sub_1425C1820(u64, u64, u64, u64);
u64 F_1425C189E_sub_1425C1820(u64, u64, u64, u64);
u64 F_1425C18A9_sub_1425C1820(u64, u64, u64, u64);
u64 F_1425C18C7_sub_1425C1820(u64, u64, u64, u64);
extern u8 g_rip_142C31080;
extern u8 g_rip_1431A6470;
extern u8 g_rip_1431A6588;
u64 F_14020AD90_sub_1425C1B48(u64, u64, u64, u64);
u64 F_140A3F9E0_sub_1425C1B48(u64, u64, u64, u64);
extern u8 g_rip_142C31920;
extern u8 g_rip_1431ADB38;
extern u8 g_rip_1431ADB48;
u64 F_14020AD90_sub_1425C2810(u64, u64, u64, u64);
extern u8 g_rip_142C324E8;
extern u8 g_rip_1431AF910;
u64 F_14020AD90_sub_1425C3220(u64, u64, u64, u64);
extern u8 g_rip_142804B00;
extern u8 g_rip_142BB9150;
extern u8 g_rip_142BB9158;
u64 F_1425C36AE_sub_1425C36A0(u64, u64, u64, u64);
extern u8 g_rip_142BB9088;
extern u8 g_rip_142BB9090;
extern u8 g_rip_142BB9098;
extern u8 g_rip_142BB93A8;
extern u8 g_rip_142C32B60;
u64 F_14020AD90_sub_1425C3740(u64, u64, u64, u64);
u64 F_140255BC0_sub_1425C3740(u64, u64, u64, u64);
extern u8 g_rip_142BB9458;
extern u8 g_rip_142BB9460;
extern u8 g_rip_142C32BB0;
extern u8 g_rip_142C32C40;
u64 F_14020AD90_sub_1425C37E0(u64, u64, u64, u64);
extern u8 g_rip_142BB93F0;
extern u8 g_rip_142BB93F8;
u64 F_14020AD90_sub_1425C38B0(u64, u64, u64, u64);
extern u8 g_rip_142C32FF8;
extern u8 g_rip_1431B5E20;
u64 F_14020AD90_sub_1425C39A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425C4742(u64, u64, u64, u64);
extern u8 g_rip_1431C08F8;
extern u8 g_rip_1431C08D8;
u64 F_140209E60_sub_1425C4D92(u64, u64, u64, u64);
u64 F_1418E0640_sub_1425C4D92(u64, u64, u64, u64);
extern u8 g_rip_1431C09B8;
extern u8 g_rip_1431C09C8;
u64 F_14020AD90_sub_1425C4E60(u64, u64, u64, u64);
extern u8 g_rip_1431C1058;
u64 F_14020AD90_sub_1425C50F7(u64, u64, u64, u64);
extern u8 g_rip_142BBB570;
extern u8 g_rip_142BBB578;
extern u8 g_rip_1431C1CE0;
extern u8 g_rip_14280C3F0;
extern u8 g_rip_142BBBE90;
extern u8 g_rip_1431D1BB8;
extern u8 g_rip_1431D1BC8;
u64 F_14020AD90_sub_1425C5C30(u64, u64, u64, u64);
extern u8 g_rip_142BBCAA8;
u64 F_14020AD90_sub_1425C5DF0(u64, u64, u64, u64);
u64 F_1425C5DB0_sub_1425C5DF0(u64, u64, u64, u64);
u64 F_1425C5DBD_sub_1425C5DF0(u64, u64, u64, u64);
extern u8 g_rip_142BBCE60;
extern u8 g_rip_142BBCE98;
u64 F_14020AD90_sub_1425C6092(u64, u64, u64, u64);
u64 F_ED9D744B_sub_1425C6092(u64, u64, u64, u64);
extern u8 g_rip_142BE6998;
extern u8 g_rip_1431EDF30;
extern u8 g_rip_1431EDF40;
u64 F_14020AD90_sub_1425C6460(u64, u64, u64, u64);
extern u8 g_rip_142C36828;
extern u8 g_rip_142C36850;
extern u8 g_rip_1431EE0F8;
extern u8 g_rip_1431EE100;
u64 F_14020AD90_sub_1425C6860(u64, u64, u64, u64);
u64 F_1425C6861_sub_1425C6860(u64, u64, u64, u64);
u64 F_13B8C7611_sub_1425C6A90(u64, u64, u64, u64);
extern u8 g_rip_142C36BF0;
extern u8 g_rip_1431EF760;
u64 F_14020AD90_sub_1425C6AB7(u64, u64, u64, u64);
u64 F_1425C6AD6_sub_1425C6AB7(u64, u64, u64, u64);
extern u8 g_rip_1428129F8;
extern u8 g_rip_142BBDB00;
extern u8 g_rip_142BBDB08;
extern u8 g_rip_142BBDB10;
extern u8 g_rip_142BBDB18;
extern u8 g_rip_142BBDB20;
extern u8 g_rip_142BBDB28;
extern u8 g_rip_142BBDB50;
extern u8 g_rip_142BBDB58;
extern u8 g_rip_142BBDB60;
extern u8 g_rip_142BBDB68;
extern u8 g_rip_142BBDB78;
u64 F_140210980_sub_1425C6C30(u64, u64, u64, u64);
u64 F_14026CF60_sub_1425C6C30(u64, u64, u64, u64);
u64 F_14026FD80_sub_1425C6C30(u64, u64, u64, u64);
u64 F_1418B8CC0_sub_1425C6C30(u64, u64, u64, u64);
u64 F_1418B8D90_sub_1425C6C30(u64, u64, u64, u64);
u64 F_142362500_sub_1425C6C30(u64, u64, u64, u64);
u64 F_1425C6DAE_sub_1425C6C30(u64, u64, u64, u64);
u64 F_1425C6E40_sub_1425C6C30(u64, u64, u64, u64);
extern u8 g_rip_1431EFA20;
u64 F_1425C6F9E_sub_1425C6EF0(u64, u64, u64, u64);
extern u8 g_rip_142BBDD70;
extern u8 g_rip_142BBDD78;
u64 F_14020AD90_sub_1425C6F80(u64, u64, u64, u64);
extern u8 g_rip_1431F0030;
extern u8 g_rip_1431F0038;
u64 F_14051B51C_sub_1425C76DE(u64, u64, u64, u64);
u64 F_1425C7920_sub_1425C797C(u64, u64, u64, u64);
u64 F_1425C798D_sub_1425C797C(u64, u64, u64, u64);
extern u8 g_rip_14281D9D8;
extern u8 g_rip_142BBEA10;
extern u8 g_rip_142BBEA18;
extern u8 g_rip_142BBEA20;
extern u8 g_rip_142BBEA28;
extern u8 g_rip_142BBEA38;
u64 F_14026CF60_sub_1425C7BA0(u64, u64, u64, u64);
u64 F_14026FD80_sub_1425C7BA0(u64, u64, u64, u64);
u64 F_14190E320_sub_1425C7BA0(u64, u64, u64, u64);
extern u8 g_rip_142BBE9D8;
extern u8 g_rip_1431F4500;
u64 F_14020AD90_sub_1425C7ED0(u64, u64, u64, u64);
extern u8 g_rip_142BBEE38;
extern u8 g_rip_142BBEE40;
u64 F_14020AD90_sub_1425C8090(u64, u64, u64, u64);
extern u8 g_rip_1431F4F80;
u64 F_140209E60_sub_1425C8200(u64, u64, u64, u64);
u64 F_141936530_sub_1425C8200(u64, u64, u64, u64);
u64 F_1425C8223_sub_1425C8200(u64, u64, u64, u64);
extern u8 g_rip_1431F4F98;
extern u8 g_rip_1431F4FB0;
extern u8 g_rip_1431F4FC0;
u64 F_141933950_sub_1425C8260(u64, u64, u64, u64);
u64 F_1425C8247_sub_1425C8260(u64, u64, u64, u64);
u64 F_1425C82BC_sub_1425C8260(u64, u64, u64, u64);
u64 F_1401FE120_sub_1425C8570(u64, u64, u64, u64);
extern u8 g_rip_142BBF0B0;
extern u8 g_rip_142BBF0B8;
extern u8 g_rip_142BE4680;
u64 F_14020AD90_sub_1425C8990(u64, u64, u64, u64);
extern u8 g_rip_142BBFED0;
extern u8 g_rip_142BBFEF0;
extern u8 g_rip_142C26708;
extern u8 g_rip_142C26748;
u64 F_14020AD90_sub_1425C8C40(u64, u64, u64, u64);
u64 F_1425C8C85_sub_1425C8C40(u64, u64, u64, u64);
u64 F_1425C8D20_sub_1425C8D40(u64, u64, u64, u64);
extern u8 g_rip_142C3B420;
extern u8 g_rip_143209290;
extern u8 g_rip_143209810;
u64 F_14020AD90_sub_1425C9100(u64, u64, u64, u64);
u64 F_142362500_sub_1425C9100(u64, u64, u64, u64);
u64 F_1425C9103_sub_1425C9100(u64, u64, u64, u64);
extern u8 g_rip_142C3B448;
extern u8 g_rip_143209840;
u64 F_1425C91CF_sub_1425C919B(u64, u64, u64, u64);
u64 F_1425CA1C1_sub_1425CA1CB(u64, u64, u64, u64);
u64 F_1425CA26E_sub_1425CA260(u64, u64, u64, u64);
extern u8 g_rip_142BC4740;
extern u8 g_rip_142BC4748;
extern u8 g_rip_142BC4750;
extern u8 g_rip_142BC4758;
extern u8 g_rip_142BC4768;
u64 F_14026CF60_sub_1425CA680(u64, u64, u64, u64);
u64 F_14026FD80_sub_1425CA680(u64, u64, u64, u64);
u64 F_141AA9430_sub_1425CA680(u64, u64, u64, u64);
u64 F_1425CA6F8_sub_1425CA680(u64, u64, u64, u64);
u64 F_1425CA6F9_sub_1425CA680(u64, u64, u64, u64);
u64 F_1425CA71D_sub_1425CA680(u64, u64, u64, u64);
extern u8 g_rip_142BC4700;
extern u8 g_rip_142BC4708;
u64 F_13DC6712E_sub_1425CA790(u64, u64, u64, u64);
u64 F_1425CA7EF_sub_1425CA790(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425CAF67(u64, u64, u64, u64);
u64 F_1425CAFBF_sub_1425CAF67(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425CB1F8(u64, u64, u64, u64);
u64 F_1425CB46E_sub_1425CB460(u64, u64, u64, u64);
extern u8 g_rip_143253CC0;
extern u8 g_rip_143253E20;
extern u8 g_rip_143253F80;
u64 F_141BBFD30_sub_1425CBDF0(u64, u64, u64, u64);
u64 F_1401FE120_sub_1425CBEA0(u64, u64, u64, u64);
extern u8 g_rip_143254170;
extern u8 g_rip_143254180;
u64 F_14020AD90_sub_1425CBF10(u64, u64, u64, u64);
extern u8 g_rip_142C45860;
u64 F_14020AD90_sub_1425CC0A0(u64, u64, u64, u64);
u64 F_1425CC070_sub_1425CC0A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1425CC140(u64, u64, u64, u64);
extern u8 g_rip_143254308;
extern u8 g_rip_143254318;
extern u8 g_rip_16017096A;
u64 F_1996CC281_sub_1425CC4B9(u64, u64, u64, u64);
extern u8 g_rip_143254418;
extern u8 g_rip_143254428;
u64 F_14020AD90_sub_1425CC6D0(u64, u64, u64, u64);
extern u8 g_rip_143254950;
extern u8 g_rip_143254960;
u64 F_14020AD90_sub_1425CD190(u64, u64, u64, u64);
u64 F_1425CD16C_sub_1425CD190(u64, u64, u64, u64);
extern u8 g_rip_14329ADF0;
extern u8 g_rip_14335FF78;
u64 F_142362500_sub_1425CE340(u64, u64, u64, u64);
extern u8 g_rip_142C52F90;
extern u8 g_rip_142C53030;
extern u8 g_rip_142C53080;
extern u8 g_rip_14337DD68;
extern u8 g_rip_14337DE58;
extern u8 g_rip_14337DED8;
u64 F_14020B190_sub_1425CF270(u64, u64, u64, u64);
u64 F_1425CF343_sub_1425CF270(u64, u64, u64, u64);
u64 F_18A763E6F_sub_1425CF270(u64, u64, u64, u64);
u64 F_14020B190_sub_1425CF2D0(u64, u64, u64, u64);
extern u8 g_rip_142C530B0;
extern u8 g_rip_142C53140;
extern u8 g_rip_14337E1A8;
extern u8 g_rip_14337E1F0;
u64 F_14020B190_sub_1425CF350(u64, u64, u64, u64);
u64 F_142362900_sub_1425CF350(u64, u64, u64, u64);
u64 F_142362950_sub_1425CF350(u64, u64, u64, u64);

u64 sub_1425C0320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)(0xf9ULL);
    /* fist */
    if ((cf || zf)) goto L_1425C033B;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142779B18));
    L_1425C033B:;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rcx = (u64)((u64)(&g_rip_142BB5298));
    *(u16*)(&g_rip_142BB5290) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_14026FD80_sub_1425C0320(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB52B8)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_1425C05EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C0618(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431A4650));
    rdx = (u64)((u64)(&g_rip_142C2E7A8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C0618(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A4650) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    /* stosd */
    return rax;
}

u64 sub_1425C082E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rbx))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rbx)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x68) = (u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C083D;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C083D:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BB59E0));
    rax = (u64)(*(u16*)(&g_rip_142BB59E8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BB59E0) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (rcx & ~0xFFULL) | (u8)(0xaULL);
    rax = (u64)(u32)((((u32)(rax)) | (0x9d3e6dfcULL)));
    zf = ((u32)((((u32)(rax)) | (0x9d3e6dfcULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x9d3e6dfcULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C0880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x43ULL);
    rsi = (u64)(u32)(0xc9854800ULL);
    if (zf) goto L_1425C089C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425C0880(rcx, rdx, r8, r9);
    L_1425C089C:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A4C38) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1431A4C48) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    /* cmpsd */
    rax = (rax & ~0xFFULL) | (u8)(0xdfULL);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rsi = (u64)(u32)((((u32)(rsi)) - (*(u16*)(rdi + 0x2e3c825))));
    zf = ((u32)((u32)(rsi)) == (u32)(*(u16*)(rdi + 0x2e3c825))); cf = ((u32)((u32)(rsi)) < (u32)(*(u16*)(rdi + 0x2e3c825))); sf = ((u32)((((u32)(rsi)) - (*(u16*)(rdi + 0x2e3c825)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x6e47ed05));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) return F_1401FE120_sub_1425C0880(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425C0A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x3d) = (u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    /* std */
    rax = (u64)(u32)((((u32)(rax)) & (0xc014ed51ULL)));
    zf = ((u32)((((u32)(rax)) & (0xc014ed51ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xc014ed51ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C0AC2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C0E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u64)(&g_rip_1431A52F8));
    L_1425C0EA0:;
    rcx = (u64)(*(u16*)(rdi - 0x20));
    rdi = (u64)(rdi - 0x20);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0EC3;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2F348));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1425C0E90(rcx, rdx, r8, r9);
    L_1425C0EC3:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C0EA0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (1ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(1ULL)); cf = ((u8)((u8)(rax)) < (u8)(1ULL)); sf = ((u8)((((u8)(rax)) - (1ULL))) >> (7)) & 1; of = 0;
    /* in */
    /* lodsd */
    *(u8*)(0x753a35351b16bb00) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427FB3B0));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142BB5B00));
    *(u16*)(&g_rip_142BB5B00) = (u16)(rax);
    rax = F_14026CF60_sub_1425C0E90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BB5B28));
    rax = F_141644C90_sub_1425C0E90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BB5B08));
    rax = F_14026FD80_sub_1425C0E90(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BB5B10));
    rax = (u64)((u64)(&g_rip_142BB5B10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C0F6D_sub_1425C0E90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BB5B18));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C0F49;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0F49;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C0F4D;
    L_1425C0F49:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C0F4D:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    return rax;
}

u64 sub_1425C0F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0xf) = (u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp))));
    zf = ((u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp)))) == 0); sf = ((u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp)))) >> (7)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) return F_1425C0F6E_sub_1425C0F60(rcx, rdx, r8, r9);
    *(u16*)(0xc328c48348005f4b) = (u16)((u32)(rax));
    /* loope */
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    *(u16*)(0x39ef9d71be60c26b) = (u16)((u32)(rax));
    rsp = (u64)(u32)((long long)(short)(*(u16*)(rsi + 0x610d8b48)));
    rsi = (u64)(u32)(0xc9854800ULL);
    if (zf) goto L_1425C0F9F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2F2D0));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C0F60(rcx, rdx, r8, r9);
    L_1425C0F9F:;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431A5330));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0FBF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2F2D0));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C0F60(rcx, rdx, r8, r9);
    L_1425C0FBF:;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431A5428));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0FDF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2F2D0));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C0F60(rcx, rdx, r8, r9);
    L_1425C0FDF:;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431A53A8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C0FFF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2F2D0));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C0F60(rcx, rdx, r8, r9);
    L_1425C0FFF:;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_1431A55C8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C101F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2F250));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C0F60(rcx, rdx, r8, r9);
    L_1425C101F:;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_1431A5358)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C105C;
    rcx = (u64)(*(u16*)(&g_rip_1431A5348));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C0F60(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A5348) = (u16)(0ULL);
    L_1425C105C:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C11E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0x8d48fdcaULL);
    rax = (u64)(u32)((((u32)(rax)) | (0x5f4e3eULL)));
    zf = ((u32)((((u32)(rax)) | (0x5f4e3eULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5f4e3eULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141666E80_sub_1425C11E0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BB6008));
    rax = F_14026FD80_sub_1425C11E0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BB6010));
    rax = (u64)((u64)(&g_rip_142BB6010));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C124D;
    rcx = (u64)(*(u16*)(&g_rip_142BB6018));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C1229;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C1229;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C122D;
    L_1425C1229:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C122D:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BB6010));
    rax = (u64)(*(u16*)(&g_rip_142BB6018));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BB6010) = (u16)(xmm[0]);
    L_1425C124D:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsi = (u64)(u32)(0x2db39b6fULL);
    return rax;
    /* iretd */
    rbx = (rbx & ~0xFFULL) | (u8)(0x5cULL);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x3bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) - (0x28ec8348ULL) - (cf ? 1 : 0)));
    rax = (u64)((u64)(&g_rip_1427FC158));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142BB5FB0));
    return rax;
}

u64 sub_1425C12E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0xf) = (u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp))));
    zf = ((u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp)))) == 0); sf = ((u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp)))) >> (7)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) return F_1425C12EE_sub_1425C12E0(rcx, rdx, r8, r9);
    *(u16*)(rdi + rbx*2) = (u16)((((u16)(*(u16*)(rdi + rbx*2)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rdi + rbx*2)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1425C1470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_1425C1470(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1427D5CC0));
    *(u16*)(&g_rip_142BB6410) = (u16)(1ULL);
    *(u16*)(&g_rip_142BB6400) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rsi))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rsi)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    return rax;
}

u64 sub_1425C15C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431A5AA8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1425C15F3;
    rcx = (u64)(*(u16*)(&g_rip_1431A5A98));
    rdx = (u64)((u64)(&g_rip_142C30200));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C15C0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A5A98) = (u16)(0ULL);
    L_1425C15F3:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u16 _a = (u16)(*(u16*)(rbp - 0x1e)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) | (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rbx)) | (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rbx)) | (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    /* loopne */
    /* stosd */
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A5D68));
    rax = F_14036E590_sub_1425C15C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431A5D48));
    rax = F_14167D200_sub_1425C15C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431A5D28));
    rax = F_14167D150_sub_1425C15C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431A5D08));
    rax = F_14167D150_sub_1425C15C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431A5CE8));
    rax = F_14167D150_sub_1425C15C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431A5CC8));
    rax = F_14167D150_sub_1425C15C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431A5CA0));
    rax = F_14125E550_sub_1425C15C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431A5C78));
    rax = F_14125E550_sub_1425C15C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431A5C50));
    rax = F_14125E550_sub_1425C15C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431A5C48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1425C169F;
    rcx = (u64)(*(u16*)(&g_rip_1431A5C38));
    rdx = (u64)((u64)(&g_rip_142C303A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C15C0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A5C38) = (u16)(0ULL);
    L_1425C169F:;
    rcx = (u64)((u64)(&g_rip_1431A5C18));
    rax = F_14036E590_sub_1425C15C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431A5BB8));
    rax = F_14167D3F0_sub_1425C15C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431A5B98));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14167D0A0_sub_1425C15C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C1820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x68) = (u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C1830;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C1830:;
    *(u16*)(rax) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BB65A0));
    rax = (u64)(*(u16*)(&g_rip_142BB65A8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BB65A0) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rbx - 0x30) = (u16)((u32)(rbp));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    /* fsubr */
    rbp = (rbp & ~0xFFULL) | (u8)(0xa4ULL);
    if (sf) return F_1425C18A9_sub_1425C1820(rcx, rdx, r8, r9);
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_142BB6630));
    rax = F_14026FD80_sub_1425C1820(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BB6638));
    rax = (u64)((u64)(&g_rip_142BB6638));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C18C7_sub_1425C1820(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BB6640));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C189E_sub_1425C1820(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C189E_sub_1425C1820(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C1B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_1425C1B48(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x43058548) = (u8)(((*(u8*)(rax + 0x43058548)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x43058548)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x43058548)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(0x4a2a0d8b48257500ULL);
    rsi = (u64)(u32)(0x158d4800ULL);
    /* fcmovnb */
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C1B48(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A6588) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
    { u8 _r = (u8)(*(u8*)(rcx - 0x61)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)(0xb6ULL);
    *(u16*)(0x8b483f87ee15b0eb) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) | (0xbe4939ULL)));
    zf = ((u32)((((u32)(rax)) | (0xbe4939ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xbe4939ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C1BAF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C31080));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C1B48(rcx, rdx, r8, r9);
    L_1425C1BAF:;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(((i32)(*(u16*)(&g_rip_1431A6470)) * (i32)(0x5560ULL)));
    rcx = (u64)(*(u16*)(&g_rip_1431A6468));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A3F9E0_sub_1425C1B48(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C2360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rcx)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (*(u8*)(rdx - 0x7cb7023c))));
    zf = ((u8)((u8)(rcx)) == (u8)(*(u8*)(rdx - 0x7cb7023c))); cf = ((u8)((u8)(rcx)) < (u8)(*(u8*)(rdx - 0x7cb7023c))); sf = ((u8)((((u8)(rcx)) - (*(u8*)(rdx - 0x7cb7023c)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_1425C23B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rcx)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    /* fimul */
    return rax;
}

u64 sub_1425C2810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_1431ADB48)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C284C;
    rcx = (u64)(*(u16*)(&g_rip_1431ADB38));
    rdx = (u64)((u64)(&g_rip_142C31920));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C2810(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431ADB38) = (u16)(0ULL);
    L_1425C284C:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    /* std */
    /* retf */
    return rax;
}

u64 sub_1425C2E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C3220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C3242;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C324E8));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C3220(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431AF910) = (u16)(0ULL);
    L_1425C3242:;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0x2dULL);
    /* hlt */
    /* retf */
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rbx = (u64)(u32)(0xa292dfa2ULL);
    return rax;
}

u64 sub_1425C33A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x68) = (u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C33AD;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C33AD:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BB9150));
    rax = (u64)(*(u16*)(&g_rip_142BB9158));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BB9150) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rdx - 0x14fb9904)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    /* in */
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rsi))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(0x4808245c89480be4ULL);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)((u64)(&g_rip_1431B4330));
    rsi = (u64)(u32)(0xeaULL);
    rbx = (u64)(rdi + 0x10);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)((u64)(&g_rip_142804B00));
    return rax;
}

u64 sub_1425C36A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0xf) = (u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp))));
    zf = ((u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp)))) == 0); sf = ((u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp)))) >> (7)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) return F_1425C36AE_sub_1425C36A0(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C3740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rcx + 0x7a) = (u16)((((u16)(*(u16*)(rcx + 0x7a)) >> ((0xabULL) & 15)) | ((u16)(*(u16*)(rcx + 0x7a)) << ((16 - ((0xabULL) & 15)) & 15))));
    rcx = (rcx & ~0xFFULL) | (u8)(0xe5ULL);
    /* movsb */
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    /* cli */
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdx + rbx*2 + 0x40c0115f))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx + rbx*2 + 0x40c0115f)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx + rbx*2 + 0x40c0115f)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BB9090));
    rdi = (u64)((u64)(&g_rip_142BB9088));
    *(u16*)(&g_rip_142BB9090) = (u16)(rdi);
    *(u16*)(&g_rip_142BB9088) = (u16)(rdi);
    *(u16*)(&g_rip_142BB9098) = (u16)(0ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1425C37B4;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1425C3790:;
    rbx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)((u64)(&g_rip_142C32B60));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C3740(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425C3790;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1425C37B4:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rcx + 0x4c) = (u8)(((*(u8*)(rcx + 0x4c)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)((u64)(&g_rip_142BB93A8));
    return F_140255BC0_sub_1425C3740(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C37E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_142BB9458));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C3849;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1425C3800:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C383C;
    L_1425C3810:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C32BB0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C37E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C3810;
    rax = (u64)(*(u16*)(&g_rip_142BB9460));
    rdx = (u64)(*(u16*)(&g_rip_142BB9458));
    L_1425C383C:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1425C3800;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1425C3849:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C32C40));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C37E0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(&g_rip_142BB9460) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u16 _a = (u16)(*(u16*)(rbp + 0x14f2e039)), _b = (u16)((u32)(rsp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1425C38B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1425C38B0:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C38EC;
    L_1425C38C0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C32BB0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C38B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C38C0;
    rax = (u64)(*(u16*)(&g_rip_142BB93F8));
    rdx = (u64)(*(u16*)(&g_rip_142BB93F0));
    L_1425C38EC:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1425C38B0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C32C40));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C38B0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(&g_rip_142BB93F8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    r15 = (u64)(((r15) & (*(u16*)(rbx + rbx*2 - 0x47))));
    zf = ((u64)(((r15) & (*(u16*)(rbx + rbx*2 - 0x47)))) == 0); sf = ((u64)(((r15) & (*(u16*)(rbx + rbx*2 - 0x47)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C39A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C39C2;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C32FF8));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020AD90_sub_1425C39A0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431B5E20) = (u16)(0ULL);
    L_1425C39C2:;
    return rax;
    /* cmpsb */
    rsi = (u64)(u32)(0x3f8bb6ddULL);
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x3fLL));
    return rax;
}

u64 sub_1425C3CF9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C4742(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(0x418d45c933450065) = (u8)((u8)(rax));
    /* cli */
    rax = F_14020AD90_sub_1425C4742(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431B7128) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u8*)(rsi + 0x11) = (u8)((*(u8*)(rsi + 0x11)) + 1); zf = ((u8)(*(u8*)(rsi + 0x11)) == 0);
    return rax;
}

u64 sub_1425C47AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C4D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_1431C08F8) = (u8)(0ULL);
    return rax;
    /* movsq */
    /* fdivr */
    /* fdivr */
    { u8 _a = (u8)(*(u8*)(rax + 0x53)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1425C4D92(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_1431C08D8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C4DBC;
    rcx = (u64)(rbx);
    rax = F_1418E0640_sub_1425C4D92(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_1425C4D92(rcx, rdx, r8, r9);
    L_1425C4DBC:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbx + 0x7a3c3601) = (u8)(((*(u8*)(rbx + 0x7a3c3601)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx + 0x7a3c3601)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x7a3c3601)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (1ULL)));
    zf = ((u8)((((u8)(rax)) << (1ULL))) == 0); sf = ((u8)((((u8)(rax)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    /* fild */
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_1431C08D0));
    return rax;
}

u64 sub_1425C4E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431C09C8)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1425C4E8C;
    rcx = (u64)(*(u16*)(&g_rip_1431C09B8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C4E8C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425C4E60(rcx, rdx, r8, r9);
    L_1425C4E8C:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431C09B8) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1431C09C8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rbp = (u64)(u32)((((u32)(rbp)) - (0x48e12f0cULL)));
    zf = ((u32)((u32)(rbp)) == (u32)(0x48e12f0cULL)); cf = ((u32)((u32)(rbp)) < (u32)(0x48e12f0cULL)); sf = ((u32)((((u32)(rbp)) - (0x48e12f0cULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C50F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431C1058));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C50F7(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431C1058) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    /* int */
    rdi = (u64)(u32)(0x32df21a2ULL);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xc3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x43ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x43ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x43ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C5210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x68) = (u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C521D;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C521D:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BBB570));
    rax = (u64)(*(u16*)(&g_rip_142BBB578));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BBB570) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    /* ficomp */
    *(u8*)(r10 - 0x4587b16) = (u8)(((*(u8*)(r10 - 0x4587b16)) & ((u8)(rdi))));
    zf = ((u8)(((*(u8*)(r10 - 0x4587b16)) & ((u8)(rdi)))) == 0); sf = ((u8)(((*(u8*)(r10 - 0x4587b16)) & ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x45048045ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C5892(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x57464868ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x57464868ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x57464868ULL)); sf = ((u32)((((u32)(rax)) - (0x57464868ULL))) >> (31)) & 1; of = 0;
    /* fisttp */
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(3ULL);
    rdi = (u64)((u64)(&g_rip_1431C1CE0));
    rcx = (u64)(*(u16*)(rdi - 0x50));
    return rax;
}

u64 sub_1425C58F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x3d) = (u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    /* jnp */
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rbx));
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    /* out */
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdx + 0x651e1537)); *(u8*)(rdx + 0x651e1537) = (u8)(_xt); }
    rax = (u64)((u64)(&g_rip_14280C3F0));
    *(u16*)(&g_rip_142BBBE90) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_1425C5C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_1431D1BC8)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C5C6C;
    rcx = (u64)(*(u16*)(&g_rip_1431D1BB8));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C5C30(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431D1BB8) = (u16)(0ULL);
    L_1425C5C6C:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rdi - 0x1404957d) = (u8)(((*(u8*)(rdi - 0x1404957d)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_1425C5DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_1425C5DB0_sub_1425C5DF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BF1C18));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C5DF0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(&g_rip_142BBCAA8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    if (zf) return F_1425C5DBD_sub_1425C5DF0(rcx, rdx, r8, r9);
    /* popfq */
    return rax;
}

u64 sub_1425C6092(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BBCE98));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14020AD90_sub_1425C6092(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    /* hlt */
    rax = F_ED9D744B_sub_1425C6092(rcx, rdx, r8, r9);
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    /* in */
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x7d)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x7d)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x7d)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x5f6da4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rdx + rbx + 0x48) = (u8)(((*(u8*)(rdx + rbx + 0x48)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdx + rbx + 0x48)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdx + rbx + 0x48)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142BBCE60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_1425C61A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    /* int */
    /* in */
    return rax;
}

u64 sub_1425C61F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C6460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(&g_rip_1431EDF40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C649C;
    rcx = (u64)(*(u16*)(&g_rip_1431EDF30));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C6460(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431EDF30) = (u16)(0ULL);
    L_1425C649C:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x6fULL)));
    zf = ((u8)((((u8)(rax)) & (0x6fULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x6fULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rdx - 0x52d03a5a)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) + ((u32)(rsi)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1425C67E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rcx - 1) = (u8)(((*(u8*)(rcx - 1)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 1)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 1)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C6860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (*(u8*)(rax - 0x75))));
    zf = ((u8)((u8)(rcx)) == (u8)(*(u8*)(rax - 0x75))); cf = ((u8)((u8)(rcx)) < (u8)(*(u8*)(rax - 0x75))); sf = ((u8)((((u8)(rcx)) - (*(u8*)(rax - 0x75)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xc27890ULL)));
    zf = ((u32)((((u32)(rax)) | (0xc27890ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xc27890ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C36828));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + rbx*8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C6860(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_1431EE100)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_1425C6861_sub_1425C6860(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431EE0F8));
    rdx = (u64)((u64)(&g_rip_142C36850));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C6A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    /* lahf */
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rax = F_13B8C7611_sub_1425C6A90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C6AB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431EF760));
    rdx = (u64)((u64)(&g_rip_142C36BF0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C6AB7(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431EF760) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    if (zf) return F_1425C6AD6_sub_1425C6AB7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C6B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x17) = (u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C6C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142BBDB08));
    *(u16*)(&g_rip_142BBDB00) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_14026FD80_sub_1425C6C30(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BBDB28)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rsi));
    if ((cf || zf)) goto L_1425C6CE3;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1425C6C60:;
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_142BBDB30));
    rbx = (u64)(rax + rcx*8);
    rcx = (u64)(rbx);
    rax = F_140210980_sub_1425C6C30(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C6CD4;
    L_1425C6C80:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C6CC7;
    r8 = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C6CAB;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C6CAB;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C6CB2;
    L_1425C6CAB:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C6CB2:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rsi);
    L_1425C6CC7:;
    rcx = (u64)(rbx);
    rax = F_140210980_sub_1425C6C30(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C6C80;
    L_1425C6CD4:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(&g_rip_142BBDB28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1425C6C60;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1425C6CE3:;
    rcx = (u64)((u64)(&g_rip_142BBDB28));
    *(u16*)(&g_rip_142BBDB20) = (u16)((u32)(rsi));
    rax = F_1418B8D90_sub_1425C6C30(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBDB08));
    rax = F_14026FD80_sub_1425C6C30(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BBDB10));
    rax = (u64)((u64)(&g_rip_142BBDB10));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C6D60;
    rcx = (u64)(*(u16*)(&g_rip_142BBDB18));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C6D39;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C6D39;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C6D40;
    L_1425C6D39:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C6D40:;
    *(u16*)(rax) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BBDB10));
    rax = (u64)(*(u16*)(&g_rip_142BBDB18));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BBDB10) = (u16)(xmm[0]);
    L_1425C6D60:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    /* loope */
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    { u64 _xt = (u64)((u8)(rcx)); rcx = (rcx & ~0xFFULL) | (u8)((u8)(rcx)); rcx = (rcx & ~0xFFULL) | (u8)(_xt); }
    rax = (u64)(u32)((long long)(i32)((u32)(rdi)));
    rdx = (rdx & ~0xFFULL) | (u8)(0x33ULL);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428129F8));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142BBDB50));
    *(u16*)(&g_rip_142BBDB50) = (u16)(rax);
    rax = F_14026CF60_sub_1425C6C30(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBDB78));
    rax = F_1418B8CC0_sub_1425C6C30(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBDB58));
    rax = F_14026FD80_sub_1425C6C30(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BBDB60));
    rax = (u64)((u64)(&g_rip_142BBDB60));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C6DFD;
    rcx = (u64)(*(u16*)(&g_rip_142BBDB68));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C6DD9;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C6DD9;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C6DDD;
    L_1425C6DD9:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C6DDD:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BBDB60));
    rax = (u64)(*(u16*)(&g_rip_142BBDB68));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BBDB60) = (u16)(xmm[0]);
    L_1425C6DFD:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    if ((cf || zf)) return F_1425C6DAE_sub_1425C6C30(rcx, rdx, r8, r9);
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) - (*(u8*)(rdx - 0x1145b0eb))));
    zf = ((u8)((u8)(r10)) == (u8)(*(u8*)(rdx - 0x1145b0eb))); cf = ((u8)((u8)(r10)) < (u8)(*(u8*)(rdx - 0x1145b0eb))); sf = ((u8)((((u8)(r10)) - (*(u8*)(rdx - 0x1145b0eb)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    if (!cf) return F_1425C6E40_sub_1425C6C30(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rdi)) - (cf ? 1 : 0)));
    rcx = (u64)((u64)(&g_rip_1431EF968));
    return F_142362500_sub_1425C6C30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C6D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C6D60;
    rcx = (u64)(*(u16*)(&g_rip_142BBDB18));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C6D39;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C6D39;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C6D40;
    L_1425C6D39:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C6D40:;
    *(u16*)(rax) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BBDB10));
    rax = (u64)(*(u16*)(&g_rip_142BBDB18));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BBDB10) = (u16)(xmm[0]);
    L_1425C6D60:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    /* loope */
    return rax;
}

u64 sub_1425C6EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_1431EFA20));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C6F3B;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1425C6F36;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C6F36;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1425C6F36:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_1425C6F3B:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if ((!zf && (sf == of))) return F_1425C6F9E_sub_1425C6EF0(rcx, rdx, r8, r9);
    rsp = (u64)(u32)(0x338ad610ULL);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1425C6F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1425C6F80:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C6FBC;
    L_1425C6F90:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142BF1BB0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C6F80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C6F90;
    rax = (u64)(*(u16*)(&g_rip_142BBDD78));
    rdx = (u64)(*(u16*)(&g_rip_142BBDD70));
    L_1425C6FBC:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1425C6F80;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BF1C18));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C6F80(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(&g_rip_142BBDD78) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (*(u8*)(rax)) + (cf ? 1 : 0)));
    rbp = (u64)(u32)(0x3e730f7fULL);
    { u8 _r = (u8)(*(u8*)(rsi + rcx*2 - 0x54)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425C73A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431F0038));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C73B7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1425C73B7:;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ ((u8)(rdx))));
    zf = ((u8)((((u8)(rcx)) ^ ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rcx)) ^ ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    /* jnp */
    rax = (rax & ~0xFFULL) | (u8)(0xdcULL);
    /* fmul */
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_1431F0030));
    return rax;
}

u64 sub_1425C75EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C76DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x3dLL));
    /* std */
    rax = F_14051B51C_sub_1425C76DE(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C797C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ (*(u16*)(rax - 0x77))));
    zf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rax - 0x77)))) == 0); sf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rax - 0x77)))) >> (31)) & 1; cf = 0; of = 0;
    if (!cf) return F_1425C798D_sub_1425C797C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C7920_sub_1425C797C(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1425C7B1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425C7BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14281D9D8));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142BBEA10));
    *(u16*)(&g_rip_142BBEA10) = (u16)(rax);
    rax = F_14026CF60_sub_1425C7BA0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBEA38));
    rax = F_14190E320_sub_1425C7BA0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBEA18));
    rax = F_14026FD80_sub_1425C7BA0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BBEA20));
    rax = (u64)((u64)(&g_rip_142BBEA20));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C7C2D;
    rcx = (u64)(*(u16*)(&g_rip_142BBEA28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C7C09;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C7C09;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C7C0D;
    L_1425C7C09:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C7C0D:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BBEA20));
    rax = (u64)(*(u16*)(&g_rip_142BBEA28));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BBEA20) = (u16)(xmm[0]);
    L_1425C7C2D:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    /* in */
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    /* out */
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rbx)) - (cf ? 1 : 0)));
    /* loopne */
    return rax;
}

u64 sub_1425C7CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x5f6cf3ULL)));
    zf = ((u32)((((u32)(rax)) | (0x5f6cf3ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5f6cf3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C7CF9;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C7CF9;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C7CFD;
    L_1425C7CF9:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C7CFD:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BBE9D0));
    rax = (u64)(*(u16*)(&g_rip_142BBE9D8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BBE9D0) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)(0x4eULL);
    return rax;
}

u64 sub_1425C7EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    /* in */
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdi = (u64)(u32)((((u32)(rdi)) - (*(u16*)(rbx - 0x7e25a898)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_1425C7ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xc6ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xc6ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xc6ULL)); sf = ((u8)((((u8)(rax)) - (0xc6ULL))) >> (7)) & 1; of = 0;
    return rax;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C7EEC;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425C7ED0(rcx, rdx, r8, r9);
    L_1425C7EEC:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431F4500) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1431F4510) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    /* lahf */
    /* wait */
    return rax;
}

u64 sub_1425C8090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1425C8090:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C80CC;
    L_1425C80A0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C1D448));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C8090(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425C80A0;
    rax = (u64)(*(u16*)(&g_rip_142BBEE40));
    rdx = (u64)(*(u16*)(&g_rip_142BBEE38));
    L_1425C80CC:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1425C8090;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1D4D0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C8090(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(&g_rip_142BBEE40) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    /* out */
    /* fisttp */
    /* cld */
    return rax;
}

u64 sub_1425C8200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xc4ULL) - (cf ? 1 : 0)));
    /* std */
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x42ULL)));
    zf = ((u8)((((u8)(rax)) & (0x42ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x42ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_1425C8223_sub_1425C8200(rcx, rdx, r8, r9);
    /* cld */
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x5340a8adULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_1431F4F80));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C823C;
    rcx = (u64)(rbx);
    rax = F_141936530_sub_1425C8200(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x88ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_1425C8200(rcx, rdx, r8, r9);
    L_1425C823C:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax + 0*2 - 5) = (u16)(((*(u16*)(rax + 0*2 - 5)) - ((u32)(rsp)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_1425C8260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    /* cli */
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rsp)) - (cf ? 1 : 0)));
    /* std */
    return rax;
    /* cli */
    /* in */
    if (!sf) return F_1425C8247_sub_1425C8260(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 0x480ea380)), _b = (u16)(0xcd21158bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C8288;
    rcx = (u64)((u64)(&g_rip_1431F4F98));
    return F_141933950_sub_1425C8260(rcx, rdx, r8, r9);
    L_1425C8288:;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xd9ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xd9ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xd9ULL)); sf = ((u8)((((u8)(rax)) - (0xd9ULL))) >> (7)) & 1; of = 0;
    *(u16*)(rbp - 0x4b) = (u16)(((*(u16*)(rbp - 0x4b)) - (0x35ULL) - (cf ? 1 : 0)));
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F4FC0)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1425C82BC_sub_1425C8260(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431F4FB0));
    return rax;
}

u64 sub_1425C8510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(rdi - 0x483d0841));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) & (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) & (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    /* out */
    /* rcl */
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) - 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    /* std */
    return rax;
    return rax;
}

u64 sub_1425C8570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x5eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    /* jnp */
    rbp = (u64)(u32)(0x76306a98ULL);
    rax = (u64)(u32)((((u32)(rax)) - (0x2d0583b5ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x2d0583b5ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x2d0583b5ULL)); sf = ((u32)((((u32)(rax)) - (0x2d0583b5ULL))) >> (31)) & 1; of = 0;
    /* retf */
    /* insd */
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) return F_1401FE120_sub_1425C8570(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425C87E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x68) = (u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425C87F0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425C87F0:;
    *(u16*)(rax) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BBF0B0));
    rax = (u64)(*(u16*)(&g_rip_142BBF0B8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BBF0B0) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    /* in */
    /* hlt */
    rcx = (rcx & ~0xFFULL) | (u8)(0xe5ULL);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r14)) - (cf ? 1 : 0)));
    /* fbstp */
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | (0xdULL)));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | (0xdULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | (0xdULL))) >> (7)) & 1; cf = 0; of = 0;
    /* ffree */
    return rax;
}

u64 sub_1425C8990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x2d058548) = (u8)(((*(u8*)(rax + 0x2d058548)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x2d058548)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x2d058548)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    /* fadd */
    *(u8*)(rbp + 0x21) = (u8)(((*(u8*)(rbp + 0x21)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x21)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x21)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4680));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C8990(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431F65C0) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425C8C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rsp)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsp)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    /* std */
    rcx = (u64)(*(u16*)(&g_rip_142BBFEF0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425C8C62;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C26708));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1425C8C40(rcx, rdx, r8, r9);
    L_1425C8C62:;
    rcx = (u64)(*(u16*)(&g_rip_142BBFED0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C8C85_sub_1425C8C40(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C26748));
    return rax;
}

u64 sub_1425C8D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(rax))));
    zf = ((u8)((((u8)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    /* std */
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425C8D20_sub_1425C8D40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    { u8 _d = (u8)(*(u8*)(rdi + rbp + 0x48)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    return rax;
}

u64 sub_1425C9100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xc4018bULL)));
    zf = ((u32)((((u32)(rax)) | (0xc4018bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xc4018bULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3B420));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425C9100(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_143209290) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(i32)(short)rax;
    if ((!cf && !zf)) return F_1425C9103_sub_1425C9100(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) | (rsp)));
    zf = ((u64)(((rbx) | (rsp))) == 0); sf = ((u64)(((rbx) | (rsp))) >> (63)) & 1; cf = 0; of = 0;
    /* lodsd */
    /* out */
    rcx = (u64)((u64)(&g_rip_143209810));
    return F_142362500_sub_1425C9100(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425C919B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax - 0x7d) = (u8)((*(u8*)(rax - 0x7d)) - 1); zf = ((u8)(*(u8*)(rax - 0x7d)) == 0);
    /* out */
    *(u16*)(rbp - 0x15) = (u16)(((*(u16*)(rbp - 0x15)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp - 0x15)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x15)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_143209840));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425C91CF_sub_1425C919B(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3B448));
    r8 = (u64)(u32)(r9 - 2);
    return rax;
}

u64 sub_1425C928E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    /* insb */
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    /* fcos */
    return rax;
}

u64 sub_1425CA1CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    /* scasd */
    if (cf) return F_1425CA1C1_sub_1425CA1CB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CA260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0xf) = (u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp))));
    zf = ((u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp)))) == 0); sf = ((u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp)))) >> (7)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) return F_1425CA26E_sub_1425CA260(rcx, rdx, r8, r9);
    *(u16*)(0xc328c48348005fa2) = (u16)((u32)(rax));
    /* cld */
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x41LL));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) ^ (*(u8*)(rdi + 0x74))));
    zf = ((u8)((((u8)(rbx)) ^ (*(u8*)(rdi + 0x74)))) == 0); sf = ((u8)((((u8)(rbx)) ^ (*(u8*)(rdi + 0x74)))) >> (7)) & 1; cf = 0; of = 0;
    /* fisttp */
    return rax;
}

u64 sub_1425CA3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rsi = (u64)(u32)(((i32)(*(u16*)(rax + 0x630c475a)) * (i32)(0xa3924067ULL)));
    return rax;
}

u64 sub_1425CA5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_1425CA680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rsi + 0x22) = (u16)(((*(u16*)(rsi + 0x22)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rsi + 0x22)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x22)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x507480cdULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x507480cdULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x507480cdULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    if ((cf || zf)) return F_1425CA6F8_sub_1425CA680(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    /* in */
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x73)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x73)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x26601dULL)));
    zf = ((u32)((((u32)(rax)) + (0x26601dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x26601dULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142BC4740));
    *(u16*)(&g_rip_142BC4740) = (u16)(rax);
    rax = F_14026CF60_sub_1425CA680(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BC4768));
    rax = F_141AA9430_sub_1425CA680(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BC4748));
    rax = F_14026FD80_sub_1425CA680(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BC4750));
    rax = (u64)((u64)(&g_rip_142BC4750));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CA71D_sub_1425CA680(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BC4758));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1425CA6F9_sub_1425CA680(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425CA6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x68) = (u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425CA6FD;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425CA6FD:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BC4750));
    rax = (u64)(*(u16*)(&g_rip_142BC4758));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BC4750) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    /* retf */
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CA790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x68) = (u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x68)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1425CA79D;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1425CA79D:;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BC4700));
    rax = (u64)(*(u16*)(&g_rip_142BC4708));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BC4700) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    r13 = (u64)(rcx);
    rax = F_13DC6712E_sub_1425CA790(rcx, rdx, r8, r9);
    /* out */
    /* hlt */
    *(u8*)(rsi - 0x74b72ac1) = (u8)(((*(u8*)(rsi - 0x74b72ac1)) & ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rsi - 0x74b72ac1)) & ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rsi - 0x74b72ac1)) & ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xc7c031ULL)));
    zf = ((u32)((((u32)(rax)) | (0xc7c031ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xc7c031ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1425CA7EF_sub_1425CA790(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C289F8));
    return rax;
}

u64 sub_1425CA8EE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CAE9B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    /* fisttp */
    /* std */
    rdx = (u64)(*(u16*)(&g_rip_142BC48B0));
    return rax;
}

u64 sub_1425CAF1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    /* loope */
    return rax;
}

u64 sub_1425CAF67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rbp))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    /* rcr */
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142B8D948));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CAF88;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_1425CAFBF_sub_1425CAF67(rcx, rdx, r8, r9);
    goto L_1425CAF8F;
    L_1425CAF88:;
    rcx = (u64)((u64)(&g_rip_142B8D948));
    L_1425CAF8F:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142B8D948));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CAFB4;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CAF67(rcx, rdx, r8, r9);
    L_1425CAFB4:;
    *(u16*)(&g_rip_142B8D948) = (u16)(1ULL);
    return rax;
}

u64 sub_1425CB1F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    L_1425CB200:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CB23C;
    L_1425CB210:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C19A90));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CB1F8(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CB210;
    rax = (u64)(*(u16*)(&g_rip_142BC7C08));
    rdx = (u64)(*(u16*)(&g_rip_142BC7C00));
    L_1425CB23C:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1425CB200;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C19B50));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CB1F8(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(&g_rip_142BC7C08) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rbp + 0x7229436a) = (u8)(((*(u8*)(rbp + 0x7229436a)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rbp + 0x7229436a)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rbp + 0x7229436a)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rbp + 0x7229436a)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (*(u8*)(r8 + rax*2 + 0x2a))));
    zf = ((u8)((u8)(rbx)) == (u8)(*(u8*)(r8 + rax*2 + 0x2a))); cf = ((u8)((u8)(rbx)) < (u8)(*(u8*)(r8 + rax*2 + 0x2a))); sf = ((u8)((((u8)(rbx)) - (*(u8*)(r8 + rax*2 + 0x2a)))) >> (7)) & 1; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (*(u8*)(rax - 0x7d))));
    zf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rax - 0x7d)))) == 0); sf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rax - 0x7d)))) >> (7)) & 1; cf = 0; of = 0;
    /* in */
    return rax;
}

u64 sub_1425CB310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x20));
    *(u16*)(&g_rip_142BC7C28) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x2654bb8eULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x2654bb8eULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x2654bb8eULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rsp)) + (cf ? 1 : 0)));
    rdx = (rdx & ~0xFFULL) | (u8)((u8)(rax));
    *(u8*)(rcx) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_1425CB460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0xf) = (u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp))));
    zf = ((u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp)))) == 0); sf = ((u8)(((*(u8*)(r14 + 0xf)) | ((u8)(rsp)))) >> (7)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) return F_1425CB46E_sub_1425CB460(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_1425CB5F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) & (*(u16*)(r8 + rax + 1))));
    zf = ((u64)(((rbx) & (*(u16*)(r8 + rax + 1)))) == 0); sf = ((u64)(((rbx) & (*(u16*)(r8 + rax + 1)))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CB66F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax - 0x7d);
    /* in */
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_1425CB960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    /* stosb */
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    return rax;
}

u64 sub_1425CBDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_143253F80)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1425CBE09;
    rcx = (u64)((u64)(&g_rip_143253E20));
    rax = F_141BBFD30_sub_1425CBDF0(rcx, rdx, r8, r9);
    L_1425CBE09:;
    *(u8*)(&g_rip_143253F80) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    /* cld */
    *(u16*)(rbx + 0x2b) = (u16)(((*(u16*)(rbx + 0x2b)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x2b)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x2b)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    /* fidivr */
    /* in */
    rcx = (u64)(u32)((u64)(&g_rip_143253CC0));
    return F_141BBFD30_sub_1425CBDF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CBEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    /* out */
    rax = (rax & ~0xFFULL) | (u8)(0x78ULL);
    rax = (u64)(u32)((((u32)(rax)) + (0xb4d50a2cULL)));
    zf = ((u32)((((u32)(rax)) + (0xb4d50a2cULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xb4d50a2cULL))) >> (31)) & 1; cf = 0; of = 0;
    /* loop */
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xb3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(&g_rip_142CA50B4) = (u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (zf) return F_1401FE120_sub_1425CBEA0(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1425CBF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_143254180)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1425CBF3C;
    rcx = (u64)(*(u16*)(&g_rip_143254170));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CBF3C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425CBF10(rcx, rdx, r8, r9);
    L_1425CBF3C:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_143254170) = (u16)(xmm[0]);
    *(u16*)(&g_rip_143254180) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    /* loop */
    return rax;
}

u64 sub_1425CC0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5ffa3bULL)));
    zf = ((u32)((((u32)(rax)) + (0x5ffa3bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5ffa3bULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_142BCBAD8));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_1425CC070_sub_1425CC0A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C45860));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1425CC0A0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(&g_rip_142BCBAE0) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return rax;
}

u64 sub_1425CC140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425CC140(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_143254230) = (u16)(xmm[0]);
    *(u16*)(&g_rip_143254240) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(0x7a6b3a01ULL);
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    /* cmc */
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)(0x83854844ULL);
    rax = (u64)(u32)((((u32)(rax)) + (0x6d8f3dULL)));
    zf = ((u32)((((u32)(rax)) + (0x6d8f3dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6d8f3dULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) - 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    { u8 _r = (u8)(*(u8*)(rbx - 0x3c023ce1)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1425CC4B9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1996CC281_sub_1425CC4B9(rcx, rdx, r8, r9);
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) << (0xc0ULL)));
    zf = ((u8)(((*(u8*)(rbx)) << (0xc0ULL))) == 0); sf = ((u8)(((*(u8*)(rbx)) << (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143254308) = (u16)(xmm[0]);
    *(u16*)(&g_rip_143254318) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)(5ULL);
    *(u16*)(&g_rip_16017096A) = (u16)(((*(u16*)(&g_rip_16017096A)) << (1ULL)));
    zf = ((u16)(((*(u16*)(&g_rip_16017096A)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(&g_rip_16017096A)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    /* retf */
    return rax;
}

u64 sub_1425CC6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425CC6D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_143254418) = (u16)(xmm[0]);
    *(u16*)(&g_rip_143254428) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(u32)((((u32)(rsp)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rsp)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rsp)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((i32)(*(u16*)(r14 - 0x4d)) * (i32)((u64)(long long)(-0x52LL))));
    return rax;
}

u64 sub_1425CCC87(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xe5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1425CD190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x4800c877ULL);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CD1AC;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1425CD190(rcx, rdx, r8, r9);
    L_1425CD1AC:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_143254950) = (u16)(xmm[0]);
    *(u16*)(&g_rip_143254960) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    /* insb */
    if (sf) return F_1425CD16C_sub_1425CD190(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0x895aa363ULL);
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u16*)(&g_rip_142CA50B4) = (u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(&g_rip_142CA50B4)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425CD340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_14329ADF0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CD357;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1425CD357:;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xf1ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xf1ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xf1ULL))) >> (7)) & 1; cf = 0; of = 0;
    /* std */
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    /* cmpsb */
    /* insd */
    /* hlt */
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1425CE340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x42ULL)));
    zf = ((u8)((((u8)(rax)) | (0x42ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x42ULL))) >> (7)) & 1; cf = 0; of = 0;
    /* fcos */
    rcx = (u64)((u64)(&g_rip_14335FF78));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_142362500_sub_1425CE340(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425CF270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(4ULL);
    rdi = (u64)((u64)(&g_rip_14337DE58));
    L_1425CF290:;
    rcx = (u64)(*(u16*)(rdi - 0x20));
    rdi = (u64)(rdi - 0x20);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF2B3;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C53030));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020B190_sub_1425CF270(rcx, rdx, r8, r9);
    L_1425CF2B3:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CF290;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if ((sf != of)) return F_1425CF343_sub_1425CF270(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp + rdi*4 + 0x4bf9d784)) & (u16)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return F_18A763E6F_sub_1425CF270(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(4ULL);
    rdi = (u64)((u64)(&g_rip_14337DED8));
    L_1425CF2F0:;
    rcx = (u64)(*(u16*)(rdi - 0x20));
    rdi = (u64)(rdi - 0x20);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF313;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C52F90));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020B190_sub_1425CF270(rcx, rdx, r8, r9);
    L_1425CF313:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CF2F0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rdx + rdx))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rdx + rdx)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rdx + rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rcx + rax*8 - 0x10f82156)) & (u16)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    /* wait */
    rcx = (u64)(*(u16*)(&g_rip_14337DD68));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF34F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C53080));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020B190_sub_1425CF270(rcx, rdx, r8, r9);
    L_1425CF34F:;
    return rax;
    return rax;
}

u64 sub_1425CF2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(4ULL);
    rdi = (u64)((u64)(&g_rip_14337DED8));
    L_1425CF2F0:;
    rcx = (u64)(*(u16*)(rdi - 0x20));
    rdi = (u64)(rdi - 0x20);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF313;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C52F90));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020B190_sub_1425CF2D0(rcx, rdx, r8, r9);
    L_1425CF313:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CF2F0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rdx + rdx))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rdx + rdx)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rdx + rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rcx + rax*8 - 0x10f82156)) & (u16)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    /* wait */
    rcx = (u64)(*(u16*)(&g_rip_14337DD68));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF34F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C53080));
    r8 = (u64)(u32)(r9 - 2);
    return F_14020B190_sub_1425CF2D0(rcx, rdx, r8, r9);
    L_1425CF34F:;
    return rax;
    return rax;
}

u64 sub_1425CF350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(2ULL);
    rdi = (u64)((u64)(&g_rip_14337E1A8));
    L_1425CF370:;
    rcx = (u64)(*(u16*)(rdi - 0x20));
    rdi = (u64)(rdi - 0x20);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425CF393;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C530B0));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020B190_sub_1425CF350(rcx, rdx, r8, r9);
    L_1425CF393:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425CF370;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0x32bc068bULL);
    /* sti */
    /* cmc */
    /* ficomp */
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x48ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsp = (u64)(u32)((((u32)(rsp)) - (0x38ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x38ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x38ULL)); sf = ((u32)((((u32)(rsp)) - (0x38ULL))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(0xfffffffeULL);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    r8 = (u64)((u64)(&g_rip_142C53140));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14337E1F0));
    rax = F_142362950_sub_1425CF350(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14337E1F0));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_142362900_sub_1425CF350(rcx, rdx, r8, r9);
    return rax;
}

} // namespace wow
