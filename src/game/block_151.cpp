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

} // namespace wow
