#include "wow/types.h"
#include <cstdarg>
#include <cstring>
#include <intrin.h>
#include <new>
#include <xmmintrin.h>

namespace wow {

struct S_b50 {
    u8 pad[0x14];
    u32 f14;
};

struct Gx150 {
    u8 pad[0x150];
    u8 f150;
    u8 f151;
    u8 f152;
    u8 f153;
    u8 f154;
};

struct Gx152 {
    u8 pad[0x152];
    u8 f152;
};

struct GxBufDesc {
    u8 a;
    u8 b;
    u64 size;
    u8 c;
    u32 d;
    void* e;
};

struct GpuInfo {
    u8 pad1[0x10];
    u16 vendor;
    u8 pad2[0x2e];
    u8 amd;
    u8 pad3[0x37];
    u8 intel;
    u8 pad4[0x17];
    u8 nv;
};

struct GxAdapter {
    u8 pad[0x58];
    GpuInfo* info58;
    GpuInfo* volatile info;
};

struct Rect16 {
    f32 v[4];
};

struct Obj5800 {
    u8 pad[8];
    u32 gen;
};

struct U64_4 {
    u32 lo, hi;
};

struct S65F0 {
    u8 pad[0x14];
    U64_4 f14;
};

struct GxTblItem {
    u8 pad0[4];
    u8 f4;
    u8 pad1[3];
    u32 f8;
};

struct GxTblRow {
    GxTblItem* items[18];
};

struct GxTblCount {
    u32 count;
    u32 pad;
    u64 rest[17];
};

struct S74A0 {
    u8 pad[8];
    u8 data[1];
};

struct Buf74C0 {
    u8 data[0x20];
};

struct S83A0 {
    u64 pad[3];
    void* a[5];
    void* b[5];
};

struct S87A0 {
    u64 pad;
    void (*fn)(u8);
};

struct S9FB0 {
    u8 pad[8];
    f32 x0, y0, x1, y1;
};

struct Vec2_9FB0 {
    f32 w, h;
};

struct Pair5E0 {
    void* ptr;
    u32 state;
    Pair5E0(void* p, u32 s) : ptr(p), state(s) {}
};

struct Item5E0 {
    void* a;
    void* b;
};

struct S5E0 {
    u8 pad[0x168];
    Item5E0 items[4];
};

struct S620 {
    u8 pad[0x15c];
    u32 a;
    u32 b;
};

struct Gx8_640 {
    u8 pad[8];
    u8 f8;
};

struct Ver6A0 {
    u16 a;
    u16 b;
    u32 c;
};

struct S910 {
    u8 pad[0x14];
    u32 flags;
};

struct Cfg32 {
    u8 data[32];
};

struct Obj4E0 {
    u8 pad[0x40];
    Cfg32* cfg;
};

struct Time4E0 {
    u8 pad[0x15];
    u8 flag;
};

struct Pair16 {
    u64 a, b;
};

extern u8 g_fn_1403F14E0[];
extern u8 g_vt_1403F14E0[];
struct S_14E0 {
    u64 f0;
    void* f8;
    u64 f10, f18, f20, f28, f30, f38;
    void* f40;
    S_14E0() : f0(0x10000), f8(g_fn_1403F14E0), f10(0), f18(0), f20(0), f28(0), f30(0), f38(0), f40(g_vt_1403F14E0) {}
};

struct S_A2E0 {
    u8 pad[0x74];
    u8 dirty;
    f32 v[4];
};

struct Vec16_BBF0 {
    struct Item { u64 a, b; }* data;
    u64 count;
};

struct Res_BC90 {
    u32 size;
    u16 pad;
    u8 flag;
};

struct VBig {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39();
    virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43();
    virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47();
    virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51();
    virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55();
    virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59();
    virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63();
    virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67();
    virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71();
    virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75();
    virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79();
    virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83();
    virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87();
    virtual void f88(); virtual void f89(); virtual void f90(); virtual void f91();
    virtual void f92(); virtual void f93(); virtual void f94(); virtual void f95();
    virtual void f96(); virtual void f97(); virtual void f98(); virtual void f99();
    virtual void f100(); virtual void f101(); virtual void f102(); virtual void f103();
    virtual void f104(); virtual void f105(); virtual void f106(); virtual void f107();
    virtual void f108(); virtual void f109(); virtual void f110(); virtual void f111();
    virtual void f112(); virtual void f113(); virtual void f114(); virtual void f115();
    virtual void f116(); virtual void f117(); virtual void f118(); virtual void f119();
    virtual void f120(); virtual void f121(); virtual void f122(); virtual void f123();
    virtual void f124();
};

struct D5830 {
    u32 pad;
    u8 idx;
};

struct S5830 {
    D5830* items[1];
};

struct GxApiV {
    virtual void f0(); virtual void f1(); virtual void f2();
    virtual void f3(u32);
    virtual void f4();
    virtual bool f5(void*);
    virtual void f6();
    virtual void f7();
    virtual void f8(); virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12(); virtual void f13();
    virtual void f14(void*, void*);
    virtual void f15(Rect16*, void*);
    virtual void f16();
    virtual void f17(void*);
    virtual void f18(void*);
    virtual void f19(void*);
    virtual void f20(void*);
    virtual void f21(void*, u8);
    virtual void f22(void*);
    virtual void f23(void*);
    virtual void f24(Rect16*, void*);
    virtual void f25();
    virtual void f26(void*);
    virtual void f27(Rect16*);
    virtual void f28();
    virtual void f29(void*);
    virtual void f30(void*);
    virtual Res_BC90* f31(void*);
    virtual void f32(void*);
    virtual void f33(void*);
    virtual void f34(void*);
    virtual void f35(void*);
    virtual void f36();
    virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40();
    virtual void f41();
    virtual void f42(void*);
    virtual void f43(u32, u32, u8);
    virtual void f44();
    virtual void f45(); virtual void f46(); virtual void f47();
    virtual void* f48(void*);
    virtual void f49(void**);
    virtual void f50(); virtual void f51(); virtual void f52();
    virtual void f53(void*);
    virtual void f54();
    virtual void f55(void*);
    virtual void f56(); virtual void f57();
    virtual void f58(void*); virtual Rect16 f59(void*); virtual void f60(); virtual void f61();
    virtual void f62();
    virtual void f63(void*, void*);
    virtual void f64(void*, void*, void*);
    virtual void f65(void*, void*, void*);
    virtual void f66(void*, void*, void*);
    virtual void f67(); virtual void f68(); virtual void f69();
    virtual void* f70(void*, u32);
    virtual void* f71(void*);
    virtual void f72(); virtual void f73();
    virtual void f74();
    virtual void f75(u8);
    virtual void f76(void*);
    virtual u8 f77(void*, u8, void*);
    virtual void f78(); virtual void f79();
    virtual void f80(void*);
};

extern u32 tail_b50_1403E2B50(const S_b50*);
extern Gx150* g_gx150_1403E2B70;
extern GxApiV* g_gxv_1403E2C20;
extern Gx152* g_gx152_1403E2CA0;
extern GxApiV* g_gxv_1403E2D50;
extern GxApiV* g_gxv_1403E2E00;
extern GxApiV* g_gxv_1403E2D70;
extern GxApiV* g_gxv_1403E2DC0;
extern void* vt_1403E2210[];
extern const char* get_amd_1403E2AF0(u8);
extern const char* get_nv_1403E2AF0(u8);
extern const char* get_intel_1403E2AF0(u8);
extern const char g_unknown_1403E2AF0[];
extern GxApiV* g_gxv_1403E2150;
extern GxApiV* g_gxv_1403E3B60;
extern GxApiV* g_gxv_1403E41A0;
extern u32 g_tbl_1403E41C0[];
extern u8 g_flag_1403E4100;
extern u32 g_val_1403E4110;
extern u8 g_ptr_1403E4120[];
extern u8 g_ptr_1403E4130[];
extern Gx152* g_gx152_1403E4140;
extern GxApiV* g_gxv_1403E3960;
extern u8 g_flag_1403E4160;
extern u8 g_flag_1403E4170;
extern void fn_1403E3C50(u32);
extern u8 g_cs_1403E3C50[];
extern void lock_cs_1403E3C50(void*);
extern void unlock_cs_1403E3C50(void*);
extern u8 g_flag1_1403E3C50;
extern u32 g_gen_1403E3C50;
extern GxApiV* g_gxv_1403E3C50;
extern void* g_lock_1403E3C50;
extern void unlock_gx_1403E3C50(void*);
extern GxApiV* g_gxv_1403E39D0;
extern GxApiV* g_gxv_1403E39F0;
extern GxApiV* g_gxv_1403E3A10;
extern GxApiV* g_gxv_1403E3A40;
extern GxApiV* g_gxv_1403E3A60;
extern GxApiV* g_gxv_1403E3A80;
extern GxApiV* g_gxv_1403E3AA0;
extern Gx150* g_gx151_1403E3D80;
extern GxApiV* g_gxv_1403E3DA0;
extern GxApiV* g_gxv_1403E3AC0;
extern GxApiV* g_gxv_1403E4B10;
extern void vprintf_gx_1403E4B30(const char*, va_list);
extern GxApiV* g_gxv_1403E51F0;
extern GxApiV* g_gxv_1403E5730;
extern GxApiV* g_gxv_1403E5750;
extern GxApiV* g_gxv_1403E57A0;
extern u32 g_gen_1403E5800;
extern GxApiV* g_gxv_1403E5800;
extern void log_gx_1403E5800(const char*);
extern const char g_err_1403E5800[];
extern void free_1403E5800(Obj5800*, u32);
extern GxApiV* g_gxv_1403E65B0;
extern GxApiV* g_gxv_1403E65D0;
extern GxApiV* g_gxv_1403E6630;
extern void* g_ptr_1403E6650;
extern void fn_1403E6650(void*, void*);
extern GxApiV* g_gxv_1403E6A50;
extern GxApiV* g_gxv_1403E6A70;
extern GxTblRow g_tbl_1403E6CA0[];
extern GxTblRow g_tbl_1403E6CC0[];
extern void* g_ptr_1403E6CE0;
extern void fn_1403E6CE0(void*, void*);
extern GxTblRow g_tbl_1403E6CF0[];
extern GxTblCount g_tbl_1403E6D10[];
extern GxApiV* g_gxv_1403E6D30;
extern GxApiV* g_gxv_1403E6D50;
extern GxApiV* g_gxv_1403E6D70;
extern f32 g_f0_1403E7040, g_f1_1403E7040, g_f2_1403E7040, g_f3_1403E7040, g_f4_1403E7040, g_f5_1403E7040;
extern u32 fn_1403E74A0(void*, void*);
extern void fill_1403E74C0(Buf74C0*);
extern u8 g_cur_1403E74C0;
extern void apply_1403E74C0(Buf74C0*, u8);
extern void* g_lock_1403E74C0;
extern void unlock_1403E74C0(void*);
extern void log_gx_1403E7500(const char*);
extern const char g_s1_1403E7500[];
extern void* g_lock_1403E7500;
extern void unlock_1403E7500(void*);
extern const char g_s2_1403E7520[];
extern void* g_lock_1403E7520;
extern void unlock_1403E7520(void*);
extern Gx8_640* g_gx_1403EC640;
extern u8 fallback_1403EC640();
extern Gx8_640* g_gx_1403EC660;
extern u8 fallback_1403EC660();
extern GxApiV* g_gxv_1403EC690;
extern Gx150* g_gx154_1403EC6D0;
extern Gx150* g_gx153_1403EC6E0;
extern u8 g_flag_1403F04D0;
extern u8 g_init_1403F04E0;
extern Time4E0* get_time_1403F04E0();
extern Cfg32* g_cfg_ptr_1403F04E0;
extern Cfg32 g_cfg_copy_1403F04E0;
extern void make_vec2_1403E9FB0(Vec2_9FB0*, const Vec2_9FB0*);
extern u8 g_init_1403EBB90;
extern void init_1403EBB90();
extern u64 g_cnt_1403EBB90;
extern void** g_arr_1403EBB90;
extern void init_1403EBBF0(void*, Vec16_BBF0*);
extern u8 g_cmp_1403EBBF0[];
extern void sort_1403EBBF0(void*, void*, u64, void*);
extern u8 g_init_1403EBC30;
extern u64 g_cnt_1403EBC30;
extern GxApiV* g_gxv_1403E59F0;
extern u8 g_flag_1403E5AB0;
extern GxApiV* g_gxv_1403E5BA0;
extern void* g_arg_1403E5BA0;
extern GxApiV* g_gxv_1403E60D0;
extern GxApiV* g_gxv_1403E60F0;
extern GxApiV* g_gxv_1403E6120;
extern GxApiV* g_gxv_1403E6140;
extern GxApiV* g_gxv_1403E6160;
extern void* g_ptr_1403F0540;
extern u8* g_ptr_140419EE0;
extern void tail_140411240(char*, u8, u32);
struct Elem58 { u8 data[0x58]; };
extern Elem58 g_arr_14050FF1C[];
extern void* g_ptr_140551604;
struct S_5F40 { u8 pad[0x24]; u8 f24; };
struct S_0428 { u8 pad[0x14]; u32 f14; };
extern bool helper_140A76E20(void*, u32);
struct MsgBase {
    u64 f08, f10;
    u32 f18, f1c;
    MsgBase() : f18(0) {}
    virtual ~MsgBase() = default;
};
struct S_3FF0 : MsgBase {
    u64 f20; u32 f28, f2c; u64 f30, f38;
    S_3FF0() : f2c(0), f30(0), f38(0) {}
};
struct S_1F60 : MsgBase {
    u64 f20, f28, f30, f38, f40, f48, f50, f58;
    S_1F60() : f48(0), f50(0), f58(0) {}
};
struct S_2650 : MsgBase {
    u16* f20;
    u16 f28;
    S_2650(u16 v) : f20(&f28) { *f20 = v; }
};
struct S_BE90 : MsgBase {
    u64 f20; u32 f28; u8 f2c;
    S_BE90() : f20(0), f28(0), f2c(0) {}
};
struct S_8D50 {
    struct Inner { u32 a; u8 b; };
    virtual ~S_8D50() = default;
    Inner* ptr;
    Inner data;
    S_8D50(u32 a, u8 b) : ptr(&data) { ptr->a = a; ptr->b = b; }
};
struct S_8EC0 {
    struct Inner { u64 a; u8 b; };
    virtual ~S_8EC0() = default;
    Inner* ptr;
    Inner data;
    S_8EC0(u8 b, u64 a) : ptr(&data) { ptr->a = a; ptr->b = b; }
};
extern void helper_140B1FF90(char*, char*);
struct S_0860 { u8 pad[0x20]; u32 a, b; u8 c, d; };
struct S_28F0 { u8 pad[0x20]; u32 a, b; u8 c; u8 pad2[3]; u32 d; };
struct S_3FE0 { u32 a; u32 pad; u8 rest[1]; };
extern void helper_140B23FE0(u8*, const u8*);
extern void helper_140B927B0(u8*, const u8*);
extern void helper_140B93910(u8*, const u8*);
struct S_6820 { u64 pad[2]; u64 f10; };
struct Inner_1DC { u8 pad[0x1dc]; u32 f1dc; };
struct S_1DC { u64 pad; Inner_1DC* p; };
struct Inner_34 { u8 pad[0x34]; u32 f34; };
struct S_34 { Inner_34* p; };
struct Inner_14 { u8 pad[0x14]; u32 f14; };
struct S_14 { u64 pad[2]; Inner_14* p; };
struct S_E7B8 { u8 pad[0xe7b8]; u8 f; };
struct Inner_58 { u8 pad[0x58]; u32 f58; };
struct S_5FDF { u8 pad[0x5c]; u32 f5c; };
extern u32 g_val_14142FDF0;
struct S_19B0 { u64 pad[4]; u16* p; };
extern u32 g_val_1416E19B0;
struct Inner_B960 { u8 pad[0x11a]; short f11a; u8 pad2[0x44]; signed char f160; };
struct S_B960 { u64 pad[2]; Inner_B960* p; };
extern void helper_1417E7050(void*, void*, u8, u64*);
struct S_CDC0 { u8 pad0[0x408]; f32 f408; u8 pad1[0x2c]; f32 f438; u8 pad2[0x2c]; f32 f468; };
struct S_C8F0 { u8 pad[0x3b2]; u8 f3b2; };
struct VDel { virtual void dtor(u32); };
struct S_BF00 { u64 pad[3]; VDel* p; };
extern S_BF00* g_sent_141D9BF00;
struct S_FA80 { u8 pad[0x1f8c]; u32 f1f8c; };
extern S_FA80* g_ptr_141FCFA80;
struct Inner_1A70 { u8 pad[0x820]; u64 f820; };
struct S_1A70 { u64 pad[2]; Inner_1A70* p; };
struct S_3B10 { u64 f00, f08, f10, f18, f20, f28; };
extern void helper_1423362C0(void*, void*, u32, void*, void*);
extern void helper_1423362E0(void*, void*, u32, void*, void*);
extern int helper1_14024A740(void*);
extern void helper2_14024A740(bool);
extern int helper1_140275400(void*);
extern void helper2_140275400(bool);
struct S_B7F0 { u64 pad; u64 f08; };
struct S_A0F0 { virtual ~S_A0F0() = default; };
struct Out_A2B0 { void* p; u32 a; u32 pad; u64 b; };
struct S_19E0 { u8 pad0[0x200]; u64 f200; u8 pad1[0x68]; u64 f270; u8 pad2[0xf08]; u64 f1180; u64 f1188; };
struct S_F430 { u64 pad; u32 f08; };
struct S_5AA0 : MsgBase {
    struct Inner { u32 a; f32 b; f32 c; };
    Inner* ptr; Inner data;
    S_5AA0(u32 a, f32 b, f32 c) : ptr(&data) { ptr->a = a; ptr->b = b; ptr->c = c; }
};
struct S_5EF0 : MsgBase {
    struct Inner { u64 a; u32 b; u32 c; };
    Inner* ptr; Inner data;
    S_5EF0(u64 a, u32 b, u32 c) : ptr(&data) { ptr->a = a; ptr->b = b; ptr->c = c; }
};
struct S_1BC0 : MsgBase {
    struct Inner { u32 a; f32 b; u32 c; };
    Inner* ptr; Inner data;
    S_1BC0(u32 a, f32 b, u32 c) : ptr(&data) { ptr->a = a; ptr->b = b; ptr->c = c; }
};
struct S_3510 : MsgBase {
    struct Inner { u64 a; u32 b; u32 c; };
    Inner* ptr; Inner data;
    S_3510(u64 a, u32 b, u32 c) : ptr(&data) { ptr->a = a; ptr->b = b; ptr->c = c; }
};
struct S_2650_C3 : MsgBase {
    u64 f20, f28, f30; u8 pad38[0x34]; u32 f6c; u64 f70, f78; u8 pad80[0x34]; u32 fb4;
    S_2650_C3() : f28(0), f30(0), f6c(0), f70(0), f78(0), fb4(0) {}
};
struct S_3960 { u32 a, b, c, d; u8 rest[1]; };
extern void helper_140B23960(u8*, const u8*);
struct S_9400 : MsgBase {
    u64 f20, f28, f30;
    u64 f38, f40;
    u8 f48;
    u64 f50, f58, f60;
    S_9400() : f20(0), f28(0), f30(0), f48(0), f50(0), f58(0), f60(0) {}
};
struct S_2EC0 {
    u8 pad[0x20];
    struct Inner { u32 a, b, c, d; };
    Inner* ptr;
    Inner data;
};
struct S_C5B0 {
    u8 pad[0x20];
    struct Inner { u64 a; u32 b, c, d; };
    Inner* ptr;
    Inner data;
};
struct S_AEA0 {
    u32 f00, f04;
    u8 mid[0x18];
    u64 f20;
    u32 f28, f2c;
    u64 f30;
};
extern void helper_140C3AEA0(u8*, const u8*);
struct Guid16 { u64 lo, hi; };
using FnEvent = void(*)(u64, const Guid16*, void*);
struct EventTbl {
    u8 pad0[0x7190]; FnEvent fn7190;
    u8 pad1[0x57c8]; FnEvent fnC960;
    FnEvent fnC968;
    FnEvent fnC970;
    u8 pad2[0x20]; FnEvent fnC998;
};
extern EventTbl* get_event_tbl_141065FF0();
struct S_5F10 {
    u8 pad[0x10];
    u32 f10;
    u8 f14;
};
extern void helper1_140BD5F10(void*, S_5F10*);
extern void helper2_140BD5F10(void*, u32*);
extern void helper3_140BD5F10(void*, u8*);
extern u64 g_a_141566180;
extern u64 g_b_141566180;
extern u64 g_c_141566180;
extern u32 g_d_141566180;
extern u32 g_e_141566180;
extern u32 g_f_141566180;
extern u32 g_g_141566180;
extern u32 g_h_141566180;
extern const char g_str_141088070[];
extern const char g_str_1410880D0[];
extern const char g_str_141088130[];
extern const char g_str_141088190[];
extern const char g_str_141088580[];
extern const char g_str_1410885E0[];
extern const char g_str_141088640[];
extern const char g_str_1410886A0[];
extern const char g_str_141088700[];
extern const char g_str_141088760[];
extern const char g_str_141088010[];
extern const char g_str_141088380[];
extern const char g_str_1410887C0[];
extern const char g_str_141088830[];
extern const char g_str_1410888A0[];
extern const char g_str_141088B40[];
extern const char g_str_141088BB0[];
extern const char g_str_1410881F0[];
extern void reg_141088070(u64, u32, const char*, u32, u32, u32);
extern int helper_14031F2D0(void*, void*, u32);
struct TimeHM { u32 sec; u8 min; };
extern TimeHM helper_1404F0400();
extern int helper_140504C68(char*, char*);
extern int helper_140525DDC(u32, u32, void*);
struct S_7460 { u8 pad0[0x28]; void* f28; u8 pad1[8]; u8 f38[1]; };
extern void helper_1406C7460(u8*, void*, void*);
extern void helper_140866900(void*, void*, u32);
extern u8 g_obj_14097DFB0[];
extern void* helper_14097DFB0(u8*, void*);
extern u8 g_obj_140A0DB70[];
extern void helper_140A0DB70(u8*, u32);
struct S_5A30 { u8 pad0[0x20]; u8 f20[0x10]; u32 f30; u32 f34; };
extern void helper1_140B25A30(void*, u8*);
extern void helper2_140B25A30(void*, u32*);
extern void helper3_140B25A30(void*, u8*);
struct Inner_A2F0 { u8 pad0[0x168]; u8 f168; u8 pad1[3]; u32 f16c; u8 pad2[0x70]; u32 f1e0; };
struct S_A2F0 { u64 pad; Inner_A2F0* p; };
struct S_A300 { u8 pad[0x1970]; u32 f1970; };
struct S_0E50 { u64 a; u32 b; };
extern u32 g_flags_14050E21C;
struct S_E228 { u64 pad; u32 f08; };
struct S_4130 { u8 pad[0x18]; u8 f18; };
struct S_4134 { u8 pad[0x18]; u16 f18; };
struct S_F764 { const u8* p; u64 pad; u32 f10; };
extern u8 g_141D8E859[];
extern u8 g_141D8E861[];
extern u8 g_141D8E869[];
struct S_E490 { u64 pad; u32 lo : 11; u32 bit11 : 1; u32 pad2[3]; u32 f18; };
extern void* g_ptr_140551644;
extern int helper_140551654(int);
struct Inner_AF10 { u8 pad[0x30]; u32 f30; };
struct S_AF10 { Inner_AF10* p; };
struct Inner_1A80 { u8 pad0[0x5f8]; u64 f5f8; u8 pad1[0x218]; u32 f818; };
struct S_1A80 { u64 pad[2]; Inner_1A80* p; };
struct S_8AE0 { u32 a; u8 b; S_8AE0() : a(3), b(1) {} };
extern void* g_ptr_14050F588;
extern u64 g_key_14050F590;
extern void* g_ptr_1405AE950;
extern u32 g_flag_1405AE961;
extern u8 g_obj_140835000[];
struct S_35010 { u32 pad; u8 data[1]; };
extern u8 helper_140834CF0(u8*);
extern u8 g_flag_1408BC5C0;
extern void helper_1408BC750(void*, u64, u64, u64, u64);
struct S_5010 { const void* vt; };
extern const void* g_vt_141CE5010;
struct S_5020 { u8 pad[0x10]; volatile long refcnt; };
extern u32 g_flags_140507D84;
struct S_E494 { u8 pad[8]; long f08; };
struct S_E4D4 { u8 pad[8]; signed char f08; };
struct S_A350 { u32 f00; u8 f04; };
struct S_67B0 { u8 pad[0x228]; u32 f228; };
extern u8 g_b_1402BBA10;
extern u8 g_obj_140991850[];
struct S_A3A0 { u8 pad[0x1c]; u8 f1c; };
struct S_AB70 { u8 pad[0x30]; u64 f30; };
struct S_05A0 { u8 pad0[0x10]; u8 f10; u8 pad1[0xf]; u64 f20; };
extern u32 g_val_1412447A0;
struct Inner_79B0 { u8 pad[0x734]; u32 f734; };
struct S_79B0 { Inner_79B0* p; };
extern u8 g_obj_141437F90[];
extern u32 g_flag_1415D7BF0;
extern u32 g_val_1415F14A0;
extern u8 g_b_1415F14A0;
extern u32 g_val_1416505B0;
extern u32 g_val_141A58560;
extern u8 g_obj_1407AD7C0[];
struct S_6A70 { u8 pad[0x20]; u8 f20; u32 f24; };
extern u8 g_obj_1401E2750[];
extern void helper_1404FE934(void*);
extern void helper_14020BD90(void*, void*, u32, u32);
extern void helper_14020C8F0(void*, void*, u32, void*);
extern void helper_14031CA70(void*);
extern void helper_1403AEDD0(void*);
struct S_0300 { u64 f00; void* f08; void* f10; };
extern void helper_14040E240(void*, void*);
extern void helper_1405B06C0_t();
extern const u8 g_data_14097C8C0[];
extern void helper_14097F0C0(void*, const u8*, u32);
extern void helper_141BBC7E0();
extern void helper_140BB4AA0();
extern void helper_141438A80(void*, void*);
extern void helper_1415BFFB0();
extern void helper_14248E790();
extern void helper_1415F5E30(void*, u32, u32, u32);
extern void helper_14164C453();
extern void helper_141656717();
extern void helper_14109CFF0();
extern void helper_14188F510();
extern void helper_1408EC060();
extern void helper_140211380();
extern void helper_1419ABAE0();
extern void helper_1419EC800();
extern void helper_141A69140();
extern void helper_141A646C0();
extern void helper_141135F20();
extern void helper_14114DD20();
extern void helper_14116CC90();
extern void helper_141B0FDC8();
extern void helper_141D47430();
extern void helper_141D65290();
extern void helper_141D7318A();
extern void helper_14220EC20();
extern void helper_141FA3D72();
extern void helper_142224F98();
extern void helper_1423ABFE0();
extern void helper_14250E950();
extern void helper_142567736();
extern void helper_1404E1940();
extern void helper_14020BD90_b58();
extern void helper_140270260(u8);
extern void helper_1405B9D10(void*, u32);
extern void helper_140AFE7D0(u8*, u8*);
extern u32 helper_1411EB100(void*);
extern u8 g_obj_1415C0CB0[];
extern void helper_1415D6AA0(void*, u32);
extern void helper_1405907D0();
extern void helper_1412696F0();
struct S_DA10 { u8 pad[0xe78]; void* fe78; };
extern S_DA10* g_ptr_1419EDA10;
extern void helper_140590810(void*, void*);
extern void helper_14119B030(void*, void*, u32, u8, u32);
struct S_2690 { u8 pad[0x450]; void* f450; };
extern void helper_1404872C0(void*, void*);
extern void helper_14113CFF0(void*, void*);
struct S_1280 { u8 pad0[0x18]; void* f18; void* f20; void* f28; };
extern void* helper_141D911E0();
extern void* helper_141D9CAD0();
extern void* helper_141DE5E70();
extern void* helper_141DBB3A0();
extern void* helper_141DF5F60();
extern void helper_142267660(u8*, void*);
extern u8 g_141D8E871[];
struct S_A1B0 { int a; u32 b; u64 c; S_A1B0() : a(-1), b(0), c(0) {} };
struct S_B650 { u8 pad[0x224]; u32 f224, f228, f22c, f230; };
extern const void* g_vt_140A16330[];
struct S_6330 { const void* vt; S_6330(int i) : vt(g_vt_140A16330[i]) {} };
struct S_F6B0 { u8 pad[0x40]; u64 f40, f48; };
struct S_5800 : MsgBase { u8 f20; S_5800(u8 v) : f20(v) {} };
struct S_B540 : MsgBase { u64 pad[3]; u64 f38, f40, f48; S_B540() : f38(0), f40(0), f48(0) {} };
struct S_2AD0 : MsgBase { u64 pad; u64 f28, f30, f38; S_2AD0() : f28(0), f30(0), f38(0) {} };
struct S_1C80 : MsgBase { u64 pad[2]; u64 f30, f38, f40; S_1C80() : f30(0), f38(0), f40(0) {} };
struct S_66D0 : MsgBase { u64 f20, f28, f30; S_66D0() : f20(0), f28(0), f30(0) {} };
struct S_9DC0 : MsgBase { u64 pad; u64 f28, f30, f38; S_9DC0() : f28(0), f30(0), f38(0) {} };
struct S_AF10_B { u32 f00; u8 f04; u32 f08; u8 f0c; };
struct S_8310 : MsgBase { u64 pad; u64 f28, f30, f38; S_8310() : f28(0), f30(0), f38(0) {} };
extern u8 g_obj_1404FDDE0[];
struct S_2B00 { u8 pad[0x1c]; int f1c; };
extern u8 g_obj_140518E10[];
struct S_40E0 { u8 pad0[0x16]; u8 f16; u64 f18; };
extern u8 g_obj_140713510[];
extern u8 g_obj_140713C40[];
extern u8 g_obj_140715BA0[];
extern u8 g_obj_140718590[];
extern u8 g_obj_14071F2F0[];
extern u8 g_obj_14071FA20[];
extern u8 g_obj_140720390[];
extern u8 g_obj_140722140[];
extern u8 g_obj_140722FA0[];
extern u8 g_obj_1407257B0[];
extern u8 g_obj_140725EE0[];
extern u8 g_obj_140726EF0[];
extern u8 g_obj_140728DC0[];
extern u8 g_obj_1407294F0[];
extern u8 g_obj_140731700[];
extern u8 g_obj_140732EB0[];
extern u8 g_obj_140734A30[];
extern u8 g_obj_140736DC0[];
extern u8 g_obj_1407374F0[];
extern u8 g_obj_14073A240[];
extern u8 g_obj_14073A970[];
extern u8 g_obj_14073B9F0[];
extern u8 g_obj_14073CA70[];
extern u8 g_obj_1407403F0[];
extern u8 g_obj_140741480[];
extern u8 g_obj_140741E60[];
extern u8 g_obj_140742590[];
extern u8 g_obj_140745350[];
extern u8 g_obj_140745A80[];
extern u8 g_obj_14074D0A0[];
extern u8 g_obj_14074E630[];
extern u8 g_obj_14074FBC0[];
extern u8 g_obj_140750C80[];
extern u8 g_obj_140751D70[];
extern u8 g_obj_140756FB0[];
extern u8 g_obj_14075BF90[];
extern u8 g_obj_14075C6C0[];
extern u8 g_obj_14075FB50[];
extern u8 g_obj_140760BD0[];
extern u8 g_obj_1407631E0[];
extern u8 g_obj_140763910[];
extern u8 g_obj_140764210[];
extern u8 g_obj_140764940[];
extern u8 g_obj_140765220[];
extern u8 g_obj_140767170[];
extern u8 g_obj_1407678A0[];
extern u8 g_obj_1407690A0[];
extern u8 g_obj_14076A130[];
extern u8 g_obj_14076B8E0[];
extern u8 g_obj_14076ED90[];
extern u8 g_obj_14076FE10[];
extern u8 g_obj_140770760[];
extern u8 g_obj_1407726B0[];
extern u8 g_obj_140772DE0[];
extern u8 g_obj_140775AE0[];
extern u8 g_obj_140776B60[];
extern u8 g_obj_140781310[];
extern u8 g_obj_140781A40[];
extern u8 g_obj_140782400[];
extern u8 g_obj_140782B30[];
extern u8 g_obj_140783500[];
extern u8 g_obj_140783C30[];
extern u8 g_obj_140788800[];
extern u8 g_obj_140789880[];
extern u8 g_obj_14078AE30[];
extern u8 g_obj_14078B560[];
extern u8 g_obj_140793290[];
extern u8 g_obj_1407939C0[];
extern u8 g_obj_140795890[];
extern u8 g_obj_140795FC0[];
extern u8 g_obj_1407970C0[];
extern u8 g_obj_140798140[];
extern u8 g_obj_14079AE80[];
extern u8 g_obj_14079B5B0[];
extern u8 g_obj_14079F330[];
extern u8 g_obj_14079FA60[];
extern u8 g_obj_1407A0430[];
extern u8 g_obj_1407A36A0[];
extern u8 g_obj_1407A3DF0[];
extern u8 g_obj_1407A4520[];
extern u8 g_obj_1407A8B40[];
extern u8 g_obj_1407AC680[];
extern u8 g_obj_1407ACEE0[];
extern u8 g_obj_1407AE190[];
extern u8 g_obj_1407B5220[];
extern u8 g_obj_1407B8720[];
extern u8 g_obj_1407B8E50[];
extern u8 g_obj_1407BC350[];
extern u8 g_obj_1407BCA80[];
extern u8 g_obj_1407BDB70[];
extern u8 g_obj_1407BF6F0[];
extern u8 g_obj_1407C91B0[];
extern u8 g_obj_1407C98E0[];
extern u8 g_obj_1407CA9D0[];
extern u8 g_obj_1407CB100[];
extern u8 g_obj_1407CEE50[];
extern u8 g_obj_1407CF580[];
extern u8 g_obj_1407D95F0[];
extern u8 g_obj_1407DA620[];
extern u8 g_obj_1407DBBB0[];
extern u8 g_obj_1407DC2E0[];
extern u8 g_obj_1407DE920[];
extern u8 g_obj_1407DFA20[];
extern u8 g_obj_1407E0150[];
extern u8 g_obj_1407E0880[];
extern u8 g_obj_1407E5970[];
extern u8 g_obj_1407E6990[];
extern u8 g_obj_1407E70C0[];
extern u8 g_obj_1407EE420[];
extern u8 g_obj_1407EEB70[];
extern u8 g_obj_1407F0AD0[];
extern u8 g_obj_1407F6270[];
extern u8 g_obj_1407F72F0[];
extern u8 g_obj_1407F8AA0[];
extern u8 g_obj_1407FAFA0[];
extern u8 g_obj_1407FB6F0[];
extern u8 g_obj_1407FEF70[];
extern u8 g_obj_1408008F0[];
extern u8 g_obj_140802280[];
extern u8 g_obj_140805B60[];
extern u8 g_obj_1408086C0[];
extern u8 g_obj_14080AF10[];
extern u8 g_obj_14080B670[];
extern u8 g_obj_14080BFC0[];
extern u8 g_obj_14080C6F0[];
extern u8 g_obj_14080E5E0[];
extern u8 g_obj_14080F660[];
extern u8 g_obj_140810E10[];
extern u8 g_obj_140811540[];
extern u8 g_obj_140814E20[];
extern u8 g_obj_1408167C0[];
extern u8 g_obj_140816EF0[];
extern u8 g_obj_140818E40[];
extern u8 g_obj_140819EC0[];
extern u8 g_obj_14081B670[];
extern u8 g_obj_14081BDA0[];
extern u8 g_obj_14081C700[];
extern u8 g_obj_140820860[];
extern u8 g_obj_140822620[];
extern u8 g_obj_1408273C0[];
extern u8 g_obj_140828B90[];
extern u8 g_obj_1408292C0[];
extern u8 g_obj_14082BD30[];
extern u8 g_obj_14082E120[];
extern u8 g_obj_1408303C0[];
extern u8 g_obj_140831440[];
extern u8 g_obj_140832580[];
extern u8 g_obj_140833600[];
extern u8 g_obj_1408346A0[];
extern u8 g_obj_140836130[];
extern u8 g_obj_140837240[];
extern u8 g_obj_1408387D0[];
extern u8 g_obj_14083A350[];
extern u8 g_obj_14083AA80[];
extern u8 g_obj_14083BB60[];
extern u8 g_obj_14083D640[];
extern u8 g_obj_14083EEA0[];
extern u8 g_obj_140848250[];
extern u8 g_obj_140848980[];
extern u8 g_obj_1408490B0[];
extern u8 g_obj_14084A890[];
extern u8 g_obj_14084B910[];
extern u8 g_obj_14088E710[];
extern u8 g_obj_14088EE40[];
extern u8 g_obj_140891180[];
extern u8 g_obj_140893D60[];
extern u8 g_obj_140894490[];
extern u8 g_obj_140894DF0[];
extern u8 g_obj_140895520[];
extern u8 g_obj_1408965B0[];
extern u8 g_obj_140896CE0[];
extern u8 g_obj_14089A8B0[];
extern u8 g_obj_14089E6E0[];
extern u8 g_obj_1408A2730[];
extern u8 g_obj_1408A4610[];
extern u8 g_obj_1418515B0[];
extern u8 g_obj_141D8E889[];
extern u8 g_obj_142170100[];
extern u8 g_obj_142386520[];
extern u8 g_obj_142386C50[];
extern u8 g_obj_142387610[];
extern u8 g_obj_1423886B0[];
extern u8 g_obj_1407502F0[];
extern u8 g_obj_1407867F0[];
extern u8 g_obj_141D8E8A1[];
struct S_34D0 { u8 pad0[0x18]; int f18; };
struct S_34E0 { u8 pad0[0x18]; long long f18; u8 pad1[0x10]; int f30; };
extern u32 g_val_1414A6440;
void helper_14053C064();
extern u64 g_u64_14095E700;
extern u32 g_u32_141247040;
void helper_14162B390();
void helper_141AD5AA0();
extern u64 g_u64_141C3E7F0;
i32 h_1402D6D40(u64);
u32 h_140311360(u32, u32);
void* h_140316E70(u64);
void h_1408AEA80_a(u64); void h_1408AEA80_b();
void h_14098C750(u8*);
void h_14098FCD0(u8*);
void h_1409DC620(); extern u8 g_b1409DC620;
const u8* h_1409E93B0();
void h_140A12660(u64*, u32);
void h_140A70EE0(u64, float);
void h_140A77E00(u64, u32);
void h_140B22330(u8*, u8*);
void h_140B24270(u8*, u8*);
void h_140B24660(u8*, u8*);
void h_140BB1640(u64, u32);
u8 h_140BB5580();
void h_140BF7900(u64, float);
u8 h_140C4D010();
i32 h_1411F6010();
i32 h_1411F6E80();
extern u64 g_p1415F50A0; u8 h_1415F50A0(u64);
extern u8 g_b141623270; void h_141623270(u64, u32);
u64 h_1416D5280(u64); extern u64 g_p1416D5280;
extern u8 g_o141412160[]; void h_141412160(void*, u32, u32, u64*);
void h_141A63EB0_a(u64); void h_141A63EB0_b();
void h_1420978A0(u64, u32, u32);
u8* h_142450050(u64, u32);
u64 h_142478450_a(u64, u32); void h_142478450_b(u64);
u64* h_14249EB60();
extern u8 g_o1402B18C0[]; void h_1402B18C0(u64, u32, void*, u64, u32, u32);
void h_14034D990(u64, u64, u64, u64, u32);
extern u8 g_o140565538[]; void h_140565538(u64, u64, u64, u32, void*);
void h_1405F2630(u64, u64, u32, u32, u64, u8);
extern u64 g_p1408F0360; u8 h_1408F0360(u8*, u64, float, float, u32);
void h_140C98B90(u64*);
void h_1411524C0(u64, u64, u64, u32, u32);
void h_1417F63F0(u64, u64, u64, u64, u64, u64, u32);
void h_1421EB470(u64, u64, u64, u64, const u64*);
void h_14225A800(u64, u64, u64, u64, u8, u8);
void h_1422C1720(u64, u64, u64, u64, u32, u32);
void h_142336AC0(u64, u64, u32, u64, u64);
extern u8 g_o1423801E0_a[]; extern u8 g_o1423801E0_b[]; void h_1423801E0(u64, u64, u32, void*, void*);
u64 h_1403830F0_a(u64); u64 h_1403830F0_b(u64);
void h_140C82140(u8*, u32);
float h_1413E8960(const u8*);
void h_1413FF3F0(u64);
void h_141400D00(u64);
u8 h_1415C91B0_a(u64); void h_1415C91B0_b(u64, u32);
u8 h_1416CFFF0_a(u64); void h_1416CFFF0_b(u64, u32);
void h_1416D9060(u8*, u32);
u32 h_1416ECF00_a(u32, u32); void h_1416ECF00_b(u64, u32);
void h_1419FE840(u8*, u32);
u64 h_141EE4600(u8*);
u64 h_141F1F670(u8*);
void h_142054FF0(u8*);
void h_142157A70(u8*);
void h_1423DFA10(u64);
void h_1418352E0_a(void*); void h_1418352E0_b(void*);
void h_14183A960_a(void*); void h_14183A960_b(void*);
extern u32 g_u1401FC2C0;
extern u8 g_vt1403CECB0[];
extern u64 g_p1405519D8;
extern u64 g_tbl1408A5FD0[];
extern u8 g_vt1409A2690[];
extern u8 g_tbl141181C10[];
extern float g_f1415053E0;
extern float g_f141627FC0;
extern u8 g_b1417F02A0;
extern const u8* g_p141934680;
extern u8 g_b141BA33E0;
extern const u8* g_p141FEAE60;
extern u8 g_tbl1422A24C0[];
extern const u8* g_p14032A900;
extern const u8* g_p14032B440;
extern u8 g_b140401230;
struct S13_824680 { u32 a, b, c; u16 d, e; u8 f, g, h; };
struct S24_1288ED0 { u32 f0, f4, f8, fc, f10, f14; };
extern u8* g_p14171E170_a; extern u8* g_p14171E170_b; extern u8* g_p14171E170_c; extern u64 g_q14171E170_a; extern u64 g_q14171E170_b; extern u64 g_q14171E170_c; extern u64 g_q14171E170_d;
extern u32 g_seq14151A990;
extern u64 g_u64_1403F0370;
extern u8 g_obj_14078FDA0[];
extern u8 g_obj_1407CCFF0[];
extern u8 g_obj_1407D30C0[];
extern u8 g_obj_1407E91C0[];
extern u8 g_obj_1407F1200[];
extern u8 g_obj_1407F9B20[];
extern u8 g_obj_1407FBE20[];
extern u8 g_obj_1408029B0[];
extern u8 g_obj_140838F00[];
extern u8 g_obj_142447100[];
extern u8 g_obj_14244A840[];
i32 h_1402E6C30();
extern u8 g_b1408ADF10;
extern u64 g_a14097F180; extern u64 g_b14097F180; extern u32 g_c14097F180; extern u32 g_d14097F180;
extern u8 g_b140A10EC0;
extern u32 g_u1413CD1B0;
extern u64 g_tbl1414B81A0[];
extern u32 g_u14163CE40; void h_14163CE40(u64, double);
extern u32 g_a141743720; extern u64 g_b141743720;
extern u8 g_a141777E40; extern u8 g_b141777E40;
extern u8 g_b1417F9400;
extern u32 g_tbl1418168E0[];
extern const u8* g_p141FE9230;
void h_1420978F0(u64, u64, u64, u64);
extern float g_f1423A3B30;
extern u8 g_b142447080;
extern u8 g_obj_141743730[];
extern u8 g_obj_141D8E879[];
extern u8 g_obj_141D8E891[];
extern u8 g_o140552BE8_a[]; extern u8 g_o140552BE8_b[]; void h_140552BE8(void*);
u8* h_14093B250(u64, u32);
extern u8 g_o14097F1A0[]; u8* h_14097F1A0(void*, u64);
void h_14098FC40(u8*);
void h_140A5F9A0(u8*, u32);
u8 h_140AA13D0(u8*);
u8 h_140BB5D50(u8*, u32);
u8 h_140BB8F60(u8*);
float h_14168A080(float);
const u8* h_141A567A0(u64);
extern u32 g_src1401EFEF0; extern u32 g_dst1401EFEF0;
extern u64 g_p1405519E0;
i32 h_141C74000_a(u64, u64*); void h_141C74000_b(u64, u64);
i32 h_141C77500_a(u64, u64*); void h_141C77500_b(u64, u64);
void h_142100B00(u64, u64, u64, u64*);
u8* h_14244F360(u64, u32);
extern u8 g_vt1424C3D60[]; void h_1424C3D60(u8*);
extern u8 g_vt_140A54C70[];
extern u8 g_vt_140A817C0[];
extern u8 g_vt_140A82340[];
extern u8 g_vt_140A83DE0[];
extern u8 g_vt_140A84750[];
extern u8 g_vt_140A99090[];
extern u8 g_vt_140A990D0[];
extern u8 g_vt_140A999B0[];
extern u8 g_vt_140A9C290[];
extern u8 g_vt_140AE5730[];
extern u8 g_vt_140C206E0[];
extern u8 g_vt_140C32D50[];
extern u8 g_vt140AA8D70[];
extern void (*g_fn140B1A5E0)();
extern void (*g_fn140C22630)();
extern u8 g_vt1414ACF90[];
struct M16_ACDEF0 { u64 a, b; }; extern u8 g_vt140ACDEF0[];
extern void (*g_fn140C38E10)();
extern void (*g_fn140C39140)();
extern u8* g_p141743F40;
extern u8 g_vt14226C440[];
extern void (*g_fn1424B4BC0)();
extern void (*g_fn1424B4E60)();
extern void (*g_fn1424B4EB0)();
extern void (*g_fn1424B4FB0)();
extern void (*g_fn1424D7840)();
extern void (*g_fn1424D7D30)();
extern void (*g_fn1424F08D0)();
extern void (*g_fn1424FB560)();
extern u64 g_p140590540;
extern u64* g_p141319980;
struct S56_138D940 { u64 a[7]; };
extern u32 g_u141504E60;
extern u8* g_p141EDB680;
struct M16_528260 { u64 a, b; };
extern u32 g_s1401E06B0_0, g_s1401E06B0_1, g_s1401E06B0_2, g_s1401E06B0_3, g_s1401E06B0_4; extern u32 g_d1401E06B0_0, g_d1401E06B0_1, g_d1401E06B0_2, g_d1401E06B0_3, g_d1401E06B0_4;
void h_140496920(u8*, u64, u32, u32, u32, u32, u64);
void h_1412704C0_a(u64); void h_1412704C0_b(u64); void h_1412704C0_c(); void h_1412704C0_d();
extern void (**g_fn1406DED10)(void*); extern u8 g_o1406DED10[];
u64 h_1408E0FE0(u64);
extern void (*g_fn140B1A5F0)();
extern u8 g_a2264C0[], g_b2264C0[]; void h_2264C0_a(void*); void h_2264C0_b(void*); void h_2264C0_c(); extern u32 g_f2264C0;
extern u8 g_s140A42A70[]; void h_140A42A70(long long, void*, i32, u32);
extern u8 g_s140A43170[]; void h_140A43170(long long, void*, i32, u32);
extern u8 g_s140A43630[]; void h_140A43630(long long, void*, i32, u32);
extern u8 g_s140A436B0[]; void h_140A436B0(long long, void*, i32, u32);
extern u8 g_s140A441B0[]; void h_140A441B0(long long, void*, i32, u32);
extern u8 g_s140A455D0[]; void h_140A455D0(long long, void*, i32, u32);
void h_140B926F0(u8*, const u8*);
u64 h_141EE45C0_a(); u64 h_141EE45C0_b();
void h_EF3480_1(u32); void h_EF3480_2(u32); void h_EF3480_3(u32); void h_EF3480_4(u32); void h_EF3480_5(u32); void h_EF3480_6(u32);
void h_1F204F0_a(u8*); void h_1F204F0_b(u8*);
extern u8 g_a_1415880B0[], g_b_1415880B0[]; extern u64 g_c_1415880B0, g_d_1415880B0; void h1_1415880B0(void*, void*); void h2_1415880B0(); void h3_1415880B0(u64, u64);
extern u8 g_a_14158A140[], g_b_14158A140[]; extern u64 g_c_14158A140, g_d_14158A140; void h1_14158A140(void*, void*); void h2_14158A140(); void h3_14158A140(u64, u64);
extern u8 g_a_141D91630[], g_b_141D91630[]; extern u64 g_c_141D91630, g_d_141D91630; void h1_141D91630(void*, void*); void h2_141D91630(); void h3_141D91630(u64, u64);
extern u8 g_a_141DC1A40[], g_b_141DC1A40[]; extern u64 g_c_141DC1A40, g_d_141DC1A40; void h1_141DC1A40(void*, void*); void h2_141DC1A40(); void h3_141DC1A40(u64, u64);
extern u8 g_a_141E66BA0[], g_b_141E66BA0[]; extern u64 g_c_141E66BA0, g_d_141E66BA0; void h1_141E66BA0(void*, void*); void h2_141E66BA0(); void h3_141E66BA0(u64, u64);
extern u8 g_a_141E77F70[], g_b_141E77F70[]; extern u64 g_c_141E77F70, g_d_141E77F70; void h1_141E77F70(void*, void*); void h2_141E77F70(); void h3_141E77F70(u64, u64);
extern u8 g_a_141F074C0[], g_b_141F074C0[]; extern u64 g_c_141F074C0, g_d_141F074C0; void h1_141F074C0(void*, void*); void h2_141F074C0(); void h3_141F074C0(u64, u64);
extern u8 g_a_141F11920[], g_b_141F11920[]; extern u64 g_c_141F11920, g_d_141F11920; void h1_141F11920(void*, void*); void h2_141F11920(); void h3_141F11920(u64, u64);
extern u8 g_a_141F4AFB0[], g_b_141F4AFB0[]; extern u64 g_c_141F4AFB0, g_d_141F4AFB0; void h1_141F4AFB0(void*, void*); void h2_141F4AFB0(); void h3_141F4AFB0(u64, u64);
extern u8 g_o2BC3A0[]; void h_2BC3A0_a(void*); void h_2BC3A0_b(u64);
void h_2E6C40(u8*);
void h_348C30_a(u64); void h_348C30_b(u64); void h_348C30_c(u64);
void h_3CD700_a(u64); void h_3CD700_b(u64, u32);
void h_456DC0_a(u8*); void h_456DC0_b(u8*, u32); void h_456DC0_c(u8*);
void h_8B9FF0_a(); void h_8B9FF0_b(); void h_8B9FF0_c(); void h_8B9FF0_d();
void h_CC6280_1(u32); void h_CC6280_2(u32); void h_CC6280_3(u32); void h_CC6280_4(u32); void h_CC6280_5(u32); void h_CC6280_6(u32); void h_CC6280_7(u32);
void h_F0BAD0_1(u32); void h_F0BAD0_2(u32); void h_F0BAD0_3(u32); void h_F0BAD0_4(u32); void h_F0BAD0_5(u32); void h_F0BAD0_6(u32); void h_F0BAD0_7(u32); void h_F0BAD0_8(u32);
extern u8 g_F29DF0_1[], g_F29DF0_2[], g_F29DF0_3[], g_F29DF0_4[], g_F29DF0_5[]; void h_F29DF0_1(void*); void h_F29DF0_2(void*); void h_F29DF0_3(void*); void h_F29DF0_4(void*); void h_F29DF0_5(void*);
void h_12A4010_a(u8*); void h_12A4010_b(u8*, u32);
extern u8 g_147C600[]; void h_147C600(void*, u8*, u32, u32);
extern u8 g_14F1820_1[], g_14F1820_2[], g_14F1820_3[]; void h_14F1820_1(void*, u32); void h_14F1820_2(void*, u32); void h_14F1820_3(void*, u32); void h_14F1820_4(u32);
extern u32 g_182F0C0; void h_182F0C0_a(); void h_182F0C0_b();
extern u64 g_1934E80_a, g_1934E80_b; void h_1934E80_a(u64); void h_1934E80_b(u64);
void h_1B74640_a(u8*); void h_1B74640_b(u8*);
void h_1B78F60_a(u8*); void h_1B78F60_b(u8*);
void h_1B80080_a(u8*); void h_1B80080_b(u8*);
void h_1BA7000_1(); void h_1BA7000_2(); void h_1BA7000_3(u64); extern u64 g_1BA7000; void h_1BA7000_4(u64);
const u64* h_2456A60_a(u64, u32); void h_2456A60_b(u64, u64);
extern u8 g_CC6220_1[], g_CC6220_2[], g_CC6220_3[], g_CC6220_4[], g_CC6220_5[], g_CC6220_6[], g_CC6220_7[]; void h_CC6220_1(void*); void h_CC6220_2(void*); void h_CC6220_3(void*); void h_CC6220_4(void*); void h_CC6220_5(void*); void h_CC6220_6(void*); void h_CC6220_7(void*);
extern u8 g_F0BA60_1[], g_F0BA60_2[], g_F0BA60_3[], g_F0BA60_4[], g_F0BA60_5[], g_F0BA60_6[], g_F0BA60_7[], g_F0BA60_8[]; void h_F0BA60_1(void*); void h_F0BA60_2(void*); void h_F0BA60_3(void*); void h_F0BA60_4(void*); void h_F0BA60_5(void*); void h_F0BA60_6(void*); void h_F0BA60_7(void*); void h_F0BA60_8(void*);
extern u64 g_1505760_c1, g_1505760_c2, g_1505760_c3, g_1505760_p9; extern u32 g_1505760_a20; extern u8 g_1505760_d2[], g_1505760_s8[]; void h_1505760_1(u64); void h_1505760_2(u64, void*, void*, u64, u32); void h_1505760_3(u64);
extern u8 g_153F4C0_a[], g_153F4C0_b[], g_153F4C0_c[], g_153F4C0_s[]; extern u32 g_153F4C0_d, g_153F4C0_fl; void h_153F4C0_1(void*, u32, u32); void h_153F4C0_2(void*, u32, void*); void h_153F4C0_3(void*, u32);
extern u8* h_55D1D0_a();
extern void h_55D1D0_b(u8* a, u64* b);
extern void h_E89A20_1(void* c); extern void h_E89A20_2(void* c); extern void h_E89A20_3(void* c); extern void h_E89A20_4(void* c); extern void h_E89A20_5(void* c);
extern u8 g_E89A20_1[]; extern u8 g_E89A20_2[]; extern u8 g_E89A20_3[]; extern u8 g_E89A20_4[]; extern u8 g_E89A20_5[];
extern void h_EA96F0_1(void* c); extern void h_EA96F0_2(void* c); extern void h_EA96F0_3(void* c); extern void h_EA96F0_4(void* c);
extern void h_EA96F0_5(void* c); extern void h_EA96F0_6(void* c); extern void h_EA96F0_7(void* c); extern void h_EA96F0_8(void* c);
extern u8 g_EA96F0_1[]; extern u8 g_EA96F0_2[]; extern u8 g_EA96F0_3[]; extern u8 g_EA96F0_4[];
extern u8 g_EA96F0_5[]; extern u8 g_EA96F0_6[]; extern u8 g_EA96F0_7[]; extern u8 g_EA96F0_8[];
extern void h_14E7A10_1(void* c, u32 d); extern void h_14E7A10_2(void* c, u32 d); extern void h_14E7A10_3(void* c, u32 d);
extern u8 g_14E7A10_1[]; extern u8 g_14E7A10_2[]; extern u8 g_14E7A10_3[];

extern void h_156A580_1(i32 a, i32 b, i32 c, i32 d, u8 e);
extern void h_156A580_2();
extern void h_156A580_3();
extern u64 g_16F5E00_1, g_16F5E00_2, g_16F5E00_3, g_16F5E00_4, g_16F5E00_5;
extern u8 g_16F5E00_c[];
extern void h_16F5E00_1(void*);
extern void h_16F5E00_2();
extern void h_16F5E00_3();
extern u64 g_173F7C0_1, g_173F7C0_2, g_173F7C0_3, g_173F7C0_4, g_173F7C0_5, g_173F7C0_6, g_173F7C0_7, g_173F7C0_8, g_173F7C0_9;
extern u8 g_173F7C0_c1[], g_173F7C0_d1[], g_173F7C0_c2[], g_173F7C0_d2[], g_173F7C0_c3[], g_173F7C0_d3[];
extern void h_173F7C0(void*, void*);
struct S16_183ADA0 { u32 a, b, c, d; };
extern u8 g_183ADA0[];
extern void h_183ADA0_1(void*, S16_183ADA0*);
extern void h_183ADA0_2();
extern f32 g_194B870_f;
extern void h_194B870_1(u8*, f32*, f32*);
extern void h_194B870_2(f32);

extern void h_248700_1(void*, u32);
extern void h_248700_2(void*, u32);
extern void h_248700_3(u64);
extern u8 g_248700_1[], g_248700_2[];
extern u8 h_39DDD0(u8*);
extern void h_4108C0_1(u8*);
extern void h_4108C0_2(u8*);
extern void h_4108C0_3(u8*);

extern void h_456E00_1(u8*); extern void h_456E00_2(u8*, u32); extern void h_456E00_3(u8*);
extern void h_456E40_1(u8*); extern void h_456E40_2(u8*, u64); extern u64 g_456E40;
extern void h_456E80_1(u8*); extern void h_456E80_2(u8*, u64); extern u64 g_456E80;
extern void h_456EC0_1(u8*); extern void h_456EC0_2(u8*, u64); extern u64 g_456EC0;
extern void h_6DF590_1(u8*); extern void h_6DF590_2(u8*);
extern u8* h_956110_1(u8*, u32); extern u64 h_956110_2(u8); extern void h_956110_3(u8*, u64);
extern u64 g_9F7A60; extern void h_9F7A60(u64, u64, u8, u32, u8, u8);

extern void h_12046C0_1(u8*); extern void h_12046C0_2(u8*);
extern f32 h_1506460(); extern f32 g_1506460;
extern u64 h_15C92F0_1(); extern i32* h_15C92F0_2(u64); extern void h_15C92F0_3(u8*, double);

extern void h_1677D10(); extern u64 g_1677D10_1, g_1677D10_2, g_1677D10_3, g_1677D10_4, g_1677D10_5, g_1677D10_6, g_1677D10_7, g_1677D10_8, g_1677D10_9, g_1677D10_10, g_1677D10_11;
extern void h_1729440_1(u8*, u32); extern u8 h_1729440_2();
extern u64 g_173F850_1, g_173F850_2, g_173F850_3, g_173F850_4, g_173F850_5, g_173F850_6, g_173F850_7, g_173F850_8, g_173F850_9, g_173F850_10, g_173F850_11, g_173F850_12, g_173F850_13;
extern u8 g_173F850_c1[], g_173F850_d1[], g_173F850_c2[], g_173F850_d2[];
extern u8 g_183A030[]; extern u8 h_183A030_1(u8*); extern void h_183A030_2(u8*, u32);
extern u8 g_1917AB0_b; extern i32 g_1917AB0_i1, g_1917AB0_i2; extern f32 g_1917AB0_f; extern void h_1917AB0_1(u8*, u32); extern void h_1917AB0_2(u8*, double);
extern void h_1967AB0_1(u8*); extern void h_1967AB0_2(u8*);

extern void h_1B60080(u8*); extern u8 g_1B60080[];
extern void h_1B600F0_1(u8*); extern void h_1B600F0_2(u8*);
extern void h_1BA7030_1(); extern void h_1BA7030_2(); extern void h_1BA7030_3(u64); extern void h_1BA7030_4(u64); extern u64 g_1BA7030;
extern void h_1BE9990(u8*);
extern void h_1C31180_1(u8*); extern void h_1C31180_2(u8*); extern void h_1C31180_3(u8*);
extern u8 g_1C311B0_1[], g_1C311B0_2[]; extern void h_1C311B0_1(u8*); extern void h_1C311B0_2(u8*);
extern u8 g_1DA2730[]; extern void h_1DA2730_1(u8*); extern void h_1DA2730_2(u8*);
extern u8 g_1E794F0[];

extern u8 g_1F07BA0[];
extern u8 g_1F21520[]; extern void h_1F21520(u8*);
extern void h_21C1480_1(u8*); extern void h_21C1480_2(u8*);
extern u8 g_2236420[];
extern void h_235AF40_1(u8*, u32); extern u32 h_235AF40_2(u8*, u32); extern u64 h_235AF40_3(u8*, u32); extern void h_235AF40_4(u8*, u64);
extern double h_235F300_1(u8*, u32); extern void h_235F300_2(u8*, double);

extern i32* h_247E620_1(u8*, u32); extern u64 h_247E620_2(i32); extern void h_247E620_3(u8*, u64);
extern u32* h_247F730_1(u8*, u32); extern void h_247F730_2(u8*, u32); extern u64 h_247F820(u32);

extern void h_2B18F0(u64, u64, u32, u8*, u32, u32, u32); extern u8 g_2B18F0[];
extern f32 h_158B740(u64);
extern void h_1A0B0F0(u64, u64, u64, u8*, u8*, u8, f32); extern u8 g_1A0B0F0[];
extern void h_22E2AC0(u64, u64, u64, u64, u32, u32, u32, u32);

extern void h_2B5A80_1(u8*); extern void h_2B5A80_2(u8*);
extern u64 g_2BC7D0_1; extern u8 g_2BC7D0_2[]; extern void h_2BC7D0_1(u64, u8*, u32); extern void h_2BC7D0_2(bool, bool);
extern void h_71E980(u8*, u8*);
extern void h_93EC50(u8*); extern u8 g_93EC50[];

extern void h_A71290_1(u64, u8*); extern void h_A71290_2(u64, u32);
extern void h_A9DE60(u8*, u8*);
extern void h_B24230(u8*, u8*);
extern void h_B242D0(u8*, u8*);
extern void h_B3E2C0_1(u64, u8*); extern void h_B3E2C0_2(u8*, u64);
extern void h_C5FF40(u64, f32);

extern u8 g_11D4E40[]; extern void h_11D4E40_1(u8*); extern void h_11D4E40_2(u64, u8*, u32); extern void h_11D4E40_3(u8*); extern void h_11D4E40_4(u8*);
extern u32 h_11F21F0_1(u8*, u8*); extern u64 h_11F21F0_2(u8*);
extern void h_12710C0_1(u8*, u8*); extern void h_12710C0_2(u8*, u8*);
extern void h_13335E0_1(u8*, u8*); extern void h_13335E0_2(u8*, u8*);
extern u32 h_1337030();
extern void h_133ACE0_1(u8*, u8*, u32); extern void h_133ACE0_2(u8*, u8*); extern void h_133ACE0_3(u8*, u8*);
extern void h_13A1E00_1(u8*, u64); extern void h_13A1E00_2(u8*, f32); extern void h_13A1E00_end(u8*, i32);
extern void h_13A1E40_2(u8*, u64); extern void h_13A1EC0_2(u8*, u64); extern void h_13A1F00_2(u8*, u64);

extern u8 g_14795A0[]; extern void h_14795A0_1(u8*, u8*); extern void h_14795A0_2(u8*, u32);
extern double h_171AF80_1(u8*, u32); extern void h_171AF80_2(u8*, i32, i32); extern u8 g_171AF80[];
extern u8 g_1E537E0[]; extern void h_1E537E0_1(u8*); extern void h_1E537E0_2(u8*, u64);
extern u32 h_247F760_1(u8*, u32); extern void h_247F760_2(u8*, bool);
extern u8 h_24C68D0(u8*, u64); extern u8 h_24C6E50(u8*, u64);

extern void h_2536C0_1(u8*); extern void h_2536C0_2(u8*);
extern u8* h_2AD610_1(u64, u8*, u8*); extern u8* h_2AD610_2(u64, u8*, u8*);
extern u8* h_2AFE10_1(u64, u8*, u8*); extern u8* h_2AFE10_2(u64, u8*, u8*);
extern void h_2B5B00(u8*, u64, u32);
extern u64* h_13A7BE0_1(u64); extern void h_13A7BE0_2(u64, u64); extern void h_13A7BE0_3(u64*, u64, u64);
extern void h_1AE5800_1(u8*, u64, u64); extern void h_1AE5800_2(u64, u64, u8*); extern void h_1AE5800_3(u64, u64, u8*);
extern u32 h_1B442B0_1(u32, u32, u32, u32); extern u64 h_1B442B0_2(u32, u32, u32);
extern void h_1B91A50_1(u64, u64, u8); extern void h_1B91A50_2(u64, u64, u8);

extern void h_1BA74C0_1(u8*, u64, u8); extern void h_1BA74C0_2(u8*, u64, u8); extern void h_1BA74C0_3(u64); extern void h_1BA74C0_4(u8);
extern void h_228B420_lock(u8*); extern u32 h_228B420(u8*, u64); extern void h_228B420_unlock(u8*);
extern u8 h_24D5180_1(u8*, u64); extern void h_24D5180_2(u64, u8);
extern void h_24EF530_1(u8*, u64, u32); extern void h_24EF530_2(u8*, u64);

extern u8 g_22C270[]; extern void h_22C270_1(u8*); extern void h_22C270_2();
extern void h_2575F0_1(u8*); extern void h_2575F0_2(u8*);
extern u8 g_2BC770[]; extern void h_2BC770_1(u64, u8*); extern void h_2BC770_2();
extern void h_4108F0_1(u64); extern void h_4108F0_2(u64);
extern void h_410910_1(u8*); extern void h_410910_2(u8*);
extern void h_410940_1(u64); extern void h_410940_2(u64);
extern void h_4126B0(u64, u64);
extern void h_480E80(u64, u64, u64, u8*);
extern void h_6DF430(u8*);

extern u8* h_A2FCD0();
extern u64 h_1286560(u64, u32, u8*, u32); extern u8 g_1286560[];
extern u64 g_153F510_1, g_153F510_2; extern void h_153F510_1(u64); extern void h_153F510_2(u64);

extern void h_159DF60(u64, u8*, u32);
extern void h_162B370(u8*);
extern void h_16D9080(u8*, u8*); extern u8 g_16D9080[], g_16D90A0[];
extern u8 h_178F6A0_1(); extern u8 h_178F6A0_2(u8);
extern void h_1904880_1(u8*); extern void h_1904880_2(u8); extern u8 g_1904880[];
extern u8* h_1B63070(u8*, u32);
extern void (*g_fn1D80880)(u64*);
extern void h_21CF100(u8*, u64, u64);

extern u32 g_325D00;
extern i32 h_22BDA60(u64, i32);
extern void h_2445720_1(u8*); extern void h_2445720_2(u8*);

extern u8 g_6F9D40[];

extern void h_12DC720_1(u64, u8, u32, u32); extern u8* h_12DC720_2(u8*, u32); extern void h_12DC720_3(u8*, u32, u32, u32, u32);

extern void h_50BCA0(u8*);
extern u64 h_55E310_1(u32); extern void h_55E310_2(u64);
extern u16 h_1638AD0_1(u64, u32); extern void h_1638AD0_2(u16); extern void h_1638AF0_2(u16);
extern void h_16BA2A0(u8);

extern u8* g_617260;
extern u64 h_94AF10_1(u64, u32); extern void h_94AF10_2(); extern u8* g_94AF10;
extern void h_9D3100(u8*, f32);
extern void h_A34A80(u32);
extern u8* g_12A4040;
extern u64 h_13211A0_1(u64, u32, u8*, u32); extern void h_13211A0_2(u64); extern u8 g_13211A0[];
extern u64 h_15C9280_1(u64); extern void h_15C9280_2(u32, u64, i32);
extern void h_163D000(u64);

extern u8 g_2CA1B0[]; extern void h_2CA1B0(u8*, u32);
extern u8 g_9D2D30[]; extern void h_9D2D30(u8*, u64, u32, u32);
extern u8 g_A44230[]; extern void h_A44230(long long, u8*, i32, u32);
extern u8 g_A44DB0[]; extern void h_A44DB0(long long, u8*, i32, u32);
extern void h_13382C0(u8*, i32);
extern void h_147E190_1(u8*); extern void h_147E190_2(u8*);
extern u8* h_1500DC0();
extern void h_1524DF0_1(u8*); extern void h_1524DF0_2(u8*);
extern long long g_25B66D0_len; extern u64 g_25B66D0_h; extern u8 g_25B66D0_s[]; extern void h_25B66D0(u64, u8*, i32, u32);

extern void h_187A010(u32);
extern u8 g_1A6FB30[]; extern void h_1A6FB30_1(u32, u32); extern void h_1A6FB30_2(u8*); extern void h_1A6FB30_3(u8*);
extern u8* g_1E9C290; extern void h_1E9C290(u64, u64, u8*);
extern u8 g_1F8E3B0[], g_220ECA0[];
extern void (*g_fn229D460)(u64);

extern void h_2263C0(u8*);
extern u8 g_4F9240[]; extern void h_4F9240(u8*);
extern void h_6F57B0(u8*); extern void h_6FAF70(u8*);
extern void h_74E4F0_base(u8*);
extern void h_74E4F0(u8*); extern void h_772570(u8*); extern void h_772CA0(u8*);
extern void h_7CED10(u8*); extern void h_7CF440(u8*); extern void h_7FFEC0(u8*); extern void h_815D90(u8*);

extern void h_827A30(u8*);
extern void h_8E9100(u8*);
extern void h_A247D0_1(u8*, f32, u32); extern void h_A247D0_2(u64);
extern void h_B13100(u8*); extern void h_B14030(u8*);
extern u32 h_1101C70();
extern void h_133AE10(u8*, u64, u64, u32*);
extern u64 g_1B5CBB0[2]; extern void h_1B5CBB0(u64*);

extern void h_1C51130(u8*);
extern i32 h_1C73F30_1(u64, u64*); extern void h_1C73F30_2(u64, u32, u64);
extern i32 h_1C76BD0_1(u64, u64*); extern void h_1C76BD0_2(u64, u64, u64);
extern void h_1E3FBE0(u8*);
extern u8 g_215C780[]; extern void h_215C780_1(u8*); extern void h_215C780_2(u8*);
extern i32 h_243AA00_1(u8*, i32, i32); extern void h_243AA00_2(u8*, i32, u32);
extern void h_24B4A80(u8*);
extern void h_24D76F0(u8*);

extern u8 g_6D6930_b; extern u64 g_6D6930_o; extern void h_6D6930(u64, u32, u8, u32, u8, u8);
extern void h_1C45690_lock(u8*); extern void h_1C45690_addref(u64); extern void h_1C45690_unlock(u8*);

extern void h_2A8F80(u64, u32);

extern u8 g_159F240[]; extern void h_159F240(u64, u8*, u32, u32);
extern i32 g_16D4FC0_n, g_16D4FC0_f; extern u8** g_16D4FC0_arr;
extern u64 h_1BD8A50_1(); extern void h_1BD8A50_2(u64); extern void h_1BD8A50_3(u8*); extern void h_1BD8A50_4(u32);
extern void h_1D69BD0(u64);
extern u64 g_1DA99D0_1, g_1DA99D0_2; extern void h_1DA99D0();
extern u8 g_21CD390_1[], g_21CD390_2[];

typedef void (*Fn85BC00)(); extern Fn85BC00* g_85BC00_arr; extern u64 g_85BC00_n;
struct S16_9BB090 { void (*fn)(u64); u64 arg; }; extern S16_9BB090* g_9BB090_arr; extern u64 g_9BB090_n; extern u64 g_9BB090_f1; extern u8 g_9BB090_f2;
extern u64 h_11E60C0();
extern void h_1B3E680(u64);
extern u8 g_1D67160[]; extern void h_1D67160_1(u8*, u16); extern void h_1D67160_2(u32);
extern void h_23D66E0(u8*, u64, u8);


extern void (*g_2F92A0)(u8*);
extern i32 h_357400_1();
extern i32 h_357400_2();
extern i32 g_357400_v;
extern u8* g_15890C0_1;
extern u8* g_15890C0_2;
extern u64 g_1687740_p;
extern u8 g_1687740_b;
extern f32 g_1687740_c;
extern f32 g_1687740_f;
extern u8* h_1687740_1();
extern void h_1687740_2(u8*);
extern u64 g_1B5CC30_arr[];
extern void h_1B5CC30_1(u64*);
extern void h_1B5CC30_2(u64);


extern void h_C18030(u8*, u8*);
extern u8* g_1193520;


extern u8* h_15C0CD0_1(u8*, u32, u8*, u32);
extern void h_15C0CD0_2(u8*, u32, u8*);
extern u8 g_15C0CD0_1[];
extern u8 g_15C0CD0_2[];
extern u8 g_15C0CD0_3[];


extern void (*g_2CC710_1)(u8*, u8*, u8*, u32);
extern void (*g_2CC710_2)(u8*);
extern u32 h_5A6900(u64, u64);
extern void h_1406DF450(u8*);
extern void h_1406DF470(u8*);
extern void h_1406DF490(u8*);
extern void h_1406DF4B0(u8*);
extern void h_1406DF4D0(u8*);
extern void h_1406DF4F0(u8*);
extern void h_1406DF510(u8*);
extern void h_1406DF530(u8*);
extern void h_1406DF550(u8*);
extern void h_1406DF570(u8*);


extern u8* g_15C2A70;
extern u8 h_15C2A70_1(u8*);
extern void h_15C2A70_2(u8*, u32);
extern u8 g_15C9B40;
extern void h_15C9B40_1();
extern void h_15C9B40_2(u8*, u32);


extern u32 h_18B3F00_1();
extern u32 h_18B3F00_2();
extern u64 h_21CDBC0(u8*, u32, u8*);
extern void h_2268D50(u8*, u64, u32);
extern u32 h_22BDA30(u8*, u32, u32);


extern void h_35E5D0_1(u8*);
extern u8* h_35E5D0_2();
extern void h_35E5D0_3(u8*, u8*);
extern void h_35E5D0_4(u8*, u8*);
extern void h_9D2D60_1(u8*);
extern void h_9D2D60_2(u8*);
extern u8 g_9D2D60[];
extern void h_9D2D60_3(u8*, u8*, u32, u32);


extern void h_2169910(u8*, u64, u64, u64, u64, u64);
extern u8 g_241CB60[];
extern u8* h_241CB60_1(u32, u32, u8*, u32, u8*);
extern void h_241CB60_2(u8*, u32, u32);


extern void h_2EAD80(u64, u32, u8*, u8*, u8*);
extern u8 g_2EAD80_1[];
extern u8 g_2EAD80_2[];
extern u8 g_2EAD80_3[];
extern void h_565440(u64, u64, u64, u32, u8*);
extern u8 g_565440[];
extern u8 g_565480[];
struct S_16F5E50 { u64 a, b; };
extern void h_16F5E50(u32*, S_16F5E50*, u32, u8*);
extern u8 g_16F5E50[];
extern u8* g_171AF50;
extern void h_171AF50(u8*, u64, u8, u32, u8, u8);
extern i32 h_2145040(u64, u64, u32, u32, u64);


extern void h_8FCF80(u8*, u64, u32, u32, u8, u8, u8);
struct S_1FDB350 { u32 a; short b; short c; short d; short e; u8 pad[0x12]; u8 f; u8 pad2; u8 g[1]; };
extern u8 g_1FDB350[];
extern void h_1FDB350(u8*, u32, u8*, i32, i32, i32, i32, u32);


extern u8* h_49A3E0(u8*, u32, u32);
extern i32 h_11862D0();


extern const char g_str_140402740[];
extern const char g_str_140454980[];
extern const char g_str_1405F2BA0[];
extern const char g_str_1406FA8E0[];
extern const char g_str_14086C830[];
extern const char g_str_140C852F0[];


extern const char g_str_1410897B0[];
extern const char g_str_141089A20[];
extern const char g_str_1424BF2B0[];
extern const char g_str_14255D5B0[];
static const char g_str_14086C6B0[] = "D1";
static const char g_str_14086C710[] = "D2";
static const char g_str_14086C770[] = "D3";
static const char g_str_14086C7D0[] = "D4";
static const char g_str_140A1B500[] = "D5";

struct Elem_203 {
    void* p;
    u32 pad;
    u8 flag;
    u8 pad2[3];
};
struct Arr_203 {
    Elem_203* data;
    u64 count;
    long long cap;
};
extern "C" void h_203_free(void*, void*, i32, i32);
extern u8 g_203_s1;
extern u8 g_203_s2;
struct Elem_204_160_a {
    u8 pad[0x20];
    u8 sub[0x80];
};
struct Elem_204_160_b {
    u8 pad[0x28];
    u8 sub[0x78];
};
template <typename T>
struct Arr_204 {
    T* data;
    u64 count;
    long long cap;
};
extern "C" void h_204_elem160(void*);
extern "C" void h_204_free(void*, void*, i32, i32);
extern u8 g_204_s;
extern void* g_204_ctx;
extern "C" void h_204_elem8(void*, void*);
struct Elem_205_96 {
    u8 pad0[0x38];
    void* p;
    u32 pad40;
    u8 flag;
    u8 pad45[0x1b];
};
struct Elem_205_c90 {
    u8 pad0[0xc28];
    u8 m_c28[0x18];
    u8 m_c40[0x18];
    u8 m_c58[0x18];
    u8 m_c70[0x20];
};
extern "C" void h_205_elem(void*);

struct V_207_40 { void (*fn)(void*); };
extern "C" void h_207_a1(void*);
extern "C" void h_207_a2(void*);
extern "C" void* h_207_b1(void*);
extern "C" void* h_207_b2();
extern "C" void h_209_24(void*, void*);
struct V_209_50 {
    void* pad0;
    void (*fn)(void*, u32);
};
struct S_209_50 {
    V_209_50* vt;
    u8 flag;
    u8 pad9[0x3c7];
    u8* m_3d0;
};
struct Sub_21A36F0 {
    u8 pad[0xd08];
    u32 cnt;
};
struct Obj_21A36F0 {
    Obj_21A36F0* next;
    u8 pad[0x58];
    Sub_21A36F0* sub;
};
extern u8 g_21A36F0_lock;
extern Obj_21A36F0* g_21A36F0_head;
extern "C" void h_21A36F0_lock(void*);
extern "C" void h_21A36F0_unlock(void*);
extern "C" void h_21A36F0_init(Obj_21A36F0**);
extern "C" void h_210_51c(void*);
template <int Id>
struct C_210_51 {
    u64 m_08;
    u64 m_10;
    u64 m_18;
    u64 m_20;
    virtual void dtor() {}
    __forceinline C_210_51() {
        h_210_51c(&m_08);
        m_10 = 0;
        m_18 = 0;
        m_20 = 0;
    }
};
extern "C" void h_210_59(void*);
extern u64 g_210_arr[3];
extern "C" void h_210_arr(u64*);
template <int Id>
struct C_211_47 {
    u64 m_08;
    u64 m_10;
    u64 m_18;
    virtual void dtor() {}
    __forceinline C_211_47() { h_210_51c(&m_08); m_10 = 0; m_18 = 0; }
};
extern "C" void h_211_45(void*);
template <int Id>
struct C_211_45 {
    u64 m_08;
    virtual void dtor() {}
    __forceinline C_211_45() { h_210_51c(&m_08); h_211_45(this); }
};
struct S_211_35_ret { u64 q; u32 d; };
extern "C" u8* h_211_35();
extern "C" void* h_211_24();
extern "C" void h_211_26(void*, void*);
extern u8 g_211_26;
extern "C" i32 h_211_19(void*);
template <int Id>
struct C_212_59 {
    u64 m_08, m_10, m_18, m_20, m_28, m_30;
    virtual void dtor() {}
    __forceinline C_212_59() { h_210_51c(&m_08); m_10 = 0; m_18 = 0; m_20 = 0; m_28 = 0; m_30 = 0; }
};
struct C_212_50 {
    u64 m_08, m_10, m_18;
    u32 m_20;
    virtual void dtor() {}
    __forceinline C_212_50() { h_210_51c(&m_08); m_10 = 0; m_18 = 0; m_20 = 0; }
};
struct C_212_46 {
    u64 m_08;
    u32 m_10, m_14;
    virtual void dtor() {}
    __forceinline C_212_46() { h_210_51c(&m_08); m_14 = 0; m_10 = 0; }
};
extern "C" void h_212_post(void*);
struct C_212_58a {
    u64 m_08, pad10, pad18, m_20, m_28;
    u32 m_30;
    virtual void dtor() {}
    __forceinline C_212_58a() { h_210_51c(&m_08); m_20 = 0; m_28 = 0; m_30 = 0; h_212_post(this); }
};
struct C_212_58b {
    u64 m_08, pad10, m_18, m_20;
    u32 m_28;
    virtual void dtor() {}
    __forceinline C_212_58b() { h_210_51c(&m_08); m_18 = 0; m_20 = 0; m_28 = 0; h_212_post(this); }
};
struct C_212_66 {
    u64 m_08, pad10, pad18, pad20, m_28, m_30, pad38, m_40, m_48, m_50;
    virtual void dtor() {}
    __forceinline C_212_66() { h_210_51c(&m_08); m_28 = 0; m_30 = 0; m_40 = 0; m_48 = 0; m_50 = 0; h_212_post(this); }
};
struct Vec4_212 { f32 x, y, z, w; };
extern void (*g_3F0440_fn)(i32);
extern u8 g_15079B0_1;
extern u8 g_15079B0_2;
extern "C" void h_15079B0(void*, u32);
extern u32 g_171AFD0;
extern "C" void h_171AFD0(void*, u8);
extern u32 g_1867500;
extern "C" void h_1867500(void*, u32);
extern "C" void h_1A5DBD0_1(void*);
extern "C" void h_1A5DBD0_2();
extern i32 g_181B4A0;
extern "C" void h_181B4A0(void*, double);
struct S_A07C40 { u8 pad[0x5c]; i32 m_5c; };
extern S_A07C40* g_A07C40_1;
extern S_A07C40* g_A07C40_2;
extern "C" void h_A07C40(void*, double);
extern "C" void h_A07E00();
extern "C" void* h_956840_1(void*, u32);
extern "C" void h_956840_2(void*);
extern u8 g_15C1240;
extern "C" void h_15C1240(void*, void*);
extern "C" void h_15C8C60();
extern "C" void h_16BA280(u32);
extern "C" void h_17D5FE0();
extern u8 g_186CA80;
extern "C" u8 h_186CA80_1(u32);
extern "C" void h_186CA80_2();
struct S_1D05760 { u8 pad[0x65c]; u32 m_65c; };
extern "C" void h_1D05760(void*, u32, u32, u32);
extern "C" void h_20978D0(void*, void*, void*);
extern void (*g_229D640_fn)();
struct V_2542040 { void* pad; void (*fn)(void*, void*, void*, u32*); };
struct Elem_14A6E00 {
    u64 pad;
    void* p;
};
struct S_14A6E00 {
    u8 pad0[0x30];
    Elem_14A6E00* arr;
    i32 count;
};
extern "C" void h_14A6E00_1(void*, void*);
extern "C" void h_14A6E00_2(void*, u16);
extern "C" u32 h_216_bit(void*);
extern "C" void* h_70ED50(void*);
struct V_7AC780 { void (*dtor)(void*, u32); };
extern V_7AC780** g_7AC780;
extern void (*g_4E4210_fn)(long long);
struct S_6C3700 {
    u8 pad0[0x168];
    u8 m_168;
    u8 pad169[0xf];
    void* m_178;
};
extern "C" void h_6C3700(void*);
struct S_38B200 {
    u8 pad0[0xa8];
    void* m_a8;
    void* m_b0;
};
extern "C" void h_38B200(void*, void*, void*);
extern "C" void h_8871B0();
extern V_7AC780** g_8871B0;
extern "C" u32 h_8A6050(u32);
extern "C" void h_8E51F0(void*);
extern "C" void* h_8EA990_1();
extern "C" u32 h_8EA990_2(void*, void*);
extern u8 g_8EA990_str;
extern u32 g_8EA990_out;
extern "C" u8* h_954780_1(void*, u32);
extern "C" void h_954780_2(void*, double);
extern "C" void h_954880_2(void*, i32);
extern "C" void h_9648E0(void*, void*, void*);
extern "C" void h_F18780(u64*);
extern "C" u8* h_11CEFA0(void*);
extern "C" void h_12043A0(void*, void*, u32, u32);
extern u8 g_12043A0;
extern "C" void h_13C93F0(void*);
struct S_13FF3C0 { u8 pad[0x1980]; void* m_1980; u8 pad2[8]; void* m_1990; u8 pad3[0x10]; void* m_19a8; };
extern "C" void h_13FF3C0(void*);
extern void* g_15F50C0;
extern "C" u8 h_15F50C0(void*);
extern "C" void* h_17436A0_1();
extern "C" u32 h_17436A0_2(void*, void*);
extern u8 g_17436A0_str;
extern u32 g_17436A0_out;
extern "C" u8* h_18DB6E0_1(void*, u32);
extern "C" void h_18DB6E0_2(void*, double);
extern "C" u8* h_18E6600(void*);
struct S_1A3A330_ret { u32 m_00; u32 pad04; u64 pad08; void* m_10; };
extern "C" S_1A3A330_ret* h_1A3A330(void*);
struct Sub_1B29460 { u8 pad[0x58]; void* m_58; };
struct S_1B29460 { u8 pad0[0x18]; Sub_1B29460* m_18; u8 pad20[0x28]; u32 m_48; u8 pad4c[0x55]; u8 m_a1; };
extern "C" u8* h_1B29460(void*, u8, u32, u32);
extern "C" void h_219_13C93F0(void*, void*);
extern "C" void h_219_13FF3C0(void*, void*);
struct S_219_wrap { S_13FF3C0* inner; };
extern "C" void h_219_1500DA0(void*);
extern "C" void* h_219_17436F0_1();
extern "C" void h_219_17436F0_2(void*, i32, i32);
extern i32 g_219_17436F0;
extern "C" void h_219_1BAE6C0(void*, void*);
extern "C" void* h_219_1C43950(void*, u32, u32);
extern "C" i32 h_220_1C75610_1(void*, void**);
extern "C" void h_220_1C75610_2(void*, u32);
extern "C" void h_220_1C75640_2(void*, u32);
extern "C" void h_220_1C75700_2(void*, void*, u32);
extern "C" void h_220_1C97C70_2(void*);
extern "C" void h_220_1C97FF0_2(void*, u8);
extern "C" i32 h_220_1F7ACB0(void*);
extern "C" void h_220_2053DB0(void*, u32, u32*);
struct S_220_208EE20 { u8 pad[0x2c]; u32 m_2c; void* m_30; void* m_38; };
extern "C" void h_220_208EE20(void*, void*);
extern "C" void h_220_2100B30(void*, void*, void*, void*);
struct Vt_2168710 { void* pad[9]; void (*fn)(void*); };
struct Obj_2168710 { Vt_2168710* vt; };
extern "C" void h_220_222EE90(void*, u32);
struct S_220_2373A20 { u16 m_0; u8 m_2; };
extern "C" void h_220_2373A20(void*);
extern "C" void* h_220_237C7F0();
struct S_220_23A59D0 { u64 m_0; void* m_08; u32 m_10; u8 m_14; };
extern "C" void h_220_23A59D0(void*);
extern "C" i32 h_220_24947F0(void*, void*, void*, u32);
extern "C" void h_220_25482D0(void*, void*);
extern "C" void h_221_2A1550(void*, u32, u8);
extern u32 g_221_2A1550_u32;
extern u8 g_221_2A1550_u8;
extern i32 g_221_341EE0;
extern u8 g_221_341EE0_obj;
extern "C" i32 h_221_341EE0(void*, u32);
extern void (*g_221_3F0440_fn)(void*, i32);
extern "C" u16 h_221_8011F0(void*);
struct Vt_8830F0 { void* pad[10]; void (*fn)(void*, i32*); };
struct Obj_8830F0 { Vt_8830F0* vt; };
extern i32 g_221_8F8760;
extern "C" void h_221_9648E0(void*, void*);
extern "C" void h_221_BE8910(void*, void**);
extern "C" void h_221_F18780(void*);
struct Vt_124CF00 { void* pad[0x5a]; void (*fn)(void*, void*); };
struct Obj_124CF00 { Vt_124CF00* vt; };
struct Vt_124CF70 { void* pad[0x36]; void (*fn)(void*, void*); };
struct Obj_124CF70 { Vt_124CF70* vt; };
struct Vt_124CFF0 { void* pad[0x39]; void (*fn)(void*, void*); };
struct Obj_124CFF0 { Vt_124CFF0* vt; };
extern "C" void h_222_memcpy(void*, const void*, u64);
extern "C" void h_222_4849C0(void*, void**, void*, void**);
struct Z16_222 { u64 a, b; };
struct Vt_4C0E70 { void* pad[9]; void (*fn)(void*, u32, Z16_222*); };
struct Obj_4C0E70 { Vt_4C0E70* vt; };
extern "C" void h_222_15AAC40(void*, void*, f32, void*, void*);
extern "C" void h_222_1C74090(void*, void*, void*);
struct Vt_220E730 { void* pad[0x48]; void (*fn)(void*, void*, void*, u32, i32, u64); };
struct Obj_220E730 { Vt_220E730* vt; };
struct Vt_220ECD0 { void* pad[0x10]; void (*fn)(void*, u32); };
struct Obj_220ECD0 { Vt_220ECD0* vt; };
extern "C" u32 h_222_220ECD0();
extern u8 g_222_2380210_1;
extern u8 g_222_2380210_2;
extern "C" void h_222_2380210(void*, void*, void*, void*, void*, void*);
extern "C" void h_223_2B1AC0(void*, void*, u32, void*, u32, u32, u32);
struct Buf32_223 { u8 data[32]; };
extern u8 g_223_9F7AD0;
extern "C" void h_223_9F7AD0(void*, Buf32_223*, void*);
struct S24_223 { u64 a, b, c; };
extern "C" S24_223* h_223_159DF90(void*, void*, u32);
struct S_223_1B5BDC0 { u64 m_00; void* m_08; u32 m_10; };
extern u8 g_223_1B5BDC0;
extern "C" void h_223_1B5BDC0(void*, void*, i32, u32);
struct Res_21FE7B0 { u32 ok; void* val; };
extern "C" void h_223_21FE7B0(void*, Res_21FE7B0*, void*, void*, u32);
extern "C" u8* h_223_221EA50(void*, void*, void*);
extern "C" u8 h_223_2375E70(void*);
extern "C" u8 h_223_24E10B0(void*);
struct S_223_2561EB0 { u64 m_0; u8 m_8; u8 pad[7]; u64 m_10; };
extern "C" void h_223_2561EB0(void*);
extern void (*g_224_2767A0_fn)();
extern "C" void h_224_2767A0_1(void*);
extern "C" void h_224_2767A0_2(void*);
extern "C" void h_224_2767A0_3(void*);
extern u32 g_224_2767A0_flag;
struct Vt_2CA170 { void (*dtor)(void*, u32); };
struct Obj_2CA170 { Vt_2CA170* vt; };
struct S_224_2CA170 { void* vt; Obj_2CA170* m_08; };
extern void* g_224_2CA170_vt1;
extern void* g_224_2CA170_vt2;
struct Vt_480F80 { void* pad[2]; void (*fn)(void*); };
struct Obj_480F80 { Vt_480F80* vt; };
struct S_224_480F80 { u8 pad[0x30]; Obj_480F80* m_30; u8 pad2[0x18]; Obj_480F80* m_50; };
extern "C" void* h_224_1360070_1(void*, u32, void*, u32);
extern "C" void h_224_1360070_2(void*, u32);
extern u8 g_224_1360070;
extern u8 g_224_1549520;
struct S_225_30 { u8 pad[0x18]; Obj_2CA170* m_18; u8 pad2[0x10]; Obj_2CA170* m_30; };
struct S_225_20 { u8 pad[0x18]; Obj_2CA170* m_18; Obj_2CA170* m_20; };
extern S_225_30* g_225_1E86320;
extern S_225_30* g_225_1E863E0;
extern S_225_20* g_225_1EA36C0;
extern S_225_20* g_225_1EDB630;
extern S_225_20* g_225_1EDB820;
struct S_225_212E780 { u8 pad[0x10]; void* m_10; void* m_18; void* m_20; };
extern "C" void h_225_212E780(void*);
struct S_225_23A5800 { u64 m_0; void* m_8; u8 m_10; };
extern "C" u8* h_225_23A5800_1(void*);
extern "C" void* h_225_23A5800_2(u32);
extern "C" void h_225_23A5800_3(void*, u32, void*);
extern u8 g_225_2519F80_flag;
extern u8 g_225_2519F80_obj1;
extern u8 g_225_2519F80_obj2;
extern "C" void h_225_2519F80_1(void*);
extern "C" void h_225_2519F80_2(void*);
extern u8 g_226_20DDA10_1;
extern u8 g_226_20DDA10_2;
extern "C" void h_226_20DDA10_1(void*, void*, void*, void*);
extern "C" void h_226_20DDA10_2(void*);
struct S_226_2296400 { u8 pad[0x18]; u64 m_18; u64 m_20; };
extern "C" void h_226_2296400_1(void*);
extern "C" void h_226_2296400_2(void*);
extern "C" void h_226_2296400_3(void*);
extern "C" void h_226_2296400_free(void*, u32);
extern u8 g_227_312500;
extern "C" void h_227_312500(void*);
struct S_227_32E750 { u8 pad[0x470]; void* m_470; u8 pad2[8]; u32 m_480; };
extern S_227_32E750* g_227_32E750_ptr;
extern u8 g_227_32E750_s1;
extern u8 g_227_32E750_s2;
extern "C" i32 h_227_A0CB30_1(void*, u32);
extern "C" void h_227_A0CB30_2();
extern "C" void h_227_A0CB30_3();
extern "C" void h_227_A3EDE0(void*, void*);
extern "C" void h_227_A67200(void*, void*);
extern "C" void h_227_A677D0(void*, void*);
extern "C" void h_227_A9F6D0(void*, void*);
extern "C" void h_227_A9F730(void*, void*);
extern "C" void h_227_B435B0(void*, void*);
extern "C" u8 h_227_B5AEB0_1(void*);
extern "C" u8 h_227_B5AEB0_2(void*);
extern "C" short h_227_B5B8B0(double);
extern "C" void h_228_116FE10(void*);
struct S_228_118C0C0 { u8 pad[0x38]; void* m_38; u8 pad2[0x60]; i32 m_a0; };
extern "C" i32 h_228_118C0C0(void*, i32);
extern u8 g_228_12CC170;
extern f32 g_228_12CC170_f;
extern u8 g_228_132F280;
extern "C" void* h_228_132F280_1(void*, u32, u32, u32*);
extern "C" signed char h_228_132F280_2(void*);
extern "C" i32 h_228_1338290(void*);
extern "C" i32 h_228_1356440(void*);
struct S_228_1D70350 { u64 m_0; i32 m_8; u8 pad[0x1c]; i32* m_28; };
extern "C" i32 h_228_1D70350(void*);
struct S_229_1EE4620 { u8 pad[0x18]; void* m_18; };
extern void* g_229_1EE4620;
extern "C" void h_229_1EE4620();
struct S_229_1EFF420 { u8 pad[0x20]; void* m_20; u32 m_28; };
extern void* g_229_1EFF420;
extern "C" void h_229_1EFF420();
extern "C" i32 h_229_24471E0(void*);
extern "C" void h_229_24FDD10(void*, void*);
struct S_230_357340 { u64 m_0; void* m_8; u32 m_10; u32 pad14; u64 m_18; u8* m_20; };
extern "C" void h_230_357340_1(void*);
extern "C" void h_230_357340_2(void*);
extern "C" void h_230_357340_3(void*);
extern "C" void h_230_357340_4(void*);
extern void* g_230_4A0D10_vt0;
extern void* g_230_4A0D10_vt1;
extern void* g_230_4A0D10_vt2;
struct S_230_4A0D10 { void* vt; u8 pad[0x20]; u64 m_28; u8 pad2[0x28]; u64 m_58; u8 pad3[0x58]; Obj_480F80* m_b8; };
extern "C" void h_230_4A0D10_1(void*);
extern "C" void h_230_4A0D10_2(void*);
extern "C" void h_230_4A0D10_3(void*);
extern "C" void h_230_C26020(void*, void*);
extern void* g_230_C32D70_vt;
struct S_230_C32D70 {
    void* vt; void* m_08; void* m_10; u32 m_18; u8 pad1c[0x38]; u32 m_54;
    u8 pad58[0x64]; u32 m_bc; u64 m_c0; u64 m_c8; u8 padd0[0x64];
    u32 m_134; u64 m_138; u64 m_140;
};
extern "C" void h_230_C32D70(void*, void*, u8);
struct S_231_13CB110 { u8 pad[0x28]; u64 m_28; u64 m_30; u64 m_38; u64 m_40; };
extern u8 g_231_13CB110_1;
extern u8 g_231_13CB110_2;
extern "C" void h_231_1500DF0(void*, void*);
extern "C" i32 h_231_17636B0_1(void*, u32);
extern "C" double h_231_17636B0_2(void*, u32);
extern "C" u32 h_231_17636B0_3(i32);
extern "C" void h_231_17636B0_4(void*, u32);
extern "C" void h_231_17636B0_err(void*, void*);
extern u8 g_231_17636B0_str;
struct S_232_1B60120 { u8 pad[8]; void* m_08; u8 pad2[0x18]; void* m_28; u8 pad3[0x18]; void* m_48; };
extern u8 g_232_1B60120_1;
extern u8 g_232_1B60120_2;
extern u8 g_232_1B60120_3;
struct G_232_1CDF060 { u64 m_0; void* m_08; };
struct S_232_1CDF060 { u8 pad[0x18]; void* m_18; void* m_20; };
extern G_232_1CDF060* g_232_1CDF060;
extern u8 g_232_1CDF060_1;
extern u8 g_232_1CDF060_2;
extern "C" void h_232_1CDF060(void*, void*, void*, u32);
struct S_232_2447110 { u8 pad[0x300]; void* m_300; };
extern "C" void* h_232_2447110_1(u32, u32, u8);
extern "C" void h_232_2447110_2(void*, u32, u8);
struct S_233_86C060 { u64 m_0; u8 pad[0x18]; f32 m_20; };
extern "C" void h_233_86C060(void*, u32);
extern "C" void h_233_86C0E0(void*, u32);
extern "C" void h_233_86C160(void*, u32);
extern void (*g_234_250CA0)();
extern u8 g_234_6F08E0_fn;
extern void* g_234_6F08E0_p;
extern u8 g_234_6FA890_fn;
extern void* g_234_6FA890_p;
extern void* g_234_A5BB30_vt;
struct S_234_A5BB30 { void* vt; u64 m_08, m_10; u32 m_18; u32 pad1c; u8 m_20; };
extern void* g_234_A999D0_vt;
struct S_234_A999D0 { void* vt; u64 m_08, m_10; u32 m_18; u32 pad1c; u32 m_20; u8 m_24; };
extern void* g_234_A9C2B0_vt;
extern void* g_235_ADA960_vt;
struct S_235_ADA960 { void* vt; u64 m_08, m_10; u32 m_18; u32 pad1c; u8 m_20, m_21; };
extern void (*g_235_B1A600)();
struct S_235_B1AD30 { u64 m_00, m_08; u32 m_10; };
struct S_235_B8FB70 { u32 m_00; u8 m_04; u8 pad5[3]; u64 m_08, m_10; u8 m_18; u8 pad19[7]; u8 m_20; u8 pad21[0x5407]; u8 m_5428; };
struct S_235_B90390 { u32 m_00; u32 pad04; u64 m_08, m_10, m_18, m_20, m_28; u8 m_30; };
struct S_235_B905D0 { u64 m_00; u32 m_08; u32 pad0c; u64 m_10; u32 m_18; u32 pad1c; u64 m_20, m_28, m_30; u32 m_38; Vec4_212 m_3c; };
struct S_235_BE1F30 { u32 m_00; u16 pad04; u8 m_06; u8 pad07; u16 m_08; u16 pad0a; u8 m_0c; };
extern void (*g_235_C22640)();
extern void (*g_235_C22650)();
extern void (*g_235_C22680)();
extern void (*g_235_C39150)();
extern void (*g_235_C39160)();
extern void* g_236_1F2BD90_vt;
struct S_236_1F2BD90 { void* vt; u64 m_08, m_10, m_18; f32 m_20; };
extern u8* g_236_1FEAE40;
struct S_236_207A970 { u8 pad[0x18]; u64 m_18, m_20; u32 m_28; u32 pad2c; u64 m_30; };
extern void (*g_236_1424B4BD0)();
extern void (*g_236_1424B4E70)();
extern void (*g_236_1424B4E80)();
extern void (*g_236_1424B4E90)();
extern void (*g_236_1424B4EC0)();
extern void (*g_236_1424B4ED0)();
extern void (*g_236_1424B4EE0)();
extern void (*g_236_1424B4EF0)();
extern void (*g_236_1424B4F00)();
extern void (*g_236_1424B4F10)();
extern void (*g_236_1424B4F20)();
extern void (*g_236_1424B4F30)();
extern void (*g_236_1424B4FC0)();
extern void (*g_236_1424B4FD0)();
extern void (*g_236_1424B4FE0)();
extern void (*g_236_1424B4FF0)();
extern void (*g_236_1424B5000)();
extern void (*g_236_1424B5010)();
extern void (*g_236_1424B5020)();
extern u8 g_237_25AC0D0_fn;
extern void* g_237_25AC0D0_p;
extern void (*g_237_1424D7850)();
extern void (*g_237_1424D7860)();
extern void (*g_237_1424D7870)();
extern void (*g_237_1424D7880)();
extern void (*g_237_1424D7890)();
extern void (*g_237_1424D78A0)();
extern void (*g_237_1424D78B0)();
extern void (*g_237_1424D78C0)();
extern void (*g_237_1424D7D40)();
extern void (*g_237_1424D7D50)();
extern void (*g_237_1424D7D60)();
extern void (*g_237_1424F08F0)();
extern void (*g_237_1424F0900)();
extern void (*g_237_1424F0910)();
extern void (*g_237_1424F0920)();
extern void (*g_237_1424F3780)();
extern void (*g_237_1424F3790)();
extern void (*g_237_1424F37A0)();
extern void (*g_237_1424F37B0)();
extern void* g_238_6FA8D0;
struct S_238_9D1BA0 { u32 m_00, m_04; u8 m_08; u8 pad[0x47]; u8* m_50; };
extern "C" u8 h_238_118AB20(void*);
extern "C" void h_238_13383A0(void*);
extern u8 g_238_14EAB60;
extern "C" void h_238_14EAB60(void*, void*, u32, u32);
struct S_238_1A50840 { u8 pad[0x10]; void* arr[2]; u32 idx; };
extern "C" void h_238_1A50840(void*);
extern "C" void h_238_1A50860(void*);
extern "C" void** h_239_1F63180(void*, void**);
struct S_239_2054FD0 { u8 pad[0x88]; u8 m_88; u8 pad89[3]; i32 m_8c; u8 pad90[0x108]; long long m_198; };
struct S_239_20FE4B0 { u8 pad[0x1e0]; long long m_1e0; };
struct S_239_21DD1B0 { void* m_00; void* m_08; u32 m_10; };
extern "C" void h_239_23A6CC0(void*);
struct S_239_23F0A50 { u64 m_00, m_08; void* m_10; };
extern "C" void h_240_226400(void*, void*);
extern u8 g_240_2B18A0;
extern "C" void h_240_2B18A0(void*, void*, u32, u32);
extern u8 g_240_2B1920;
extern "C" void h_240_2B1920(void*, void*, u32);
struct S_240_3CFA40 { u8* m_0; u64 m_8; };
extern "C" void h_240_3CFA40(void*, void*);
extern "C" void h_240_3D1D00(void*, u32);
extern void* g_240_3D2A70_vt;
extern "C" void h_240_3D2A70(void*);
extern "C" void h_240_410960(void*, u8);
extern "C" void h_240_410970(void*, u8);
extern "C" void h_240_410F40(void*);
extern "C" void h_240_41CAE0(void*);
extern "C" void h_240_45B3B0(void*);
extern "C" void h_240_480EB0(void*, void*);
extern "C" void h_240_495DB0(void*);
extern "C" void h_240_4A0D00(void*, void*);
extern "C" void h_240_4C2390(void*, void*);
extern "C" void h_240_4C3340(void*);
extern "C" void h_240_4E9C60(void*, u32, i32, u32);
extern "C" void h_240_5D1640(void*, void*, u32);
extern "C" void h_241_7C72A0(void*, u32);
extern "C" void h_241_87C0C0(void*, u32);
extern void* g_241_8FE070;
extern "C" void h_241_8FE070(void*, void*);
struct S_241_983D20 { u8 pad[0x98]; u32 m_98; u8 pad9c[0x44]; u8 m_e0; u8 padE1[0x47]; u32 m_128; u32 pad12c; u8 m_130; };
extern "C" void h_241_983D20(void*, void*);
extern "C" void h_241_983E80(void*, void*);
extern u8 g_241_A1B560;
extern "C" void h_241_A1B560(void*, void*, u32, u32);
extern void* g_241_1193550;
extern "C" void h_241_1193550(void*, void*);
extern "C" void h_241_13E7C90(void*);
extern "C" void h_241_13F1130(void*);
extern "C" void h_241_1421900(void*);
extern void* g_241_14259B0;
extern "C" void h_241_14259B0(void*);
extern "C" void h_241_14A1890(void*, u8);
extern void* g_241_14AD060_vt;
extern "C" void h_241_14AD060(void*);
extern void* g_241_14AD820_vt;
extern "C" void h_241_14AD820(void*);
extern "C" void h_241_14C3A80(void*, u32, void*, u8);
extern "C" void h_241_16FF2B0(u32, u32, u32);
extern void* g_242_194B120_vt;
extern "C" void h_242_194B120(void*);
extern "C" void h_242_1AEC5C0(void*);
extern "C" void h_242_1B33B40(void*, void*, u8);
extern "C" void h_242_1C38C00(void*, void*);
extern u8 g_242_1D34010;
extern "C" void h_242_1D34010(void*, void*, u32);
extern "C" void h_242_1F31890(void*);
extern "C" void h_242_1F8EA50(void*, void*);
extern u8 g_242_1FE9270;
extern "C" void h_242_1FE9270(void*, u32, void*);
extern "C" void h_242_2055020(void*);
extern "C" void h_242_21AEF70(void*, u32, u32);
extern "C" void h_242_21DE650(void*, void*, u32);
extern "C" void h_242_23222B0(void*, i32);
extern "C" f32 h_242_2447060(void*, u32);
extern u8 g_242_24569B0, g_242_2456A50, g_242_2456C10, g_242_2456C50;
extern "C" void h_242_24569B0(void*, u32, void*);
extern "C" void h_242_2456A50(void*, u32, void*);
extern "C" void h_242_2456C10(void*, u32, void*);
extern "C" void h_242_2456C50(void*, u32, void*);
extern "C" void h_242_250E190(void*, u32);
extern "C" void h_242_2529C10(void*, u32, u32);
extern u8 g_242_25C49D0;
extern "C" void h_242_25C49D0(void*);
template <int N>
struct Vt_243 { void* pad[N]; void (*fn)(void*); };
template <int N>
struct Obj_243 { Vt_243<N>* vt; };
struct Vt_243_0 { void (*fn)(void*, u32); };
struct Obj_243_0 { Vt_243_0* vt; };
struct Vt_243_b8_2 { void* pad[0x17]; void (*fn)(void*, u32); };
struct Obj_243_b8_2 { Vt_243_b8_2* vt; };
struct Vt_243_c8_3 { void* pad[0x19]; void (*fn)(void*, u8, void*); };
struct Obj_243_c8_3 { Vt_243_c8_3* vt; };
struct S_243_3F0360 { Vt_243<0x51>* vt; u8 m_08, m_09; };
struct S_243_12A3FF0 { Vt_243<0x2a>* vt; u8 pad[0x1c]; u32 m_24; };
struct S_244_ae20 { void* vt; u64 m_08, m_10; u32 m_18, pad1c; u64 m_20, m_28, m_30; };
struct S_244_ae28 { void* vt; u64 m_08, m_10; u32 m_18, pad1c; u64 m_20, m_28, m_30, m_38; };
struct S_244_ae40 { void* vt; u64 m_08, m_10; u32 m_18, pad1c; u64 pad20[4]; u64 m_40, m_48, m_50; };
struct S_244_ae60 { void* vt; u64 m_08, m_10; u32 m_18, pad1c; u64 pad20[8]; u64 m_60, m_68, m_70; };
struct S_244_d500 { void* vt; void* m_08; u32 m_10, m_14, m_18, pad1c; u64 m_20, m_28, m_30, m_38; u32 m_40, pad44; u8 m_48; };
extern void* g_244_140ACAD50_vt;
extern void* g_244_140ADDBA0_vt;
extern void* g_244_140AE1E40_vt;
extern void* g_244_140AE4150_vt;
extern void* g_244_140AEC610_vt;
extern void* g_244_140BD36E0_vt;
extern void* g_244_140BD38A0_vt;
extern void* g_244_140C1FE90_vt;
extern void* g_244_140C20260_vt;
extern void* g_244_1424F0400_vt;
extern void* g_244_1424E5370_vt;
extern void* g_244_1424F8880_vt;
extern void* g_244_base_vt;
extern void* g_245_AD69B0_vt;
extern void* g_245_AE3030_vt;
struct S_245_AD69B0 { void* vt; u64 m_08, m_10; u32 m_18, pad1c; u64 m_20, m_28, m_30; };
extern "C" void h_245_AD69B0(void*);
extern "C" void h_245_AE3030(void*);
extern "C" void* h_245_1267BB0_1(void*);
extern "C" void h_245_1267BB0_2(void*, u32);
extern "C" void h_245_1361D70_1(void*, u32);
extern "C" void h_245_1361D70_2(void*);
extern "C" void h_245_181B2F0_1();
extern "C" void h_245_181B2F0_2(void*);
extern "C" void h_246_97CC30(void*, void*, u8);
extern u8 g_246_14097CC30;
extern u8 g_246_14097CC40;
extern u8 g_246_14097CC50;
extern u8 g_246_14097CC60;
extern u8 g_246_14097CC70;
extern u8 g_246_1415CEC50;
struct Vt_247_10_u32 { void* pad[2]; void (*fn)(void*, u32); };
struct Obj_247_10_u32 { Vt_247_10_u32* vt; };
struct S_1406F4900 { void* vt; u64 m_08; u64 m_10; u64 m_18; u32 m_20; u32 pad_24; u64 m_28; u8 m_30; };
extern u8 g_vt_1406F4900[];
S_1406F4900* sub_1406F4900(S_1406F4900* s, u64 a2);
struct S_140ACED30 { void* vt; u64 pad_08[2]; u32 m_18; u32 pad_1c; u32 m_20; u32 m_24; };
extern u8 g_vt_140ACED30[];
S_140ACED30* sub_140ACED30(S_140ACED30* s, u32 a2, u32 a3);
struct S_140AD7650 { void* vt; u64 pad_08[2]; u32 m_18; u32 pad_1c; u32 m_20; u32 m_24; u32 m_28; u32 m_2c; u8 m_30; };
extern u8 g_vt_140AD7650[];
S_140AD7650* sub_140AD7650(S_140AD7650* s, u32 a2, u32 a3, u32 a4, u32 a5, u8 a6);
extern void* g_1417AD5B0_a;
extern void* g_1417AD5B0_b;
extern u8 g_fn1_1417AD5B0[];
extern u8 g_fn2_1417AD5B0[];
void sub_1417AD5B0();
extern u8 g_vt_141C5CC70[];
void sub_141C5CC70(u8* s, u32 a2);

extern u64 g_1401B1270_s1, g_1401B1270_s2, g_1401B1270_d1, g_1401B1270_d2;
void sub_1401B1270();
extern u64 g_1401E2300_s1, g_1401E2300_s2, g_1401E2300_d1, g_1401E2300_d2;
void sub_1401E2300();
u32 sub_140212670(u32** a1);
u64 sub_1402D35A0(const u64* a1, u64 a2, u64 a3);
u32 sub_1402E8B70(u64 a1, const u64* a2);
u64 sub_140388B60(const u8* a1);
struct S_140522C60 { u64 m_00; u8 m_08; };
S_140522C60* sub_140522C60(S_140522C60* a1, u64 a2);
struct S_1405356B0 { u64 pad[2]; u32 m_10; u32 m_14; u16 m_18; u8 m_1a; u64 m_20; u32 m_28; u8 m_2c; u32 m_30; };
void sub_1405356B0(S_1405356B0* s, u32 a2);
extern u64 g_1406D0CE0_a, g_1406D0CE0_b;
void sub_1406D0CE0();
struct S_1406ED760 { void* vt; u64 m_08; u64 m_10; u64 m_18; u32 m_20; u32 pad_24; u64 m_28; u8 m_30; };
extern u8 g_vt_1406ED760[];
S_1406ED760* sub_1406ED760(S_1406ED760* s, u64 a2);
struct S_1406FD1E0 { void* vt; u64 m_08; u64 m_10; u64 m_18; u32 m_20; u32 pad_24; u64 m_28; u8 m_30; };
extern u8 g_vt_1406FD1E0[];
S_1406FD1E0* sub_1406FD1E0(S_1406FD1E0* s, u64 a2);
extern u8 g_140779170[];
void* sub_140779170();
extern u64 g_1408AA9C0_src, g_1408AA9C0_dst;
u64 sub_1408AA9C0(u64 a1);
extern u64 g_1408AFAD0;
void sub_1408AFAD0(u64 a1);
extern u8* g_1408EAF70;
void sub_1408EAF70();
struct Arr_140969030 { u64* ptr; u64 count; };
u64* sub_140969030(const Arr_140969030* a1);
extern u32 g_14097B6F0_a, g_14097B6F0_b;
u32 sub_14097B6F0();

struct S_140A26D80 { u64 pad[2]; u32 m_10; u32 pad_14[5]; u32 m_28; };
u32 sub_140A26D80(const S_140A26D80* a1);
struct S_140A59310 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u32 m_20; u8 m_24; };
extern u8 g_vt_140A59310[];
S_140A59310* sub_140A59310(S_140A59310* s, u32 a2, u8 a3);
struct S_140A59960 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; void* m_20; u64 m_28; };
extern u8 g_vt_140A59960[];
S_140A59960* sub_140A59960(S_140A59960* s);
void sub_140A604A0(u8* s);
struct S_140A81C40 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; void* m_20; u64 m_28; };
extern u8 g_vt_140A81C40[];
S_140A81C40* sub_140A81C40(S_140A81C40* s);
struct S_140A898C0 { u64 pad[4]; u32 m_20; u32 m_24; };
u8 sub_140A898C0(S_140A898C0* a1, const S_140A898C0* a2);
struct S_140A9A9C0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; void* m_20; u64 m_28; };
extern u8 g_vt_140A9A9C0[];
S_140A9A9C0* sub_140A9A9C0(S_140A9A9C0* s);
u8* sub_140AEADA0(u8* s);
struct S_140B1B380 { u64 m_00; u32 m_08; u16 m_0c; };
void sub_140B1B380(S_140B1B380* s);
struct S_140BDB4F0 { u32 m_00; u16 m_04; u8 m_06; };
S_140BDB4F0* sub_140BDB4F0(S_140BDB4F0* s, u32 a2, u16 a3, u8 a4);
u8* sub_140BDC9F0(u8* s);
void sub_140C39370(u8* s);
u8* sub_140C4E960(u8* s);
u8* sub_140C4EE50(u8* s);

struct S_14109A7B0 { u32 m_00; u32 pad_04; u64 m_08; u32 m_10; u32 m_14; u32 m_18; };
S_14109A7B0* sub_14109A7B0(S_14109A7B0* s, u32 a2, u64 a3, u32 a4, u32 a5, u32 a6);
u8* sub_14118A690(const u8* s, u32 a2);
struct S_1411D11A0 { u32 x; u32 y; };
u64 sub_1411D11A0(S_1411D11A0* a1, const S_1411D11A0* a2);
struct E_1411EC040 { u32 a; u32 b; };
u32 sub_1411EC040(const u8* a1, u32 a2);
u32 sub_1411EF2C0(const u8* a1, u32 a2);
void sub_141A57E50(u8* s, u64 a2, u64 a3);
void sub_141A91DA0(u8* s);
struct S_141B05820 { void* vt; u32 m_08; u16 m_0c; u16 pad_0e; u32 m_10; };
extern u8 g_vt_141B05820[];
S_141B05820* sub_141B05820(S_141B05820* s);
struct E_141C3F9F0 { u64 d[5]; };
E_141C3F9F0* sub_141C3F9F0(E_141C3F9F0* const* s, u64 a2);
void sub_141C5CB00(u8* s, u64 a2);
void sub_141C5CB10(u8* s, u64 a2);
void sub_141C5CB20(u8* s, u64 a2, u64 a3);
void sub_141C5CC20(u8* s, u64 a2, u64 a3);

void sub_141DF5CB0(u8* s);
void sub_141E62500(u8* s);
void sub_141E62510(u8* s);
void sub_141EC3940(u8* s);
void sub_14208A5E0(u8* s);
struct S_14212B190 { u64 pad[2]; const u32* m_10; };
void sub_14212B190(const S_14212B190* a1, u32* a2);
struct S_1422A6BE0 { u64 pad[2]; u32 m_10; u32 pad_14; u32 m_18; u32 pad_1c; u32 m_20; };
u32 sub_1422A6BE0(const S_1422A6BE0* s);
struct S_1423739E0 { u32 m_00; u8 m_04; };
S_1423739E0* sub_1423739E0(S_1423739E0* s);
struct S_1423CCDA0 { u32 m_00; u16 m_04; };
void sub_1423CCDA0(S_1423CCDA0* s);
struct S_1424E55D0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u16 m_20; u8 m_22; };
extern u8 g_vt_1424E55D0[];
S_1424E55D0* sub_1424E55D0(S_1424E55D0* s, u8 a2, u16 a3);
struct S_142526BD0 { u64 m_00; u64 m_08; u64 m_10; };
S_142526BD0* sub_142526BD0(S_142526BD0* s, u64 a2, u64 a3);
extern void* g_1425CF710_dst;
extern u8 g_1425CF710_fn[];
void sub_1425CF710();

struct S_141743D40 { u64 pad; u8* m_08; };
void sub_141743D40(S_141743D40* a1, const u64* a2);
void sub_142362FD0(u8* s, u8 a2);
struct V_140390860 { void (*f0)(); u64 (*f1)(void*, u64*); };
struct I_140390860 { V_140390860* vt; };
struct S_140390860 { u64 pad0[2]; I_140390860* m_10; u8 pad1[0xe8]; u64 m_100; };
u64* sub_140390860(const S_140390860* s, u64* out);

void sub_1406DECA0(void*** a1);
void sub_1408695E0(void*** a1);
void sub_1411DD3D0(void*** a1);
void sub_1411DD3E0(void*** a1);
void sub_1411DD3F0(void*** a1);
void sub_141A56500(void*** a1);
void sub_141A58170(void*** a1);
void sub_140874500(void*** a1);
void sub_14124CEB0(void*** a1);
void sub_14124D030(void*** a1);
void sub_14124D040(void*** a1);
void sub_14124D050(void*** a1);
void sub_14124D060(void*** a1);
void sub_14124D070(void*** a1);
void sub_1412607E0(void*** a1);
void sub_141362580(void*** a1);
void sub_1411EBF10(u8* a1);
void sub_1411EF290(u8* a1);
void sub_1411F6750(u8* a1);
void sub_141296C80(u8* a1);

void sub_141415570(void*** a1);
void sub_14141A2F0(void*** a1);
void sub_141A564A0(void*** a1);
void sub_141A56510(void*** a1);
void sub_141A566D0(void*** a1);
void sub_141A56C60(void*** a1);
void sub_141A56C70(void*** a1);
void sub_141A56E50(void*** a1);
void sub_141A57540(void*** a1);
void sub_141A578E0(void*** a1);
void sub_141CA7F30(void*** a1);
void sub_141F574B0(u8* a1);
void sub_141F8B210(u8* a1);
void sub_141F8B220(u8* a1);
void sub_141F8B230(u8* a1);
void sub_141F8B240(u8* a1);
void sub_141F8B250(u8* a1);
void sub_141F8B2D0(u8* a1);
void sub_141F8B2E0(u8* a1);
void sub_141FC2AF0(u8* a1);
void sub_14219AC10(u8* a1);
void sub_1421BC910(u8* a1);
void sub_14257C480(u8* a1);

void sub_140389E00(u8* a1);
void sub_1404B4C00(u8* a1);
void sub_1404BD190(u8* a1);
void sub_1404BD1A0(u8* a1);
void sub_1404BDCB0(u8* a1);
void sub_141322420(u8* a1);
void sub_141359A70(u8* a1);
void sub_14135B730(u8* a1);
void sub_14135F070(u8* a1);
void sub_14135FC50(u8* a1);
void sub_1413E8290(u8* a1);
void sub_1413E82A0(u8* a1);
void sub_141CA7410(u8* a1);
void sub_141CA78B0(u8* a1);
void sub_141F58A40(u8* a1);
void sub_141F58BF0(u8* a1);
void sub_141F58C00(u8* a1);
void sub_141F58C10(u8* a1);
void sub_141F58CC0(u8* a1);
void sub_141F91980(u8* a1);
void sub_141F91990(u8* a1);
void sub_141F91B50(u8* a1);
void sub_141F91B60(u8* a1);
void sub_141F91B70(u8* a1);
void sub_142582080(u8* a1);

void sub_140340560(void* const* a1);
void sub_1403405D0(void* const* a1);
void sub_1403405E0(void* const* a1);
void sub_1403405F0(void* const* a1);
void sub_140340600(void* const* a1);
void sub_1403407E0(void* const* a1);
void sub_1403407F0(void* const* a1);
void sub_140340800(void* const* a1);
void sub_140340810(void* const* a1);
extern void** g_1402DD170;
void sub_1402DD170(u64 a1);
extern void** g_1402DD6A0;
void sub_1402DD6A0(u64 a1);
extern void** g_1402DD6B0;
void sub_1402DD6B0(u64 a1);
extern void** g_1402DDEE0;
void sub_1402DDEE0(u64 a1);
extern void** g_1402DDF40;
void sub_1402DDF40(u64 a1);
extern void** g_1402DDF50;
void sub_1402DDF50(u64 a1);
extern void*** g_1403E2750;
void sub_1403E2750();
extern void*** g_1403E4880;
void sub_1403E4880();
extern void*** g_1404208A0;
void sub_1404208A0();
extern void*** g_14024CFE0;
void sub_14024CFE0(u64 a1);
void sub_1402A3740(void**** a1);
struct S_1402A6860 { u64 pad0[3]; void*** m_18; u64 pad1; u64 m_28; u64 m_30; };
void sub_1402A6860(u64 a1, const S_1402A6860* a2);
u8 sub_1408CA010(const u8* a1);
u32 sub_1413D17A0(const u8* a1);
u8 sub_142364EC0(const u8* a1);

void sub_140A31470(void**** a1);
void sub_140A31480(void**** a1);
void sub_140A31490(void**** a1);
void sub_140A31610(void**** a1);
void sub_140A31620(void**** a1);
void sub_140A31630(void**** a1);
void sub_140A31640(void**** a1);
void sub_140A31650(void**** a1);
void sub_140A31660(void**** a1);
void sub_140A31790(void**** a1);
void sub_140A317A0(void**** a1);
extern void*** g_1413BA000;
void sub_1413BA000();
extern void*** g_141D84F00;
void sub_141D84F00();
extern void*** g_140A2F2D0_obj;
extern u64 g_140A2F2D0_arg;
void sub_140A2F2D0();
void sub_1413549E0(u8* a1);
void sub_1418E20E0(const u8* a1, const u8* a2);
void sub_1418E2100(const u8* a1, const u8* a2);
void sub_1418E2120(const u8* a1, const u32* a2);
void sub_141C38BC0(const u8* a1);
void sub_141F8E940(const u8* a1);

extern u8 g_14018FEF0[];
extern void fn_14018FEF0(void*);
void sub_14018FEF0();
extern u8 g_140190980[];
extern void fn_140190980(void*);
void sub_140190980();
extern u8 g_1401909C0[];
extern void fn_1401909C0(void*);
void sub_1401909C0();
extern u8 g_140190A00[];
extern void fn_140190A00(void*);
void sub_140190A00();
extern u8 g_140193470[];
extern void fn_140193470(void*);
void sub_140193470();
extern u8 g_140199A60[];
extern void fn_140199A60(void*);
void sub_140199A60();
extern u8 g_140199A80[];
extern void fn_140199A80(void*);
void sub_140199A80();
extern u8 g_1401ADA40[];
extern void fn_1401ADA40(void*);
void sub_1401ADA40();
extern u8 g_1401AE370[];
extern void fn_1401AE370(void*);
void sub_1401AE370();
extern u8 g_1401AF290[];
extern void fn_1401AF290(void*);
void sub_1401AF290();
extern u8 g_1401AF2A0[];
extern void fn_1401AF2A0(void*);
void sub_1401AF2A0();
extern u8 g_1401AFAE0[];
extern void fn_1401AFAE0(void*);
void sub_1401AFAE0();
extern u8 g_1401B5D70[];
extern void fn_1401B5D70(void*);
void sub_1401B5D70();
extern u8 g_1401B5D90[];
extern void fn_1401B5D90(void*);
void sub_1401B5D90();
extern u8 g_1401B6AA0[];
extern void fn_1401B6AA0(void*);
void sub_1401B6AA0();
extern u8 g_1401B76F0[];
extern void fn_1401B76F0(void*);
void sub_1401B76F0();
extern u8 g_1401B7710[];
extern void fn_1401B7710(void*);
void sub_1401B7710();
extern u8 g_1401C4570[];
extern void fn_1401C4570(void*);
void sub_1401C4570();
extern u8 g_1401C6C60[];
extern void fn_1401C6C60(void*);
void sub_1401C6C60();
extern u8 g_1401CDAB0[];
extern void fn_1401CDAB0(void*);
void sub_1401CDAB0();
extern u8 g_1401D0EA0[];
extern void fn_1401D0EA0(void*);
void sub_1401D0EA0();
extern u8 g_1401D1080[];
extern void fn_1401D1080(void*);
void sub_1401D1080();
extern u8 g_1401D1400[];
extern void fn_1401D1400(void*);
void sub_1401D1400();
extern u8 g_1401D1410[];
extern void fn_1401D1410(void*);
void sub_1401D1410();
extern u8 g_1401D1450[];
extern void fn_1401D1450(void*);
void sub_1401D1450();
extern u8 g_1401D1460[];
extern void fn_1401D1460(void*);
void sub_1401D1460();
extern u8 g_1401D1480[];
extern void fn_1401D1480(void*);
void sub_1401D1480();
extern u8 g_1401D1490[];
extern void fn_1401D1490(void*);
void sub_1401D1490();
extern u8 g_1401D16A0[];
extern void fn_1401D16A0(void*);
void sub_1401D16A0();
extern u8 g_1401D16E0[];
extern void fn_1401D16E0(void*);
void sub_1401D16E0();
extern u8 g_1401D4700[];
extern void fn_1401D4700(void*);
void sub_1401D4700();
extern u8 g_1401D48B0[];
extern void fn_1401D48B0(void*);
void sub_1401D48B0();
extern u8 g_1401D4970[];
extern void fn_1401D4970(void*);
void sub_1401D4970();
extern u8 g_1401D4990[];
extern void fn_1401D4990(void*);
void sub_1401D4990();
extern u8 g_1401DCAF0[];
extern void fn_1401DCAF0(void*);
void sub_1401DCAF0();
extern u8 g_1401DCE10[];
extern void fn_1401DCE10(void*);
void sub_1401DCE10();
extern u8 g_1401DCE20[];
extern void fn_1401DCE20(void*);
void sub_1401DCE20();
extern u8 g_1401DCE30[];
extern void fn_1401DCE30(void*);
void sub_1401DCE30();
extern u8 g_1401DCE50[];
extern void fn_1401DCE50(void*);
void sub_1401DCE50();
extern u8 g_1401DCE70[];
extern void fn_1401DCE70(void*);
void sub_1401DCE70();
extern u8 g_1401DCE90[];
extern void fn_1401DCE90(void*);
void sub_1401DCE90();
extern u8 g_1401DDD20[];
extern void fn_1401DDD20(void*);
void sub_1401DDD20();
extern u8 g_1401E1940[];
extern void fn_1401E1940(void*);
void sub_1401E1940();
extern u8 g_1401E2740[];
extern void fn_1401E2740(void*);
void sub_1401E2740();
extern u8 g_1401E2760[];
extern void fn_1401E2760(void*);
void sub_1401E2760();
extern u8 g_1401E2B50[];
extern void fn_1401E2B50(void*);
void sub_1401E2B50();
extern u8 g_1401E2CE0[];
extern void fn_1401E2CE0(void*);
void sub_1401E2CE0();
extern u8 g_1401E2CF0[];
extern void fn_1401E2CF0(void*);
void sub_1401E2CF0();
extern u8 g_1401E2D00[];
extern void fn_1401E2D00(void*);
void sub_1401E2D00();
extern u8 g_1401E5960[];
extern void fn_1401E5960(void*);
void sub_1401E5960();
extern u8 g_1401E5970[];
extern void fn_1401E5970(void*);
void sub_1401E5970();
extern u8 g_1401E5AF0[];
extern void fn_1401E5AF0(void*);
void sub_1401E5AF0();
extern u8 g_1401E5DE0[];
extern void fn_1401E5DE0(void*);
void sub_1401E5DE0();
extern u8 g_1401E5EC0[];
extern void fn_1401E5EC0(void*);
void sub_1401E5EC0();
extern u8 g_1401E5EE0[];
extern void fn_1401E5EE0(void*);
void sub_1401E5EE0();
extern u8 g_1401E5F20[];
extern void fn_1401E5F20(void*);
void sub_1401E5F20();
extern u8 g_1401E5F80[];
extern void fn_1401E5F80(void*);
void sub_1401E5F80();
extern u8 g_1401E6020[];
extern void fn_1401E6020(void*);
void sub_1401E6020();
extern u8 g_1401F1460[];
extern void fn_1401F1460(void*);
void sub_1401F1460();
extern u8 g_1401F1850[];
extern void fn_1401F1850(void*);
void sub_1401F1850();
extern u8 g_1401F1860[];
extern void fn_1401F1860(void*);
void sub_1401F1860();
extern u8 g_1401F1870[];
extern void fn_1401F1870(void*);
void sub_1401F1870();
extern u8 g_1401F1880[];
extern void fn_1401F1880(void*);
void sub_1401F1880();
extern u8 g_1401F1890[];
extern void fn_1401F1890(void*);
void sub_1401F1890();
extern u8 g_1401F18A0[];
extern void fn_1401F18A0(void*);
void sub_1401F18A0();
extern u8 g_1401F1EE0[];
extern void fn_1401F1EE0(void*);
void sub_1401F1EE0();
extern u8 g_1401F1EF0[];
extern void fn_1401F1EF0(void*);
void sub_1401F1EF0();
extern u8 g_1401F1F00[];
extern void fn_1401F1F00(void*);
void sub_1401F1F00();
extern u8 g_1401F5380[];
extern void fn_1401F5380(void*);
void sub_1401F5380();
extern u8 g_1401F56D0[];
extern void fn_1401F56D0(void*);
void sub_1401F56D0();
extern u8 g_1401F5780[];
extern void fn_1401F5780(void*);
void sub_1401F5780();
extern u8 g_1401F63E0[];
extern void fn_1401F63E0(void*);
void sub_1401F63E0();
extern u8 g_1401F6440[];
extern void fn_1401F6440(void*);
void sub_1401F6440();
extern u8 g_1401F9DA0[];
extern void fn_1401F9DA0(void*);
void sub_1401F9DA0();
extern u8 g_1425A9FB0[];
extern void fn_1425A9FB0(void*);
void sub_1425A9FB0();
extern u8 g_1425A9FC0[];
extern void fn_1425A9FC0(void*);
void sub_1425A9FC0();
extern u8 g_1425A9FD0[];
extern void fn_1425A9FD0(void*);
void sub_1425A9FD0();
extern u8 g_1425A9FE0[];
extern void fn_1425A9FE0(void*);
void sub_1425A9FE0();
extern u8 g_1425ADF70[];
extern void fn_1425ADF70(void*);
void sub_1425ADF70();
extern u8 g_1425B52B0[];
extern void fn_1425B52B0(void*);
void sub_1425B52B0();
extern u8 g_1425B55C0[];
extern void fn_1425B55C0(void*);
void sub_1425B55C0();
extern u8 g_1425B75C0[];
extern void fn_1425B75C0(void*);
void sub_1425B75C0();
extern u8 g_1425B9410[];
extern void fn_1425B9410(void*);
void sub_1425B9410();
extern u8 g_1425BA100[];
extern void fn_1425BA100(void*);
void sub_1425BA100();
extern u8 g_1425BA110[];
extern void fn_1425BA110(void*);
void sub_1425BA110();
extern u8 g_1425BA5E0[];
extern void fn_1425BA5E0(void*);
void sub_1425BA5E0();
extern u8 g_1425BB8D0[];
extern void fn_1425BB8D0(void*);
void sub_1425BB8D0();
extern u8 g_1425BBAA0[];
extern void fn_1425BBAA0(void*);
void sub_1425BBAA0();
extern u8 g_1425BBAB0[];
extern void fn_1425BBAB0(void*);
void sub_1425BBAB0();
extern u8 g_1425BBD20[];
extern void fn_1425BBD20(void*);
void sub_1425BBD20();
extern u8 g_1425BBD30[];
extern void fn_1425BBD30(void*);
void sub_1425BBD30();
extern u8 g_1425BBD50[];
extern void fn_1425BBD50(void*);
void sub_1425BBD50();
extern u8 g_1425BC760[];
extern void fn_1425BC760(void*);
void sub_1425BC760();
extern u8 g_1425BC770[];
extern void fn_1425BC770(void*);
void sub_1425BC770();
extern u8 g_1425BC780[];
extern void fn_1425BC780(void*);
void sub_1425BC780();
extern u8 g_1425C3BC0[];
extern void fn_1425C3BC0(void*);
void sub_1425C3BC0();
extern u8 g_1425C4940[];
extern void fn_1425C4940(void*);
void sub_1425C4940();
extern u8 g_1425C8360[];
extern void fn_1425C8360(void*);
void sub_1425C8360();
extern u8 g_1425C8370[];
extern void fn_1425C8370(void*);
void sub_1425C8370();
extern u8 g_1425C8380[];
extern void fn_1425C8380(void*);
void sub_1425C8380();
extern u8 g_1425C8390[];
extern void fn_1425C8390(void*);
void sub_1425C8390();
extern u8 g_1425CCB70[];
extern void fn_1425CCB70(void*);
void sub_1425CCB70();
extern u8 g_1425CCB80[];
extern void fn_1425CCB80(void*);
void sub_1425CCB80();
extern u8 g_1425CD450[];
extern void fn_1425CD450(void*);
void sub_1425CD450();
extern u8 g_1425CEB50[];
extern void fn_1425CEB50(void*);
void sub_1425CEB50();
extern u8 g_1425CECD0[];
extern void fn_1425CECD0(void*);
void sub_1425CECD0();
extern u8 g_1425CECE0[];
extern void fn_1425CECE0(void*);
void sub_1425CECE0();
extern u8 g_1425CECF0[];
extern void fn_1425CECF0(void*);
void sub_1425CECF0();
extern u8 g_1425CED00[];
extern void fn_1425CED00(void*);
void sub_1425CED00();
extern u8 g_1425CED30[];
extern void fn_1425CED30(void*);
void sub_1425CED30();
extern u8 g_1425CED40[];
extern void fn_1425CED40(void*);
void sub_1425CED40();
extern u8 g_1425CED50[];
extern void fn_1425CED50(void*);
void sub_1425CED50();
extern u8 g_1425CED60[];
extern void fn_1425CED60(void*);
void sub_1425CED60();
extern u8 g_1425CEDF0[];
extern void fn_1425CEDF0(void*);
void sub_1425CEDF0();
extern u8 g_1425CEE00[];
extern void fn_1425CEE00(void*);
void sub_1425CEE00();
extern u8 g_1425CEE10[];
extern void fn_1425CEE10(void*);
void sub_1425CEE10();
extern u8 g_1425CEE20[];
extern void fn_1425CEE20(void*);
void sub_1425CEE20();
extern u8 g_1425CEE50[];
extern void fn_1425CEE50(void*);
void sub_1425CEE50();
extern u8 g_1425CF3C0[];
extern void fn_1425CF3C0(void*);
void sub_1425CF3C0();
extern u8 g_1425CF3D0[];
extern void fn_1425CF3D0(void*);
void sub_1425CF3D0();
extern u8 g_1425CF3E0[];
extern void fn_1425CF3E0(void*);
void sub_1425CF3E0();
extern u8 g_1425CF6A0[];
extern void fn_1425CF6A0(void*);
void sub_1425CF6A0();
extern u8 g_1425CF6B0[];
extern void fn_1425CF6B0(void*);
void sub_1425CF6B0();
extern u8 g_1425CF6C0[];
extern void fn_1425CF6C0(void*);
void sub_1425CF6C0();
extern u8 g_1425CF6E0[];
extern void fn_1425CF6E0(void*);
void sub_1425CF6E0();
extern u8 g_1425CF6F0[];
extern void fn_1425CF6F0(void*);
void sub_1425CF6F0();
extern u8 g_1425CF700[];
extern void fn_1425CF700(void*);
void sub_1425CF700();

extern u8 g_140196810_a[], g_140196810_b[];
extern void fn_140196810(void*, void*);
void sub_140196810();
extern u8 g_1401968D0_a[], g_1401968D0_b[];
extern void fn_1401968D0(void*, void*);
void sub_1401968D0();
extern u8 g_1401968F0_a[], g_1401968F0_b[];
extern void fn_1401968F0(void*, void*);
void sub_1401968F0();
extern u8 g_140196910_a[], g_140196910_b[];
extern void fn_140196910(void*, void*);
void sub_140196910();
extern u8 g_140196930_a[], g_140196930_b[];
extern void fn_140196930(void*, void*);
void sub_140196930();
extern u8 g_140196950_a[], g_140196950_b[];
extern void fn_140196950(void*, void*);
void sub_140196950();
extern u8 g_140196970_a[], g_140196970_b[];
extern void fn_140196970(void*, void*);
void sub_140196970();
extern u8 g_140196990_a[], g_140196990_b[];
extern void fn_140196990(void*, void*);
void sub_140196990();
extern u8 g_1401969B0_a[], g_1401969B0_b[];
extern void fn_1401969B0(void*, void*);
void sub_1401969B0();
extern u8 g_1401969D0_a[], g_1401969D0_b[];
extern void fn_1401969D0(void*, void*);
void sub_1401969D0();
extern u8 g_1401969F0_a[], g_1401969F0_b[];
extern void fn_1401969F0(void*, void*);
void sub_1401969F0();
extern u8 g_140196A10_a[], g_140196A10_b[];
extern void fn_140196A10(void*, void*);
void sub_140196A10();
extern u8 g_140196A30_a[], g_140196A30_b[];
extern void fn_140196A30(void*, void*);
void sub_140196A30();
extern u8 g_140196A50_a[], g_140196A50_b[];
extern void fn_140196A50(void*, void*);
void sub_140196A50();
extern u8 g_1401DFDB0_a[], g_1401DFDB0_b[];
extern void fn_1401DFDB0(void*, void*);
void sub_1401DFDB0();
extern u8 g_1401DFDD0_a[], g_1401DFDD0_b[];
extern void fn_1401DFDD0(void*, void*);
void sub_1401DFDD0();
extern u8 g_1401DFDF0_a[], g_1401DFDF0_b[];
extern void fn_1401DFDF0(void*, void*);
void sub_1401DFDF0();
extern u8 g_1401DFE10_a[], g_1401DFE10_b[];
extern void fn_1401DFE10(void*, void*);
void sub_1401DFE10();
extern u8 g_1401DFE30_a[], g_1401DFE30_b[];
extern void fn_1401DFE30(void*, void*);
void sub_1401DFE30();
extern u8 g_1401F70B0_a[], g_1401F70B0_b[];
extern void fn_1401F70B0(void*, void*);
void sub_1401F70B0();
extern u8 g_1401F70F0_a[], g_1401F70F0_b[];
extern void fn_1401F70F0(void*, void*);
void sub_1401F70F0();
extern u8 g_1401F7150_a[], g_1401F7150_b[];
extern void fn_1401F7150(void*, void*);
void sub_1401F7150();
extern u8 g_1401F7190_a[], g_1401F7190_b[];
extern void fn_1401F7190(void*, void*);
void sub_1401F7190();
extern u8 g_1401F71D0_a[], g_1401F71D0_b[];
extern void fn_1401F71D0(void*, void*);
void sub_1401F71D0();
extern u8 g_1401F71F0_a[], g_1401F71F0_b[];
extern void fn_1401F71F0(void*, void*);
void sub_1401F71F0();
extern u8 g_1401F7210_a[], g_1401F7210_b[];
extern void fn_1401F7210(void*, void*);
void sub_1401F7210();
extern u8 g_1401F7250_a[], g_1401F7250_b[];
extern void fn_1401F7250(void*, void*);
void sub_1401F7250();
extern u8 g_1401F72F0_a[], g_1401F72F0_b[];
extern void fn_1401F72F0(void*, void*);
void sub_1401F72F0();
extern u8 g_1401F7310_a[], g_1401F7310_b[];
extern void fn_1401F7310(void*, void*);
void sub_1401F7310();
extern u8 g_1401F7330_a[], g_1401F7330_b[];
extern void fn_1401F7330(void*, void*);
void sub_1401F7330();
extern u8 g_1401F7390_a[], g_1401F7390_b[];
extern void fn_1401F7390(void*, void*);
void sub_1401F7390();
extern u8 g_1401F73B0_a[], g_1401F73B0_b[];
extern void fn_1401F73B0(void*, void*);
void sub_1401F73B0();
extern u8 g_1401F73F0_a[], g_1401F73F0_b[];
extern void fn_1401F73F0(void*, void*);
void sub_1401F73F0();
extern u8 g_1401F7410_a[], g_1401F7410_b[];
extern void fn_1401F7410(void*, void*);
void sub_1401F7410();
extern u8 g_1401F7430_a[], g_1401F7430_b[];
extern void fn_1401F7430(void*, void*);
void sub_1401F7430();
extern u8 g_1401F7450_a[], g_1401F7450_b[];
extern void fn_1401F7450(void*, void*);
void sub_1401F7450();
extern u8 g_1401F7470_a[], g_1401F7470_b[];
extern void fn_1401F7470(void*, void*);
void sub_1401F7470();
extern u8 g_1401F74D0_a[], g_1401F74D0_b[];
extern void fn_1401F74D0(void*, void*);
void sub_1401F74D0();
extern u8 g_1401F74F0_a[], g_1401F74F0_b[];
extern void fn_1401F74F0(void*, void*);
void sub_1401F74F0();
extern u8 g_1401F7510_a[], g_1401F7510_b[];
extern void fn_1401F7510(void*, void*);
void sub_1401F7510();
extern u8 g_1401F75B0_a[], g_1401F75B0_b[];
extern void fn_1401F75B0(void*, void*);
void sub_1401F75B0();
extern u8 g_1401F7690_a[], g_1401F7690_b[];
extern void fn_1401F7690(void*, void*);
void sub_1401F7690();
extern u8 g_1401F76B0_a[], g_1401F76B0_b[];
extern void fn_1401F76B0(void*, void*);
void sub_1401F76B0();
extern u8 g_1401F76D0_a[], g_1401F76D0_b[];
extern void fn_1401F76D0(void*, void*);
void sub_1401F76D0();
extern u8 g_1401F7730_a[], g_1401F7730_b[];
extern void fn_1401F7730(void*, void*);
void sub_1401F7730();
extern u8 g_1401F7750_a[], g_1401F7750_b[];
extern void fn_1401F7750(void*, void*);
void sub_1401F7750();
extern u8 g_1401F7770_a[], g_1401F7770_b[];
extern void fn_1401F7770(void*, void*);
void sub_1401F7770();
extern u8 g_1401F7790_a[], g_1401F7790_b[];
extern void fn_1401F7790(void*, void*);
void sub_1401F7790();
extern u8 g_1401F77B0_a[], g_1401F77B0_b[];
extern void fn_1401F77B0(void*, void*);
void sub_1401F77B0();
extern u8 g_1401F77D0_a[], g_1401F77D0_b[];
extern void fn_1401F77D0(void*, void*);
void sub_1401F77D0();
extern u8 g_1401F77F0_a[], g_1401F77F0_b[];
extern void fn_1401F77F0(void*, void*);
void sub_1401F77F0();
extern u8 g_1401F7810_a[], g_1401F7810_b[];
extern void fn_1401F7810(void*, void*);
void sub_1401F7810();
extern u8 g_1401F7830_a[], g_1401F7830_b[];
extern void fn_1401F7830(void*, void*);
void sub_1401F7830();
extern u8 g_1401F7850_a[], g_1401F7850_b[];
extern void fn_1401F7850(void*, void*);
void sub_1401F7850();
extern u8 g_1401F7870_a[], g_1401F7870_b[];
extern void fn_1401F7870(void*, void*);
void sub_1401F7870();
extern u8 g_1401F7890_a[], g_1401F7890_b[];
extern void fn_1401F7890(void*, void*);
void sub_1401F7890();
extern u8 g_1401F78B0_a[], g_1401F78B0_b[];
extern void fn_1401F78B0(void*, void*);
void sub_1401F78B0();
extern u8 g_1401F78D0_a[], g_1401F78D0_b[];
extern void fn_1401F78D0(void*, void*);
void sub_1401F78D0();
extern u8 g_1401F78F0_a[], g_1401F78F0_b[];
extern void fn_1401F78F0(void*, void*);
void sub_1401F78F0();
extern u8 g_1401F7910_a[], g_1401F7910_b[];
extern void fn_1401F7910(void*, void*);
void sub_1401F7910();
extern u8 g_1401F7930_a[], g_1401F7930_b[];
extern void fn_1401F7930(void*, void*);
void sub_1401F7930();
extern u8 g_1401F7B20_a[], g_1401F7B20_b[];
extern void fn_1401F7B20(void*, void*);
void sub_1401F7B20();
extern u8 g_1401F7BA0_a[], g_1401F7BA0_b[];
extern void fn_1401F7BA0(void*, void*);
void sub_1401F7BA0();
extern u8 g_1401F7BC0_a[], g_1401F7BC0_b[];
extern void fn_1401F7BC0(void*, void*);
void sub_1401F7BC0();
extern u8 g_1401F7C20_a[], g_1401F7C20_b[];
extern void fn_1401F7C20(void*, void*);
void sub_1401F7C20();
extern u8 g_1401F7DE0_a[], g_1401F7DE0_b[];
extern void fn_1401F7DE0(void*, void*);
void sub_1401F7DE0();
extern u8 g_1401F8030_a[], g_1401F8030_b[];
extern void fn_1401F8030(void*, void*);
void sub_1401F8030();
extern u8 g_1401F8110_a[], g_1401F8110_b[];
extern void fn_1401F8110(void*, void*);
void sub_1401F8110();
extern u8 g_1401F9390_a[], g_1401F9390_b[];
extern void fn_1401F9390(void*, void*);
void sub_1401F9390();
extern u8 g_1401F93F0_a[], g_1401F93F0_b[];
extern void fn_1401F93F0(void*, void*);
void sub_1401F93F0();
extern u8 g_1409BB6E0_a[], g_1409BB6E0_b[];
extern void fn_1409BB6E0(void*, void*);
void sub_1409BB6E0();
extern u8 g_140A06710_a[], g_140A06710_b[];
extern void fn_140A06710(void*, void*);
void sub_140A06710();
extern u8 g_140A09EE0_a[], g_140A09EE0_b[];
extern void fn_140A09EE0(void*, void*);
void sub_140A09EE0();
extern u8 g_141628830_a[], g_141628830_b[];
extern void fn_141628830(void*, void*);
void sub_141628830();
extern u8 g_141799A20_a[], g_141799A20_b[];
extern void fn_141799A20(void*, void*);
void sub_141799A20();

extern u8 g_140196AF0_a[], g_140196AF0_b[], g_140196AF0_c[], g_140196AF0_d[];
extern void fn1_140196AF0(void*, void*, void*);
extern void fn2_140196AF0(void*);
void sub_140196AF0();
extern u8 g_1401AD760_a[], g_1401AD760_b[];
extern void fn1_1401AD760(void*, u32, u32);
extern void fn2_1401AD760(void*);
void sub_1401AD760();
extern u8 g_1401B6A20_a[], g_1401B6A20_b[], g_1401B6A20_c[];
extern void fn1_1401B6A20(void*, void*, u32);
extern void fn2_1401B6A20(void*);
void sub_1401B6A20();
extern u8 g_1401E07D0_arg[];
extern f32 g_1401E07D0_out;
extern f32 fn_1401E07D0(void*);
void sub_1401E07D0();
extern u8 g_1401E07F0_arg[];
extern f32 g_1401E07F0_out;
extern f32 fn_1401E07F0(void*);
void sub_1401E07F0();
struct T_140295150 { u8 d[216]; };
long long sub_140295150(const T_140295150* a1, const T_140295150* a2);
struct T_1402951A0 { u8 d[160]; };
long long sub_1402951A0(const T_1402951A0* a1, const T_1402951A0* a2);
struct T_1402951E0 { u8 d[208]; };
long long sub_1402951E0(const T_1402951E0* a1, const T_1402951E0* a2);
extern void (*g_imp_1402CD3C0)(void*);
void sub_1402CD3C0(u8* s);
struct T_140A52C30 { u8 d[1088]; };
long long sub_140A52C30(const T_140A52C30* a1, const T_140A52C30* a2);
struct T_140A52C50 { u8 d[68]; };
long long sub_140A52C50(const T_140A52C50* a1, const T_140A52C50* a2);
struct T_140A52C70 { u8 d[132]; };
long long sub_140A52C70(const T_140A52C70* a1, const T_140A52C70* a2);
struct T_140A7F740 { u8 d[166]; };
long long sub_140A7F740(const T_140A7F740* a1, const T_140A7F740* a2);
struct T_140AA85C0 { u8 d[320]; };
long long sub_140AA85C0(const T_140AA85C0* a1, const T_140AA85C0* a2);
struct T_140AB25F0 { u8 d[20]; };
long long sub_140AB25F0(const T_140AB25F0* a1, const T_140AB25F0* a2);
struct T_140AB2610 { u8 d[272]; };
long long sub_140AB2610(const T_140AB2610* a1, const T_140AB2610* a2);
struct T_140AB2630 { u8 d[144]; };
long long sub_140AB2630(const T_140AB2630* a1, const T_140AB2630* a2);
struct T_140AB2650 { u8 d[176]; };
long long sub_140AB2650(const T_140AB2650* a1, const T_140AB2650* a2);
struct T_140AB2740 { u8 d[148]; };
long long sub_140AB2740(const T_140AB2740* a1, const T_140AB2740* a2);
struct T_140AB2760 { u8 d[52]; };
long long sub_140AB2760(const T_140AB2760* a1, const T_140AB2760* a2);
struct T_140AB2780 { u8 d[648]; };
long long sub_140AB2780(const T_140AB2780* a1, const T_140AB2780* a2);
struct T_140AB27A0 { u8 d[2280]; };
long long sub_140AB27A0(const T_140AB27A0* a1, const T_140AB27A0* a2);
struct T_140AB2810 { u8 d[1120]; };
long long sub_140AB2810(const T_140AB2810* a1, const T_140AB2810* a2);
struct T_140AB28D0 { u8 d[21536]; };
long long sub_140AB28D0(const T_140AB28D0* a1, const T_140AB28D0* a2);
struct T_140AB2970 { u8 d[96]; };
long long sub_140AB2970(const T_140AB2970* a1, const T_140AB2970* a2);
struct T_140AB2990 { u8 d[292]; };
long long sub_140AB2990(const T_140AB2990* a1, const T_140AB2990* a2);
struct T_140AB29B0 { u8 d[632]; };
long long sub_140AB29B0(const T_140AB29B0* a1, const T_140AB29B0* a2);
struct T_140AB2A00 { u8 d[576]; };
long long sub_140AB2A00(const T_140AB2A00* a1, const T_140AB2A00* a2);
struct T_140AB2A20 { u8 d[192]; };
long long sub_140AB2A20(const T_140AB2A20* a1, const T_140AB2A20* a2);
struct T_140AB2A40 { u8 d[832]; };
long long sub_140AB2A40(const T_140AB2A40* a1, const T_140AB2A40* a2);
struct T_140AB2A60 { u8 d[2088]; };
long long sub_140AB2A60(const T_140AB2A60* a1, const T_140AB2A60* a2);
struct T_140AB2A80 { u8 d[448]; };
long long sub_140AB2A80(const T_140AB2A80* a1, const T_140AB2A80* a2);
struct T_140AB2AA0 { u8 d[257]; };
long long sub_140AB2AA0(const T_140AB2AA0* a1, const T_140AB2AA0* a2);
struct T_140AB2AC0 { u8 d[152]; };
long long sub_140AB2AC0(const T_140AB2AC0* a1, const T_140AB2AC0* a2);
struct T_140AB2AE0 { u8 d[284]; };
long long sub_140AB2AE0(const T_140AB2AE0* a1, const T_140AB2AE0* a2);
struct T_140AB2B00 { u8 d[224]; };
long long sub_140AB2B00(const T_140AB2B00* a1, const T_140AB2B00* a2);
struct T_140AB2B20 { u8 d[1304]; };
long long sub_140AB2B20(const T_140AB2B20* a1, const T_140AB2B20* a2);
struct T_140AB2B40 { u8 d[520]; };
long long sub_140AB2B40(const T_140AB2B40* a1, const T_140AB2B40* a2);
struct T_140AB2B60 { u8 d[600]; };
long long sub_140AB2B60(const T_140AB2B60* a1, const T_140AB2B60* a2);
struct T_140AB2B80 { u8 d[664]; };
long long sub_140AB2B80(const T_140AB2B80* a1, const T_140AB2B80* a2);
struct T_140B82000 { u8 d[264]; };
long long sub_140B82000(const T_140B82000* a1, const T_140B82000* a2);
struct T_140BD8E10 { u8 d[3088]; };
long long sub_140BD8E10(const T_140BD8E10* a1, const T_140BD8E10* a2);
struct T_140C2E750 { u8 d[384]; };
long long sub_140C2E750(const T_140C2E750* a1, const T_140C2E750* a2);
struct T_140C2E790 { u8 d[328]; };
long long sub_140C2E790(const T_140C2E790* a1, const T_140C2E790* a2);
struct T_140C2E7B0 { u8 d[304]; };
long long sub_140C2E7B0(const T_140C2E7B0* a1, const T_140C2E7B0* a2);
struct T_140C2E7D0 { u8 d[1168]; };
long long sub_140C2E7D0(const T_140C2E7D0* a1, const T_140C2E7D0* a2);
struct T_140C2E7F0 { u8 d[1200]; };
long long sub_140C2E7F0(const T_140C2E7F0* a1, const T_140C2E7F0* a2);
struct T_140C2E810 { u8 d[1128]; };
long long sub_140C2E810(const T_140C2E810* a1, const T_140C2E810* a2);
struct T_140C7C9B0 { u8 d[140]; };
long long sub_140C7C9B0(const T_140C7C9B0* a1, const T_140C7C9B0* a2);
struct T_140C7C9D0 { u8 d[616]; };
long long sub_140C7C9D0(const T_140C7C9D0* a1, const T_140C7C9D0* a2);
struct T_14167BA90 { u8 d[432]; };
long long sub_14167BA90(const T_14167BA90* a1, const T_14167BA90* a2);

extern u8 g_140199A40_val[], g_140199A40_arg[];
extern u64 g_140199A40_dst;
extern void fn_140199A40(void*);
void sub_140199A40();
extern u8 g_140199AA0_val[], g_140199AA0_arg[];
extern u64 g_140199AA0_dst;
extern void fn_140199AA0(void*);
void sub_140199AA0();
extern u8 g_1401CF420_val[], g_1401CF420_arg[];
extern u64 g_1401CF420_dst;
extern void fn_1401CF420(void*);
void sub_1401CF420();
extern u8 g_1401CF460_val[], g_1401CF460_arg[];
extern u64 g_1401CF460_dst;
extern void fn_1401CF460(void*);
void sub_1401CF460();
extern u8 g_1401CF480_val[], g_1401CF480_arg[];
extern u64 g_1401CF480_dst;
extern void fn_1401CF480(void*);
void sub_1401CF480();
extern u8 g_1401CF4C0_val[], g_1401CF4C0_arg[];
extern u64 g_1401CF4C0_dst;
extern void fn_1401CF4C0(void*);
void sub_1401CF4C0();
extern u8 g_1401CF4E0_val[], g_1401CF4E0_arg[];
extern u64 g_1401CF4E0_dst;
extern void fn_1401CF4E0(void*);
void sub_1401CF4E0();
extern u8 g_1401CF710_val[], g_1401CF710_arg[];
extern u64 g_1401CF710_dst;
extern void fn_1401CF710(void*);
void sub_1401CF710();
extern u8 g_1401D1240_val[], g_1401D1240_arg[];
extern u64 g_1401D1240_dst;
extern void fn_1401D1240(void*);
void sub_1401D1240();
extern u8 g_1401D1260_val[], g_1401D1260_arg[];
extern u64 g_1401D1260_dst;
extern void fn_1401D1260(void*);
void sub_1401D1260();
extern u8 g_1401D15E0_val[], g_1401D15E0_arg[];
extern u64 g_1401D15E0_dst;
extern void fn_1401D15E0(void*);
void sub_1401D15E0();
extern u8 g_1401D1600_val[], g_1401D1600_arg[];
extern u64 g_1401D1600_dst;
extern void fn_1401D1600(void*);
void sub_1401D1600();
extern u8 g_1401D1620_val[], g_1401D1620_arg[];
extern u64 g_1401D1620_dst;
extern void fn_1401D1620(void*);
void sub_1401D1620();
extern u8 g_1401D1640_val[], g_1401D1640_arg[];
extern u64 g_1401D1640_dst;
extern void fn_1401D1640(void*);
void sub_1401D1640();
extern u8 g_1401D1660_val[], g_1401D1660_arg[];
extern u64 g_1401D1660_dst;
extern void fn_1401D1660(void*);
void sub_1401D1660();
extern u8 g_1401D1680_val[], g_1401D1680_arg[];
extern u64 g_1401D1680_dst;
extern void fn_1401D1680(void*);
void sub_1401D1680();
extern u8 g_1401DDBC0_val[], g_1401DDBC0_arg[];
extern u64 g_1401DDBC0_dst;
extern void fn_1401DDBC0(void*);
void sub_1401DDBC0();
extern u8 g_1401DDBE0_val[], g_1401DDBE0_arg[];
extern u64 g_1401DDBE0_dst;
extern void fn_1401DDBE0(void*);
void sub_1401DDBE0();
extern u8 g_1401DDC00_val[], g_1401DDC00_arg[];
extern u64 g_1401DDC00_dst;
extern void fn_1401DDC00(void*);
void sub_1401DDC00();
extern u8 g_1401DDE40_val[], g_1401DDE40_arg[];
extern u64 g_1401DDE40_dst;
extern void fn_1401DDE40(void*);
void sub_1401DDE40();
extern u8 g_1401DDE60_val[], g_1401DDE60_arg[];
extern u64 g_1401DDE60_dst;
extern void fn_1401DDE60(void*);
void sub_1401DDE60();
extern u8 g_1401DDE80_val[], g_1401DDE80_arg[];
extern u64 g_1401DDE80_dst;
extern void fn_1401DDE80(void*);
void sub_1401DDE80();
extern u8 g_1401DDEA0_val[], g_1401DDEA0_arg[];
extern u64 g_1401DDEA0_dst;
extern void fn_1401DDEA0(void*);
void sub_1401DDEA0();
extern u8 g_1401DDEC0_val[], g_1401DDEC0_arg[];
extern u64 g_1401DDEC0_dst;
extern void fn_1401DDEC0(void*);
void sub_1401DDEC0();
extern u8 g_1401DFD90_val[], g_1401DFD90_arg[];
extern u64 g_1401DFD90_dst;
extern void fn_1401DFD90(void*);
void sub_1401DFD90();
extern u8 g_1401E1D80_val[], g_1401E1D80_arg[];
extern u64 g_1401E1D80_dst;
extern void fn_1401E1D80(void*);
void sub_1401E1D80();
extern u8 g_1401E37D0_val[], g_1401E37D0_arg[];
extern u64 g_1401E37D0_dst;
extern void fn_1401E37D0(void*);
void sub_1401E37D0();
extern u8 g_1401E3870_val[], g_1401E3870_arg[];
extern u64 g_1401E3870_dst;
extern void fn_1401E3870(void*);
void sub_1401E3870();
extern u8 g_1401E3890_val[], g_1401E3890_arg[];
extern u64 g_1401E3890_dst;
extern void fn_1401E3890(void*);
void sub_1401E3890();
extern u8 g_1401E5940_val[], g_1401E5940_arg[];
extern u64 g_1401E5940_dst;
extern void fn_1401E5940(void*);
void sub_1401E5940();
extern u8 g_1401F1920_a[], g_1401F1920_b[];
extern void fn1_1401F1920(void*, u32);
extern void fn2_1401F1920(void*);
void sub_1401F1920();
extern u8 g_1401F1B40_a[], g_1401F1B40_b[];
extern void fn1_1401F1B40(void*, u32);
extern void fn2_1401F1B40(void*);
void sub_1401F1B40();
extern u8 g_1401F1CD0_a[], g_1401F1CD0_b[];
extern void fn1_1401F1CD0(void*, u32);
extern void fn2_1401F1CD0(void*);
void sub_1401F1CD0();
extern u8 g_1401F1D00_a[], g_1401F1D00_b[];
extern void fn1_1401F1D00(void*, u32);
extern void fn2_1401F1D00(void*);
void sub_1401F1D00();
extern u8 g_1401F1D30_a[], g_1401F1D30_b[];
extern void fn1_1401F1D30(void*, u32);
extern void fn2_1401F1D30(void*);
void sub_1401F1D30();
extern u8 g_1401F1D60_a[], g_1401F1D60_b[];
extern void fn1_1401F1D60(void*, u32);
extern void fn2_1401F1D60(void*);
void sub_1401F1D60();
extern u8 g_1401F1D90_a[], g_1401F1D90_b[];
extern void fn1_1401F1D90(void*, u32);
extern void fn2_1401F1D90(void*);
void sub_1401F1D90();
extern u8 g_1401F1DC0_a[], g_1401F1DC0_b[];
extern void fn1_1401F1DC0(void*, u32);
extern void fn2_1401F1DC0(void*);
void sub_1401F1DC0();
extern u8 g_1401F1DF0_a[], g_1401F1DF0_b[];
extern void fn1_1401F1DF0(void*, u32);
extern void fn2_1401F1DF0(void*);
void sub_1401F1DF0();
extern u8 g_1401F1EB0_a[], g_1401F1EB0_b[];
extern void fn1_1401F1EB0(void*, u32);
extern void fn2_1401F1EB0(void*);
void sub_1401F1EB0();
extern u8 g_1401F1F10_a[], g_1401F1F10_b[];
extern void fn1_1401F1F10(void*, u32);
extern void fn2_1401F1F10(void*);
void sub_1401F1F10();
extern u8 g_1401F1F70_a[], g_1401F1F70_b[];
extern void fn1_1401F1F70(void*, u32);
extern void fn2_1401F1F70(void*);
void sub_1401F1F70();
extern u8 g_1401F1FA0_a[], g_1401F1FA0_b[];
extern void fn1_1401F1FA0(void*, u32);
extern void fn2_1401F1FA0(void*);
void sub_1401F1FA0();
extern u8 g_1401F6420_val[], g_1401F6420_arg[];
extern u64 g_1401F6420_dst;
extern void fn_1401F6420(void*);
void sub_1401F6420();

extern u8 g_1401E3AB0_a[];
extern u32 g_1401E3AB0_b;
extern void fn_1401E3AB0(void*);
void sub_1401E3AB0();
extern u8 g_14040C2B0_a[], g_14040C2B0_b[];
extern void fn1_14040C2B0(u64, void*, i32, u32);
extern void fn2_14040C2B0(u64, void*, i32, u32);
void sub_14040C2B0(const u8* s);
extern u8 g_1411AD080_a[];
extern u32 g_1411AD080_b;
extern void fn_1411AD080(void*);
void sub_1411AD080();

struct S_140A80720 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_140A80720[];
extern void ctor_140A80720(void*);
S_140A80720* sub_140A80720(S_140A80720* s);
struct S_140A827F0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_140A827F0[];
extern void ctor_140A827F0(void*);
S_140A827F0* sub_140A827F0(S_140A827F0* s);
struct S_140A864F0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_140A864F0[];
extern void ctor_140A864F0(void*);
S_140A864F0* sub_140A864F0(S_140A864F0* s);
struct S_140ADB5A0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_140ADB5A0[];
extern void ctor_140ADB5A0(void*);
S_140ADB5A0* sub_140ADB5A0(S_140ADB5A0* s);
struct S_140AE1550 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_140AE1550[];
extern void ctor_140AE1550(void*);
S_140AE1550* sub_140AE1550(S_140AE1550* s);
struct S_140AE26C0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_140AE26C0[];
extern void ctor_140AE26C0(void*);
S_140AE26C0* sub_140AE26C0(S_140AE26C0* s);
struct S_140AE8AD0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_140AE8AD0[];
extern void ctor_140AE8AD0(void*);
S_140AE8AD0* sub_140AE8AD0(S_140AE8AD0* s);
struct S_140C1F600 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_140C1F600[];
extern void ctor_140C1F600(void*);
S_140C1F600* sub_140C1F600(S_140C1F600* s);
struct S_1424C2360 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C2360[];
extern void ctor_1424C2360(void*);
S_1424C2360* sub_1424C2360(S_1424C2360* s);
struct S_1424C2410 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C2410[];
extern void ctor_1424C2410(void*);
S_1424C2410* sub_1424C2410(S_1424C2410* s);
struct S_1424C2640 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C2640[];
extern void ctor_1424C2640(void*);
S_1424C2640* sub_1424C2640(S_1424C2640* s);
struct S_1424C26C0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C26C0[];
extern void ctor_1424C26C0(void*);
S_1424C26C0* sub_1424C26C0(S_1424C26C0* s);
struct S_1424C2740 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C2740[];
extern void ctor_1424C2740(void*);
S_1424C2740* sub_1424C2740(S_1424C2740* s);
struct S_1424C2850 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C2850[];
extern void ctor_1424C2850(void*);
S_1424C2850* sub_1424C2850(S_1424C2850* s);
struct S_1424C28D0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C28D0[];
extern void ctor_1424C28D0(void*);
S_1424C28D0* sub_1424C28D0(S_1424C28D0* s);
struct S_1424C33F0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C33F0[];
extern void ctor_1424C33F0(void*);
S_1424C33F0* sub_1424C33F0(S_1424C33F0* s);
struct S_1424C34F0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C34F0[];
extern void ctor_1424C34F0(void*);
S_1424C34F0* sub_1424C34F0(S_1424C34F0* s);
struct S_1424C36F0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C36F0[];
extern void ctor_1424C36F0(void*);
S_1424C36F0* sub_1424C36F0(S_1424C36F0* s);
struct S_1424C3A90 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C3A90[];
extern void ctor_1424C3A90(void*);
S_1424C3A90* sub_1424C3A90(S_1424C3A90* s);
struct S_1424C3B10 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C3B10[];
extern void ctor_1424C3B10(void*);
S_1424C3B10* sub_1424C3B10(S_1424C3B10* s);
struct S_1424C3DE0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C3DE0[];
extern void ctor_1424C3DE0(void*);
S_1424C3DE0* sub_1424C3DE0(S_1424C3DE0* s);
struct S_1424C3F90 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C3F90[];
extern void ctor_1424C3F90(void*);
S_1424C3F90* sub_1424C3F90(S_1424C3F90* s);
struct S_1424C41C0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C41C0[];
extern void ctor_1424C41C0(void*);
S_1424C41C0* sub_1424C41C0(S_1424C41C0* s);
struct S_1424C4240 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4240[];
extern void ctor_1424C4240(void*);
S_1424C4240* sub_1424C4240(S_1424C4240* s);
struct S_1424C43B0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C43B0[];
extern void ctor_1424C43B0(void*);
S_1424C43B0* sub_1424C43B0(S_1424C43B0* s);
struct S_1424C4430 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4430[];
extern void ctor_1424C4430(void*);
S_1424C4430* sub_1424C4430(S_1424C4430* s);
struct S_1424C44B0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C44B0[];
extern void ctor_1424C44B0(void*);
S_1424C44B0* sub_1424C44B0(S_1424C44B0* s);
struct S_1424C4530 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4530[];
extern void ctor_1424C4530(void*);
S_1424C4530* sub_1424C4530(S_1424C4530* s);
struct S_1424C45B0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C45B0[];
extern void ctor_1424C45B0(void*);
S_1424C45B0* sub_1424C45B0(S_1424C45B0* s);
struct S_1424C4630 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4630[];
extern void ctor_1424C4630(void*);
S_1424C4630* sub_1424C4630(S_1424C4630* s);
struct S_1424C46B0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C46B0[];
extern void ctor_1424C46B0(void*);
S_1424C46B0* sub_1424C46B0(S_1424C46B0* s);
struct S_1424C4730 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4730[];
extern void ctor_1424C4730(void*);
S_1424C4730* sub_1424C4730(S_1424C4730* s);
struct S_1424C47B0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C47B0[];
extern void ctor_1424C47B0(void*);
S_1424C47B0* sub_1424C47B0(S_1424C47B0* s);
struct S_1424C4830 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4830[];
extern void ctor_1424C4830(void*);
S_1424C4830* sub_1424C4830(S_1424C4830* s);
struct S_1424C48B0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C48B0[];
extern void ctor_1424C48B0(void*);
S_1424C48B0* sub_1424C48B0(S_1424C48B0* s);
struct S_1424C4930 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4930[];
extern void ctor_1424C4930(void*);
S_1424C4930* sub_1424C4930(S_1424C4930* s);
struct S_1424C49B0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C49B0[];
extern void ctor_1424C49B0(void*);
S_1424C49B0* sub_1424C49B0(S_1424C49B0* s);
struct S_1424C4A30 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4A30[];
extern void ctor_1424C4A30(void*);
S_1424C4A30* sub_1424C4A30(S_1424C4A30* s);
struct S_1424C4AB0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4AB0[];
extern void ctor_1424C4AB0(void*);
S_1424C4AB0* sub_1424C4AB0(S_1424C4AB0* s);
struct S_1424C4B30 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4B30[];
extern void ctor_1424C4B30(void*);
S_1424C4B30* sub_1424C4B30(S_1424C4B30* s);
struct S_1424C4BB0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4BB0[];
extern void ctor_1424C4BB0(void*);
S_1424C4BB0* sub_1424C4BB0(S_1424C4BB0* s);
struct S_1424C4C30 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4C30[];
extern void ctor_1424C4C30(void*);
S_1424C4C30* sub_1424C4C30(S_1424C4C30* s);
struct S_1424C4CB0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4CB0[];
extern void ctor_1424C4CB0(void*);
S_1424C4CB0* sub_1424C4CB0(S_1424C4CB0* s);
struct S_1424C4E90 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4E90[];
extern void ctor_1424C4E90(void*);
S_1424C4E90* sub_1424C4E90(S_1424C4E90* s);
struct S_1424C4F10 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4F10[];
extern void ctor_1424C4F10(void*);
S_1424C4F10* sub_1424C4F10(S_1424C4F10* s);
struct S_1424C4F90 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424C4F90[];
extern void ctor_1424C4F90(void*);
S_1424C4F90* sub_1424C4F90(S_1424C4F90* s);
struct S_1424D6C60 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424D6C60[];
extern void ctor_1424D6C60(void*);
S_1424D6C60* sub_1424D6C60(S_1424D6C60* s);
struct S_1424D6FC0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; u8 m_20; };
extern u8 g_vt_1424D6FC0[];
extern void ctor_1424D6FC0(void*);
S_1424D6FC0* sub_1424D6FC0(S_1424D6FC0* s);

extern void fn1_1403718F0(void*);
extern u8 fn2_1403718F0(void*);
extern void fn3_1403718F0(void*);
u8 sub_1403718F0(u8* s);
extern void fn1_140371930(void*);
extern u8 fn2_140371930(void*);
extern void fn3_140371930(void*);
u8 sub_140371930(u8* s);

extern u8 g_vt_14047E780[];
extern void dtor_base_14047E780(void*);
void sub_14047E780(u8* s);

extern void free_14036E880(void*, u32);
void* sub_14036E880(u8* s, u32 flags);
extern void free_140380110(void*, u32);
void* sub_140380110(u8* s, u32 flags);
extern void free_1405AB190(void*, u32);
void* sub_1405AB190(u8* s, u32 flags);
extern void free_1405AB2D0(void*, u32);
void* sub_1405AB2D0(u8* s, u32 flags);
extern void fn_1406E7FA0(void*);
void sub_1406E7FA0(u8* s, u32 a2);
extern void fn_1406E7FD0(void*);
void sub_1406E7FD0(u8* s, u32 a2);
extern void fn_1406E8000(void*);
void sub_1406E8000(u8* s, u32 a2);
extern void fn_1406E8030(void*);
void sub_1406E8030(u8* s, u32 a2);
extern void fn_1406E8060(void*);
void sub_1406E8060(u8* s, u32 a2);
extern void fn_1406E8090(void*);
void sub_1406E8090(u8* s, u32 a2);

extern u8 g_14018E760_obj[];
extern void fn_14018E760(void*, u32);
void sub_14018E760();
extern u8 g_14018E9E0_obj[];
extern void fn_14018E9E0(void*, u32);
void sub_14018E9E0();
extern u8 g_14018EB20_obj[];
extern void fn_14018EB20(void*, u32);
void sub_14018EB20();
extern u8 g_14018EB30_obj[];
extern void fn_14018EB30(void*, u32);
void sub_14018EB30();
extern u8 g_14018EBE0_obj[];
extern void fn_14018EBE0(void*, u32);
void sub_14018EBE0();
extern u8 g_14018EBF0_obj[];
extern void fn_14018EBF0(void*, u32);
void sub_14018EBF0();
extern u32 g_14018ED80_val;
extern u8 g_14018ED80_obj[];
extern void fn_14018ED80(void*, u32);
void sub_14018ED80();
extern u32 g_14018EE40_val;
extern u8 g_14018EE40_obj[];
extern void fn_14018EE40(void*, u32);
void sub_14018EE40();
extern u32 g_14018EE60_val;
extern u8 g_14018EE60_obj[];
extern void fn_14018EE60(void*, u32);
void sub_14018EE60();
extern u32 g_14018EFC0_val;
extern u8 g_14018EFC0_obj[];
extern void fn_14018EFC0(void*, u32);
void sub_14018EFC0();
extern u32 g_14018F3A0_val;
extern u8 g_14018F3A0_obj[];
extern void fn_14018F3A0(void*, u32);
void sub_14018F3A0();
extern u32 g_14018F3E0_val;
extern u8 g_14018F3E0_obj[];
extern void fn_14018F3E0(void*, u32);
void sub_14018F3E0();
extern u32 g_14018F400_val;
extern u8 g_14018F400_obj[];
extern void fn_14018F400(void*, u32);
void sub_14018F400();
extern u32 g_14018F420_val;
extern u8 g_14018F420_obj[];
extern void fn_14018F420(void*, u32);
void sub_14018F420();
extern u32 g_14018F440_val;
extern u8 g_14018F440_obj[];
extern void fn_14018F440(void*, u32);
void sub_14018F440();
extern u8 g_14018FDB0_obj[];
extern void fn_14018FDB0(void*, u32);
void sub_14018FDB0();
extern u8 g_14018FF10_obj[];
extern void fn_14018FF10(void*, u32);
void sub_14018FF10();
extern u8 g_14018FFA0_obj[];
extern void fn_14018FFA0(void*, u32);
void sub_14018FFA0();
extern u8 g_1401901E0_obj[];
extern void fn_1401901E0(void*, u32);
void sub_1401901E0();
extern u8 g_1401901F0_obj[];
extern void fn_1401901F0(void*, u32);
void sub_1401901F0();
extern u8 g_1401903A0_obj[];
extern void fn_1401903A0(void*, u32);
void sub_1401903A0();
extern u8 g_1401903B0_obj[];
extern void fn_1401903B0(void*, u32);
void sub_1401903B0();
extern u32 g_140190B00_val;
extern u8 g_140190B00_obj[];
extern void fn_140190B00(void*, u32);
void sub_140190B00();
extern u32 g_140195380_val;
extern u8 g_140195380_obj[];
extern void fn_140195380(void*, u32);
void sub_140195380();
extern u32 g_1401955C0_val;
extern u8 g_1401955C0_obj[];
extern void fn_1401955C0(void*, u32);
void sub_1401955C0();
extern u32 g_140195900_val;
extern u8 g_140195900_obj[];
extern void fn_140195900(void*, u32);
void sub_140195900();
extern u32 g_140195920_val;
extern u8 g_140195920_obj[];
extern void fn_140195920(void*, u32);
void sub_140195920();
extern u32 g_140195940_val;
extern u8 g_140195940_obj[];
extern void fn_140195940(void*, u32);
void sub_140195940();
extern u32 g_140195960_val;
extern u8 g_140195960_obj[];
extern void fn_140195960(void*, u32);
void sub_140195960();
extern u32 g_140195980_val;
extern u8 g_140195980_obj[];
extern void fn_140195980(void*, u32);
void sub_140195980();
extern u32 g_140195A20_val;
extern u8 g_140195A20_obj[];
extern void fn_140195A20(void*, u32);
void sub_140195A20();
extern u32 g_140195A40_val;
extern u8 g_140195A40_obj[];
extern void fn_140195A40(void*, u32);
void sub_140195A40();
extern u8 g_140199B40_obj[];
extern void fn_140199B40(void*, u32);
void sub_140199B40();
extern u32 g_14019B0B0_val;
extern u8 g_14019B0B0_obj[];
extern void fn_14019B0B0(void*, u32);
void sub_14019B0B0();
extern u32 g_14019B0D0_val;
extern u8 g_14019B0D0_obj[];
extern void fn_14019B0D0(void*, u32);
void sub_14019B0D0();
extern u32 g_14019B0F0_val;
extern u8 g_14019B0F0_obj[];
extern void fn_14019B0F0(void*, u32);
void sub_14019B0F0();
extern u32 g_14019B110_val;
extern u8 g_14019B110_obj[];
extern void fn_14019B110(void*, u32);
void sub_14019B110();
extern u32 g_1401AC6D0_val;
extern u8 g_1401AC6D0_obj[];
extern void fn_1401AC6D0(void*, u32);
void sub_1401AC6D0();
extern u32 g_1401AC710_val;
extern u8 g_1401AC710_obj[];
extern void fn_1401AC710(void*, u32);
void sub_1401AC710();
extern u32 g_1401AC770_val;
extern u8 g_1401AC770_obj[];
extern void fn_1401AC770(void*, u32);
void sub_1401AC770();
extern u32 g_1401AC950_val;
extern u8 g_1401AC950_obj[];
extern void fn_1401AC950(void*, u32);
void sub_1401AC950();
extern u32 g_1401AC970_val;
extern u8 g_1401AC970_obj[];
extern void fn_1401AC970(void*, u32);
void sub_1401AC970();
extern u32 g_1401AC990_val;
extern u8 g_1401AC990_obj[];
extern void fn_1401AC990(void*, u32);
void sub_1401AC990();
extern u32 g_1401AC9B0_val;
extern u8 g_1401AC9B0_obj[];
extern void fn_1401AC9B0(void*, u32);
void sub_1401AC9B0();
extern u32 g_1401AC9D0_val;
extern u8 g_1401AC9D0_obj[];
extern void fn_1401AC9D0(void*, u32);
void sub_1401AC9D0();
extern u32 g_1401AC9F0_val;
extern u8 g_1401AC9F0_obj[];
extern void fn_1401AC9F0(void*, u32);
void sub_1401AC9F0();
extern u32 g_1401ACA30_val;
extern u8 g_1401ACA30_obj[];
extern void fn_1401ACA30(void*, u32);
void sub_1401ACA30();
extern u32 g_1401ACAF0_val;
extern u8 g_1401ACAF0_obj[];
extern void fn_1401ACAF0(void*, u32);
void sub_1401ACAF0();
extern u32 g_1401ACB10_val;
extern u8 g_1401ACB10_obj[];
extern void fn_1401ACB10(void*, u32);
void sub_1401ACB10();
extern u8 g_1401AD880_obj[];
extern void fn_1401AD880(void*, u32);
void sub_1401AD880();
extern u32 g_1401B2B30_val;
extern u8 g_1401B2B30_obj[];
extern void fn_1401B2B30(void*, u32);
void sub_1401B2B30();
extern u32 g_1401B2B50_val;
extern u8 g_1401B2B50_obj[];
extern void fn_1401B2B50(void*, u32);
void sub_1401B2B50();
extern u32 g_1401B2B70_val;
extern u8 g_1401B2B70_obj[];
extern void fn_1401B2B70(void*, u32);
void sub_1401B2B70();
extern u32 g_1401B2B90_val;
extern u8 g_1401B2B90_obj[];
extern void fn_1401B2B90(void*, u32);
void sub_1401B2B90();
extern u32 g_1401B2BB0_val;
extern u8 g_1401B2BB0_obj[];
extern void fn_1401B2BB0(void*, u32);
void sub_1401B2BB0();
extern u32 g_1401B2BD0_val;
extern u8 g_1401B2BD0_obj[];
extern void fn_1401B2BD0(void*, u32);
void sub_1401B2BD0();
extern u32 g_1401B2BF0_val;
extern u8 g_1401B2BF0_obj[];
extern void fn_1401B2BF0(void*, u32);
void sub_1401B2BF0();
extern u32 g_1401B2C10_val;
extern u8 g_1401B2C10_obj[];
extern void fn_1401B2C10(void*, u32);
void sub_1401B2C10();
extern u32 g_1401B2C30_val;
extern u8 g_1401B2C30_obj[];
extern void fn_1401B2C30(void*, u32);
void sub_1401B2C30();
extern u32 g_1401B2C50_val;
extern u8 g_1401B2C50_obj[];
extern void fn_1401B2C50(void*, u32);
void sub_1401B2C50();
extern u32 g_1401B2C70_val;
extern u8 g_1401B2C70_obj[];
extern void fn_1401B2C70(void*, u32);
void sub_1401B2C70();
extern u32 g_1401B2C90_val;
extern u8 g_1401B2C90_obj[];
extern void fn_1401B2C90(void*, u32);
void sub_1401B2C90();
extern u32 g_1401B2CB0_val;
extern u8 g_1401B2CB0_obj[];
extern void fn_1401B2CB0(void*, u32);
void sub_1401B2CB0();
extern u32 g_1401B2CD0_val;
extern u8 g_1401B2CD0_obj[];
extern void fn_1401B2CD0(void*, u32);
void sub_1401B2CD0();
extern u32 g_1401B2CF0_val;
extern u8 g_1401B2CF0_obj[];
extern void fn_1401B2CF0(void*, u32);
void sub_1401B2CF0();
extern u32 g_1401B2D10_val;
extern u8 g_1401B2D10_obj[];
extern void fn_1401B2D10(void*, u32);
void sub_1401B2D10();
extern u32 g_1401B3A80_val;
extern u8 g_1401B3A80_obj[];
extern void fn_1401B3A80(void*, u32);
void sub_1401B3A80();
extern u32 g_1401B3AC0_val;
extern u8 g_1401B3AC0_obj[];
extern void fn_1401B3AC0(void*, u32);
void sub_1401B3AC0();
extern u32 g_1401B3AE0_val;
extern u8 g_1401B3AE0_obj[];
extern void fn_1401B3AE0(void*, u32);
void sub_1401B3AE0();
extern u32 g_1401B3B00_val;
extern u8 g_1401B3B00_obj[];
extern void fn_1401B3B00(void*, u32);
void sub_1401B3B00();
extern u32 g_1401B3D00_val;
extern u8 g_1401B3D00_obj[];
extern void fn_1401B3D00(void*, u32);
void sub_1401B3D00();
extern u32 g_1401B3D20_val;
extern u8 g_1401B3D20_obj[];
extern void fn_1401B3D20(void*, u32);
void sub_1401B3D20();
extern u32 g_1401B3D40_val;
extern u8 g_1401B3D40_obj[];
extern void fn_1401B3D40(void*, u32);
void sub_1401B3D40();
extern u32 g_1401B3D60_val;
extern u8 g_1401B3D60_obj[];
extern void fn_1401B3D60(void*, u32);
void sub_1401B3D60();
extern u32 g_1401B3D80_val;
extern u8 g_1401B3D80_obj[];
extern void fn_1401B3D80(void*, u32);
void sub_1401B3D80();
extern u32 g_1401B3DA0_val;
extern u8 g_1401B3DA0_obj[];
extern void fn_1401B3DA0(void*, u32);
void sub_1401B3DA0();
extern u32 g_1401B3DC0_val;
extern u8 g_1401B3DC0_obj[];
extern void fn_1401B3DC0(void*, u32);
void sub_1401B3DC0();
extern u32 g_1401B3DE0_val;
extern u8 g_1401B3DE0_obj[];
extern void fn_1401B3DE0(void*, u32);
void sub_1401B3DE0();
extern u32 g_1401B3E00_val;
extern u8 g_1401B3E00_obj[];
extern void fn_1401B3E00(void*, u32);
void sub_1401B3E00();
extern u32 g_1401B3E20_val;
extern u8 g_1401B3E20_obj[];
extern void fn_1401B3E20(void*, u32);
void sub_1401B3E20();
extern u32 g_1401B3E40_val;
extern u8 g_1401B3E40_obj[];
extern void fn_1401B3E40(void*, u32);
void sub_1401B3E40();
extern u32 g_1401B3E60_val;
extern u8 g_1401B3E60_obj[];
extern void fn_1401B3E60(void*, u32);
void sub_1401B3E60();
extern u32 g_1401B3E80_val;
extern u8 g_1401B3E80_obj[];
extern void fn_1401B3E80(void*, u32);
void sub_1401B3E80();
extern u32 g_1401B3EA0_val;
extern u8 g_1401B3EA0_obj[];
extern void fn_1401B3EA0(void*, u32);
void sub_1401B3EA0();
extern u32 g_1401B3EC0_val;
extern u8 g_1401B3EC0_obj[];
extern void fn_1401B3EC0(void*, u32);
void sub_1401B3EC0();
extern u32 g_1401B3EE0_val;
extern u8 g_1401B3EE0_obj[];
extern void fn_1401B3EE0(void*, u32);
void sub_1401B3EE0();
extern u32 g_1401B3F00_val;
extern u8 g_1401B3F00_obj[];
extern void fn_1401B3F00(void*, u32);
void sub_1401B3F00();
extern u32 g_1401B3FC0_val;
extern u8 g_1401B3FC0_obj[];
extern void fn_1401B3FC0(void*, u32);
void sub_1401B3FC0();
extern u32 g_1401B3FE0_val;
extern u8 g_1401B3FE0_obj[];
extern void fn_1401B3FE0(void*, u32);
void sub_1401B3FE0();
extern u32 g_1401B4000_val;
extern u8 g_1401B4000_obj[];
extern void fn_1401B4000(void*, u32);
void sub_1401B4000();
extern u32 g_1401B4020_val;
extern u8 g_1401B4020_obj[];
extern void fn_1401B4020(void*, u32);
void sub_1401B4020();
extern u32 g_1401B4040_val;
extern u8 g_1401B4040_obj[];
extern void fn_1401B4040(void*, u32);
void sub_1401B4040();
extern u32 g_1401B5E70_val;
extern u8 g_1401B5E70_obj[];
extern void fn_1401B5E70(void*, u32);
void sub_1401B5E70();
extern u32 g_1401B5E90_val;
extern u8 g_1401B5E90_obj[];
extern void fn_1401B5E90(void*, u32);
void sub_1401B5E90();
extern u32 g_1401B5EB0_val;
extern u8 g_1401B5EB0_obj[];
extern void fn_1401B5EB0(void*, u32);
void sub_1401B5EB0();
extern u32 g_1401B5ED0_val;
extern u8 g_1401B5ED0_obj[];
extern void fn_1401B5ED0(void*, u32);
void sub_1401B5ED0();
extern u32 g_1401B5EF0_val;
extern u8 g_1401B5EF0_obj[];
extern void fn_1401B5EF0(void*, u32);
void sub_1401B5EF0();
extern u32 g_1401B5F10_val;
extern u8 g_1401B5F10_obj[];
extern void fn_1401B5F10(void*, u32);
void sub_1401B5F10();
extern u32 g_1401B6B40_val;
extern u8 g_1401B6B40_obj[];
extern void fn_1401B6B40(void*, u32);
void sub_1401B6B40();
extern u32 g_1401B6B60_val;
extern u8 g_1401B6B60_obj[];
extern void fn_1401B6B60(void*, u32);
void sub_1401B6B60();
extern u32 g_1401B6B80_val;
extern u8 g_1401B6B80_obj[];
extern void fn_1401B6B80(void*, u32);
void sub_1401B6B80();
extern u32 g_1401B6BA0_val;
extern u8 g_1401B6BA0_obj[];
extern void fn_1401B6BA0(void*, u32);
void sub_1401B6BA0();
extern u32 g_1401B8CC0_val;
extern u8 g_1401B8CC0_obj[];
extern void fn_1401B8CC0(void*, u32);
void sub_1401B8CC0();
extern u32 g_1401B8CE0_val;
extern u8 g_1401B8CE0_obj[];
extern void fn_1401B8CE0(void*, u32);
void sub_1401B8CE0();
extern u32 g_1401B8D00_val;
extern u8 g_1401B8D00_obj[];
extern void fn_1401B8D00(void*, u32);
void sub_1401B8D00();
extern u32 g_1401B8D20_val;
extern u8 g_1401B8D20_obj[];
extern void fn_1401B8D20(void*, u32);
void sub_1401B8D20();
extern u32 g_1401B8D40_val;
extern u8 g_1401B8D40_obj[];
extern void fn_1401B8D40(void*, u32);
void sub_1401B8D40();
extern u32 g_1401B8D60_val;
extern u8 g_1401B8D60_obj[];
extern void fn_1401B8D60(void*, u32);
void sub_1401B8D60();
extern u32 g_1401B9B30_val;
extern u8 g_1401B9B30_obj[];
extern void fn_1401B9B30(void*, u32);
void sub_1401B9B30();
extern u32 g_1401B9B50_val;
extern u8 g_1401B9B50_obj[];
extern void fn_1401B9B50(void*, u32);
void sub_1401B9B50();
extern u32 g_1401B9B70_val;
extern u8 g_1401B9B70_obj[];
extern void fn_1401B9B70(void*, u32);
void sub_1401B9B70();
extern u32 g_1401BD4F0_val;
extern u8 g_1401BD4F0_obj[];
extern void fn_1401BD4F0(void*, u32);
void sub_1401BD4F0();
extern u32 g_1401BD690_val;
extern u8 g_1401BD690_obj[];
extern void fn_1401BD690(void*, u32);
void sub_1401BD690();
extern u32 g_1401BD6D0_val;
extern u8 g_1401BD6D0_obj[];
extern void fn_1401BD6D0(void*, u32);
void sub_1401BD6D0();
extern u32 g_1401BD6F0_val;
extern u8 g_1401BD6F0_obj[];
extern void fn_1401BD6F0(void*, u32);
void sub_1401BD6F0();
extern u32 g_1401BD710_val;
extern u8 g_1401BD710_obj[];
extern void fn_1401BD710(void*, u32);
void sub_1401BD710();
extern u32 g_1401BD730_val;
extern u8 g_1401BD730_obj[];
extern void fn_1401BD730(void*, u32);
void sub_1401BD730();
extern u32 g_1401BD750_val;
extern u8 g_1401BD750_obj[];
extern void fn_1401BD750(void*, u32);
void sub_1401BD750();
extern u32 g_1401BD770_val;
extern u8 g_1401BD770_obj[];
extern void fn_1401BD770(void*, u32);
void sub_1401BD770();
extern u32 g_1401BD790_val;
extern u8 g_1401BD790_obj[];
extern void fn_1401BD790(void*, u32);
void sub_1401BD790();
extern u32 g_1401BD7B0_val;
extern u8 g_1401BD7B0_obj[];
extern void fn_1401BD7B0(void*, u32);
void sub_1401BD7B0();
extern u32 g_1401BD7D0_val;
extern u8 g_1401BD7D0_obj[];
extern void fn_1401BD7D0(void*, u32);
void sub_1401BD7D0();
extern u32 g_1401BD7F0_val;
extern u8 g_1401BD7F0_obj[];
extern void fn_1401BD7F0(void*, u32);
void sub_1401BD7F0();
extern u32 g_1401BD810_val;
extern u8 g_1401BD810_obj[];
extern void fn_1401BD810(void*, u32);
void sub_1401BD810();
extern u32 g_1401BD830_val;
extern u8 g_1401BD830_obj[];
extern void fn_1401BD830(void*, u32);
void sub_1401BD830();
extern u32 g_1401BD850_val;
extern u8 g_1401BD850_obj[];
extern void fn_1401BD850(void*, u32);
void sub_1401BD850();
extern u32 g_1401BD870_val;
extern u8 g_1401BD870_obj[];
extern void fn_1401BD870(void*, u32);
void sub_1401BD870();
extern u32 g_1401BD890_val;
extern u8 g_1401BD890_obj[];
extern void fn_1401BD890(void*, u32);
void sub_1401BD890();
extern u32 g_1401BD8B0_val;
extern u8 g_1401BD8B0_obj[];
extern void fn_1401BD8B0(void*, u32);
void sub_1401BD8B0();
extern u32 g_1401BD8D0_val;
extern u8 g_1401BD8D0_obj[];
extern void fn_1401BD8D0(void*, u32);
void sub_1401BD8D0();
extern u32 g_1401BD8F0_val;
extern u8 g_1401BD8F0_obj[];
extern void fn_1401BD8F0(void*, u32);
void sub_1401BD8F0();
extern u32 g_1401BD910_val;
extern u8 g_1401BD910_obj[];
extern void fn_1401BD910(void*, u32);
void sub_1401BD910();
extern u32 g_1401BD930_val;
extern u8 g_1401BD930_obj[];
extern void fn_1401BD930(void*, u32);
void sub_1401BD930();
extern u32 g_1401BD950_val;
extern u8 g_1401BD950_obj[];
extern void fn_1401BD950(void*, u32);
void sub_1401BD950();
extern u32 g_1401BD970_val;
extern u8 g_1401BD970_obj[];
extern void fn_1401BD970(void*, u32);
void sub_1401BD970();
extern u32 g_1401BD990_val;
extern u8 g_1401BD990_obj[];
extern void fn_1401BD990(void*, u32);
void sub_1401BD990();
extern u32 g_1401BD9B0_val;
extern u8 g_1401BD9B0_obj[];
extern void fn_1401BD9B0(void*, u32);
void sub_1401BD9B0();
extern u32 g_1401BD9D0_val;
extern u8 g_1401BD9D0_obj[];
extern void fn_1401BD9D0(void*, u32);
void sub_1401BD9D0();
extern u32 g_1401BD9F0_val;
extern u8 g_1401BD9F0_obj[];
extern void fn_1401BD9F0(void*, u32);
void sub_1401BD9F0();
extern u32 g_1401BDA10_val;
extern u8 g_1401BDA10_obj[];
extern void fn_1401BDA10(void*, u32);
void sub_1401BDA10();
extern u32 g_1401BDA30_val;
extern u8 g_1401BDA30_obj[];
extern void fn_1401BDA30(void*, u32);
void sub_1401BDA30();
extern u32 g_1401BDA50_val;
extern u8 g_1401BDA50_obj[];
extern void fn_1401BDA50(void*, u32);
void sub_1401BDA50();
extern u32 g_1401BDA70_val;
extern u8 g_1401BDA70_obj[];
extern void fn_1401BDA70(void*, u32);
void sub_1401BDA70();
extern u32 g_1401BDA90_val;
extern u8 g_1401BDA90_obj[];
extern void fn_1401BDA90(void*, u32);
void sub_1401BDA90();
extern u32 g_1401BF980_val;
extern u8 g_1401BF980_obj[];
extern void fn_1401BF980(void*, u32);
void sub_1401BF980();
extern u32 g_1401BF9A0_val;
extern u8 g_1401BF9A0_obj[];
extern void fn_1401BF9A0(void*, u32);
void sub_1401BF9A0();
extern u32 g_1401BF9C0_val;
extern u8 g_1401BF9C0_obj[];
extern void fn_1401BF9C0(void*, u32);
void sub_1401BF9C0();
extern u32 g_1401BF9E0_val;
extern u8 g_1401BF9E0_obj[];
extern void fn_1401BF9E0(void*, u32);
void sub_1401BF9E0();
extern u32 g_1401BFA00_val;
extern u8 g_1401BFA00_obj[];
extern void fn_1401BFA00(void*, u32);
void sub_1401BFA00();
extern u32 g_1401BFA20_val;
extern u8 g_1401BFA20_obj[];
extern void fn_1401BFA20(void*, u32);
void sub_1401BFA20();
extern u32 g_1401BFA40_val;
extern u8 g_1401BFA40_obj[];
extern void fn_1401BFA40(void*, u32);
void sub_1401BFA40();
extern u32 g_1401BFA60_val;
extern u8 g_1401BFA60_obj[];
extern void fn_1401BFA60(void*, u32);
void sub_1401BFA60();
extern u32 g_1401C0F70_val;
extern u8 g_1401C0F70_obj[];
extern void fn_1401C0F70(void*, u32);
void sub_1401C0F70();
extern u32 g_1401C0F90_val;
extern u8 g_1401C0F90_obj[];
extern void fn_1401C0F90(void*, u32);
void sub_1401C0F90();
extern u32 g_1401C2440_val;
extern u8 g_1401C2440_obj[];
extern void fn_1401C2440(void*, u32);
void sub_1401C2440();
extern u32 g_1401C2460_val;
extern u8 g_1401C2460_obj[];
extern void fn_1401C2460(void*, u32);
void sub_1401C2460();
extern u32 g_1401C2480_val;
extern u8 g_1401C2480_obj[];
extern void fn_1401C2480(void*, u32);
void sub_1401C2480();
extern u32 g_1401C24A0_val;
extern u8 g_1401C24A0_obj[];
extern void fn_1401C24A0(void*, u32);
void sub_1401C24A0();
extern u32 g_1401C24C0_val;
extern u8 g_1401C24C0_obj[];
extern void fn_1401C24C0(void*, u32);
void sub_1401C24C0();
extern u32 g_1401C24E0_val;
extern u8 g_1401C24E0_obj[];
extern void fn_1401C24E0(void*, u32);
void sub_1401C24E0();
extern u32 g_1401C43F0_val;
extern u8 g_1401C43F0_obj[];
extern void fn_1401C43F0(void*, u32);
void sub_1401C43F0();
extern u32 g_1401C4410_val;
extern u8 g_1401C4410_obj[];
extern void fn_1401C4410(void*, u32);
void sub_1401C4410();
extern u32 g_1401C4430_val;
extern u8 g_1401C4430_obj[];
extern void fn_1401C4430(void*, u32);
void sub_1401C4430();
extern u32 g_1401C4450_val;
extern u8 g_1401C4450_obj[];
extern void fn_1401C4450(void*, u32);
void sub_1401C4450();
extern u32 g_1401C4470_val;
extern u8 g_1401C4470_obj[];
extern void fn_1401C4470(void*, u32);
void sub_1401C4470();
extern u32 g_1401C4490_val;
extern u8 g_1401C4490_obj[];
extern void fn_1401C4490(void*, u32);
void sub_1401C4490();
extern u32 g_1401C44B0_val;
extern u8 g_1401C44B0_obj[];
extern void fn_1401C44B0(void*, u32);
void sub_1401C44B0();
extern u32 g_1401C44D0_val;
extern u8 g_1401C44D0_obj[];
extern void fn_1401C44D0(void*, u32);
void sub_1401C44D0();
extern u32 g_1401C44F0_val;
extern u8 g_1401C44F0_obj[];
extern void fn_1401C44F0(void*, u32);
void sub_1401C44F0();
extern u32 g_1401C4510_val;
extern u8 g_1401C4510_obj[];
extern void fn_1401C4510(void*, u32);
void sub_1401C4510();
extern u32 g_1401C45B0_val;
extern u8 g_1401C45B0_obj[];
extern void fn_1401C45B0(void*, u32);
void sub_1401C45B0();
extern u32 g_1401C45D0_val;
extern u8 g_1401C45D0_obj[];
extern void fn_1401C45D0(void*, u32);
void sub_1401C45D0();
extern u32 g_1401C45F0_val;
extern u8 g_1401C45F0_obj[];
extern void fn_1401C45F0(void*, u32);
void sub_1401C45F0();
extern u32 g_1401C4610_val;
extern u8 g_1401C4610_obj[];
extern void fn_1401C4610(void*, u32);
void sub_1401C4610();
extern u32 g_1401C4630_val;
extern u8 g_1401C4630_obj[];
extern void fn_1401C4630(void*, u32);
void sub_1401C4630();
extern u32 g_1401C4650_val;
extern u8 g_1401C4650_obj[];
extern void fn_1401C4650(void*, u32);
void sub_1401C4650();
extern u32 g_1401C7910_val;
extern u8 g_1401C7910_obj[];
extern void fn_1401C7910(void*, u32);
void sub_1401C7910();
extern u32 g_1401C7930_val;
extern u8 g_1401C7930_obj[];
extern void fn_1401C7930(void*, u32);
void sub_1401C7930();
extern u32 g_1401C7950_val;
extern u8 g_1401C7950_obj[];
extern void fn_1401C7950(void*, u32);
void sub_1401C7950();
extern u32 g_1401C7970_val;
extern u8 g_1401C7970_obj[];
extern void fn_1401C7970(void*, u32);
void sub_1401C7970();
extern u32 g_1401C7990_val;
extern u8 g_1401C7990_obj[];
extern void fn_1401C7990(void*, u32);
void sub_1401C7990();
extern u32 g_1401C79B0_val;
extern u8 g_1401C79B0_obj[];
extern void fn_1401C79B0(void*, u32);
void sub_1401C79B0();
extern u32 g_1401C7A70_val;
extern u8 g_1401C7A70_obj[];
extern void fn_1401C7A70(void*, u32);
void sub_1401C7A70();
extern u32 g_1401C7A90_val;
extern u8 g_1401C7A90_obj[];
extern void fn_1401C7A90(void*, u32);
void sub_1401C7A90();
extern u32 g_1401C7AB0_val;
extern u8 g_1401C7AB0_obj[];
extern void fn_1401C7AB0(void*, u32);
void sub_1401C7AB0();
extern u32 g_1401C7AD0_val;
extern u8 g_1401C7AD0_obj[];
extern void fn_1401C7AD0(void*, u32);
void sub_1401C7AD0();
extern u32 g_1401C7AF0_val;
extern u8 g_1401C7AF0_obj[];
extern void fn_1401C7AF0(void*, u32);
void sub_1401C7AF0();
extern u32 g_1401C7B10_val;
extern u8 g_1401C7B10_obj[];
extern void fn_1401C7B10(void*, u32);
void sub_1401C7B10();
extern u32 g_1401C7B30_val;
extern u8 g_1401C7B30_obj[];
extern void fn_1401C7B30(void*, u32);
void sub_1401C7B30();
extern u32 g_1401C9B40_val;
extern u8 g_1401C9B40_obj[];
extern void fn_1401C9B40(void*, u32);
void sub_1401C9B40();
extern u32 g_1401C9B60_val;
extern u8 g_1401C9B60_obj[];
extern void fn_1401C9B60(void*, u32);
void sub_1401C9B60();
extern u32 g_1401C9B80_val;
extern u8 g_1401C9B80_obj[];
extern void fn_1401C9B80(void*, u32);
void sub_1401C9B80();
extern u32 g_1401C9BA0_val;
extern u8 g_1401C9BA0_obj[];
extern void fn_1401C9BA0(void*, u32);
void sub_1401C9BA0();
extern u32 g_1401C9BC0_val;
extern u8 g_1401C9BC0_obj[];
extern void fn_1401C9BC0(void*, u32);
void sub_1401C9BC0();
extern u32 g_1401C9BE0_val;
extern u8 g_1401C9BE0_obj[];
extern void fn_1401C9BE0(void*, u32);
void sub_1401C9BE0();
extern u32 g_1401C9C00_val;
extern u8 g_1401C9C00_obj[];
extern void fn_1401C9C00(void*, u32);
void sub_1401C9C00();
extern u32 g_1401C9C20_val;
extern u8 g_1401C9C20_obj[];
extern void fn_1401C9C20(void*, u32);
void sub_1401C9C20();
extern u32 g_1401CBB30_val;
extern u8 g_1401CBB30_obj[];
extern void fn_1401CBB30(void*, u32);
void sub_1401CBB30();
extern u32 g_1401CBB50_val;
extern u8 g_1401CBB50_obj[];
extern void fn_1401CBB50(void*, u32);
void sub_1401CBB50();
extern u32 g_1401CC8E0_val;
extern u8 g_1401CC8E0_obj[];
extern void fn_1401CC8E0(void*, u32);
void sub_1401CC8E0();
extern u32 g_1401CC900_val;
extern u8 g_1401CC900_obj[];
extern void fn_1401CC900(void*, u32);
void sub_1401CC900();
extern u32 g_1401CC920_val;
extern u8 g_1401CC920_obj[];
extern void fn_1401CC920(void*, u32);
void sub_1401CC920();
extern u32 g_1401CC940_val;
extern u8 g_1401CC940_obj[];
extern void fn_1401CC940(void*, u32);
void sub_1401CC940();
extern u32 g_1401CC960_val;
extern u8 g_1401CC960_obj[];
extern void fn_1401CC960(void*, u32);
void sub_1401CC960();
extern u32 g_1401CCAA0_val;
extern u8 g_1401CCAA0_obj[];
extern void fn_1401CCAA0(void*, u32);
void sub_1401CCAA0();
extern u32 g_1401CCC60_val;
extern u8 g_1401CCC60_obj[];
extern void fn_1401CCC60(void*, u32);
void sub_1401CCC60();
extern u32 g_1401CCC80_val;
extern u8 g_1401CCC80_obj[];
extern void fn_1401CCC80(void*, u32);
void sub_1401CCC80();
extern u32 g_1401CCCA0_val;
extern u8 g_1401CCCA0_obj[];
extern void fn_1401CCCA0(void*, u32);
void sub_1401CCCA0();
extern u32 g_1401CCCC0_val;
extern u8 g_1401CCCC0_obj[];
extern void fn_1401CCCC0(void*, u32);
void sub_1401CCCC0();
extern u32 g_1401CCD00_val;
extern u8 g_1401CCD00_obj[];
extern void fn_1401CCD00(void*, u32);
void sub_1401CCD00();
extern u32 g_1401CCD20_val;
extern u8 g_1401CCD20_obj[];
extern void fn_1401CCD20(void*, u32);
void sub_1401CCD20();
extern u32 g_1401D3960_val;
extern u8 g_1401D3960_obj[];
extern void fn_1401D3960(void*, u32);
void sub_1401D3960();
extern u8 g_1401D4980_obj[];
extern void fn_1401D4980(void*, u32);
void sub_1401D4980();
extern u32 g_1401DA640_val;
extern u8 g_1401DA640_obj[];
extern void fn_1401DA640(void*, u32);
void sub_1401DA640();
extern u32 g_1401DA660_val;
extern u8 g_1401DA660_obj[];
extern void fn_1401DA660(void*, u32);
void sub_1401DA660();
extern u32 g_1401DB8E0_val;
extern u8 g_1401DB8E0_obj[];
extern void fn_1401DB8E0(void*, u32);
void sub_1401DB8E0();
extern u32 g_1401DBA20_val;
extern u8 g_1401DBA20_obj[];
extern void fn_1401DBA20(void*, u32);
void sub_1401DBA20();
extern u32 g_1401DBA40_val;
extern u8 g_1401DBA40_obj[];
extern void fn_1401DBA40(void*, u32);
void sub_1401DBA40();
extern u32 g_1401DBAA0_val;
extern u8 g_1401DBAA0_obj[];
extern void fn_1401DBAA0(void*, u32);
void sub_1401DBAA0();
extern u32 g_1401DBAC0_val;
extern u8 g_1401DBAC0_obj[];
extern void fn_1401DBAC0(void*, u32);
void sub_1401DBAC0();
extern u32 g_1401DBE20_val;
extern u8 g_1401DBE20_obj[];
extern void fn_1401DBE20(void*, u32);
void sub_1401DBE20();
extern u32 g_1401DBE40_val;
extern u8 g_1401DBE40_obj[];
extern void fn_1401DBE40(void*, u32);
void sub_1401DBE40();
extern u8 g_1401DCC70_obj[];
extern void fn_1401DCC70(void*, u32);
void sub_1401DCC70();
extern u32 g_1401DEEB0_val;
extern u8 g_1401DEEB0_obj[];
extern void fn_1401DEEB0(void*, u32);
void sub_1401DEEB0();
extern u32 g_1401DEED0_val;
extern u8 g_1401DEED0_obj[];
extern void fn_1401DEED0(void*, u32);
void sub_1401DEED0();
extern u32 g_1401DF2B0_val;
extern u8 g_1401DF2B0_obj[];
extern void fn_1401DF2B0(void*, u32);
void sub_1401DF2B0();
extern u32 g_1401DF2D0_val;
extern u8 g_1401DF2D0_obj[];
extern void fn_1401DF2D0(void*, u32);
void sub_1401DF2D0();
extern u32 g_1401DF2F0_val;
extern u8 g_1401DF2F0_obj[];
extern void fn_1401DF2F0(void*, u32);
void sub_1401DF2F0();
extern u32 g_1401DF310_val;
extern u8 g_1401DF310_obj[];
extern void fn_1401DF310(void*, u32);
void sub_1401DF310();
extern u32 g_1401DF330_val;
extern u8 g_1401DF330_obj[];
extern void fn_1401DF330(void*, u32);
void sub_1401DF330();
extern u32 g_1401DF5D0_val;
extern u8 g_1401DF5D0_obj[];
extern void fn_1401DF5D0(void*, u32);
void sub_1401DF5D0();
extern u32 g_1401E0B20_val;
extern u8 g_1401E0B20_obj[];
extern void fn_1401E0B20(void*, u32);
void sub_1401E0B20();
extern u32 g_1401E0DE0_val;
extern u8 g_1401E0DE0_obj[];
extern void fn_1401E0DE0(void*, u32);
void sub_1401E0DE0();
extern u32 g_1401E0E00_val;
extern u8 g_1401E0E00_obj[];
extern void fn_1401E0E00(void*, u32);
void sub_1401E0E00();
extern u32 g_1401E0E20_val;
extern u8 g_1401E0E20_obj[];
extern void fn_1401E0E20(void*, u32);
void sub_1401E0E20();
extern u32 g_1401E0EA0_val;
extern u8 g_1401E0EA0_obj[];
extern void fn_1401E0EA0(void*, u32);
void sub_1401E0EA0();
extern u32 g_1401E0EC0_val;
extern u8 g_1401E0EC0_obj[];
extern void fn_1401E0EC0(void*, u32);
void sub_1401E0EC0();
extern u32 g_1401E0EE0_val;
extern u8 g_1401E0EE0_obj[];
extern void fn_1401E0EE0(void*, u32);
void sub_1401E0EE0();
extern u32 g_1401E0F00_val;
extern u8 g_1401E0F00_obj[];
extern void fn_1401E0F00(void*, u32);
void sub_1401E0F00();
extern u32 g_1401E0F20_val;
extern u8 g_1401E0F20_obj[];
extern void fn_1401E0F20(void*, u32);
void sub_1401E0F20();
extern u32 g_1401E0F40_val;
extern u8 g_1401E0F40_obj[];
extern void fn_1401E0F40(void*, u32);
void sub_1401E0F40();
extern u32 g_1401E1080_val;
extern u8 g_1401E1080_obj[];
extern void fn_1401E1080(void*, u32);
void sub_1401E1080();
extern u32 g_1401E10A0_val;
extern u8 g_1401E10A0_obj[];
extern void fn_1401E10A0(void*, u32);
void sub_1401E10A0();
extern u32 g_1401E10C0_val;
extern u8 g_1401E10C0_obj[];
extern void fn_1401E10C0(void*, u32);
void sub_1401E10C0();
extern u32 g_1401E10E0_val;
extern u8 g_1401E10E0_obj[];
extern void fn_1401E10E0(void*, u32);
void sub_1401E10E0();
extern u32 g_1401E1100_val;
extern u8 g_1401E1100_obj[];
extern void fn_1401E1100(void*, u32);
void sub_1401E1100();
extern u32 g_1401E4640_val;
extern u8 g_1401E4640_obj[];
extern void fn_1401E4640(void*, u32);
void sub_1401E4640();
extern u32 g_1401E46A0_val;
extern u8 g_1401E46A0_obj[];
extern void fn_1401E46A0(void*, u32);
void sub_1401E46A0();
extern u32 g_1401E48C0_val;
extern u8 g_1401E48C0_obj[];
extern void fn_1401E48C0(void*, u32);
void sub_1401E48C0();
extern u32 g_1401E48E0_val;
extern u8 g_1401E48E0_obj[];
extern void fn_1401E48E0(void*, u32);
void sub_1401E48E0();
extern u32 g_1401E4900_val;
extern u8 g_1401E4900_obj[];
extern void fn_1401E4900(void*, u32);
void sub_1401E4900();
extern u32 g_1401E4920_val;
extern u8 g_1401E4920_obj[];
extern void fn_1401E4920(void*, u32);
void sub_1401E4920();
extern u32 g_1401E49A0_val;
extern u8 g_1401E49A0_obj[];
extern void fn_1401E49A0(void*, u32);
void sub_1401E49A0();
extern u32 g_1401E49C0_val;
extern u8 g_1401E49C0_obj[];
extern void fn_1401E49C0(void*, u32);
void sub_1401E49C0();
extern u32 g_1401E49E0_val;
extern u8 g_1401E49E0_obj[];
extern void fn_1401E49E0(void*, u32);
void sub_1401E49E0();
extern u32 g_1401E4E00_val;
extern u8 g_1401E4E00_obj[];
extern void fn_1401E4E00(void*, u32);
void sub_1401E4E00();
extern u32 g_1401E6D70_val;
extern u8 g_1401E6D70_obj[];
extern void fn_1401E6D70(void*, u32);
void sub_1401E6D70();
extern u32 g_1401E6D90_val;
extern u8 g_1401E6D90_obj[];
extern void fn_1401E6D90(void*, u32);
void sub_1401E6D90();
extern u32 g_1401E6DB0_val;
extern u8 g_1401E6DB0_obj[];
extern void fn_1401E6DB0(void*, u32);
void sub_1401E6DB0();
extern u32 g_1401E6DD0_val;
extern u8 g_1401E6DD0_obj[];
extern void fn_1401E6DD0(void*, u32);
void sub_1401E6DD0();
extern u32 g_1401E6DF0_val;
extern u8 g_1401E6DF0_obj[];
extern void fn_1401E6DF0(void*, u32);
void sub_1401E6DF0();
extern u32 g_1401E6E10_val;
extern u8 g_1401E6E10_obj[];
extern void fn_1401E6E10(void*, u32);
void sub_1401E6E10();
extern u32 g_1401E6EB0_val;
extern u8 g_1401E6EB0_obj[];
extern void fn_1401E6EB0(void*, u32);
void sub_1401E6EB0();
extern u32 g_1401E6ED0_val;
extern u8 g_1401E6ED0_obj[];
extern void fn_1401E6ED0(void*, u32);
void sub_1401E6ED0();
extern u32 g_1401E6EF0_val;
extern u8 g_1401E6EF0_obj[];
extern void fn_1401E6EF0(void*, u32);
void sub_1401E6EF0();
extern u32 g_1401E6F10_val;
extern u8 g_1401E6F10_obj[];
extern void fn_1401E6F10(void*, u32);
void sub_1401E6F10();
extern u32 g_1401E6F30_val;
extern u8 g_1401E6F30_obj[];
extern void fn_1401E6F30(void*, u32);
void sub_1401E6F30();
extern u32 g_1401E6F50_val;
extern u8 g_1401E6F50_obj[];
extern void fn_1401E6F50(void*, u32);
void sub_1401E6F50();
extern u32 g_1401E6F70_val;
extern u8 g_1401E6F70_obj[];
extern void fn_1401E6F70(void*, u32);
void sub_1401E6F70();
extern u32 g_1401E6F90_val;
extern u8 g_1401E6F90_obj[];
extern void fn_1401E6F90(void*, u32);
void sub_1401E6F90();
extern u32 g_1401E6FB0_val;
extern u8 g_1401E6FB0_obj[];
extern void fn_1401E6FB0(void*, u32);
void sub_1401E6FB0();
extern u32 g_1401E6FD0_val;
extern u8 g_1401E6FD0_obj[];
extern void fn_1401E6FD0(void*, u32);
void sub_1401E6FD0();
extern u32 g_1401E6FF0_val;
extern u8 g_1401E6FF0_obj[];
extern void fn_1401E6FF0(void*, u32);
void sub_1401E6FF0();
extern u32 g_1401E7010_val;
extern u8 g_1401E7010_obj[];
extern void fn_1401E7010(void*, u32);
void sub_1401E7010();
extern u32 g_1401E7030_val;
extern u8 g_1401E7030_obj[];
extern void fn_1401E7030(void*, u32);
void sub_1401E7030();
extern u32 g_1401E7050_val;
extern u8 g_1401E7050_obj[];
extern void fn_1401E7050(void*, u32);
void sub_1401E7050();
extern u32 g_1401E7070_val;
extern u8 g_1401E7070_obj[];
extern void fn_1401E7070(void*, u32);
void sub_1401E7070();
extern u32 g_1401E7090_val;
extern u8 g_1401E7090_obj[];
extern void fn_1401E7090(void*, u32);
void sub_1401E7090();
extern u32 g_1401E70B0_val;
extern u8 g_1401E70B0_obj[];
extern void fn_1401E70B0(void*, u32);
void sub_1401E70B0();
extern u32 g_1401E70D0_val;
extern u8 g_1401E70D0_obj[];
extern void fn_1401E70D0(void*, u32);
void sub_1401E70D0();
extern u32 g_1401E70F0_val;
extern u8 g_1401E70F0_obj[];
extern void fn_1401E70F0(void*, u32);
void sub_1401E70F0();
extern u32 g_1401E7150_val;
extern u8 g_1401E7150_obj[];
extern void fn_1401E7150(void*, u32);
void sub_1401E7150();
extern u32 g_1401E7170_val;
extern u8 g_1401E7170_obj[];
extern void fn_1401E7170(void*, u32);
void sub_1401E7170();
extern u32 g_1401E7190_val;
extern u8 g_1401E7190_obj[];
extern void fn_1401E7190(void*, u32);
void sub_1401E7190();
extern u32 g_1401E71B0_val;
extern u8 g_1401E71B0_obj[];
extern void fn_1401E71B0(void*, u32);
void sub_1401E71B0();
extern u32 g_1401E71D0_val;
extern u8 g_1401E71D0_obj[];
extern void fn_1401E71D0(void*, u32);
void sub_1401E71D0();
extern u32 g_1401E71F0_val;
extern u8 g_1401E71F0_obj[];
extern void fn_1401E71F0(void*, u32);
void sub_1401E71F0();
extern u32 g_1401E7210_val;
extern u8 g_1401E7210_obj[];
extern void fn_1401E7210(void*, u32);
void sub_1401E7210();
extern u32 g_1401E7230_val;
extern u8 g_1401E7230_obj[];
extern void fn_1401E7230(void*, u32);
void sub_1401E7230();
extern u32 g_1401E7250_val;
extern u8 g_1401E7250_obj[];
extern void fn_1401E7250(void*, u32);
void sub_1401E7250();
extern u32 g_1401E7270_val;
extern u8 g_1401E7270_obj[];
extern void fn_1401E7270(void*, u32);
void sub_1401E7270();
extern u32 g_1401E81E0_val;
extern u8 g_1401E81E0_obj[];
extern void fn_1401E81E0(void*, u32);
void sub_1401E81E0();
extern u32 g_1401E83A0_val;
extern u8 g_1401E83A0_obj[];
extern void fn_1401E83A0(void*, u32);
void sub_1401E83A0();
extern u32 g_1401E83E0_val;
extern u8 g_1401E83E0_obj[];
extern void fn_1401E83E0(void*, u32);
void sub_1401E83E0();
extern u32 g_1401EC120_val;
extern u8 g_1401EC120_obj[];
extern void fn_1401EC120(void*, u32);
void sub_1401EC120();
extern u32 g_1401EC140_val;
extern u8 g_1401EC140_obj[];
extern void fn_1401EC140(void*, u32);
void sub_1401EC140();
extern u32 g_1401EDA10_val;
extern u8 g_1401EDA10_obj[];
extern void fn_1401EDA10(void*, u32);
void sub_1401EDA10();
extern u32 g_1401EDA30_val;
extern u8 g_1401EDA30_obj[];
extern void fn_1401EDA30(void*, u32);
void sub_1401EDA30();
extern u32 g_1401EDA50_val;
extern u8 g_1401EDA50_obj[];
extern void fn_1401EDA50(void*, u32);
void sub_1401EDA50();
extern u32 g_1401EDA90_val;
extern u8 g_1401EDA90_obj[];
extern void fn_1401EDA90(void*, u32);
void sub_1401EDA90();
extern u32 g_1401EDC10_val;
extern u8 g_1401EDC10_obj[];
extern void fn_1401EDC10(void*, u32);
void sub_1401EDC10();
extern u32 g_1401EDC50_val;
extern u8 g_1401EDC50_obj[];
extern void fn_1401EDC50(void*, u32);
void sub_1401EDC50();
extern u32 g_1401EDC70_val;
extern u8 g_1401EDC70_obj[];
extern void fn_1401EDC70(void*, u32);
void sub_1401EDC70();
extern u32 g_1401EDC90_val;
extern u8 g_1401EDC90_obj[];
extern void fn_1401EDC90(void*, u32);
void sub_1401EDC90();
extern u32 g_1401EDCB0_val;
extern u8 g_1401EDCB0_obj[];
extern void fn_1401EDCB0(void*, u32);
void sub_1401EDCB0();
extern u32 g_1401F0450_val;
extern u8 g_1401F0450_obj[];
extern void fn_1401F0450(void*, u32);
void sub_1401F0450();
extern u32 g_1401F0990_val;
extern u8 g_1401F0990_obj[];
extern void fn_1401F0990(void*, u32);
void sub_1401F0990();
extern u32 g_1401F09D0_val;
extern u8 g_1401F09D0_obj[];
extern void fn_1401F09D0(void*, u32);
void sub_1401F09D0();
extern u32 g_1401F09F0_val;
extern u8 g_1401F09F0_obj[];
extern void fn_1401F09F0(void*, u32);
void sub_1401F09F0();
extern u32 g_1401F0A30_val;
extern u8 g_1401F0A30_obj[];
extern void fn_1401F0A30(void*, u32);
void sub_1401F0A30();
extern u32 g_1401F0A50_val;
extern u8 g_1401F0A50_obj[];
extern void fn_1401F0A50(void*, u32);
void sub_1401F0A50();
extern u32 g_1401F0A90_val;
extern u8 g_1401F0A90_obj[];
extern void fn_1401F0A90(void*, u32);
void sub_1401F0A90();
extern u8 g_1401F2950_obj[];
extern void fn_1401F2950(void*, u32);
void sub_1401F2950();
extern u8 g_1401F2D70_obj[];
extern void fn_1401F2D70(void*, u32);
void sub_1401F2D70();
extern u32 g_1401F4360_val;
extern u8 g_1401F4360_obj[];
extern void fn_1401F4360(void*, u32);
void sub_1401F4360();
extern u32 g_1401F43A0_val;
extern u8 g_1401F43A0_obj[];
extern void fn_1401F43A0(void*, u32);
void sub_1401F43A0();
extern u32 g_1401F4760_val;
extern u8 g_1401F4760_obj[];
extern void fn_1401F4760(void*, u32);
void sub_1401F4760();
extern u32 g_1401F4780_val;
extern u8 g_1401F4780_obj[];
extern void fn_1401F4780(void*, u32);
void sub_1401F4780();
extern u32 g_1401F47A0_val;
extern u8 g_1401F47A0_obj[];
extern void fn_1401F47A0(void*, u32);
void sub_1401F47A0();
extern u32 g_1401F4820_val;
extern u8 g_1401F4820_obj[];
extern void fn_1401F4820(void*, u32);
void sub_1401F4820();
extern u32 g_1401F4920_val;
extern u8 g_1401F4920_obj[];
extern void fn_1401F4920(void*, u32);
void sub_1401F4920();
extern u32 g_1401F4960_val;
extern u8 g_1401F4960_obj[];
extern void fn_1401F4960(void*, u32);
void sub_1401F4960();
extern u32 g_1401F49E0_val;
extern u8 g_1401F49E0_obj[];
extern void fn_1401F49E0(void*, u32);
void sub_1401F49E0();
extern u32 g_1401F4A20_val;
extern u8 g_1401F4A20_obj[];
extern void fn_1401F4A20(void*, u32);
void sub_1401F4A20();
extern u32 g_1401F4A60_val;
extern u8 g_1401F4A60_obj[];
extern void fn_1401F4A60(void*, u32);
void sub_1401F4A60();
extern u32 g_1401F4B60_val;
extern u8 g_1401F4B60_obj[];
extern void fn_1401F4B60(void*, u32);
void sub_1401F4B60();
extern u32 g_1401F4C40_val;
extern u8 g_1401F4C40_obj[];
extern void fn_1401F4C40(void*, u32);
void sub_1401F4C40();
extern u32 g_1401FAD50_val;
extern u8 g_1401FAD50_obj[];
extern void fn_1401FAD50(void*, u32);
void sub_1401FAD50();
extern u32 g_1401FAD70_val;
extern u8 g_1401FAD70_obj[];
extern void fn_1401FAD70(void*, u32);
void sub_1401FAD70();
extern u32 g_1401FB170_val;
extern u8 g_1401FB170_obj[];
extern void fn_1401FB170(void*, u32);
void sub_1401FB170();
extern u32 g_1401FB190_val;
extern u8 g_1401FB190_obj[];
extern void fn_1401FB190(void*, u32);
void sub_1401FB190();
extern u32 g_1401FB1B0_val;
extern u8 g_1401FB1B0_obj[];
extern void fn_1401FB1B0(void*, u32);
void sub_1401FB1B0();
extern u32 g_1401FB5F0_val;
extern u8 g_1401FB5F0_obj[];
extern void fn_1401FB5F0(void*, u32);
void sub_1401FB5F0();
extern u8 g_1405AFF10_obj[];
extern void fn_1405AFF10(void*, u64);
void sub_1405AFF10(u64 a1);
extern u8 g_1405AFF30_obj[];
extern void fn_1405AFF30(void*, u64);
void sub_1405AFF30(u64 a1);
extern u8 g_1405AFF40_obj[];
extern void fn_1405AFF40(void*, u64);
void sub_1405AFF40(u64 a1);
extern u8 g_1409BCB00_obj[];
extern void fn_1409BCB00(void*, u64);
void sub_1409BCB00(u64 a1);
extern u8 g_1411165C0_obj[];
extern void fn_1411165C0(void*, u64);
void sub_1411165C0(u64 a1);
extern u8 g_141274100_obj[];
extern void fn_141274100(void*, u32);
void sub_141274100();
extern u8 g_1413FE750_obj[];
extern void fn_1413FE750(void*, u32);
void sub_1413FE750();
extern u8 g_1414C66B0_obj[];
extern void fn_1414C66B0(void*, u64);
void sub_1414C66B0(u64 a1);
extern u8 g_1414C66C0_obj[];
extern void fn_1414C66C0(void*, u64);
void sub_1414C66C0(u64 a1);
extern u8 g_1417EC340_obj[];
extern void fn_1417EC340(void*, u64);
void sub_1417EC340(u64 a1);
extern u8 g_141BA4560_obj[];
extern void fn_141BA4560(void*, u32);
void sub_141BA4560();
extern u8 g_141BB4150_obj[];
extern void fn_141BB4150(void*, u64);
void sub_141BB4150(u64 a1);
extern u8 g_141BBFE20_obj[];
extern void fn_141BBFE20(void*, u64);
void sub_141BBFE20(u64 a1);
extern u8 g_14242EE60_obj[];
extern void fn_14242EE60(void*, u64);
void sub_14242EE60(u64 a1);
extern u8 g_14242EE70_obj[];
extern void fn_14242EE70(void*, u64);
void sub_14242EE70(u64 a1);
extern u8 g_14242EE80_obj[];
extern void fn_14242EE80(void*, u64);
void sub_14242EE80(u64 a1);

extern u64 g_1411D5BC0_val;
extern u8 g_1411D5BC0_obj[];
extern void fn_1411D5BC0(void*, u64);
void sub_1411D5BC0();
extern u64 g_1411D5BE0_val;
extern u8 g_1411D5BE0_obj[];
extern void fn_1411D5BE0(void*, u64);
void sub_1411D5BE0();
extern u64 g_1411D5C00_val;
extern u8 g_1411D5C00_obj[];
extern void fn_1411D5C00(void*, u64);
void sub_1411D5C00();
extern u64 g_1411D5C20_val;
extern u8 g_1411D5C20_obj[];
extern void fn_1411D5C20(void*, u64);
void sub_1411D5C20();
extern u64 g_1411DDC50_val;
extern u8 g_1411DDC50_obj[];
extern void fn_1411DDC50(void*, u64);
void sub_1411DDC50();
extern u64 g_1411DDC70_val;
extern u8 g_1411DDC70_obj[];
extern void fn_1411DDC70(void*, u64);
void sub_1411DDC70();
extern u64 g_1411DDC90_val;
extern u8 g_1411DDC90_obj[];
extern void fn_1411DDC90(void*, u64);
void sub_1411DDC90();
extern u64 g_1411DDCB0_val;
extern u8 g_1411DDCB0_obj[];
extern void fn_1411DDCB0(void*, u64);
void sub_1411DDCB0();

extern u8 g_1401AD9A0_obj[], g_1401AD9A0_a1[], g_1401AD9A0_a2[];
extern u64 g_1401AD9A0_p1, g_1401AD9A0_p2, g_1401AD9A0_p3;
extern u32 g_1401AD9A0_i1, g_1401AD9A0_i2, g_1401AD9A0_i3;
extern void fn1_1401AD9A0(void*);
extern void fn2_1401AD9A0(void*);
void sub_1401AD9A0();
extern u8 g_1401B38B0_obj[], g_1401B38B0_a1[], g_1401B38B0_a2[];
extern u64 g_1401B38B0_p1, g_1401B38B0_p2, g_1401B38B0_p3;
extern u32 g_1401B38B0_i1, g_1401B38B0_i2, g_1401B38B0_i3;
extern void fn1_1401B38B0(void*);
extern void fn2_1401B38B0(void*);
void sub_1401B38B0();
extern u8 g_1401C8560_obj[], g_1401C8560_a1[], g_1401C8560_a2[];
extern u64 g_1401C8560_p1, g_1401C8560_p2, g_1401C8560_p3;
extern u32 g_1401C8560_i1, g_1401C8560_i2, g_1401C8560_i3;
extern void fn1_1401C8560(void*);
extern void fn2_1401C8560(void*);
void sub_1401C8560();
extern u8 g_1401D0620_obj[], g_1401D0620_a1[], g_1401D0620_a2[];
extern u64 g_1401D0620_p1, g_1401D0620_p2, g_1401D0620_p3;
extern u32 g_1401D0620_i1, g_1401D0620_i2, g_1401D0620_i3;
extern void fn1_1401D0620(void*);
extern void fn2_1401D0620(void*);
void sub_1401D0620();
extern u8 g_1401D07D0_obj[], g_1401D07D0_a1[], g_1401D07D0_a2[];
extern u64 g_1401D07D0_p1, g_1401D07D0_p2, g_1401D07D0_p3;
extern u32 g_1401D07D0_i1, g_1401D07D0_i2, g_1401D07D0_i3;
extern void fn1_1401D07D0(void*);
extern void fn2_1401D07D0(void*);
void sub_1401D07D0();
extern u8 g_1401DDAE0_obj[], g_1401DDAE0_a1[], g_1401DDAE0_a2[];
extern u64 g_1401DDAE0_p1, g_1401DDAE0_p2, g_1401DDAE0_p3;
extern u32 g_1401DDAE0_i1, g_1401DDAE0_i2, g_1401DDAE0_i3;
extern void fn1_1401DDAE0(void*);
extern void fn2_1401DDAE0(void*);
void sub_1401DDAE0();
extern u8 g_1401DDD40_obj[], g_1401DDD40_a1[], g_1401DDD40_a2[];
extern u64 g_1401DDD40_p1, g_1401DDD40_p2, g_1401DDD40_p3;
extern u32 g_1401DDD40_i1, g_1401DDD40_i2, g_1401DDD40_i3;
extern void fn1_1401DDD40(void*);
extern void fn2_1401DDD40(void*);
void sub_1401DDD40();
extern u8 g_1401DEB80_obj[], g_1401DEB80_a1[], g_1401DEB80_a2[];
extern u64 g_1401DEB80_p1, g_1401DEB80_p2, g_1401DEB80_p3;
extern u32 g_1401DEB80_i1, g_1401DEB80_i2, g_1401DEB80_i3;
extern void fn1_1401DEB80(void*);
extern void fn2_1401DEB80(void*);
void sub_1401DEB80();
extern u8 g_1401E1E80_obj[], g_1401E1E80_a1[], g_1401E1E80_a2[];
extern u64 g_1401E1E80_p1, g_1401E1E80_p2, g_1401E1E80_p3;
extern u32 g_1401E1E80_i1, g_1401E1E80_i2, g_1401E1E80_i3;
extern void fn1_1401E1E80(void*);
extern void fn2_1401E1E80(void*);
void sub_1401E1E80();
extern u8 g_1401E25B0_obj[], g_1401E25B0_a1[], g_1401E25B0_a2[];
extern u64 g_1401E25B0_p1, g_1401E25B0_p2, g_1401E25B0_p3;
extern u32 g_1401E25B0_i1, g_1401E25B0_i2, g_1401E25B0_i3;
extern void fn1_1401E25B0(void*);
extern void fn2_1401E25B0(void*);
void sub_1401E25B0();
extern u8 g_1401E29D0_obj[], g_1401E29D0_a1[], g_1401E29D0_a2[];
extern u64 g_1401E29D0_p1, g_1401E29D0_p2, g_1401E29D0_p3;
extern u32 g_1401E29D0_i1, g_1401E29D0_i2, g_1401E29D0_i3;
extern void fn1_1401E29D0(void*);
extern void fn2_1401E29D0(void*);
void sub_1401E29D0();
extern u8 g_1401E58A0_obj[], g_1401E58A0_a1[], g_1401E58A0_a2[];
extern u64 g_1401E58A0_p1, g_1401E58A0_p2, g_1401E58A0_p3;
extern u32 g_1401E58A0_i1, g_1401E58A0_i2, g_1401E58A0_i3;
extern void fn1_1401E58A0(void*);
extern void fn2_1401E58A0(void*);
void sub_1401E58A0();
extern u8 g_1401E7DC0_a[], g_1401E7DC0_b[];
extern u8* g_1401E7DC0_p;
extern u64 g_1401E7DC0_q;
extern void fn1_1401E7DC0(void*, u32);
extern void fn2_1401E7DC0(void*);
void sub_1401E7DC0();
extern u8 g_1401F5800_a[], g_1401F5800_b[];
extern u8* g_1401F5800_p;
extern u64 g_1401F5800_q;
extern void fn1_1401F5800(void*, u32);
extern void fn2_1401F5800(void*);
void sub_1401F5800();
extern u8 g_1401F5D10_a[], g_1401F5D10_b[];
extern u8* g_1401F5D10_p;
extern u64 g_1401F5D10_q;
extern void fn1_1401F5D10(void*, u32);
extern void fn2_1401F5D10(void*);
void sub_1401F5D10();
extern u8 g_1401F5EC0_a[], g_1401F5EC0_b[];
extern u8* g_1401F5EC0_p;
extern u64 g_1401F5EC0_q;
extern void fn1_1401F5EC0(void*, u32);
extern void fn2_1401F5EC0(void*);
void sub_1401F5EC0();
extern u8 g_1401F6140_a[], g_1401F6140_b[];
extern u8* g_1401F6140_p;
extern u64 g_1401F6140_q;
extern void fn1_1401F6140(void*, u32);
extern void fn2_1401F6140(void*);
void sub_1401F6140();
extern u8 g_1401F62F0_a[], g_1401F62F0_b[];
extern u8* g_1401F62F0_p;
extern u64 g_1401F62F0_q;
extern void fn1_1401F62F0(void*, u32);
extern void fn2_1401F62F0(void*);
void sub_1401F62F0();
extern u8 g_1401F63A0_a[], g_1401F63A0_b[];
extern u8* g_1401F63A0_p;
extern u64 g_1401F63A0_q;
extern void fn1_1401F63A0(void*, u32);
extern void fn2_1401F63A0(void*);
void sub_1401F63A0();
extern u8 g_1401F7D40_a[], g_1401F7D40_b[];
extern u8* g_1401F7D40_p;
extern u64 g_1401F7D40_q;
extern void fn1_1401F7D40(void*, u32);
extern void fn2_1401F7D40(void*);
void sub_1401F7D40();
extern void fn1_140CAAE20(u32), fn2_140CAAE20(u32), fn3_140CAAE20(u32);
void sub_140CAAE20();
extern void fn1_140CC6CB0(u32), fn2_140CC6CB0(u32), fn3_140CC6CB0(u32);
void sub_140CC6CB0();
extern void fn1_140D8EC50(u32), fn2_140D8EC50(u32), fn3_140D8EC50(u32);
void sub_140D8EC50();
extern void fn1_140DF7870(u32), fn2_140DF7870(u32), fn3_140DF7870(u32);
void sub_140DF7870();
extern void fn1_140E754E0(u32), fn2_140E754E0(u32), fn3_140E754E0(u32);
void sub_140E754E0();
extern void fn1_140EF1ED0(u32), fn2_140EF1ED0(u32), fn3_140EF1ED0(u32);
void sub_140EF1ED0();
extern void fn1_140F44EA0(u32), fn2_140F44EA0(u32), fn3_140F44EA0(u32);
void sub_140F44EA0();
extern void fn1_140F4D6B0(u32), fn2_140F4D6B0(u32), fn3_140F4D6B0(u32);
void sub_140F4D6B0();
extern void fn1_141039E20(u32), fn2_141039E20(u32), fn3_141039E20(u32);
void sub_141039E20();
extern u8 g_1425B61A0_a[], g_1425B61A0_b[], g_1425B61A0_c[];
extern void fn1_1425B61A0(void*, u32, void*, i32, u8);
extern void fn2_1425B61A0(void*);
void sub_1425B61A0();
extern u8 g_1425B93D0_a[], g_1425B93D0_b[], g_1425B93D0_c[];
extern void fn1_1425B93D0(void*, u32, void*, i32, u8);
extern void fn2_1425B93D0(void*);
void sub_1425B93D0();
extern u8 g_1425BB890_a[], g_1425BB890_b[], g_1425BB890_c[];
extern void fn1_1425BB890(void*, u32, void*, i32, u8);
extern void fn2_1425BB890(void*);
void sub_1425BB890();
extern u8 g_1425BB940_a[], g_1425BB940_b[], g_1425BB940_c[];
extern void fn1_1425BB940(void*, u32, void*, i32, u8);
extern void fn2_1425BB940(void*);
void sub_1425BB940();
extern u8 g_1425BBE80_a[], g_1425BBE80_b[], g_1425BBE80_c[];
extern void fn1_1425BBE80(void*, u32, void*, i32, u8);
extern void fn2_1425BBE80(void*);
void sub_1425BBE80();
extern u8 g_1425BC470_a[], g_1425BC470_b[], g_1425BC470_c[];
extern void fn1_1425BC470(void*, u32, void*, i32, u8);
extern void fn2_1425BC470(void*);
void sub_1425BC470();
extern u8 g_1425BCD80_a[], g_1425BCD80_b[], g_1425BCD80_c[];
extern void fn1_1425BCD80(void*, u32, void*, i32, u8);
extern void fn2_1425BCD80(void*);
void sub_1425BCD80();
extern u8 g_1425BD7D0_a[], g_1425BD7D0_b[], g_1425BD7D0_c[];
extern void fn1_1425BD7D0(void*, u32, void*, i32, u8);
extern void fn2_1425BD7D0(void*);
void sub_1425BD7D0();
extern u8 g_1425BD990_a[], g_1425BD990_b[], g_1425BD990_c[];
extern void fn1_1425BD990(void*, u32, void*, i32, u8);
extern void fn2_1425BD990(void*);
void sub_1425BD990();
extern u8 g_1425CA220_a[], g_1425CA220_b[], g_1425CA220_c[];
extern void fn1_1425CA220(void*, u32, void*, i32, u8);
extern void fn2_1425CA220(void*);
void sub_1425CA220();

extern u8 g_1401B36B0_a[], g_1401B36B0_b[];
extern void fn1_1401B36B0(void*, u32), fn2_1401B36B0(void*);
void sub_1401B36B0();
extern u8 g_1401B3740_a[], g_1401B3740_b[];
extern void fn1_1401B3740(void*, u32), fn2_1401B3740(void*);
void sub_1401B3740();
extern u8 g_1401B3770_a[], g_1401B3770_b[];
extern void fn1_1401B3770(void*, u32), fn2_1401B3770(void*);
void sub_1401B3770();
extern u8 g_1401E22D0_a[], g_1401E22D0_b[];
extern void fn1_1401E22D0(void*, u32), fn2_1401E22D0(void*);
void sub_1401E22D0();
extern u8 g_1401E3770_a[], g_1401E3770_b[];
extern void fn1_1401E3770(void*, u32), fn2_1401E3770(void*);
void sub_1401E3770();
extern u8 g_1401F17A0_a[], g_1401F17A0_b[];
extern void fn1_1401F17A0(void*, u32), fn2_1401F17A0(void*);
void sub_1401F17A0();
extern void fn_1405D1AD0(u64, u64, u32);
void sub_1405D1AD0(u64 a1, u64 a2);
extern void ctor_140A09C20(void*), dtor_140A09C20(void*);
void sub_140A09C20();
extern void ctor_1412741B0(void*), dtor_1412741B0(void*);
void sub_1412741B0();
extern void fn_1412938E0(u64, u64, u32);
void sub_1412938E0(u64 a1, u64 a2);
extern void fn_1413A1F80(u64, u64, u32);
void sub_1413A1F80(u64 a1, u64 a2);
extern void fn_141439C90(u64, u64, u32);
void sub_141439C90(u64 a1, u64 a2);
extern void fn_14143FA30(u64, u64, u32);
void sub_14143FA30(u64 a1, u64 a2);
extern void ctor_141799420(void*), dtor_141799420(void*);
void sub_141799420();
extern void ctor_1418197E0(void*), dtor_1418197E0(void*);
void sub_1418197E0();
extern void ctor_14181AAE0(void*), dtor_14181AAE0(void*);
void sub_14181AAE0();
extern void ctor_14181B380(void*), dtor_14181B380(void*);
void sub_14181B380();
extern void ctor_1419074C0(void*), dtor_1419074C0(void*);
void sub_1419074C0();
extern void fn_141CAC730(u64, u64, u32);
void sub_141CAC730(u64 a1, u64 a2);
extern void fn_141D4AD50(u64, u64, u32);
void sub_141D4AD50(u64 a1, u64 a2);

extern u32 g_1401C50B0_cnt;
extern u8 g_1401C50B0_arg[];
extern void fn1_1401C50B0(), fn2_1401C50B0(void*);
void sub_1401C50B0();
extern u32 g_1401C50F0_cnt;
extern u8 g_1401C50F0_arg[];
extern void fn1_1401C50F0(), fn2_1401C50F0(void*);
void sub_1401C50F0();
extern u32 g_1401DD1C0_cnt;
extern u8 g_1401DD1C0_arg[];
extern void fn1_1401DD1C0(), fn2_1401DD1C0(void*);
void sub_1401DD1C0();
extern u32 g_1401E88D0_cnt;
extern u8 g_1401E88D0_arg[];
extern void fn1_1401E88D0(), fn2_1401E88D0(void*);
void sub_1401E88D0();
extern u32 g_1401EAA10_cnt;
extern u8 g_1401EAA10_arg[];
extern void fn1_1401EAA10(), fn2_1401EAA10(void*);
void sub_1401EAA10();
extern u32 g_1401F0AC0_cnt;
extern u8 g_1401F0AC0_arg[];
extern void fn1_1401F0AC0(), fn2_1401F0AC0(void*);
void sub_1401F0AC0();
extern u32 g_1401F4C70_cnt;
extern u8 g_1401F4C70_arg[];
extern void fn1_1401F4C70(), fn2_1401F4C70(void*);
void sub_1401F4C70();
extern u32 g_1401F5390_cnt;
extern u8 g_1401F5390_arg[];
extern void fn1_1401F5390(), fn2_1401F5390(void*);
void sub_1401F5390();
extern u32 g_1401F56E0_cnt;
extern u8 g_1401F56E0_arg[];
extern void fn1_1401F56E0(), fn2_1401F56E0(void*);
void sub_1401F56E0();
extern u32 g_1401F5790_cnt;
extern u8 g_1401F5790_arg[];
extern void fn1_1401F5790(), fn2_1401F5790(void*);
void sub_1401F5790();
extern u32 g_1401F6340_cnt;
extern u8 g_1401F6340_arg[];
extern void fn1_1401F6340(), fn2_1401F6340(void*);
void sub_1401F6340();
extern u32 g_1401F6680_cnt;
extern u8 g_1401F6680_arg[];
extern void fn1_1401F6680(), fn2_1401F6680(void*);
void sub_1401F6680();
extern u32 g_1401F66C0_cnt;
extern u8 g_1401F66C0_arg[];
extern void fn1_1401F66C0(), fn2_1401F66C0(void*);
void sub_1401F66C0();
extern void fn_14040F8B0(u8*, u8, u32, u64);
void sub_14040F8B0(u8* a1, u32 a2, u64 a3);
extern void fn_14040F8D0(u8*, u8, u32, u64);
void sub_14040F8D0(u8* a1, u32 a2, u64 a3);
extern void fn_1404112A0(u8*, u8, u32, u64);
void sub_1404112A0(u8* a1, u32 a2, u64 a3);
extern void fn_1404112C0(u8*, u8, u32, u64);
void sub_1404112C0(u8* a1, u32 a2, u64 a3);
extern void fn_1404112E0(u8*, u8, u32, u64);
void sub_1404112E0(u8* a1, u32 a2, u64 a3);
extern void fn_140419E80(u8*, u8, u32, u64);
void sub_140419E80(u8* a1, u32 a2, u64 a3);
extern void fn_140419EA0(u8*, u8, u32, u64);
void sub_140419EA0(u8* a1, u32 a2, u64 a3);
extern void fn_140419EC0(u8*, u8, u32, u64);
void sub_140419EC0(u8* a1, u32 a2, u64 a3);
extern void fn_14041CB20(u8*, u8, u32, u64);
void sub_14041CB20(u8* a1, u32 a2, u64 a3);
extern void fn_14041CB60(u8*, u8, u32, u64);
void sub_14041CB60(u8* a1, u32 a2, u64 a3);
extern void fn_14041CB80(u8*, u8, u32, u64);
void sub_14041CB80(u8* a1, u32 a2, u64 a3);
extern void fn_14041CBA0(u8*, u8, u32, u64);
void sub_14041CBA0(u8* a1, u32 a2, u64 a3);
extern void fn_14041CBC0(u8*, u8, u32, u64);
void sub_14041CBC0(u8* a1, u32 a2, u64 a3);
extern void fn_140429FF0(u8*, u8, u32, u64);
void sub_140429FF0(u8* a1, u32 a2, u64 a3);
extern void fn_140443760(u8*, u8, u32, u64);
void sub_140443760(u8* a1, u32 a2, u64 a3);

extern u64 g_1425C93B0_flags, g_1425C93B0_obj;
extern u8 g_1425C93B0_arg[];
extern void fn_1425C93B0(u64, void*, i32, u32);
void sub_1425C93B0();
extern u64 g_1425CD270_flags, g_1425CD270_obj;
extern u8 g_1425CD270_arg[];
extern void fn_1425CD270(u64, void*, i32, u32);
void sub_1425CD270();
extern u64 g_1425CD420_flags, g_1425CD420_obj;
extern u8 g_1425CD420_arg[];
extern void fn_1425CD420(u64, void*, i32, u32);
void sub_1425CD420();
extern u64 g_1425CD460_flags, g_1425CD460_obj;
extern u8 g_1425CD460_arg[];
extern void fn_1425CD460(u64, void*, i32, u32);
void sub_1425CD460();
extern u64 g_1425CD510_flags, g_1425CD510_obj;
extern u8 g_1425CD510_arg[];
extern void fn_1425CD510(u64, void*, i32, u32);
void sub_1425CD510();
extern u64 g_1425CD5B0_flags, g_1425CD5B0_obj;
extern u8 g_1425CD5B0_arg[];
extern void fn_1425CD5B0(u64, void*, i32, u32);
void sub_1425CD5B0();
extern u64 g_1425CE680_flags, g_1425CE680_obj;
extern u8 g_1425CE680_arg[];
extern void fn_1425CE680(u64, void*, i32, u32);
void sub_1425CE680();
extern u64 g_1425CE710_flags, g_1425CE710_obj;
extern u8 g_1425CE710_arg[];
extern void fn_1425CE710(u64, void*, i32, u32);
void sub_1425CE710();
extern u64 g_1425CE900_flags, g_1425CE900_obj;
extern u8 g_1425CE900_arg[];
extern void fn_1425CE900(u64, void*, i32, u32);
void sub_1425CE900();
extern u64 g_1425CE930_flags, g_1425CE930_obj;
extern u8 g_1425CE930_arg[];
extern void fn_1425CE930(u64, void*, i32, u32);
void sub_1425CE930();
extern u64 g_1425CE960_flags, g_1425CE960_obj;
extern u8 g_1425CE960_arg[];
extern void fn_1425CE960(u64, void*, i32, u32);
void sub_1425CE960();
extern u64 g_1425CE990_flags, g_1425CE990_obj;
extern u8 g_1425CE990_arg[];
extern void fn_1425CE990(u64, void*, i32, u32);
void sub_1425CE990();
extern u64 g_1425CEB20_flags, g_1425CEB20_obj;
extern u8 g_1425CEB20_arg[];
extern void fn_1425CEB20(u64, void*, i32, u32);
void sub_1425CEB20();
extern u64 g_1425CEB60_flags, g_1425CEB60_obj;
extern u8 g_1425CEB60_arg[];
extern void fn_1425CEB60(u64, void*, i32, u32);
void sub_1425CEB60();
extern u64 g_1425CEB90_flags, g_1425CEB90_obj;
extern u8 g_1425CEB90_arg[];
extern void fn_1425CEB90(u64, void*, i32, u32);
void sub_1425CEB90();
extern u64 g_1425CEC40_flags, g_1425CEC40_obj;
extern u8 g_1425CEC40_arg[];
extern void fn_1425CEC40(u64, void*, i32, u32);
void sub_1425CEC40();

struct S_141E04600 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E04600[];
extern S_141E04600* g_cmp_141E04600;
extern void d1_141E04600(void*), d2_141E04600(void*);
void sub_141E04600(S_141E04600* s);
struct S_141E04760 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E04760[];
extern S_141E04760* g_cmp_141E04760;
extern void d1_141E04760(void*), d2_141E04760(void*);
void sub_141E04760(S_141E04760* s);
struct S_141E048C0 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E048C0[];
extern S_141E048C0* g_cmp_141E048C0;
extern void d1_141E048C0(void*), d2_141E048C0(void*);
void sub_141E048C0(S_141E048C0* s);
struct S_141E04A90 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E04A90[];
extern S_141E04A90* g_cmp_141E04A90;
extern void d1_141E04A90(void*), d2_141E04A90(void*);
void sub_141E04A90(S_141E04A90* s);
struct S_141E04AE0 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E04AE0[];
extern S_141E04AE0* g_cmp_141E04AE0;
extern void d1_141E04AE0(void*), d2_141E04AE0(void*);
void sub_141E04AE0(S_141E04AE0* s);
struct S_141E04B30 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E04B30[];
extern S_141E04B30* g_cmp_141E04B30;
extern void d1_141E04B30(void*), d2_141E04B30(void*);
void sub_141E04B30(S_141E04B30* s);
struct S_141E04BE0 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E04BE0[];
extern S_141E04BE0* g_cmp_141E04BE0;
extern void d1_141E04BE0(void*), d2_141E04BE0(void*);
void sub_141E04BE0(S_141E04BE0* s);
struct S_141E04C80 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E04C80[];
extern S_141E04C80* g_cmp_141E04C80;
extern void d1_141E04C80(void*), d2_141E04C80(void*);
void sub_141E04C80(S_141E04C80* s);
struct S_141E04ED0 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E04ED0[];
extern S_141E04ED0* g_cmp_141E04ED0;
extern void d1_141E04ED0(void*), d2_141E04ED0(void*);
void sub_141E04ED0(S_141E04ED0* s);
struct S_141E05100 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E05100[];
extern S_141E05100* g_cmp_141E05100;
extern void d1_141E05100(void*), d2_141E05100(void*);
void sub_141E05100(S_141E05100* s);
struct S_141E05150 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E05150[];
extern S_141E05150* g_cmp_141E05150;
extern void d1_141E05150(void*), d2_141E05150(void*);
void sub_141E05150(S_141E05150* s);
struct S_141E051A0 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E051A0[];
extern S_141E051A0* g_cmp_141E051A0;
extern void d1_141E051A0(void*), d2_141E051A0(void*);
void sub_141E051A0(S_141E051A0* s);
struct S_141E051F0 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E051F0[];
extern S_141E051F0* g_cmp_141E051F0;
extern void d1_141E051F0(void*), d2_141E051F0(void*);
void sub_141E051F0(S_141E051F0* s);
struct S_141E05240 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E05240[];
extern S_141E05240* g_cmp_141E05240;
extern void d1_141E05240(void*), d2_141E05240(void*);
void sub_141E05240(S_141E05240* s);
struct S_141E05370 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E05370[];
extern S_141E05370* g_cmp_141E05370;
extern void d1_141E05370(void*), d2_141E05370(void*);
void sub_141E05370(S_141E05370* s);
struct S_141E575D0 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E575D0[];
extern S_141E575D0* g_cmp_141E575D0;
extern void d1_141E575D0(void*), d2_141E575D0(void*);
void sub_141E575D0(S_141E575D0* s);
struct S_141E92C00 { void* vt; u64 m_08; u64 m_10; void*** m_18; };
extern u8 g_vt_141E92C00[];
extern S_141E92C00* g_cmp_141E92C00;
extern void d1_141E92C00(void*), d2_141E92C00(void*);
void sub_141E92C00(S_141E92C00* s);

extern void fn_1402A67E0(u8*, u8*);
void sub_1402A67E0(u8* s, u64* out);

extern void fn1_140315A70(u64), fn2_140315A70(u64);
void sub_140315A70(const u64* a1);
extern void fn1_140315A90(u64), fn2_140315A90(u64);
void sub_140315A90(const u64* a1);
extern void fn1_140315EC0(u64), fn2_140315EC0(u64);
void sub_140315EC0(const u64* a1);
extern void fn1_140316C80(u64), fn2_140316C80(u64);
void sub_140316C80(const u64* a1);
extern void fn1_140316CA0(u64), fn2_140316CA0(u64);
void sub_140316CA0(const u64* a1);
extern void fn1_140316CC0(u64), fn2_140316CC0(u64);
void sub_140316CC0(const u64* a1);
extern void fn1_140316CE0(u64), fn2_140316CE0(u64);
void sub_140316CE0(const u64* a1);
extern void fn1_140316D00(u64), fn2_140316D00(u64);
void sub_140316D00(const u64* a1);
extern void fn_1414A5C70(u64);
void sub_1414A5C70(u8* s);
extern void fn_1414A5C90(u64);
void sub_1414A5C90(u8* s);
extern void fn_1414A5CB0(u64);
void sub_1414A5CB0(u8* s);
extern void fn_1414A5CD0(u64);
void sub_1414A5CD0(u8* s);
extern void fn_1414A5D30(u64);
void sub_1414A5D30(u8* s);
extern void fn_1414A5D50(u64);
void sub_1414A5D50(u8* s);
extern void fn_1414A5D70(u64);
void sub_1414A5D70(u8* s);
extern void fn_1414A5D90(u64);
void sub_1414A5D90(u8* s);
extern void fn_1414A5DB0(u64);
void sub_1414A5DB0(u8* s);
extern u32 fn_141C782D0(void*, u8);
u32 sub_141C782D0(void* a1, u32 a2);
extern u32 fn_141C786D0(void*, u8);
u32 sub_141C786D0(void* a1, u32 a2);
extern u32 fn_141C787D0(void*, u8);
u32 sub_141C787D0(void* a1, u32 a2);
extern u32 fn_141C78800(void*, u8);
u32 sub_141C78800(void* a1, u32 a2);
extern u32 fn_141C78B40(void*, u8);
u32 sub_141C78B40(void* a1, u32 a2);
extern u32 fn_141C78B60(void*, u8);
u32 sub_141C78B60(void* a1, u32 a2);
extern u32 fn_141C78D30(void*, u8);
u32 sub_141C78D30(void* a1, u32 a2);
extern u32 fn_141C79060(void*, u8);
u32 sub_141C79060(void* a1, u32 a2);

extern void fn_1405E0F10(u32);
void sub_1405E0F10(const u8* a1);
extern u64 fn_140A15950(void*);
u64 sub_140A15950(void* a1);
extern u64 fn_140A15960(void*);
u64 sub_140A15960(void* a1);
extern void fn_141384170(u32);
void sub_141384170(const u8* a1);
extern u8 g_14138BE10[];
extern void fn_14138BE10(u8*, u32, void*, u32);
void sub_14138BE10(u8* a1);
extern u8 g_14138BE30[];
extern void fn_14138BE30(u8*, u32, void*, u32);
void sub_14138BE30(u8* a1);
extern u8 g_14138BE50[];
extern void fn_14138BE50(u8*, u32, void*, u32);
void sub_14138BE50(u8* a1);
extern u8 g_14138BE70[];
extern void fn_14138BE70(u8*, u32, void*, u32);
void sub_14138BE70(u8* a1);
extern u8 g_14138BE90[];
extern void fn_14138BE90(u8*, u32, void*, u32);
void sub_14138BE90(u8* a1);
extern u8 g_14138BEB0[];
extern void fn_14138BEB0(u8*, u32, void*, u32);
void sub_14138BEB0(u8* a1);
extern void fn_141419ED0(u32);
void sub_141419ED0(const u8* a1);
extern u8 g_14144C130_a[], g_14144C130_b[];
extern void fn_14144C130(u64, void*, void*);
void sub_14144C130(u64 a1);
extern u8 g_14144C150_a[], g_14144C150_b[];
extern void fn_14144C150(u64, void*, void*);
void sub_14144C150(u64 a1);
extern u8 g_14144C170_a[], g_14144C170_b[];
extern void fn_14144C170(u64, void*, void*);
void sub_14144C170(u64 a1);
extern u8 g_14144C190_a[], g_14144C190_b[];
extern void fn_14144C190(u64, void*, void*);
void sub_14144C190(u64 a1);
extern u8 g_14144C1B0_a[], g_14144C1B0_b[];
extern void fn_14144C1B0(u64, void*, void*);
void sub_14144C1B0(u64 a1);
extern u8 g_14144C1D0_a[], g_14144C1D0_b[];
extern void fn_14144C1D0(u64, void*, void*);
void sub_14144C1D0(u64 a1);
extern void fn_141477BE0(u64, u32);
void sub_141477BE0(u64 a1);
extern void fn_141477BF0(u64, u32);
void sub_141477BF0(u64 a1);
extern void fn_141477C00(u64, u32);
void sub_141477C00(u64 a1);
extern void fn_141477C20(u64, u32);
void sub_141477C20(u64 a1);
extern void fn_141477C30(u64, u32);
void sub_141477C30(u64 a1);
extern void fn_141477C40(u64, u32);
void sub_141477C40(u64 a1);
extern void fn_141525C60(u32);
void sub_141525C60(const u8* a1);
extern void fn_141872580(u32);
void sub_141872580(const u8* a1);
extern void fn_1418725A0(u32);
void sub_1418725A0(const u8* a1);
extern void fn_14192DC10(u64, u64);
void sub_14192DC10(u64 a1, u64 a2, u64 a3);
extern void fn_14192DC20(u64, u64);
void sub_14192DC20(u64 a1, u64 a2, u64 a3);
extern u64 fn_141A51F90(void*);
u64 sub_141A51F90(void* a1);
extern u64 fn_141A52120(void*);
u64 sub_141A52120(void* a1);
extern u64 fn_141A52130(void*);
u64 sub_141A52130(void* a1);
extern u64 fn_141A52190(void*);
u64 sub_141A52190(void* a1);
extern u64 fn_141A521A0(void*);
u64 sub_141A521A0(void* a1);
extern void fn_141CADF00(u8*);
void sub_141CADF00(u8* a1);
extern void fn_141CB3150(u8*);
void sub_141CB3150(u8* a1);
extern void fn_141CB3320(u8*);
void sub_141CB3320(u8* a1);
extern void fn_141CBECA0(u8*);
void sub_141CBECA0(u8* a1);
extern void fn_141CE9530(u8*);
void sub_141CE9530(u8* a1);
extern void fn_141CEE1C0(u8*);
void sub_141CEE1C0(u8* a1);
extern void fn_141D021B0(u8*);
void sub_141D021B0(u8* a1);
extern void fn_141D47C30(u8*);
void sub_141D47C30(u8* a1);
extern void fn_1420FA1E0(u64, u64, u64);
void sub_1420FA1E0(u64 a1, u64 a2);
extern void fn_1420FA210(u64, u64, u64);
void sub_1420FA210(u64 a1, u64 a2);
extern void fn_1420FA600(u64, u64, u64);
void sub_1420FA600(u64 a1, u64 a2);
extern void fn_1420FA7D0(u64, u64, u64);
void sub_1420FA7D0(u64 a1, u64 a2);
extern void fn_1420FA890(u64, u64, u64);
void sub_1420FA890(u64 a1, u64 a2);
extern void fn_1420FA8C0(u64, u64, u64);
void sub_1420FA8C0(u64 a1, u64 a2);
extern void fn_142146410(u64, u64);
void sub_142146410(u64 a1, u64 a2, u64 a3);
extern void fn_1421B7FA0(u64, u64);
void sub_1421B7FA0(u64 a1, u64 a2, u64 a3);
extern void fn_1421B7FB0(u64, u64);
void sub_1421B7FB0(u64 a1, u64 a2, u64 a3);
extern void fn_1421B7FC0(u64, u64);
void sub_1421B7FC0(u64 a1, u64 a2, u64 a3);

extern void fn_1403CF4E0(u64, u32, u64);
void sub_1403CF4E0(u64 a1, u64 a2, u32 a3);
extern void fn_14169B1F0(u64, u32);
void sub_14169B1F0(const u8* a1, u64 a2);
extern void fn_14169B210(u64, u32);
void sub_14169B210(const u8* a1, u64 a2);
extern void fn_14169B250(u64, u32);
void sub_14169B250(const u8* a1, u64 a2);
extern void fn_14169B270(u64, u32);
void sub_14169B270(const u8* a1, u64 a2);
extern void fn_14169B290(u64, u32);
void sub_14169B290(const u8* a1, u64 a2);
extern void fn_14169B330(u64, u32);
void sub_14169B330(const u8* a1, u64 a2);
extern void fn_1418E0770(u32);
void sub_1418E0770(u64 a1, u8 a2);
extern void fn_141938DE0(u32);
void sub_141938DE0(u64 a1, u8 a2);
extern void fn_141938DF0(u32);
void sub_141938DF0(u64 a1, u8 a2);
extern void fn_141938E00(u32);
void sub_141938E00(u64 a1, u8 a2);
extern void fn_141938E10(u32);
void sub_141938E10(u64 a1, u8 a2);
extern void fn_1420FA1F0(u64, u32, u64);
void sub_1420FA1F0(u64 a1, u64 a2, u32 a3);
extern void fn_1420FA370(u64, u64, u64, u32);
void sub_1420FA370(u64 a1, u64 a2, u64 a3);
extern void fn_1420FA7B0(u64, u32, u64);
void sub_1420FA7B0(u64 a1, u64 a2, u32 a3);
extern void fn_1420FA8A0(u64, u32, u64);
void sub_1420FA8A0(u64 a1, u64 a2, u32 a3);
extern void fn_142113AF0(u64, u64, u64, u32);
void sub_142113AF0(u64 a1, u64 a2, u64 a3);
extern void fn_142113B10(u64, u64, u64, u32);
void sub_142113B10(u64 a1, u64 a2, u64 a3);
extern void fn_142113B90(u64, u64, u64, u32);
void sub_142113B90(u64 a1, u64 a2, u64 a3);
extern void fn_142113BB0(u64, u64, u64, u32);
void sub_142113BB0(u64 a1, u64 a2, u64 a3);
extern void fn_142113BD0(u64, u64, u64, u32);
void sub_142113BD0(u64 a1, u64 a2, u64 a3);

extern u8 g_1401AE280_a[], g_1401AE280_b[];
extern void fn1_1401AE280(void*, u32, u32), fn2_1401AE280(void*);
void sub_1401AE280();
extern u8 g_1401AEAD0_a[], g_1401AEAD0_b[];
extern void fn1_1401AEAD0(void*, u32, u32), fn2_1401AEAD0(void*);
void sub_1401AEAD0();
extern u8 g_1401B1290_a[], g_1401B1290_b[];
extern void fn1_1401B1290(void*, u32, u32), fn2_1401B1290(void*);
void sub_1401B1290();
extern u8 g_1401CF640_a[], g_1401CF640_b[];
extern void fn1_1401CF640(void*, u32, u32), fn2_1401CF640(void*);
void sub_1401CF640();
extern u8 g_1401D0470_a[], g_1401D0470_b[];
extern void fn1_1401D0470(void*, u32, u32), fn2_1401D0470(void*);
void sub_1401D0470();
extern u8 g_1401D49B0_a[], g_1401D49B0_b[];
extern void fn1_1401D49B0(void*, u32, u32), fn2_1401D49B0(void*);
void sub_1401D49B0();
extern const u8* fn1_140949370(u64, u32);
extern void fn2_140949370(u64, double);
u32 sub_140949370(u64 a1);
extern const u8* fn1_14094B8D0(u64, u32);
extern void fn2_14094B8D0(u64, u32);
u32 sub_14094B8D0(u64 a1);
extern const u8* fn1_14094B990(u64, u32);
extern void fn2_14094B990(u64, u32);
u32 sub_14094B990(u64 a1);
extern const u8* fn1_14094BEA0(u64, u32);
extern void fn2_14094BEA0(u64, u32);
u32 sub_14094BEA0(u64 a1);
extern const u8* fn1_14094BF70(u64, u32);
extern void fn2_14094BF70(u64, u32);
u32 sub_14094BF70(u64 a1);
extern const u8* fn1_14094C000(u64, u32);
extern void fn2_14094C000(u64, u32);
u32 sub_14094C000(u64 a1);
extern const u8* fn1_14094C070(u64, u32);
extern void fn2_14094C070(u64, u32);
u32 sub_14094C070(u64 a1);
extern const u8* fn1_14094C0E0(u64, u32);
extern void fn2_14094C0E0(u64, u32);
u32 sub_14094C0E0(u64 a1);
struct S_140A834F0 { void* vt; u64 pad[2]; u32 m_18; u8 pad2[0x14]; u8 m_30; };
extern u8 g_vt_140A834F0[];
extern void ctor_140A834F0(void*);
S_140A834F0* sub_140A834F0(S_140A834F0* s);
struct S_140A835E0 { void* vt; u64 pad[2]; u32 m_18; u8 pad2[0x14]; u8 m_30; };
extern u8 g_vt_140A835E0[];
extern void ctor_140A835E0(void*);
S_140A835E0* sub_140A835E0(S_140A835E0* s);
struct S_140A86400 { void* vt; u64 pad[2]; u32 m_18; u8 pad2[0x1c]; u8 m_38; };
extern u8 g_vt_140A86400[];
extern void ctor_140A86400(void*);
S_140A86400* sub_140A86400(S_140A86400* s);
struct S_140A9B2F0 { void* vt; u64 pad[2]; u32 m_18; u8 pad2[0x1c]; u8 m_38; };
extern u8 g_vt_140A9B2F0[];
extern void ctor_140A9B2F0(void*);
S_140A9B2F0* sub_140A9B2F0(S_140A9B2F0* s);
struct S_140ACB0C0 { void* vt; u64 pad[2]; u32 m_18; u8 pad2[0x28]; u8 m_44; };
extern u8 g_vt_140ACB0C0[];
extern void ctor_140ACB0C0(void*);
S_140ACB0C0* sub_140ACB0C0(S_140ACB0C0* s);
struct S_140ACC9B0 { void* vt; u64 pad[2]; u32 m_18; u8 pad2[0x14]; u8 m_30; };
extern u8 g_vt_140ACC9B0[];
extern void ctor_140ACC9B0(void*);
S_140ACC9B0* sub_140ACC9B0(S_140ACC9B0* s);
extern const u8* fn1_14244FC10(u64, u32);
extern void fn2_14244FC10(u64, double);
u32 sub_14244FC10(u64 a1);
extern const u8* fn1_14244FC40(u64, u32);
extern void fn2_14244FC40(u64, double);
u32 sub_14244FC40(u64 a1);
extern const u8* fn1_14244FC70(u64, u32);
extern void fn2_14244FC70(u64, double);
u32 sub_14244FC70(u64 a1);
extern const u8* fn1_14244FCA0(u64, u32);
extern void fn2_14244FCA0(u64, double);
u32 sub_14244FCA0(u64 a1);
extern const u8* fn1_1424507B0(u64, u32);
extern void fn2_1424507B0(u64, double);
u32 sub_1424507B0(u64 a1);
extern const u8* fn1_1424781B0(u64, u32);
extern void fn2_1424781B0(u64, double);
u32 sub_1424781B0(u64 a1);

struct S_141E04650 { void* vt; u64 m_08; u64 m_10; void*** m_18; u8 pad[0x8]; void*** m_28; };
extern u8 g_vt_141E04650[];
extern S_141E04650* g_cmp_141E04650;
extern void d1_141E04650(void*), d2_141E04650(void*);
void sub_141E04650(S_141E04650* s);
struct S_141E046B0 { void* vt; u64 m_08; u64 m_10; void*** m_18; u8 pad[0x8]; void*** m_28; };
extern u8 g_vt_141E046B0[];
extern S_141E046B0* g_cmp_141E046B0;
extern void d1_141E046B0(void*), d2_141E046B0(void*);
void sub_141E046B0(S_141E046B0* s);
struct S_141E04860 { void* vt; u64 m_08; u64 m_10; void*** m_18; u8 pad[0x10]; void*** m_30; };
extern u8 g_vt_141E04860[];
extern S_141E04860* g_cmp_141E04860;
extern void d1_141E04860(void*), d2_141E04860(void*);
void sub_141E04860(S_141E04860* s);
struct S_141E04910 { void* vt; u64 m_08; u64 m_10; void*** m_18; void*** m_20; };
extern u8 g_vt_141E04910[];
extern S_141E04910* g_cmp_141E04910;
extern void d1_141E04910(void*), d2_141E04910(void*);
void sub_141E04910(S_141E04910* s);
struct S_141E04B80 { void* vt; u64 m_08; u64 m_10; void*** m_18; u8 pad[0x10]; void*** m_30; };
extern u8 g_vt_141E04B80[];
extern S_141E04B80* g_cmp_141E04B80;
extern void d1_141E04B80(void*), d2_141E04B80(void*);
void sub_141E04B80(S_141E04B80* s);
struct S_141E04E20 { void* vt; u64 m_08; u64 m_10; void*** m_18; u8 pad[0x8]; void*** m_28; };
extern u8 g_vt_141E04E20[];
extern S_141E04E20* g_cmp_141E04E20;
extern void d1_141E04E20(void*), d2_141E04E20(void*);
void sub_141E04E20(S_141E04E20* s);
struct S_141E04FA0 { void* vt; u64 m_08; u64 m_10; void*** m_18; u8 pad[0x8]; void*** m_28; };
extern u8 g_vt_141E04FA0[];
extern S_141E04FA0* g_cmp_141E04FA0;
extern void d1_141E04FA0(void*), d2_141E04FA0(void*);
void sub_141E04FA0(S_141E04FA0* s);
struct S_141E05310 { void* vt; u64 m_08; u64 m_10; void*** m_18; u8 pad[0x8]; void*** m_28; };
extern u8 g_vt_141E05310[];
extern S_141E05310* g_cmp_141E05310;
extern void d1_141E05310(void*), d2_141E05310(void*);
void sub_141E05310(S_141E05310* s);
struct S_141E57540 { void* vt; u64 m_08; u64 m_10; void*** m_18; void*** m_20; };
extern u8 g_vt_141E57540[];
extern S_141E57540* g_cmp_141E57540;
extern void d1_141E57540(void*), d2_141E57540(void*);
void sub_141E57540(S_141E57540* s);
struct S_141E92BA0 { void* vt; u64 m_08; u64 m_10; void*** m_18; void*** m_20; };
extern u8 g_vt_141E92BA0[];
extern S_141E92BA0* g_cmp_141E92BA0;
extern void d1_141E92BA0(void*), d2_141E92BA0(void*);
void sub_141E92BA0(S_141E92BA0* s);
struct S_141E92C50 { void* vt; u64 m_08; u64 m_10; void*** m_18; void*** m_20; };
extern u8 g_vt_141E92C50[];
extern S_141E92C50* g_cmp_141E92C50;
extern void d1_141E92C50(void*), d2_141E92C50(void*);
void sub_141E92C50(S_141E92C50* s);

extern void fn_1403260E0();
void sub_1403260E0();
extern void fn_1403F68D0(u8*, u8, u32);
void sub_1403F68D0(u8* a1, u32 a2);
extern void fn_1403FE610(u64, u64, u64, u64, u8);
void sub_1403FE610(u64 a1, u64 a2, u64 a3, u64 a4, u8 a5);
extern void fn_140411220(u8*, u8, u32);
void sub_140411220(u8* a1, u32 a2);
extern void fn_140411260(u8*, u8, u32);
void sub_140411260(u8* a1, u32 a2);
extern void fn_140418E60(u8*, u64, u64, u64, u8);
void sub_140418E60(u8* a1, u64 a2, u64 a3, u64 a4, u8 a5);
extern void fn_140418E80(u8*, u64, u64, u64, u8);
void sub_140418E80(u8* a1, u64 a2, u64 a3, u64 a4, u8 a5);
extern void fn_14041C850(u8*, u64, u64, u64, u8);
void sub_14041C850(u8* a1, u64 a2, u64 a3, u64 a4, u8 a5);
extern void fn_14041C870(u8*, u64, u64, u64, u8);
void sub_14041C870(u8* a1, u64 a2, u64 a3, u64 a4, u8 a5);
extern void fn_14042B0D0(u8*, u8, u32);
void sub_14042B0D0(u8* a1, u32 a2);
extern void fn_1404C3B00(u64, u64, u64, u64, u8);
void sub_1404C3B00(u64 a1, u64 a2, u64 a3, u64 a4, u8 a5);
extern void fn_1405A8F50(u64, u64, u64, u64);
void sub_1405A8F50(u64 a1, u64 a2, u64 a3);
extern void fn_141041BF0();
void sub_141041BF0();
extern void fn_141041C10();
void sub_141041C10();
extern void fn_141041C30();
void sub_141041C30();
extern void fn_141041C50();
void sub_141041C50();
extern void fn_141042D00(u64, u64, u64, u64, u8);
void sub_141042D00(u64 a1, u64 a2, u64 a3, u64 a4, u8 a5);
extern void fn_1410997C0();
void sub_1410997C0();
extern void fn_14109A890();
void sub_14109A890();
extern void fn_14109A8B0();
void sub_14109A8B0();
extern void fn_14109B7E0(u64, u64, u64, u64, u8);
void sub_14109B7E0(u64 a1, u64 a2, u64 a3, u64 a4, u8 a5);
extern void fn_14109CF90(u64, u64, u64, u64, u8);
void sub_14109CF90(u64 a1, u64 a2, u64 a3, u64 a4, u8 a5);
extern void fn_141638B40(u64, u64, u64, u64, u8);
void sub_141638B40(u64 a1, u64 a2, u64 a3, u64 a4, u8 a5);
extern void fn_1420FA7E0(u64, u64, u64, u64);
void sub_1420FA7E0(u64 a1, u64 a2, u64 a3);
extern void fn_14213B5D0(u64, u64, u64, u64);
void sub_14213B5D0(u64 a1, u64 a2, u64 a3);
extern void fn_142145460(u64, u64, u64, u64);
void sub_142145460(u64 a1, u64 a2, u64 a3);

extern u32 g_1401DE870_src, g_1401DE870_dst;
extern u8 g_1401DE870_arg[];
extern void fn_1401DE870(void*);
void sub_1401DE870();
extern u32 g_1401DE890_src, g_1401DE890_dst;
extern u8 g_1401DE890_arg[];
extern void fn_1401DE890(void*);
void sub_1401DE890();
extern u32 g_1401DE970_src, g_1401DE970_dst;
extern u8 g_1401DE970_arg[];
extern void fn_1401DE970(void*);
void sub_1401DE970();
struct T_1402951C0 { u8 d[12]; };
long long sub_1402951C0(const T_1402951C0* a1, const T_1402951C0* a2);
extern void fn_1405198C0(u64, u32);
void sub_1405198C0(u64 a1);
extern void fn_14052A490(u64, u32);
void sub_14052A490(u64 a1);
extern void fn_14052A4A0(u64, u32);
void sub_14052A4A0(u64 a1);
extern void fn_140533130(u64, u64);
void sub_140533130(const u64* a1, const u64* a2);
extern void fn_140550170(u64, u64);
void sub_140550170(const u64* a1, const u64* a2);
struct T_140C2E770 { u8 d[76]; };
long long sub_140C2E770(const T_140C2E770* a1, const T_140C2E770* a2);
extern u8 g_1412CA550[];
extern void fn_1412CA550(void*, u32);
void sub_1412CA550(u32 a1);
extern u8 g_141423AB0[];
extern void fn_141423AB0(void*, u32);
void sub_141423AB0(u32 a1);
extern void fn_1414733E0(u64, u64, u8*);
void sub_1414733E0(u64 a1, u64 a2, u8* a3);
extern void fn_141473460(u64, u64, u8*);
void sub_141473460(u64 a1, u64 a2, u8* a3);
extern void fn_141473470(u64, u64, u8*);
void sub_141473470(u64 a1, u64 a2, u8* a3);
extern void fn_141473540(u64, u64, u8*);
void sub_141473540(u64 a1, u64 a2, u8* a3);
extern u8 g_141638B10[];
extern void fn_141638B10(void*, u32);
void sub_141638B10(u32 a1);
extern u8 g_141727A90[];
extern void fn_141727A90(void*, u32);
void sub_141727A90(u32 a1);
extern void fn_141A57950(u64, u32);
void sub_141A57950(u64 a1, u8 a2);
extern void fn_141A57CE0(u64, u32);
void sub_141A57CE0(u64 a1, u8 a2);
extern void fn_141A57F50(u64, u32);
void sub_141A57F50(u64 a1, u8 a2);
extern void fn_141A58040(u64, u32);
void sub_141A58040(u64 a1, u8 a2);
struct T_14214C940 { u8 d[36]; };
long long sub_14214C940(const T_14214C940* a1, const T_14214C940* a2);
u8* sub_142199560(u8* a1);
u8* sub_14219A7D0(u8* a1);
u8* sub_1421A7430(u8* a1);
u8* sub_1421B69C0(u8* a1);
extern void fn_14234B370(u64, u64);
void sub_14234B370(const u64* a1, const u64* a2);

extern u8 g_140298DB0;
extern void fn_140298DB0();
void sub_140298DB0();
extern u8 g_1403268B0[];
extern void fn_1403268B0(u64, void*, u32);
void sub_1403268B0(u64 a1);
extern void fn_140334F40(u64, u64, u32);
void sub_140334F40(u64 a1, u64 a2);
extern u8 g_14055F2C0[];
extern void fn_14055F2C0(u64, void*, u32);
void sub_14055F2C0(u64 a1);
extern void fn_1405D1AC0(u64, u64, u32);
void sub_1405D1AC0(u64 a1, u64 a2);
extern u8 g_140864060[];
extern void fn_140864060(u64, void*, u32, u32);
void sub_140864060(u64 a1, u64 a2);
extern u8 g_14095B200[];
extern void fn_14095B200(u64, void*, u32);
void sub_14095B200(u64 a1);
extern u8 g_14099CB90[];
extern void fn_14099CB90(u64, void*, u32, u32);
void sub_14099CB90(u64 a1, u64 a2);
extern u8 g_140C9A560[];
extern void fn_140C9A560(u64, void*, u64, u64);
void sub_140C9A560(u64 a1, u64 a2, u64 a3);
extern u8 g_140C9A580[];
extern void fn_140C9A580(u64, void*, u64, u64);
void sub_140C9A580(u64 a1, u64 a2, u64 a3);
extern u8 g_140C9A5A0[];
extern void fn_140C9A5A0(u64, void*, u64, u64);
void sub_140C9A5A0(u64 a1, u64 a2, u64 a3);
extern void fn_14109B860(u64, u64, u64, u64, u64, u8, u8);
void sub_14109B860(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u8 a6, u8 a7);
extern void fn_14109B880(u64, u64, u64, u64, u64, u8, u8);
void sub_14109B880(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u8 a6, u8 a7);
extern void fn_14109B8A0(u64, u64, u64, u64, u64, u8, u8);
void sub_14109B8A0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u8 a6, u8 a7);
extern u8 g_1411C76B0[];
extern void fn_1411C76B0(u64, void*, u32, u32);
void sub_1411C76B0(u64 a1, u64 a2);
extern void fn_1413976A0(u8);
void sub_1413976A0();
extern void fn_141501C80(u8);
void sub_141501C80();
extern void fn_1415F4090(u8);
void sub_1415F4090();
extern void fn_14169B130(u64, u32);
void sub_14169B130(const u8* a1, u64 a2);
extern void fn_14169B1B0(u64, u32);
void sub_14169B1B0(const u8* a1, u64 a2);
extern void fn_14169B2D0(u64, u32);
void sub_14169B2D0(const u8* a1, u64 a2);
extern u8 g_1417777C0;
extern void fn_1417777C0();
void sub_1417777C0();
extern void fn_1417F9F80(u64, u64, u64, u32);
void sub_1417F9F80(u64 a1, u64 a2, u64 a3);
extern void fn_141D796D0(u64, u64, u64, u32);
void sub_141D796D0(u64 a1, u64 a2, u64 a3);
extern void fn_141F10CB0(u64, u64, u32);
void sub_141F10CB0(u64 a1, u64 a2);
extern void fn_14211B400(u32, u64, u64);
void sub_14211B400(u64 a1, u64 a2);
extern void fn_14211B410(u32, u64, u64);
void sub_14211B410(u64 a1, u64 a2);
extern void fn_14211B420(u32, u64, u64);
void sub_14211B420(u64 a1, u64 a2);
extern void fn_142166800(u64, u64, u64, u32);
void sub_142166800(u64 a1, u64 a2, u64 a3);
extern u64 g_1425B4150_obj;
extern u8 g_1425B4150_arg[];
extern void fn_1425B4150(u64, void*, i32, u32);
void sub_1425B4150();
extern u64 g_1425B6260_obj;
extern u8 g_1425B6260_arg[];
extern void fn_1425B6260(u64, void*, i32, u32);
void sub_1425B6260();
extern u64 g_1425BC8C0_obj;
extern u8 g_1425BC8C0_arg[];
extern void fn_1425BC8C0(u64, void*, i32, u32);
void sub_1425BC8C0();

extern u8 g_1403E8E20[];
extern void fn_1403E8E20(void*, u64, u64);
void sub_1403E8E20(u64 a1, u64 a2);
extern u8 g_1403E8E40[];
extern void fn_1403E8E40(void*, u64, u64);
void sub_1403E8E40(u64 a1, u64 a2);
extern u8 g_1403FCD50[];
extern void fn_1403FCD50(void*, u32);
void sub_1403FCD50(u8 a1);
extern void fn_14040F920(u8*);
void sub_14040F920(u8* a1);
extern void fn_14040F930(u8*);
void sub_14040F930(u8* a1);
extern void fn_14040F950(u8*);
void sub_14040F950(u8* a1);
extern void fn_140415C20(u64, u64);
void sub_140415C20(const u8* a1, const u64* a2);
extern void fn_140415C30(u64, u64);
void sub_140415C30(const u8* a1, const u64* a2);
extern void fn_140461FC0(u64, u8*, u32);
void sub_140461FC0(u64 a1, u8* a2, u64 a3, u32 a4);
extern void fn_140462000(u64, u8*, u32);
void sub_140462000(u64 a1, u8* a2, u64 a3, u32 a4);
extern const u32 g_1404D4110[256];
u32 sub_1404D4110(u8 a1);
extern void fn_14053E130(u32);
void sub_14053E130(const u32* a1);
struct E16_1405AB430 { u64 a, b; };
extern void fn_1405AB430(E16_1405AB430*);
void sub_1405AB430(u8* a1, i32 a2);
struct E16_1405B5840 { u64 a, b; };
extern void fn_1405B5840(E16_1405B5840*);
void sub_1405B5840(u8* a1, i32 a2);
extern void fn_1408A60E0(u32);
void sub_1408A60E0(const u32* a1);
extern void fn_1408A88B0(u64, u32, u32);
void sub_1408A88B0(u64 a1);
extern u64 g_1408AE030;
extern void fn_1408AE030(u64, u32);
void sub_1408AE030(u32 a1);
extern u8 g_140A021B0;
extern void fn_140A021B0();
void sub_140A021B0();
extern void fn_140A09B60(u32);
void sub_140A09B60(const u8* a1);
extern const u32 g_1414C4BE0[256];
u32 sub_1414C4BE0(u8 a1);
extern void fn_14160B520(u32);
void sub_14160B520(const u8* a1);
extern void fn_1416A37D0(u64, u32, u32);
void sub_1416A37D0(u64 a1);
extern u8 g_1417F0190[];
extern void fn_1417F0190(void*, u32);
void sub_1417F0190(u8 a1);
extern u8 g_1418C2C50;
extern void fn_1418C2C50();
void sub_1418C2C50();
extern u64 g_141FDC9F0;
extern void fn_141FDC9F0(u64, u32);
void sub_141FDC9F0(u32 a1);

struct S_140A82AA0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; Vec4_212 m_20; };
extern u8 g_vt_140A82AA0[];
S_140A82AA0* sub_140A82AA0(S_140A82AA0* s, const Vec4_212* a2);
struct S_140A9A7C0 { void* vt; u64 pad[2]; u32 m_18; u32 pad_1c; Vec4_212 m_20; };
extern u8 g_vt_140A9A7C0[];
S_140A9A7C0* sub_140A9A7C0(S_140A9A7C0* s, const Vec4_212* a2);
extern void fn_140B27190(u64, u8*);
void sub_140B27190(u8* a1, u64 a2);
extern u64 g_14116F320;
extern void fn_14116F320(u64, u64, u8);
void sub_14116F320(const u8* a1);
extern u64 g_14118E260;
extern void fn_14118E260(u64, u64, u8);
void sub_14118E260(const u8* a1);
extern void fn_1411C31F0(u64, u8*);
void sub_1411C31F0(u8* a1, u64 a2);
extern u8 g_1411C9780[];
extern void fn_1411C9780(u64, void*, u64);
void sub_1411C9780(u64 a1, u64 a2);
extern void fn_1413A1F60(u64, u64);
void sub_1413A1F60(u64 a1, const u64* a2);
extern void fn_1413A1F70(u64, u64);
void sub_1413A1F70(u64 a1, const u64* a2);
extern void fn_1413E4940(u8*, u32);
void sub_1413E4940(u8* a1);
void sub_1413F1C00(u8* s, u32 a2);
extern void fn_1413FCE30(u64, u32, u32);
void sub_1413FCE30(u64 a1, u8 a2);
extern void fn_1413FCE40(u64, u32, u32);
void sub_1413FCE40(u64 a1, u8 a2);
extern void fn_141412090(u32);
void sub_141412090(const u8* a1);
extern void fn_141439C80(u64, u32);
void sub_141439C80(u64 a1, const u8* a2);
extern u8 g_14143DEB0[];
extern void fn_14143DEB0(u64, void*, u64);
void sub_14143DEB0(u64 a1, u64 a2);
extern void fn_14143FDB0(u64, u32);
void sub_14143FDB0(u64 a1, const u8* a2);
extern void fn_141CE1100(u8*, u32);
void sub_141CE1100(u8* a1);
extern void fn_14228B240(u32);
void sub_14228B240(const u8* a1);
void sub_14243F420(u8* s, u32 a2);

extern void fn_14169B2B0(u64, u32);
void sub_14169B2B0(const u8* a1, u64 a2);
extern void fn_14169B2F0(u64, u32);
void sub_14169B2F0(const u8* a1, u64 a2);
extern void fn_141920410(u8*, u64, u32);
void sub_141920410(u8* a1, u64 a2);
extern void fn_141920420(u8*, u64, u32);
void sub_141920420(u8* a1, u64 a2);
extern u8 g_141A2F790[];
extern void fn_141A2F790(void*, u32);
void sub_141A2F790(const u32* a1);
extern u8 g_141A2FEB0[];
extern void fn_141A2FEB0(void*, u32);
void sub_141A2FEB0(const u32* a1);
struct M64_141A4EF40 { Vec4_212 v[4]; };
void sub_141A4EF40(const u8* a1, M64_141A4EF40* a2);
struct M64_141A4F1A0 { Vec4_212 v[4]; };
void sub_141A4F1A0(const u8* a1, M64_141A4F1A0* a2);
extern void fn_141A78680(u64, u32);
void sub_141A78680(u64 a1, u64 a2, u32 a3);
extern void fn_141B7A240(u8*, u32, u64);
void sub_141B7A240(u8* a1, u64 a2);
extern void fn_141B7A3D0(u8*, u32, u64);
void sub_141B7A3D0(u8* a1, u64 a2);
extern void fn_141C49EB0(u32, u64);
void sub_141C49EB0(u64 a1);
extern void fn_141C49EC0(u32, u64);
void sub_141C49EC0(u64 a1);
extern void fn_141F71200(u64, u32);
void sub_141F71200(u64 a1, u64 a2, u32 a3);
extern void fn_141F8E9B0(u64, u64, u64);
void sub_141F8E9B0(const u8* a1, u64 a2, const u64* a3);
extern void fn_142055D70(u64, u64, u64, u32);
void sub_142055D70(u64 a1, u64 a2, u64 a3);
extern void fn_1420F96D0(u64, u64, u64, u32);
void sub_1420F96D0(u64 a1, u64 a2, u64 a3);
extern void fn_1420FA390(u64, u64, u64, u32);
void sub_1420FA390(u64 a1, u64 a2);
extern void fn_1420FA3C0(u64, u64, u64, u32);
void sub_1420FA3C0(u64 a1, u64 a2);
extern void fn_14238C530(u8*);
void sub_14238C530(u8* const* a1);
extern void fn_14238D5B0(u8*);
void sub_14238D5B0(u8* const* a1);
extern void fn_14242EEA0(u64, u64, u64);
void sub_14242EEA0(const u8* a1, u64 a2, const u64* a3);
extern u8 g_142456A00[];
extern void fn_142456A00(u64, u32, void*);
void sub_142456A00(u64 a1);
extern u8 g_142456C30[];
extern void fn_142456C30(u64, u32, void*);
void sub_142456C30(u64 a1);

extern u32 g_1415696B0;
extern void fn_1415696B0(u32);
void sub_1415696B0(u32 a1);
extern u32 g_1415F1660;
extern void fn_1415F1660(u32);
void sub_1415F1660(u32 a1);
struct E_141967AE0 { u8 d[104]; };
extern E_141967AE0 g_141967AE0[];
extern void fn_141967AE0(E_141967AE0*);
void sub_141967AE0(u32 a1);
struct E_141967B30 { u8 d[104]; };
extern E_141967B30 g_141967B30[];
extern void fn_141967B30(E_141967B30*);
void sub_141967B30(u32 a1);
extern void fn_141D47590(u8*, u64, u64, u8);
void sub_141D47590(u8* a1, u64 a2, u64 a3, u32 a4);
extern void fn_141D49BB0(u8*, u64, u64, u8);
void sub_141D49BB0(u8* a1, u64 a2, u64 a3, u32 a4);
extern void fn_141F71190(u64, u64, u64);
void sub_141F71190(u64 a1, u64 a2, u64 a3, u64 a4);
extern void fn_141F711E0(u64, u64, u64, u64);
void sub_141F711E0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);
extern void fn_141F71210(u64, u64, u64, u64);
void sub_141F71210(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);
extern const u8* g_141FE92D0;
f32 sub_141FE92D0();
extern const u8* g_1420152C0;
f32 sub_1420152C0();
extern void fn_1421B80B0(u64, u64, u64);
void sub_1421B80B0(u64 a1, u64 a2, u64 a3, u64 a4);

template <const char* Str, u64 Scale, u32 Arg2, u32 Arg5>
inline void fnv_reg_custom(u64 idx) {
    u32 h = 0x811c9dc5u;
    const char* p = Str;
    while (u32 c = static_cast<u8>(*p++)) {
        h = (c ^ h) * 0x1000193u;
    }
    reg_141088070(idx * Scale, Arg2, Str, h, Arg5, 0);
}


static const char g_str_140A1B580[] = "D6";
extern void reg_14020BF10(u64, long long, u32, const char*, u32, u32, u32);
extern void h_24C6ED0_1(u8*, u32);
extern u8 h_24C6ED0_2(u8*, u8*);
extern u8 h_24CFCA0_2(u8*, u8*);
extern void h_24DC620_2(u8*, u64, u32);
extern void h_24E7E90_1(u8*, u8*);
extern void h_24E7E90_2(u8*, u8*);


extern void h_C05190(u8*, u8*);


extern void h_A743E0_q(u8*, u64);


static const char g_str_1403CD5F0[] = "D7";
extern u64* h_3CD5F0_1(u32, u32, const char*, u32, u32);
extern void h_3CD5F0_2(u64*);
extern u8* h_A2FC60_1();


extern u8 g_147B310_s1[];
extern u8 g_147B310_s2[];
extern u8* h_147B310_1(u8*, u32, u8*, i32, u32);
extern void h_147B310_2(u8*);
extern u64 g_147B310_vt[];
extern u8 g_1549580_s1[];
extern u8 g_1549580_s2[];
extern u8 g_1549580_s3[];
extern u8 g_1549580_s4[];
extern u8 g_1549580_s5[];
extern u8 g_1549580_s6[];
extern void h_1549580(u32, u8*, u32, u8*);


extern long long h_4E9D80(long long);


extern u8 g_1AA9290_s[];
extern u8* h_1AA9290_1(u32*, u8*);
extern u8* h_1AA9290_2(u32, u32);
extern void h_1AA9290_3(u8*, u8);
extern void h_1D4D740_1(u8*);
extern u8* g_1D4D740_p;
extern u8 g_1D4D740_s[];
extern void h_1D4D740_2(u8*, u8*, u8*, u32);
extern void h_24B11C0(u8*, u8*, i32, u32);
extern u8 g_24B11C0_1[];
extern u8 g_24B11C0_2[];


extern u8 g_A45130_1[];
extern u8 g_A45130_2[];
extern u8 g_AEE4F0_1[];
extern u8 g_AEE4F0_2[];
extern void h_1556CA0();
extern u8* g_1556CA0_p1;
extern u8 g_1556CA0_s1[];
extern u32 g_1556CA0_v1;
extern u32 g_1556CA0_v2;
extern u8* g_1556CA0_p2;
extern u8 g_1556CA0_s2[];
extern u32 g_1556CA0_v3;
extern u32 g_1556CA0_v4;


extern void h_18C4E20(u8*);
extern u8 g_18C4E20_1[];
extern u8 g_18C4E20_2[];
extern u8 g_18C4E20_3[];


struct F2_953430 { f32 x, y; };
extern void h_953430(u8*, F2_953430*);
extern void h_A89BC0(u8*, u8*);
extern u32 g_1691BF0_1;
extern u32 g_1691BF0_2;
extern void h_1691BF0(u8*, double);


extern void h_5B9E50(u8*, f32);
extern void h_2AB790(u8*, u8*);
extern void h_5B9C70(u8*, u8);
extern u8* h_15E8480_1();
extern void h_15E8480_2(u8*, M16_528260*, u32, u32);


extern u8* h_18DC420_1(u8*, u32);
extern f32 g_18DC420_1;
extern f32 g_18DC420_2;
extern f32 g_18DC420_3;
extern f32 g_18DC420_4;
extern f32 g_18DC420_5;
extern f32 g_18DC420_6;
extern void h_20322F0_1(u8*, u64);
extern void h_20322F0_2(u8*, u64, u32, u32, u32, f32);


extern void h_70F3D0_1(u8*);
extern void h_70F3D0_2(u8*);
extern void h_70F3D0_3(u8*, u64, u32);


extern void h_FB24E0(u8*, u8*);


struct Msg_2B95B0 { u8 pad[0x20]; M16_528260 a; f32 b; u8 c; u8 pad2[3]; };
extern u8 g_2B95B0_s[];
extern void h_2B95B0_1(u8*);
extern void h_2B95B0_2(Msg_2B95B0*);
extern void h_2B95B0_3(Msg_2B95B0*);


extern void h_2BD910(void*);
struct Msg_13C28F0 { u8 pad[0x20]; M16_528260 m; };
extern void h_13C28F0(Msg_13C28F0*);
struct Msg_15C7CC0 { u8 pad[0x20]; u8 v; u8 pad2[7]; };
extern u8* h_15C7CC0_1();
extern u32 h_15C7CC0_2(u8*, u32);
extern void h_15C7CC0_3(Msg_15C7CC0*);
extern void h_15C7CC0_4(Msg_15C7CC0*);


extern u8* h_9557E0_1(u8*, u32);
extern u8* h_9557E0_2(u32);
extern void h_9557E0_3(u8*, u8*);
extern u32 g_188FCC0_id;
extern u8 g_188FCC0_tbl[];
extern u8* h_188FCC0_1(u8*, u32, u32, u64*);
extern u8 h_188FCC0_2(u8*);


extern u8 g_190CC10_1[];
extern u8 g_190CC10_2[];
extern void h_190CC10(u8*);


extern u64 g_4A09B0_vt1[];
extern u64 g_4A09B0_vt2[];
extern u64 g_4A09B0_vt3[];
extern void h_4A09B0(u8*);
extern u8 g_4A09B0_s[];
struct VecElem_860B20 { u64 a; u8* b; u8 pad[0x18]; };
struct Vec_860B20 { VecElem_860B20* data; u64 count; long long cap; };
extern u8 g_860B20_1[];
extern u8 g_860B20_2[];
struct VecElem_BD7A10 { u8 pad[0x28]; };
struct Vec_BD7A10 { VecElem_BD7A10* data; u64 count; long long cap; };
extern void h_BD7A10(u8*);
extern u8 g_BD7A10[];


extern void h_1AF4240_1(u8*);
extern u8 g_1AF4240_s[];
extern void h_1AF4240_2(u8*, u32, u32);
extern void h_1C599F0(u8*, u64);
extern u8 g_1C599F0_s1[];
extern u8 g_1C599F0_s2[];


extern void h_1F1E280_1(u8*, u64);
extern void h_1F1E280_2(u8*);
extern u8 g_1F1E280_s[];
struct Deq_1F6C470 { u8** map; u64 mask; u64 off; u64 size; };
extern u8 g_1F6C470_s[];
struct VecElem_24BF240 { u8 pad[0xf8]; };
struct Vec_24BF240 { VecElem_24BF240* data; u64 count; long long cap; };
extern void h_24BF240(u8*);
extern u8 g_24BF240_s[];
struct Node_25551F0 { Node_25551F0* prev; Node_25551F0* next; };
struct List_25551F0 { Node_25551F0 head; u64 count; };
extern void h_25551F0(u8*);
extern u8 g_25551F0_s[];

extern "C" void h_20AE60(void*, u64);
extern u64 g_1E664B0_vt[];
extern "C" void h_1E664B0_1(void*);
extern "C" void h_1E664B0_2(void*);
extern u64 g_1E6EDD0_vt[];
extern u64 g_23A5710_vt[];
extern "C" void h_23A5710(void*);
extern u64 g_23A5760_vt[];
extern u64 g_14023D1C0_vt[];
extern u64 g_14023D1F0_vt[];
extern u64 g_140366520_vt[];
extern u64 g_14036FD60_vt[];
extern u64 g_14036FD90_vt[];
extern u64 g_14036FDC0_vt[];
extern u64 g_14036FDF0_vt[];
extern u64 g_14036FE20_vt[];
extern u64 g_14036FE50_vt[];
extern u64 g_14036FE80_vt[];
extern u64 g_14036FEB0_vt[];
extern u64 g_14036FEE0_vt[];
extern u64 g_14036FF10_vt[];
extern u64 g_14036FF40_vt[];
extern u64 g_14036FF70_vt[];
extern u64 g_1408743B0_vt[];
extern u64 g_1409A26E0_vt[];
extern u64 g_14148C100_vt[];
extern u64 g_1418295B0_vt[];
extern u64 g_141A3B460_vt[];
extern u64 g_141C44940_vt[];
extern u64 g_141F8E3E0_vt[];
extern u64 g_14225FAD0_vt[];
extern u64 g_14023D1B0_vt[];
extern u64 g_14029A4F0_vt[];
extern u64 g_1402CA160_vt[];
extern u64 g_1403682F0_vt[];
extern u64 g_140368300_vt[];
extern u64 g_1403CD660_vt[];
extern u64 g_1403D3D60_vt[];
extern u64 g_1403D3D70_vt[];
extern u64 g_1414ACFB0_vt[];
extern u64 g_1416A26A0_vt[];
extern u64 g_1417EB470_vt[];
extern u64 g_1418295E0_vt[];
extern u64 g_141A3B450_vt[];
extern u64 g_1422722D0_vt[];
extern u8 g_8713E0_s[];
extern "C" void h_8825D0(void*);
extern u8 g_872710_s[];
extern "C" void h_882850(void*);
extern u64 g_1409A2710_vt[];
extern u64 g_1409A2710_vt2[];
extern "C" void h_A14BC0(void*);
extern u8* g_25B6710_ptr;
extern long long g_25B6710_cap;
extern u8 g_25B6710_s[];
extern u8* g_25B6750_ptr;
extern long long g_25B6750_cap;
extern u8 g_25B6750_s[];
extern u8* g_25C3320_p1;
extern u8 g_25C3320_s1[];
extern u8* g_25C3320_p2;
extern u8 g_25C3320_s2[];
extern "C" void h_248290(u32, void*, void*);
extern "C" void h_246E10(void*);
extern "C" void h_2A48C0(void*);
extern "C" double h_5915C0(void*, u32);
extern u8* g_A11920_p;
extern "C" u8* h_1C5A770(void*, u32);
extern "C" void h_1BB5410(void*, u32, void*);
extern "C" void h_991420(void*, void*);
extern "C" void h_98E4F0(void*, void*);
extern "C" void h_990220(void*, void*);
extern "C" void h_98C480(void*, void*, void*);
extern u8 g_984040_cb[];
extern u8 g_986A70_cb[];
extern u8 g_986AC0_cb[];
extern u8 g_986B10_cb[];
extern "C" void h_2167C90(void*);
extern "C" void h_10ADCE0(void*);
extern "C" void h_1605410(void*);
extern "C" void h_166DC20(void*);
extern "C" void h_166DDA0(void*);
extern "C" void h_174AD70(void*);
extern "C" void h_174B1C0(void*);
extern "C" void h_177CDC0(void*);
extern "C" void h_190F540(void*);
extern "C" void h_19FC640(void*);
extern "C" void h_1A89610(void*);
extern "C" void h_1C44770(void*);
extern "C" void h_1E3C890(void*);
extern "C" void h_1E576B0(void*);
extern "C" void h_2386430(void*);
extern "C" void h_2387C50(void*);
extern "C" void h_24D2420(void*);
extern "C" void h_24E2D60(void*);
extern "C" void h_2560CF0(void*);
extern "C" void h_36F590(void*);
extern "C" void h_36F670(void*);
extern "C" void h_36F880(void*);
extern "C" void h_4E1F50(void*);
extern "C" void h_6C5DA0(void*);
extern "C" void h_6F59B0(void*);
extern "C" void h_713420(void*);
extern "C" void h_715AB0(void*);
extern "C" void h_717520(void*);
extern "C" void h_7184A0(void*);
extern "C" void h_71F200(void*);
extern "C" void h_722050(void*);
extern "C" void h_7256C0(void*);
extern "C" void h_725DF0(void*);
extern "C" void h_727590(void*);
extern "C" void h_728CD0(void*);
extern "C" void h_7306F0(void*);
extern "C" void h_732690(void*);
extern "C" void h_732DC0(void*);
extern "C" void h_734940(void*);
extern "C" void h_735070(void*);
extern "C" void h_7363F0(void*);
extern "C" void h_736CD0(void*);
extern "C" void h_73A150(void*);
extern "C" void h_73A880(void*);
extern "C" void h_73AFB0(void*);
extern "C" void h_73C980(void*);
extern "C" void h_745260(void*);
extern "C" void h_7478A0(void*);
extern "C" void h_747FD0(void*);
extern "C" void h_74CFB0(void*);
extern "C" void h_74FAD0(void*);
extern "C" void h_751C80(void*);
extern "C" void h_757F50(void*);
extern "C" void h_75BEA0(void*);
extern "C" void h_75FA60(void*);
extern "C" void h_760190(void*);
extern "C" void h_764120(void*);
extern "C" void h_767080(void*);
extern "C" void h_768FB0(void*);
extern "C" void h_7696E0(void*);
extern "C" void h_76B7F0(void*);
extern "C" void h_76BF20(void*);
extern "C" void h_76C8F0(void*);
extern "C" void h_76ECA0(void*);
extern "C" void h_76F3D0(void*);
extern "C" void h_7759F0(void*);
extern "C" void h_776120(void*);
extern "C" void h_781220(void*);
extern "C" void h_783B40(void*);
extern "C" void h_789790(void*);
extern "C" void h_78AD40(void*);
extern "C" void h_78B470(void*);
extern "C" void h_7957A0(void*);
extern "C" void h_796FD0(void*);
extern "C" void h_797700(void*);
extern "C" void h_79AD90(void*);
extern "C" void h_79C570(void*);
extern "C" void h_79F240(void*);
extern "C" void h_7A35B0(void*);
extern "C" void h_7A3D00(void*);
extern "C" void h_7AD6D0(void*);
extern "C" void h_7AF180(void*);
extern "C" void h_7AF8B0(void*);
extern "C" void h_7B61A0(void*);
extern "C" void h_7B8630(void*);
extern "C" void h_7BC260(void*);
extern "C" void h_7C6B70(void*);
extern "C" void h_7C72C0(void*);
extern "C" void h_7C90C0(void*);
extern "C" void h_7CA8E0(void*);
extern "C" void h_7CE480(void*);
extern "C" void h_7D43E0(void*);
extern "C" void h_7D9C50(void*);
extern "C" void h_7DA530(void*);
extern "C" void h_7DBAC0(void*);
extern "C" void h_7DF930(void*);
extern "C" void h_7E0060(void*);
extern "C" void h_7E1FB0(void*);
extern "C" void h_7E68A0(void*);
extern "C" void h_7E80C0(void*);
extern "C" void h_7EE330(void*);
extern "C" void h_7F6180(void*);
extern "C" void h_7F68B0(void*);
extern "C" void h_7F89B0(void*);
extern "C" void h_7FAEB0(void*);
extern "C" void h_800800(void*);
extern "C" void h_802190(void*);
extern "C" void h_805A70(void*);
extern "C" void h_80BED0(void*);
extern "C" void h_80E4F0(void*);
extern "C" void h_80EC20(void*);
extern "C" void h_810D20(void*);
extern "C" void h_8166D0(void*);
extern "C" void h_818D50(void*);
extern "C" void h_819480(void*);
extern "C" void h_81B580(void*);
extern "C" void h_81E900(void*);
extern "C" void h_828AA0(void*);
extern "C" void h_82BC40(void*);
extern "C" void h_82F090(void*);
extern "C" void h_82F970(void*);
extern "C" void h_831350(void*);
extern "C" void h_832BC0(void*);
extern "C" void h_837150(void*);
extern "C" void h_8386E0(void*);
extern "C" void h_838E10(void*);
extern "C" void h_83A260(void*);
extern "C" void h_83FE30(void*);
extern "C" void h_848160(void*);
extern "C" void h_848890(void*);
extern "C" void h_84A7A0(void*);
extern "C" void h_84AED0(void*);
extern "C" void h_860CF0(void*);
extern "C" void h_8828D0(void*);
extern "C" void h_889560(void*);
extern "C" void h_889C90(void*);
extern "C" void h_88E620(void*);
extern "C" void h_88FDE0(void*);
extern "C" void h_893C70(void*);
extern "C" void h_8964C0(void*);
extern "C" void h_89A7C0(void*);
extern "C" void h_89D300(void*);
extern "C" void h_89F660(void*);
extern "C" void h_89FF40(void*);
extern "C" void h_8A1C70(void*);
extern "C" void h_8A4520(void*);
extern "C" void h_B679A0(void*);
extern "C" void h_C7F7A0(void*);
struct S16_153 { u64 a, b; };
extern "C" void h_1A47224(void*, void*);
extern "C" void h_1A47230(void*, void*);
extern "C" void h_1A4723C(void*, void*);
extern "C" void h_1A47248(void*, void*);
extern "C" void h_1A47260(void*, void*);
extern "C" void h_1C38150(void*, void*);
extern "C" void h_1C388C0(void*, void*);
extern "C" void h_3F4D2C(void*, void*);
extern "C" void h_87CF30(void*, void*, long long, void*);
extern "C" void h_12A5FE0(void*);
extern "C" void h_132CF90(void*);
extern "C" void h_1700010();
extern "C" void h_17F6C80();
extern "C" void h_1C389C0(void*);
extern "C" void h_1FF120();
extern "C" void h_2440DA0(void*);
extern "C" void h_2BC9E0(void*);
extern "C" void h_8BBF20();
extern "C" void h_8BCA70();
extern "C" void h_8EE7C0(void*);
extern "C" void h_A007C0();
extern u8 g_FCC1B0_s1[];
extern u8 g_FCC1B0_s2[];
extern u8 g_FCC210_s1[];
extern u8 g_FCC210_s2[];
extern u8 g_FCC270_s1[];
extern u8 g_FCC270_s2[];
extern "C" void h_4E1F20(void*);
extern "C" void h_4E1F60(void*);
extern "C" void h_487520(void*, void*);
extern "C" void h_51E378(void*);
extern "C" void* h_51E394(void*, void*);
extern "C" u32 h_26CD70(void*, u32);
extern "C" u32 h_11CEFD0();
extern "C" void h_271540(void*, u32, u32, u32);
extern "C" void h_26E550(void*, u32, u32);
extern "C" u8 h_BB9150(void*);
extern "C" u8 h_BB7B40(void*);
extern "C" short h_5271E0(double);
extern "C" void* h_23765E0();
extern "C" u8 h_2376580(void*, u32, u32);
extern "C" void* h_12696F0(void*);
extern "C" void h_124ED88(void*, void*, void*);
extern const char g_12BEC10_s[];
extern "C" void* h_1485370(void*, u32, const char*, u32);
extern "C" void h_12DE130(void*, void*);
extern "C" u8 h_9649C0(void*, u32);
extern void* g_8F0320_p;
extern "C" void h_8C5D50(void*, void*, u32);
extern "C" u32 h_6C3B10(u8, u32);
extern void* g_2BC790_p;
extern const char g_2BC790_s[];
extern "C" void h_20F6A0(void*, const char*);
extern "C" void h_2B9780(u32);
extern "C" void h_22C530(u8, u8, u32);
extern "C" void h_2B9710();
extern u64 g_ACDF10_vt[];
extern "C" void h_5B9120(void*, u32*);
extern "C" void h_2AB370(void*, void*);
extern u64 g_AD35C0_vt[];
extern "C" void h_5B9080(void*, u8*);
extern u64 g_AA8D90_vt[];
extern u8 g_3F4410_s[];
extern i32 g_9EBE30_ref;
extern void* g_9EBE30_arr[12];
extern "C" void h_1A57630(void*);
extern "C" void h_9902B0(void*, void*);
extern u8 g_987120_cb[];
extern "C" void h_44F030(void*);
extern "C" void h_45A750(void*, u32);
extern "C" void h_4566D0(void*);
struct V_4A27E0 { void* pad[10]; void (*fn)(void*, void*, u32); };
extern "C" void h_439EF0(void*);
extern u8 g_8AEA40_b;
extern "C" void h_8BBFC0(u32);
extern "C" void h_8BCAD0(u32);
extern "C" void h_27E210(void*);
extern u8 g_8EC250_s[];
extern "C" u8 h_10DFD00(void*);
extern "C" void h_1276C80(void*, u8, u8);
extern "C" void h_11EB0E0(void*, u32);
extern "C" void h_1485250(void*);
extern "C" void h_118FDC0(void*);
extern "C" void h_1406860(void*, u32);
extern "C" void h_1318830(void*);
extern "C" void h_131AA10(void*, u32, u32);
extern "C" void h_129C8A0(void*);
extern "C" void h_19161C0(void*);
extern "C" void h_1904470(void*);
extern "C" void h_166B030(void*);
extern u8 g_15FBFD0_s[];
extern "C" void* h_167EE10(void*);
extern "C" void h_200F20(void*, u64, u64);
extern "C" void h_1099B80(void*);
extern u8 g_16E7FC0_s[];
extern "C" void h_6DB640(void*);
extern u8 g_177CB10_s1[];
extern u8 g_177CB10_s2[];
extern "C" void h_997090(void*);
extern u8 g_180E230_s1[];
extern u8 g_180E230_s2[];
extern "C" void h_6CFD60(void*);
extern u8 g_190CE00_s[];
extern "C" void h_1B1DBC0(void*);
extern "C" void h_1B1F090(void*);
extern "C" void h_1B24CE0(void*);
extern "C" void h_1B700F0(void*);
extern "C" void h_1B6E8C0(void*);
extern u64 g_1F10DD0_vt[];
extern u64 g_213CE60_vt[];
extern "C" void h_21410B0(void*);
extern "C" void h_213CDB0(void*);
struct Ref21B9340 { void (**vt)(void*, u32); volatile long ref; };
extern u64 g_21B9340_vt[];
extern "C" void h_2589DC0(void*);
extern "C" void h_23C6280(void*);
extern "C" u8* h_2457280(void*, u32);
extern "C" u8* h_247F900(void*, u32);
extern "C" void h_963F60(void*, void*);
extern u64 g_1173A70_arr[4];
extern u8 g_1173A70_last[];
extern "C" void h_3E3B60(void*);
extern u8 g_17EBC20_1[];
extern u8 g_17EBC20_2[];
extern "C" void h_18DDED0(void*, u32, void*);
extern "C" void h_18EA670(void*, u32, void*);
extern "C" void h_500610(void*, u32, u32);
extern "C" void h_4FFE30(void*, void*, u32);
extern "C" void h_292830(void*, u32);
extern "C" void h_250E7A0(void*, void*);
extern "C" void h_250EAA0(void*, void*);
extern "C" void h_250E570(void*, u8);
extern "C" void h_4E1910(void*);
extern "C" void h_4E1940(void*);
extern "C" void h_8BDB70();
extern "C" void h_8BDE50();
extern "C" void h_8BE140();
extern "C" void h_8BE490();
extern "C" f32 h_24E5D0();
extern u8 g_9F8560_p[];
extern "C" void h_5B8DF0(void*, f32);
extern "C" void h_3E8E00(void*, u32);
extern "C" void h_3E8E20(void*, u32);
extern u8 g_A162E0_1[];
extern u8 g_A162E0_2[];
extern "C" void h_3E87E0(void*, u32);
extern "C" void h_3E8870(void*, u32);
extern u8 g_A16370_1[];
extern u8 g_A16370_2[];
extern "C" void h_1056800(u32);
extern "C" void h_1056820(u32);
extern "C" void h_1056840(u32);
extern "C" void h_1056860(u32);
extern "C" void h_1056880(u32);
extern "C" void h_10568A0(u32);
extern "C" void h_10568C0(u32);
extern "C" void h_10568E0(u32);
extern "C" void h_1056900(u32);
extern "C" void h_1056920(u32);
extern "C" void h_1060AD0(void*);
extern "C" void h_1060AF0(void*);
extern "C" void h_1060B10(void*);
extern u8 g_F4D680_1[];
extern u8 g_F4D680_2[];
extern u8 g_F4D680_3[];
extern "C" void h_14E6FB0(u32);
extern "C" void h_14EEC50(void*, u32);
extern u8 g_14E79D0_1[];
extern u8 g_14E79D0_2[];
extern u8 g_14E79D0_3[];
extern "C" u16 h_10AE880(void*, u32);
extern "C" void h_2527880(u16);
extern "C" void h_165BB90(u32, u8, u32);
extern "C" void h_165BED0();
extern "C" void h_165A490();
extern "C" void h_182E6A0();
extern "C" void h_180A130();
extern u32 g_182F070_v;
extern "C" void h_182D550();
extern "C" void h_109C8C0();
extern "C" void h_1920480();
extern "C" void* h_1BB3330();
extern "C" void h_1BDE6C0(void*);
extern u8 g_1B5CBF0_1[];
extern u8 g_1B5CBF0_2[];
extern u8 g_1B5CBF0_3[];
extern "C" void h_14EE2E0(void*, u32);
extern "C" void h_22ACC60();
extern "C" void h_22ABAC0();
extern "C" void h_22AAA00();
extern "C" void h_229E670();
extern "C" void h_4C0EA0(void*, void*);
extern "C" void h_4C3050(void*, void*, void*);
extern "C" void h_5907F0(void*, double);
extern "C" void h_5910B0(void*, u32, const char*);
extern const char g_EDE640_s1[];
extern const char g_EDE640_s2[];
extern "C" u8* h_1471E60(void*);
extern "C" void h_1438E90(void*, void*);
extern "C" void h_1438710(void*, void*, void*);
extern "C" void h_1B91BE0(void*, void*);
extern "C" void h_1B922C0(void*, void*, u8);
extern "C" void h_2278950(void*);
extern "C" void h_22781B0(void*, u64);
extern "C" u8 h_37CB60(void*);
struct S179_490 { u8 x[0x490]; };
extern "C" void* h_1798180(void*);
extern "C" void h_1796410(void*, void*);
extern "C" void h_7E5860(void*);
extern "C" void h_7E5A60(void*);
extern "C" void h_109C220();
extern "C" void h_10957E0();
extern "C" void h_200E10(void*, u64, u64);
extern "C" void h_12A6740(void*, void*);
extern "C" void h_10E77A0(void*, void*);
extern "C" void h_1769580(u32);
extern "C" void h_14C2810(void*, u64, void*, u32, u32, u8);
struct S181_16b { u64 a, b; };
extern "C" void h_177C910(S181_16b*);
extern u8 g_1FCB480_fn[];
extern "C" void h_1FCB4A0(void*, void*, void*, void*, u64);
extern "C" void h_22233E0(void*, u32, void*, void*, void*);
extern "C" void h_23356E0(void*, void*, u32, void*, void*);
extern "C" void h_2335920(void*, void*, u32, void*, void*);
extern "C" u8* h_495A50(void*, u32, u32);
struct S183_48 { u64 x[6]; };
extern "C" void h_A85FE0(S183_48*);
extern "C" void h_A56540(S183_48*);
extern "C" void h_A573B0(S183_48*);
extern "C" void h_A84280(S183_48*);
extern "C" void h_A84140(S183_48*);
extern "C" void h_A57E90(S183_48*);
extern "C" void h_24C9300(S183_48*);
extern "C" void h_9BCED0(S183_48*);
extern "C" i32 h_591440(void*, u32);
extern "C" void h_9639E0(u8);
extern "C" void h_109BA60();
extern "C" void h_109BA80();
extern u32 g_16C9EF0_n;
extern u32* g_16C9EF0_arr;
extern u32 g_16C9EF0_key;
extern "C" void* h_9535B0_1();
extern "C" u32 h_9535B0_2(void*, void*);
extern u8 g_9535B0_str;
extern u32 g_9535B0_out;
extern "C" void h_B13F10_1(void*, void*, i32, i32);
extern "C" void h_B13F10_2(void*, u32);
extern u8 g_B13F10_s1;
extern u8 g_B13F10_s2;
struct S_B13F10 {
    u8 pad0[0x50];
    void* m_50;
    u64 pad58;
    long long m_60;
};
struct S_B13FD0 {
    u8 pad0[0x30];
    void* m_30;
    u64 pad38;
    long long m_40;
};
struct Elem_AC1C40 { u8 pad[0x20a8]; };
extern "C" void h_AC1C40(void*, void*);
extern u8 g_5DF080;
extern "C" void h_5DF080(void*, u32, u32, u32*);
struct Node_357300 {
    u8 pad[0x490];
    Node_357300* next;
};
extern Node_357300* g_357300_1;
extern Node_357300* g_357300_2;
extern u32 g_357300_3;
extern Node_357300* g_357300_4;
extern u32 g_357300_5;
struct S_B1B640 {
    u16 a;
    u16 pad;
    u64 b;
};
extern u8 g_1D8E881;
extern u8 g_1D8E899;

struct S_1BAE5A0 {
    void* p;
    u32 v;
};
struct S_238B830 {
    u8 pad[0x310];
    u8 flag;
};
struct S_217E730 {
    u64 m_00;
    u64 m_08;
    u8 m_10;
    u8 pad11[7];
    u64 m_18;
    u64 m_20;
    u64 m_28;
    u64 m_30;
};
extern "C" u32 h_26DC00();
extern u32 g_26DC00;
struct Sub_2CEA10 {
    u8 pad[0x70];
    void (*fn)(void*, void*, u32);
};
struct S_2CEA10 {
    u8 pad[0x3e8];
    Sub_2CEA10* sub;
};
extern "C" void h_200_fam1(void*, u32);
extern "C" void h_200_fam2(void*, void*, i32, i32);
extern u8 g_200_fam2;
extern "C" i32 h_200_fam3_1(void*, void**);
extern "C" void h_200_fam3_2(void*, void*);
extern "C" void h_201_dtor1(void*, void*, i32, i32);
extern "C" void h_201_dtor2(void*, u32);
extern u8 g_201_dtor;
template <const char* Str, u64 Scale = 2>
inline void fnv_reg_11(u64 idx) {
    u32 h = 0x811c9dc5u;
    const char* p = Str;
    while (u32 c = static_cast<u8>(*p++)) {
        h = (c ^ h) * 0x1000193u;
    }
    reg_141088070(idx * Scale, 11, Str, h, -6, 0);
}

struct S_C5E0 {
    u8 pad0[0x168];
    Pair16 items[1];
};

struct ResC5E0 {
    Pair16* ptr;
    u32 state;
};

struct Ver8 {
    u16 a;
    u16 b;
    u32 c;
};

u32 sub_1403E2B50(const S_b50* s) {
    u32 v = s->f14 >> 28;
    if (!v) {
        return tail_b50_1403E2B50(s);
    }
    return v;
}

u8 sub_1403E2B70() {
    return g_gx150_1403E2B70->f150;
}

void sub_1403E2C20(void* a) {
    g_gxv_1403E2C20->f32(a);
}

void sub_1403E2CA0(u8 v) {
    if (g_gx152_1403E2CA0) {
        g_gx152_1403E2CA0->f152 = v;
    }
}

void sub_1403E2D50(void* a) {
    g_gxv_1403E2D50->f48(a);
}

void sub_1403E2E00(void** p) {
    if (*p) {
        g_gxv_1403E2E00->f49(p);
        *p = nullptr;
    }
}

void* sub_1403E2D70(u8 a, u8 b, u32 w, u32 h, void* e) {
    GxBufDesc desc;
    desc.a = a;
    desc.b = b;
    desc.c = 0xff;
    desc.d = 0;
    desc.size = static_cast<u64>(w * h);
    desc.e = e;
    return g_gxv_1403E2D70->f48(&desc);
}

void* sub_1403E2DC0(u8 a, u8 b, u64 size, void* e) {
    GxBufDesc desc;
    desc.a = a;
    desc.b = b;
    desc.size = size;
    desc.c = 0xff;
    desc.d = 0;
    desc.e = e;
    return g_gxv_1403E2DC0->f48(&desc);
}

void sub_1403E2210(void** p) {
    *p = vt_1403E2210;
}

const char* sub_1403E2AF0(const GxAdapter* a) {
    switch (a->info58->vendor) {
        case 0x1002: return get_amd_1403E2AF0(a->info->amd);
        case 0x10de: return get_nv_1403E2AF0(a->info->nv);
        case 0x8086: return get_intel_1403E2AF0(a->info->intel);
        default: return g_unknown_1403E2AF0;
    }
}

void** sub_1403E2150(void** first, void** last, void** dst) {
    for (; first != last; ++first, ++dst) {
        void* val = *first;
        *first = nullptr;
        void* old = *dst;
        *dst = val;
        if (old) {
            g_gxv_1403E2150->f76(old);
        }
    }
    return dst;
}

void sub_1403E3B60(void** p) {
    void* v = *p;
    if (v) {
        g_gxv_1403E3B60->f80(v);
        *p = nullptr;
    }
}

void sub_1403E41A0(void* a) {
    g_gxv_1403E41A0->f26(a);
}

u32 sub_1403E41C0(u32 a, u32 b, u8 idx) {
    return 1u << (a + g_tbl_1403E41C0[idx] + b);
}

u8 sub_1403E4100() {
    return g_flag_1403E4100;
}

u32 sub_1403E4110() {
    return g_val_1403E4110;
}

void* sub_1403E4120() {
    return g_ptr_1403E4120;
}

void* sub_1403E4130() {
    return g_ptr_1403E4130;
}

u8 sub_1403E4140() {
    return g_gx152_1403E4140 ? g_gx152_1403E4140->f152 : 0;
}

Rect16 sub_1403E3960(void* arg) {
    if (g_gxv_1403E3960) {
        return g_gxv_1403E3960->f59(arg);
    }
    Rect16 r;
    _mm_storeu_ps(r.v, _mm_setzero_ps());
    return r;
}

u8 sub_1403E4160() {
    return g_flag_1403E4160;
}

u8 sub_1403E4170() {
    return g_flag_1403E4170;
}

void sub_1403E3C50() {
    fn_1403E3C50(2);
    fn_1403E3C50(1);
    fn_1403E3C50(0);
    lock_cs_1403E3C50(g_cs_1403E3C50);
    g_flag1_1403E3C50 = 1;
    if (g_gxv_1403E3C50) {
        g_gxv_1403E3C50->f7();
        g_gxv_1403E3C50->f3(0);
        g_gxv_1403E3C50 = nullptr;
    }
    ++g_gen_1403E3C50;
    g_flag1_1403E3C50 = 0;
    unlock_cs_1403E3C50(g_cs_1403E3C50);
    unlock_gx_1403E3C50(g_lock_1403E3C50);
}

void sub_1403E39D0(void* a) {
    g_gxv_1403E39D0->f19(a);
}

void sub_1403E39F0(void* a) {
    g_gxv_1403E39F0->f20(a);
}

Rect16* sub_1403E3A10(Rect16* out, void* a) {
    g_gxv_1403E3A10->f15(out, a);
    return out;
}

void sub_1403E3A40(void* a) {
    g_gxv_1403E3A40->f17(a);
}

void sub_1403E3A60(void* a) {
    g_gxv_1403E3A60->f18(a);
}

void sub_1403E3A80(void* a) {
    g_gxv_1403E3A80->f22(a);
}

void sub_1403E3AA0(void* a) {
    g_gxv_1403E3AA0->f23(a);
}

bool sub_1403E3D80() {
    return g_gx151_1403E3D80 && g_gx151_1403E3D80->f151 != 0;
}

Rect16* sub_1403E3DA0(Rect16* out) {
    g_gxv_1403E3DA0->f27(out);
    return out;
}

Rect16* sub_1403E3AC0(Rect16* out, void* a) {
    g_gxv_1403E3AC0->f24(out, a);
    return out;
}

void sub_1403E4B10(u32 a, u32 b, u8 c) {
    g_gxv_1403E4B10->f43(a, b, c);
}

void sub_1403E4B30(const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    vprintf_gx_1403E4B30(fmt, ap);
    va_end(ap);
}

void sub_1403E51F0(void* a) {
    g_gxv_1403E51F0->f42(a);
}

void sub_1403E5730(u8 a) {
    g_gxv_1403E5730->f75(a);
}

void sub_1403E5750(void* p) {
    if (p) {
        g_gxv_1403E5750->f76(p);
    }
}

u8 sub_1403E57A0(void* p, u8 b, void* c) {
    if (!p) {
        return 0;
    }
    return g_gxv_1403E57A0->f77(p, b, c);
}

void sub_1403E59F0(void* a) {
    g_gxv_1403E59F0->f55(a);
}

void sub_1403E5AB0(u8 v) {
    g_flag_1403E5AB0 = v;
}

void sub_1403E5BA0(u8 a) {
    g_gxv_1403E5BA0->f21(g_arg_1403E5BA0, a);
}

void sub_1403E60D0(void* a) {
    g_gxv_1403E60D0->f29(a);
}

void sub_1403E60F0(void** p) {
    void* v = *p;
    if (v) {
        g_gxv_1403E60F0->f30(v);
        *p = nullptr;
    }
}

void sub_1403E6120(void* a) {
    g_gxv_1403E6120->f34(a);
}

void sub_1403E6140(void* a) {
    g_gxv_1403E6140->f35(a);
}

void sub_1403E6160(void* a) {
    g_gxv_1403E6160->f33(a);
}

void sub_1403E5800(Obj5800** p) {
    Obj5800* o = *p;
    if (!o) {
        return;
    }
    if (o->gen == g_gen_1403E5800) {
        g_gxv_1403E5800->f53(o);
        *p = nullptr;
        return;
    }
    log_gx_1403E5800(g_err_1403E5800);
    free_1403E5800(*p, 0xc);
    *p = nullptr;
}

void* sub_1403E65B0(void* p, u32 b) {
    if (!p) {
        return nullptr;
    }
    return g_gxv_1403E65B0->f70(p, b);
}

void* sub_1403E65D0(void* p) {
    if (!p) {
        return nullptr;
    }
    return g_gxv_1403E65D0->f71(p);
}

void sub_1403E65F0(const S65F0* s, U64_4* out) {
    *out = s->f14;
}

void sub_1403E6630(void* p) {
    if (p) {
        g_gxv_1403E6630->f58(p);
    }
}

void sub_1403E6650(void* a) {
    fn_1403E6650(g_ptr_1403E6650, a);
}

void sub_1403E6A50(void* a, void* b) {
    g_gxv_1403E6A50->f14(a, b);
}

void sub_1403E6A70(void* a, void* b) {
    g_gxv_1403E6A70->f63(a, b);
}

u32 sub_1403E6CA0(u8 a, u32 b) {
    return g_tbl_1403E6CA0[a].items[b]->f8;
}

u8 sub_1403E6CC0(u8 a, u32 b) {
    return g_tbl_1403E6CC0[a].items[b]->f4;
}

void sub_1403E6CE0(void* a) {
    fn_1403E6CE0(g_ptr_1403E6CE0, a);
}

bool sub_1403E6CF0(u8 a, u32 b) {
    return g_tbl_1403E6CF0[a].items[b] != nullptr;
}

u32 sub_1403E6D10(u8 a) {
    return g_tbl_1403E6D10[a].count;
}

void sub_1403E6D30(void* a, void* b, void* c) {
    g_gxv_1403E6D30->f64(a, b, c);
}

void sub_1403E6D50(void* a, void* b, void* c) {
    g_gxv_1403E6D50->f66(a, b, c);
}

void sub_1403E6D70(void* a, void* b, void* c) {
    g_gxv_1403E6D70->f65(a, b, c);
}

void sub_1403E7040(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f) {
    g_f0_1403E7040 = a;
    g_f1_1403E7040 = b;
    g_f4_1403E7040 = e;
    g_f5_1403E7040 = f;
    g_f2_1403E7040 = c;
    g_f3_1403E7040 = d;
}

u32 sub_1403E74A0(S74A0* s, void* p) {
    if (p) {
        return fn_1403E74A0(p, s->data);
    }
    return 0;
}

void sub_1403E74C0() {
    Buf74C0 b;
    fill_1403E74C0(&b);
    if (g_cur_1403E74C0 != b.data[0]) {
        g_cur_1403E74C0 = b.data[0];
        apply_1403E74C0(&b, 1);
        unlock_1403E74C0(g_lock_1403E74C0);
    }
}

void sub_1403E7500() {
    log_gx_1403E7500(g_s1_1403E7500);
    unlock_1403E7500(g_lock_1403E7500);
}

void sub_1403E7520() {
    log_gx_1403E7500(g_s2_1403E7520);
    unlock_1403E7520(g_lock_1403E7520);
}

void* sub_1403E83A0(S83A0* s, u32 idx, void** out) {
    *out = s->a[idx + 1];
    return s->b[idx + 1];
}

void sub_1403E87A0(S87A0* s, const u8* p) {
    s->fn(*p);
}

Vec2_9FB0* sub_1403E9FB0(const S9FB0* s, Vec2_9FB0* out) {
    Vec2_9FB0 sz;
    sz.w = s->y1 - s->y0;
    sz.h = s->x1 - s->x0;
    make_vec2_1403E9FB0(out, &sz);
    return out;
}

void sub_1403EA4F0(GxApiV* s) {
    s->f6();
}

void sub_1403EB530(u64* a, u64* b) {
    u64 t = *b;
    u64 u = *a;
    *a = t;
    *b = u;
}

void* sub_1403EBB90(u32 idx) {
    if (!g_init_1403EBB90) {
        init_1403EBB90();
    }
    if (idx >= g_cnt_1403EBB90) {
        return nullptr;
    }
    return g_arr_1403EBB90[idx];
}

void sub_1403EBC30() {
    g_init_1403EBC30 = 0;
    g_cnt_1403EBC30 = 0;
}

Res_BC90* sub_1403EBC90(GxApiV* s, void* a, u32 w, u32 h) {
    Res_BC90* r = s->f31(a);
    r->flag = 0;
    r->size = w * h;
    return r;
}

void sub_1403EC620(const S620* s, u32* a, u32* b) {
    *a = s->a;
    *b = s->b;
}

u8 sub_1403EC640() {
    if (g_gx_1403EC640) {
        return g_gx_1403EC640->f8;
    }
    return fallback_1403EC640();
}

bool sub_1403EC660() {
    u8 v = g_gx_1403EC660 ? g_gx_1403EC660->f8 : fallback_1403EC660();
    return v < 2;
}

void sub_1403EC690() {
    g_gxv_1403EC690->f10();
}

u8 sub_1403EC6D0() {
    return g_gx154_1403EC6D0->f154;
}

u8 sub_1403EC6E0() {
    return g_gx153_1403EC6E0->f153;
}

bool sub_1403ED910(void*, const S910* s) {
    return (s->flags & 0x140000) == 0;
}

bool sub_1403ED920(void*, void* b) {
    return b != nullptr;
}

u8 sub_1403F04D0() {
    return g_flag_1403F04D0;
}

void sub_1403F04E0(void*, Obj4E0** p) {
    if (!g_init_1403F04E0 && !get_time_1403F04E0()->flag) {
        Cfg32* c = (*p)->cfg;
        g_cfg_ptr_1403F04E0 = c;
        if (c) {
            g_cfg_copy_1403F04E0 = *c;
        }
        g_init_1403F04E0 = 1;
    }
}

void sub_1403F17D0(Pair16* dst, const Pair16* src) {
    dst->a = src->a;
    dst->b = src->b;
}

extern void tail_1403F5830(S5830*, D5830*);
extern void tail_1403F5840(S5830*, D5830*);
extern void tail_1403F5860(S5830*, D5830*);

void sub_1403F5830(S5830* s, D5830* d) {
    s->items[d->idx] = d;
    tail_1403F5830(s, d);
}

void sub_1403F5840(char* p, D5830* d) {
    S5830* s = reinterpret_cast<S5830*>(p - 0xb10);
    s->items[d->idx] = d;
    tail_1403F5840(s, d);
}

void sub_1403F5860(char* p, D5830* d) {
    S5830* s = reinterpret_cast<S5830*>(p - 0xb18);
    s->items[d->idx] = d;
    tail_1403F5860(s, d);
}

u64* sub_1403F3160(u64* first, u64* last, u64* dst) {
    for (; first != last; ++first, ++dst) {
        u64 t = *dst;
        u64 u = *first;
        *first = t;
        *dst = u;
    }
    return dst;
}

bool sub_1403EC6A0(const Ver8* x, const Ver8* y) {
    if (x->a < y->a) return false;
    if (x->a > y->a) return true;
    if (x->b < y->b) return false;
    if (x->b > y->b) return true;
    if (x->c < y->c) return false;
    return x->c > y->c;
}

bool sub_1403F0540() {
    return g_ptr_1403F0540 != nullptr;
}

void sub_140419EE0() {
    g_ptr_140419EE0[9] = 0;
}

#pragma float_control(precise, off, push)
void sub_1403EA2E0(S_A2E0* s, const f32* src) {
    if (s->v[0] != src[0] || s->v[1] != src[1] || s->v[2] != src[2] || s->v[3] != src[3]) {
        s->dirty = 1;
        *reinterpret_cast<__m128*>(s->v) = _mm_loadu_ps(src);
    }
}
#pragma float_control(pop)

void sub_140411240(char* p, u32 idx) {
    tail_140411240(p - 0x2508, 3, idx);
}

u32 sub_140501B74(u32** p) {
    u32 v = **p;
    *p = *p + 1;
    return v;
}

Elem58* sub_14050FF1C(u32 idx) {
    return &g_arr_14050FF1C[idx];
}

bool sub_140510428(S_0428** p, u32 mask) {
    return ((*p)->f14 & mask) == mask;
}

void sub_140520678(u8 sign, u32* out) {
    *out = (static_cast<u32>(sign) << 31) | 0x7F800000u;
}

void sub_140520754(u8 sign, u64* out) {
    *out = static_cast<u64>(sign) << 63;
}

void sub_140551604(void** p) {
    g_ptr_140551604 = *p;
}

u32 sub_14055485C(u32 x) {
    return (x == 1) + 1;
}

u32 sub_14056D3D4(u32 val, u32 mask, u32 shift) {
    return (val & mask) << shift;
}

u32 sub_14056D65C(u32 x) {
    return (((x >> 2) & 0x0FC00000u) | (x & 0xC03FFFFFu)) >> 22;
}

u32 sub_14056DACC(u32 x) {
    return ((x & 0x3Fu) << 24) | x;
}

S_3FF0* sub_140A53FF0(S_3FF0* self) {
    return new (self) S_3FF0();
}

bool sub_140A76E20(void*, void* p) {
    helper_140A76E20(p, 0x36ac);
    return true;
}

S_1F60* sub_140A81F60(S_1F60* self) {
    return new (self) S_1F60();
}

S_2650* sub_140A82650(S_2650* self, u16 v) {
    return new (self) S_2650(v);
}

S_BE90* sub_140A9BE90(S_BE90* self) {
    return new (self) S_BE90();
}

S_8D50* sub_140AA8D50(S_8D50* self, u32 a, u8 b) {
    return new (self) S_8D50(a, b);
}

S_8EC0* sub_140AA8EC0(S_8EC0* self, u8 b, u64 a) {
    return new (self) S_8EC0(b, a);
}

bool sub_140B1FF90(char* dst, char* src) {
    helper_140B1FF90(dst + 0x20, src + 0x20);
    return true;
}

bool sub_140B20860(S_0860* dst, const S_0860* src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    return true;
}

bool sub_140B228F0(S_28F0* dst, const S_28F0* src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->d = src->d;
    dst->c = src->c;
    return true;
}

bool sub_140B23FE0(S_3FE0* dst, const S_3FE0* src) {
    dst->a = src->a;
    helper_140B23FE0(dst->rest, src->rest);
    return true;
}

bool sub_140B927B0(S_3FE0* dst, const S_3FE0* src) {
    dst->a = src->a;
    helper_140B927B0(dst->rest, src->rest);
    return true;
}

bool sub_140B93910(S_3FE0* dst, const S_3FE0* src) {
    dst->a = src->a;
    helper_140B93910(dst->rest, src->rest);
    return true;
}

bool sub_140BB6820(const S_6820* s) {
    return static_cast<u8>(s->f10 >> 0x3a) == 3;
}

u32 sub_14124A2E0(const S_1DC* s) {
    return s->p->f1dc >> 31;
}

bool sub_14124A940(const S_1DC* s) {
    return (s->p->f1dc & 0xc0000) == 0xc0000;
}

bool sub_141257260(const S_34* s) {
    return !((s->p->f34 >> 7) & 1);
}

bool sub_1412A5AA0(const S_14* s) {
    return (s->p->f14 >> 1) & 1;
}

u32 sub_1412FA580(const S_E7B8* s) {
    return (s->f >> 6) & 1;
}

u32 sub_141421920(const char* p) {
    return ((*reinterpret_cast<Inner_58* const*>(p - 8))->f58 >> 0x14) & 1;
}

bool sub_14142FDF0(const S_5FDF* s) {
    g_val_14142FDF0 = s->f5c;
    return true;
}

void sub_1416E19B0(const S_19B0* s) {
    g_val_1416E19B0 = *s->p;
}

int sub_1417AB960(const S_B960* s) {
    return s->p->f11a;
}

int sub_1417ABA10(const S_B960* s) {
    return s->p->f160;
}

void* sub_1417E7050(void* self, void* arg) {
    u64 tmp;
    helper_1417E7050(self, arg, 5, &tmp);
    return self;
}

u32 sub_14185CDC0(S_CDC0* s, f32 v) {
    s->f468 = v;
    return 1;
}

u32 sub_14185DA00(S_CDC0* s, f32 v) {
    s->f408 = v;
    return 1;
}

u32 sub_14185DD00(S_CDC0* s, f32 v) {
    s->f438 = v;
    return 1;
}

void sub_141A6C8F0(S_C8F0* s, int v) {
    s->f3b2 = v != 0;
}

void sub_141D9BF00(S_BF00* s) {
    if (s != g_sent_141D9BF00 && s->p) {
        s->p->dtor(1);
    }
}

void sub_141FCFA80(u32 v) {
    g_ptr_141FCFA80->f1f8c = v;
}

void sub_142171A70(const S_1A70* s, u64 v) {
    s->p->f820 = v;
}

void sub_142313B10(S_3B10* s) {
    s->f00 = 0;
    s->f08 = 0;
    s->f10 = 0;
    s->f18 = 0;
    s->f20 = 0;
    s->f28 = 0;
    *reinterpret_cast<volatile u32*>(&s->f08) = 0;
}

void sub_1423362C0(void* a, void* b, void* c, void* d) {
    helper_1423362C0(a, b, 8, c, d);
}

void sub_1423362E0(void* a, void* b, void* c, void* d) {
    helper_1423362E0(a, b, 0x10, c, d);
}

u32 sub_1425268B0(u32 x, const u32* p) {
    return (*p << 0x18) | (x & 0xffffffu);
}

void sub_14020BF00(u64* a, u64* b, u64* c) {
    *a = 0;
    *b = 0;
    *c = 0;
}

bool sub_14024A740(void*, void*, void* p) {
    helper2_14024A740(helper1_14024A740(p) != 0);
    return true;
}

long long sub_140254C20(volatile long long* p) {
    return _InterlockedIncrement64(p);
}

bool sub_140275400(void*, void*, void* p) {
    helper2_140275400(helper1_140275400(p) != 0);
    return true;
}

bool sub_1402AB7F0(const S_B7F0* s, u32 v) {
    return v == static_cast<u32>(s->f08 >> 0x3a);
}

S_A0F0* sub_1402CA0F0(S_A0F0* self) {
    return new (self) S_A0F0();
}

void sub_1402EA2B0(void* p, Out_A2B0* out) {
    out->p = p;
    out->a = 0;
    out->b = 0;
}

void sub_1402F19E0(S_19E0* s) {
    s->f1180 = s->f270;
    s->f1188 = s->f200;
}

u32 sub_14033F430(S_F430* s, int v) {
    s->f08 = (v == 0);
    return 0;
}

void sub_14037D7D0(Pair16* a, Pair16* b) {
    u64 ta0 = b->a;
    u64 tb0 = a->a;
    a->a = ta0;
    u64 ta1 = b->b;
    b->a = tb0;
    u64 tb1 = a->b;
    a->b = ta1;
    b->b = tb1;
}

S_5AA0* sub_140A55AA0(S_5AA0* self, u32 a, f32 b, f32 c) {
    return new (self) S_5AA0(a, b, c);
}

S_5EF0* sub_140A55EF0(S_5EF0* self, u64 a, u32 b, u32 c) {
    return new (self) S_5EF0(a, b, c);
}

S_1BC0* sub_140A81BC0(S_1BC0* self, u32 a, f32 b, u32 c) {
    return new (self) S_1BC0(a, b, c);
}

S_3510* sub_140AD3510(S_3510* self, u64 a, u32 b, u32 c) {
    return new (self) S_3510(a, b, c);
}

bool sub_140B23960(S_3960* dst, const S_3960* src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    helper_140B23960(dst->rest, src->rest);
    return true;
}

S_2650_C3* sub_140C32650(S_2650_C3* self) {
    return new (self) S_2650_C3();
}

S_9400* sub_1424F9400(S_9400* self) {
    return new (self) S_9400();
}

bool sub_140A62EC0(S_2EC0* dst, const S_2EC0* src) {
    dst->ptr = &dst->data;
    dst->ptr->a = src->ptr->a;
    dst->ptr->b = src->ptr->b;
    dst->ptr->c = src->ptr->c;
    dst->ptr->d = src->ptr->d;
    return true;
}

bool sub_140B1C5B0(S_C5B0* dst, const S_C5B0* src) {
    dst->ptr = &dst->data;
    dst->ptr->a = src->ptr->a;
    dst->ptr->b = src->ptr->b;
    dst->ptr->c = src->ptr->c;
    dst->ptr->d = src->ptr->d;
    return true;
}

bool sub_140C3AEA0(S_AEA0* dst, const S_AEA0* src) {
    dst->f00 = src->f00;
    dst->f04 = src->f04;
    dst->f20 = src->f20;
    dst->f28 = src->f28;
    dst->f2c = src->f2c;
    dst->f30 = src->f30;
    helper_140C3AEA0(dst->mid, src->mid);
    return true;
}

void sub_141065FF0(const Guid16* g) {
    if (FnEvent fn = get_event_tbl_141065FF0()->fn7190) {
        alignas(16) Guid16 tmp = *g;
        u8 out;
        fn(0x6f4da33747f03fedULL, &tmp, &out);
    }
}

void sub_141066CE0(const Guid16* g) {
    if (FnEvent fn = get_event_tbl_141065FF0()->fnC960) {
        alignas(16) Guid16 tmp = *g;
        u8 out;
        fn(0x3c24b6372f3d42afULL, &tmp, &out);
    }
}

void sub_141066D20(const Guid16* g) {
    if (FnEvent fn = get_event_tbl_141065FF0()->fnC968) {
        alignas(16) Guid16 tmp = *g;
        u8 out;
        fn(0x67d2c32a512417c4ULL, &tmp, &out);
    }
}

void sub_141066D60(const Guid16* g) {
    if (FnEvent fn = get_event_tbl_141065FF0()->fnC970) {
        alignas(16) Guid16 tmp = *g;
        u8 out;
        fn(0x5986ae57e1028d1cULL, &tmp, &out);
    }
}

void sub_141066DA0(const Guid16* g) {
    if (FnEvent fn = get_event_tbl_141065FF0()->fnC998) {
        alignas(16) Guid16 tmp = *g;
        u8 out;
        fn(0xa8cc2470ed2180f0ULL, &tmp, &out);
    }
}

void sub_140BD5F10(S_5F10* s, void* ds) {
    helper1_140BD5F10(ds, s);
    u32 a = 0;
    helper2_140BD5F10(ds, &a);
    s->f10 = a;
    u8 b = 0;
    helper3_140BD5F10(ds, &b);
    s->f14 = b;
}

void sub_141566180(u32 v) {
    g_a_141566180 = ~0ULL;
    g_b_141566180 = 0;
    g_c_141566180 = 0;
    g_d_141566180 = 0;
    g_e_141566180 = 0;
    g_f_141566180 = ~0U;
    g_g_141566180 = v;
    g_h_141566180 = v;
}

void sub_141088070(u64, u64 idx) { fnv_reg_11<g_str_141088070>(idx); }
void sub_1410880D0(u64, u64 idx) { fnv_reg_11<g_str_1410880D0>(idx); }
void sub_141088130(u64, u64 idx) { fnv_reg_11<g_str_141088130>(idx); }
void sub_141088190(u64, u64 idx) { fnv_reg_11<g_str_141088190>(idx); }
void sub_141088580(u64, u64 idx) { fnv_reg_11<g_str_141088580>(idx); }
void sub_1410885E0(u64, u64 idx) { fnv_reg_11<g_str_1410885E0>(idx); }
void sub_141088640(u64, u64 idx) { fnv_reg_11<g_str_141088640>(idx); }
void sub_1410886A0(u64, u64 idx) { fnv_reg_11<g_str_1410886A0>(idx); }
void sub_141088700(u64, u64 idx) { fnv_reg_11<g_str_141088700>(idx); }
void sub_141088760(u64, u64 idx) { fnv_reg_11<g_str_141088760>(idx); }
void sub_141088010(u64, u64 idx) { fnv_reg_11<g_str_141088010>(idx); }
void sub_141088380(u64, u64 idx) { fnv_reg_11<g_str_141088380, 24>(idx); }
void sub_1410887C0(u64, u64 idx) { fnv_reg_11<g_str_1410887C0, 40>(idx); }
void sub_141088830(u64, u64 idx) { fnv_reg_11<g_str_141088830, 24>(idx); }
void sub_1410888A0(u64, u64 idx) { fnv_reg_11<g_str_1410888A0, 2>(idx); }
void sub_141088B40(u64, u64 idx) { fnv_reg_11<g_str_141088B40, 24>(idx); }
void sub_141088BB0(u64, u64 idx) { fnv_reg_11<g_str_141088BB0, 2>(idx); }
void sub_1410881F0(u64, u64 idx) { fnv_reg_11<g_str_1410881F0, 2>(idx); }

u32 sub_14031F2D0(void* a, void* b) {
    return helper_14031F2D0(a, b, 0x10) == 0;
}

u32 sub_1404F0400() {
    TimeHM t = helper_1404F0400();
    return t.sec + t.min * 0x3c;
}

bool sub_140504C68(char* a, char* b) {
    return helper_140504C68(a + 8, b + 8) == 0;
}

bool sub_140525DDC(u8 a, void* b) {
    return helper_140525DDC(a, 8, b) != 0;
}

bool sub_1406C7460(S_7460* s, void* b) {
    helper_1406C7460(s->f38, s->f28, b);
    return true;
}

bool sub_140866900(void*, void* a, void* b, u32 c) {
    helper_140866900(a, b, c);
    return true;
}

bool sub_14097DFB0(void* p) {
    return helper_14097DFB0(g_obj_14097DFB0, p) != nullptr;
}

u32 sub_140A0DB70() {
    helper_140A0DB70(g_obj_140A0DB70, 1);
    return 0;
}

void sub_140B25A30(S_5A30* s, void* ds) {
    helper1_140B25A30(ds, s->f20);
    u32 a = 0;
    helper2_140B25A30(ds, &a);
    s->f30 = a;
    u8 b = 0;
    helper3_140B25A30(ds, &b);
    s->f34 = b >> 7;
}

bool sub_14124A2F0(const S_A2F0* s) {
    return (s->p->f1e0 >> 7) & 1;
}

bool sub_14124A300(const S_A300* s) {
    return (s->f1970 >> 6) & 1;
}

bool sub_14124A690(const S_A2F0* s) {
    return (s->p->f16c >> 0xd) & 1;
}

bool sub_14124A6A0(const S_A2F0* s) {
    return s->p->f168 & 1;
}

S_0E50* sub_140480E50(void*, S_0E50* out) {
    out->a = 0;
    out->b = 0;
    return out;
}

u32 sub_14050E21C() {
    return g_flags_14050E21C & 0x4000;
}

u32 sub_14050E228(const S_E228* s) {
    return (s->f08 >> 0xb) & 1;
}

void sub_140520660(u32* p) {
    *p = 0xffc00000u;
}

void sub_140520668(u64* p) {
    *p = 0xfff8000000000000ULL;
}

bool sub_140534130(const S_4130* s) {
    return s->f18;
}

u16 sub_140534134(const S_4134* s) {
    return s->f18;
}

bool sub_14055F764(const S_F764* s) {
    return static_cast<u32>(s->f10 + 1) > 1;
}

bool sub_14055F770(const S_F764* s) {
    return static_cast<u32>(s->f10 + 1) > 2;
}

bool sub_14055F77C(S_F764* s) {
    s->f10--;
    return *s->p++;
}

u32 sub_1413D0C31() { return 0x2c; }
u32 sub_1413D0C37() { return 0x95; }
u32 sub_1413D0C3D() { return 0x1b; }
u32 sub_1413D0C43() { return 0x1c; }

void* sub_141D8E859() { return g_141D8E859; }
void* sub_141D8E861() { return g_141D8E861; }
void* sub_141D8E869() { return g_141D8E869; }

u32 sub_14050E490(const S_E490* s) { return s->f18; }

bool sub_140512EA0(u8 c) { return c == 'p'; }
bool sub_140512EA8(u16 c) { return c == L'p'; }
bool sub_140512EB0(u8 c) { return (static_cast<u8>(c - 'S') & 0xdf) == 0; }

bool sub_1405365C8(const u8* bits, u8 idx) {
    return (bits[idx >> 3] & (1 << (idx & 7))) != 0;
}

void* sub_140551644() { return g_ptr_140551644; }
void* sub_14055164C() { return g_ptr_140551644; }
bool sub_140551654(signed char c) { return helper_140551654(c) != 0; }

u32 sub_14124AF10(const S_AF10* s) { return s->p->f30 >> 31; }

void sub_142171A80(const S_1A80* s, u32 v) { s->p->f818 = v; }
void sub_142171A90(const S_1A80* s, u64 v) { s->p->f5f8 = v; }

S_8AE0* sub_142368AE0(S_8AE0* self) { return new (self) S_8AE0(); }

u32 sub_140505D8C(const u32* p) { return *p & 0x1fffffff; }
u32 sub_140505D94() { return 0x19930522; }

void sub_14050F588(void* p) { g_ptr_14050F588 = p; }
void* sub_14050F590() {
    u64 k = g_key_14050F590;
    return reinterpret_cast<void*>(_rotr64(k ^ reinterpret_cast<u64>(g_ptr_14050F588), static_cast<int>(k) & 0x3f));
}

void sub_1405AE950(void* p) { g_ptr_1405AE950 = p; }
bool sub_1405AE961() { return g_flag_1405AE961 != 0; }

void* sub_140835000() { return g_obj_140835000; }
bool sub_140835010(S_35010* s, u8 mask) { return (helper_140834CF0(s->data) & mask) != 0; }

void sub_1408BC5C0(u8 v) { g_flag_1408BC5C0 = v; }
void sub_1408BC5D0(u64 a, u64 b, u64 c, u64 d) { helper_1408BC750(nullptr, a, b, c, d); }

void sub_141CE5010(S_5010* s) { s->vt = &g_vt_141CE5010; }
long sub_141CE5020(S_5020* s) { return _InterlockedIncrement(&s->refcnt); }

void sub_14050E494(S_E494* s) { _bittestandset(&s->f08, 0xb); }
int sub_14050E4D4(const S_E4D4* s) { return s->f08; }
S_A350* sub_1406DA350(S_A350* s) { s->f00 = 2; s->f04 = 1; return s; }

bool sub_14124AF20(const S_AF10* s) { return (s->p->f30 & 0x80480000u) != 0; }

long long sub_1403D34D0(const S_34D0* s) { return s->f18; }
long long sub_1403D34E0(const S_34E0* s) { return s->f18 - s->f30; }
u32 sub_1414A6440() { return g_val_1414A6440; }

u32 sub_1402A67B0(const S_67B0* s) { return s->f228; }
u8 sub_1402BBA10() { return g_b_1402BBA10; }
void* sub_140991850() { return g_obj_140991850; }
bool sub_140A3E3A0() { return true; }
bool sub_140A890C0() { return true; }
bool sub_140A8A3A0(S_A3A0* dst, const S_A3A0* src) { dst->f1c = src->f1c; return true; }
bool sub_140A8AB70(S_AB70* dst, const S_AB70* src) { dst->f30 = src->f30; return true; }
void* sub_140AED960(void* p) { return p; }
bool sub_140B1CED0() { return true; }

void sub_140B905A0(S_05A0* s) { s->f10 = 0; s->f20 = 0; }
void sub_140BD28E0(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0xb8) = v; }
void* sub_140C7EC60(void* p) { return p; }
void sub_14106D900(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0xba38) = v; }
void sub_14106D930(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0xba50) = v; }
void sub_14106DAF0(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0xc978) = v; }
void sub_14106DBB0(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0xee20) = v; }
void sub_14106DD40(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0x12b60) = v; }
void sub_14106DE90(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0x15168) = v; }
void sub_14106DFD0(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0x15550) = v; }
void sub_14106E030(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0x15698) = v; }
void sub_14106E0A0(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0x156d0) = v; }
void sub_14106E100(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0x15700) = v; }
void sub_14106E1B0(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0x15758) = v; }
void sub_14106E270(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0x157b8) = v; }
void sub_14106E2D0(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0x157e8) = v; }
void sub_14106E3B0(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0x15858) = v; }
void sub_14106E3E0(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0x15870) = v; }

u32 sub_1412447A0() { return g_val_1412447A0; }
u32* sub_1412479B0(const S_79B0* s, u32* out) { *out = s->p->f734; return out; }
void* sub_1412479C0(u8* p) { return p + 0x398; }
void* sub_14124CA80(u8* p) { return p + 0x15e0; }
void* sub_1413B5CC0(const u8* p) { return *reinterpret_cast<void* const*>(p + 0x350); }
void* sub_141437F90() { return g_obj_141437F90; }
void sub_1415D7BF0() { g_flag_1415D7BF0 = 0; }
void sub_1415F14A0() { g_val_1415F14A0 = 0; g_b_1415F14A0 = 1; }
u32 sub_1416505B0() { return g_val_1416505B0; }
void sub_1417F3370(u32* p) { *p = 4; }
void sub_141931200(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0x78) = v; }
void sub_141A58560(u32 v) { g_val_141A58560 = v; }
void sub_141C5CC60(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0x80) = v; }

u32 sub_14034A520() { return 0x15120c02; }
void* sub_140551C40(void*, void* b) { return b; }
void* sub_1406C39E0(const u8* p) { return *reinterpret_cast<void* const*>(p + 0x170); }
void* sub_1407AD7C0() { return g_obj_1407AD7C0; }
u32 sub_140874B90(const u8* p) { return *reinterpret_cast<const u32*>(p + 0x98); }
void sub_1414E7990(u8* p, u32 v) { *reinterpret_cast<u32*>(p + 0x90) = v; }
u8 sub_1416809E0(const u8* p) { return p[0x9d]; }
void sub_141A57D10(u8* p, u32 v) { *reinterpret_cast<u32*>(p + 0x560) = v; }
void* sub_141BD93B0(void*, void* b) { return b; }
void* sub_1421B6300(u8* p) { *reinterpret_cast<u64*>(p + 0x228) = 0; return p; }
void sub_1422716E0(u8* p) { *reinterpret_cast<u64*>(p + 0x280) = 1; }
void sub_1423F7380(void*, u8* b, u8* c, u8* d) {
    *reinterpret_cast<void**>(b + 0x30) = d;
    *reinterpret_cast<void**>(d + 0x28) = b;
    *reinterpret_cast<void**>(c + 0x10) = b;
}

u64 sub_14036C620(const u64* p, u64 off) { return *p + off; }
u8* sub_1403FFED0(u64 a, u8* b) { return b + 0x28 + a; }
u8 sub_140604910(const u8* p) { return p[3]; }
void sub_1412A6A70(S_6A70* s, u8 a, u32 b) { s->f20 = a; s->f24 = b; }
u32 sub_1417ED1D0(u32 a) { return a; }
u8 sub_141BC1030(const u8* p, int i) { return p[i]; }
void sub_141CDE8D0(u8* p) { *reinterpret_cast<u64*>(p + 0x60) = 0x3f800000ULL; }
u32 sub_14258BA30(const u8* p) { return *reinterpret_cast<const u32*>(p + 0x130); }

void sub_1401E2750() { helper_1404FE934(g_obj_1401E2750); }
void sub_14020B190(void* a, void*, void* b, void*, u32 c, u32 d) { helper_14020BD90(a, b, c, d); }
void sub_1402B1AF0(void* a, u32 b, void* c, void* d) { helper_14020C8F0(a, c, b, d); }
void sub_140325B10(void* a) { helper_14031CA70(a); }
void sub_1403ADA90(void* a) { helper_1403AEDD0(a); }
void sub_140410300(const S_0300* s) { helper_14040E240(s->f08, s->f10); }

void sub_1405B06C0() { helper_1405B06C0_t(); }
void sub_14097CC20(void* a, u8 b) { helper_14097F0C0(a, g_data_14097C8C0, b); }
void sub_140A05D10() { helper_141BBC7E0(); }
void sub_140B92B10() { helper_140BB4AA0(); }
void sub_14143FDC0(void* a, void** b) { helper_141438A80(a, *b); }
void sub_1415C0110() { helper_1415BFFB0(); }
void sub_1415DED10() { helper_14248E790(); }
void sub_1415E6DF0(void* a) { helper_1415F5E30(a, 0, 0, 0); }

void sub_14164C2E0() { helper_14164C453(); }
void sub_141656570() { helper_141656717(); }
void sub_14173EDC0() { helper_14109CFF0(); }
void sub_14188F670() { helper_14188F510(); }
void sub_1418B3F60() { helper_1408EC060(); }
void sub_1418F8C70() { helper_140211380(); }
void sub_1419ABC40() { helper_1419ABAE0(); }
void sub_1419EC960() { helper_1419EC800(); }
void sub_141A4F8E0() { helper_141A69140(); }
void sub_141A52C10() { helper_141A646C0(); }
void sub_141A562B0() { helper_141135F20(); }
void sub_141A57FD0() { helper_14114DD20(); }
void sub_141A58000() { helper_14116CC90(); }
void sub_141B0FAD0() { helper_141B0FDC8(); }
void sub_141D474E0() { helper_141D47430(); }
void sub_141D47500() { helper_141D65290(); }
void sub_141D72CA0() { helper_141D7318A(); }
void sub_141E05280() { helper_14220EC20(); }
void sub_141FA3BC0() { helper_141FA3D72(); }

void sub_142225660() { helper_142224F98(); }
void sub_14238C160() { helper_1423ABFE0(); }
void sub_14250DD50() { helper_14250E950(); }
void sub_142567690() { helper_142567736(); }
void sub_14257F050() { helper_1404E1940(); }
void sub_1425BB6D0() { helper_14020BD90_b58(); }
u32 sub_140A0D690() { helper_140270260(1); return 0; }
bool sub_140A73300(void*, void* b) { helper_1405B9D10(b, 0x36c2); return true; }
bool sub_140A924B0(void*, void* b) { helper_1405B9D10(b, 0x31e6); return true; }
bool sub_140AA2A10(void*, void* b) { helper_1405B9D10(b, 0x3503); return true; }
bool sub_140B22080(u8* a, u8* b) { helper_140AFE7D0(a + 0x20, b + 0x20); return true; }
u32 sub_1411F7010(void* a) { return helper_1411EB100(a) + 7; }
u32 sub_1415C0CB0() { helper_1415D6AA0(g_obj_1415C0CB0, 1); return 0; }
u32 sub_1415C1220() { helper_1405907D0(); return 1; }
u32 sub_1417AE470() { helper_1412696F0(); return 1; }

u32 sub_1419EDA10(void* a) { helper_140590810(a, g_ptr_1419EDA10->fe78); return 1; }
void sub_1411A4E60(void* a, void* b, u32 c, u8 d) { helper_14119B030(a, b, (d ^ 1) + 0x3c, 1, c); }
void* sub_140412690(const S_2690* s, void* out) { helper_1404872C0(s->f450, out); return out; }
void* sub_141A56C10(void* a, void* b) { helper_14113CFF0(b, a); return a; }
void sub_141E11280(S_1280* s) { s->f18 = helper_141D911E0(); s->f28 = helper_141D9CAD0(); }
void sub_141E11300(S_1280* s) { s->f18 = helper_141D911E0(); s->f20 = helper_141DE5E70(); }
void sub_141E8CF70(S_1280* s) { s->f18 = helper_141DBB3A0(); s->f20 = helper_141DF5F60(); }
void* sub_142268B60(u8* a, void* b) { helper_142267660(a + 8, b); return b; }

bool sub_140874610(const u8* p) { return *reinterpret_cast<const u64*>(p + 0x80) == 0; }
bool sub_1409C04C0(const u8* p) { return *reinterpret_cast<const int*>(p + 8) == -1; }
bool sub_140C61370(const u8* p) { return *reinterpret_cast<const u64*>(p + 0x28) <= 0xffffULL; }
bool sub_142293860(const u8* p) { return *reinterpret_cast<const long long*>(p + 0x28) != -1LL; }
bool sub_14236CF70(u32 a) { return (a | 0xfffffu) == 0xfffffu; }
bool sub_142373080(u32 a) { return (a | 0x1ffffu) == 0x1ffffu; }
void sub_14119EA10(u8* p, f32 v) { *reinterpret_cast<f32*>(p + 0xcc) = v; }
void sub_141AFC240(u8* p, f32 v) { *reinterpret_cast<f32*>(p + 0xfa24) = v; }
f32 sub_14238B690(const u8* p) { return *reinterpret_cast<const f32*>(p + 0x156c); }
f32 sub_14238B940(const u8* p) { return *reinterpret_cast<const f32*>(p + 0x634); }
f32 sub_14238BAA0(const u8* p) { return *reinterpret_cast<const f32*>(p + 0x1494); }

void* sub_141D8E871() { return g_141D8E871; }

S_A1B0* sub_14046A1B0(S_A1B0* s) { return new (s) S_A1B0(); }
void sub_1408EB650(const S_B650* s, u32* a, u32* b, u32* c, u32* d) { *a = s->f228; *b = s->f230; *c = s->f22c; *d = s->f224; }
S_6330* sub_140A16330(S_6330* s, int i) { return new (s) S_6330(i); }
bool sub_140A9F6B0(S_F6B0* dst, const S_F6B0* src) { dst->f40 = src->f40; dst->f48 = src->f48; return true; }
S_5800* sub_140A85800(S_5800* s, u8 v) { return new (s) S_5800(v); }
S_B540* sub_140ACB540(S_B540* s) { return new (s) S_B540(); }
S_2AD0* sub_140AD2AD0(S_2AD0* s) { return new (s) S_2AD0(); }
S_1C80* sub_140AE1C80(S_1C80* s) { return new (s) S_1C80(); }
S_66D0* sub_140AE66D0(S_66D0* s) { return new (s) S_66D0(); }
S_9DC0* sub_140AE9DC0(S_9DC0* s) { return new (s) S_9DC0(); }

void sub_140B1AF10(S_AF10_B* s) { s->f00 = 0; s->f04 = 0; s->f08 = 0; s->f0c = 0; }
S_8310* sub_1424F8310(S_8310* s) { return new (s) S_8310(); }

void sub_14029E530(u8* p, u64 v) { *reinterpret_cast<u64*>(p + 0xc0) = v; }
void* sub_14038F270(u8* p) { return p + 0x80; }
void* sub_140492280(u8* p) { return p + 0xf8; }
void* sub_1404FDDE0() { return g_obj_1404FDDE0; }
void sub_140502B00(u8* const* a, const S_2B00* b, u32 v) { *reinterpret_cast<u32*>(*a + b->f1c) = v; }
void* sub_140518E10() { return g_obj_140518E10; }
void sub_14055B0F0(u64* p, u64 v) { *p = v; }
void* sub_1406C3A20(u8* p) { return p + 4; }
void sub_1406C40E0(S_40E0* s, u64 a, u8 b) { s->f18 = a; s->f16 = b; }
void* sub_140713510() { return g_obj_140713510; }
void* sub_140713C40() { return g_obj_140713C40; }
void* sub_140715BA0() { return g_obj_140715BA0; }
void* sub_140718590() { return g_obj_140718590; }
void* sub_14071F2F0() { return g_obj_14071F2F0; }
void* sub_14071FA20() { return g_obj_14071FA20; }
void* sub_140720390() { return g_obj_140720390; }
void* sub_140722140() { return g_obj_140722140; }
void* sub_140722FA0() { return g_obj_140722FA0; }
void* sub_1407257B0() { return g_obj_1407257B0; }
void* sub_140725EE0() { return g_obj_140725EE0; }

void* sub_140726EF0() { return g_obj_140726EF0; }
void* sub_140728DC0() { return g_obj_140728DC0; }
void* sub_1407294F0() { return g_obj_1407294F0; }
void* sub_140731700() { return g_obj_140731700; }
void* sub_140732EB0() { return g_obj_140732EB0; }
void* sub_140734A30() { return g_obj_140734A30; }
void* sub_140736DC0() { return g_obj_140736DC0; }
void* sub_1407374F0() { return g_obj_1407374F0; }
void* sub_14073A240() { return g_obj_14073A240; }
void* sub_14073A970() { return g_obj_14073A970; }
void* sub_14073B9F0() { return g_obj_14073B9F0; }
void* sub_14073CA70() { return g_obj_14073CA70; }
void* sub_1407403F0() { return g_obj_1407403F0; }
void* sub_140741480() { return g_obj_140741480; }
void* sub_140741E60() { return g_obj_140741E60; }
void* sub_140742590() { return g_obj_140742590; }
void* sub_140745350() { return g_obj_140745350; }
void* sub_140745A80() { return g_obj_140745A80; }
void* sub_14074D0A0() { return g_obj_14074D0A0; }
void* sub_14074E630() { return g_obj_14074E630; }
void* sub_14074FBC0() { return g_obj_14074FBC0; }
void* sub_140750C80() { return g_obj_140750C80; }
void* sub_140751D70() { return g_obj_140751D70; }
void* sub_140756FB0() { return g_obj_140756FB0; }
void* sub_14075BF90() { return g_obj_14075BF90; }

void* sub_14075C6C0() { return g_obj_14075C6C0; }
void* sub_14075FB50() { return g_obj_14075FB50; }
void* sub_140760BD0() { return g_obj_140760BD0; }
void* sub_1407631E0() { return g_obj_1407631E0; }
void* sub_140763910() { return g_obj_140763910; }
void* sub_140764210() { return g_obj_140764210; }
void* sub_140764940() { return g_obj_140764940; }
void* sub_140765220() { return g_obj_140765220; }
void* sub_140767170() { return g_obj_140767170; }
void* sub_1407678A0() { return g_obj_1407678A0; }
void* sub_1407690A0() { return g_obj_1407690A0; }
void* sub_14076A130() { return g_obj_14076A130; }
void* sub_14076B8E0() { return g_obj_14076B8E0; }
void* sub_14076ED90() { return g_obj_14076ED90; }
void* sub_14076FE10() { return g_obj_14076FE10; }
void* sub_140770760() { return g_obj_140770760; }
void* sub_1407726B0() { return g_obj_1407726B0; }
void* sub_140772DE0() { return g_obj_140772DE0; }
void* sub_140775AE0() { return g_obj_140775AE0; }
void* sub_140776B60() { return g_obj_140776B60; }
void* sub_140781310() { return g_obj_140781310; }
void* sub_140781A40() { return g_obj_140781A40; }
void* sub_140782400() { return g_obj_140782400; }
void* sub_140782B30() { return g_obj_140782B30; }
void* sub_140783500() { return g_obj_140783500; }
void* sub_140783C30() { return g_obj_140783C30; }
void* sub_140788800() { return g_obj_140788800; }
void* sub_140789880() { return g_obj_140789880; }
void* sub_14078AE30() { return g_obj_14078AE30; }
void* sub_14078B560() { return g_obj_14078B560; }
void* sub_140793290() { return g_obj_140793290; }
void* sub_1407939C0() { return g_obj_1407939C0; }
void* sub_140795890() { return g_obj_140795890; }
void* sub_140795FC0() { return g_obj_140795FC0; }
void* sub_1407970C0() { return g_obj_1407970C0; }
void* sub_140798140() { return g_obj_140798140; }
void* sub_14079AE80() { return g_obj_14079AE80; }
void* sub_14079B5B0() { return g_obj_14079B5B0; }
void* sub_14079F330() { return g_obj_14079F330; }
void* sub_14079FA60() { return g_obj_14079FA60; }
void* sub_1407A0430() { return g_obj_1407A0430; }
void* sub_1407A36A0() { return g_obj_1407A36A0; }
void* sub_1407A3DF0() { return g_obj_1407A3DF0; }
void* sub_1407A4520() { return g_obj_1407A4520; }
void* sub_1407A8B40() { return g_obj_1407A8B40; }
void* sub_1407AC680() { return g_obj_1407AC680; }
void* sub_1407ACEE0() { return g_obj_1407ACEE0; }
void* sub_1407AE190() { return g_obj_1407AE190; }
void* sub_1407B5220() { return g_obj_1407B5220; }
void* sub_1407B8720() { return g_obj_1407B8720; }
void* sub_1407B8E50() { return g_obj_1407B8E50; }
void* sub_1407BC350() { return g_obj_1407BC350; }
void* sub_1407BCA80() { return g_obj_1407BCA80; }
void* sub_1407BDB70() { return g_obj_1407BDB70; }
void* sub_1407BF6F0() { return g_obj_1407BF6F0; }
void* sub_1407C91B0() { return g_obj_1407C91B0; }
void* sub_1407C98E0() { return g_obj_1407C98E0; }
void* sub_1407CA9D0() { return g_obj_1407CA9D0; }
void* sub_1407CB100() { return g_obj_1407CB100; }
void* sub_1407CEE50() { return g_obj_1407CEE50; }
void* sub_1407CF580() { return g_obj_1407CF580; }
void* sub_1407D95F0() { return g_obj_1407D95F0; }
void* sub_1407DA620() { return g_obj_1407DA620; }
void* sub_1407DBBB0() { return g_obj_1407DBBB0; }
void* sub_1407DC2E0() { return g_obj_1407DC2E0; }
void* sub_1407DE920() { return g_obj_1407DE920; }
void* sub_1407DFA20() { return g_obj_1407DFA20; }
void* sub_1407E0150() { return g_obj_1407E0150; }
void* sub_1407E0880() { return g_obj_1407E0880; }
void* sub_1407E5970() { return g_obj_1407E5970; }
void* sub_1407E6990() { return g_obj_1407E6990; }
void* sub_1407E70C0() { return g_obj_1407E70C0; }
void* sub_1407EE420() { return g_obj_1407EE420; }
void* sub_1407EEB70() { return g_obj_1407EEB70; }
void* sub_1407F0AD0() { return g_obj_1407F0AD0; }
void* sub_1407F6270() { return g_obj_1407F6270; }
void* sub_1407F72F0() { return g_obj_1407F72F0; }
void* sub_1407F8AA0() { return g_obj_1407F8AA0; }
void* sub_1407FAFA0() { return g_obj_1407FAFA0; }
void* sub_1407FB6F0() { return g_obj_1407FB6F0; }
void* sub_1407FEF70() { return g_obj_1407FEF70; }
void* sub_1408008F0() { return g_obj_1408008F0; }
void* sub_140802280() { return g_obj_140802280; }
void* sub_140805B60() { return g_obj_140805B60; }
void* sub_1408086C0() { return g_obj_1408086C0; }
void* sub_14080AF10() { return g_obj_14080AF10; }
void* sub_14080B670() { return g_obj_14080B670; }
void* sub_14080BFC0() { return g_obj_14080BFC0; }
void* sub_14080C6F0() { return g_obj_14080C6F0; }
void* sub_14080E5E0() { return g_obj_14080E5E0; }
void* sub_14080F660() { return g_obj_14080F660; }
void* sub_140810E10() { return g_obj_140810E10; }
void* sub_140811540() { return g_obj_140811540; }
void* sub_140814E20() { return g_obj_140814E20; }
void* sub_1408167C0() { return g_obj_1408167C0; }
void* sub_140816EF0() { return g_obj_140816EF0; }
void* sub_140818E40() { return g_obj_140818E40; }
void* sub_140819EC0() { return g_obj_140819EC0; }
void* sub_14081B670() { return g_obj_14081B670; }
void* sub_14081BDA0() { return g_obj_14081BDA0; }
void* sub_14081C700() { return g_obj_14081C700; }
void* sub_140820860() { return g_obj_140820860; }
void* sub_140822620() { return g_obj_140822620; }
void* sub_1408273C0() { return g_obj_1408273C0; }
void* sub_140828B90() { return g_obj_140828B90; }
void* sub_1408292C0() { return g_obj_1408292C0; }
void* sub_14082BD30() { return g_obj_14082BD30; }
void* sub_14082E120() { return g_obj_14082E120; }
void* sub_1408303C0() { return g_obj_1408303C0; }
void* sub_140831440() { return g_obj_140831440; }
void* sub_140832580() { return g_obj_140832580; }
void* sub_140833600() { return g_obj_140833600; }
void* sub_1408346A0() { return g_obj_1408346A0; }
void* sub_140836130() { return g_obj_140836130; }
void* sub_140837240() { return g_obj_140837240; }
void* sub_1408387D0() { return g_obj_1408387D0; }
void* sub_14083A350() { return g_obj_14083A350; }
void* sub_14083AA80() { return g_obj_14083AA80; }
void* sub_14083BB60() { return g_obj_14083BB60; }
void* sub_14083D640() { return g_obj_14083D640; }
void* sub_14083EEA0() { return g_obj_14083EEA0; }
void* sub_140848250() { return g_obj_140848250; }
void* sub_140848980() { return g_obj_140848980; }
void* sub_1408490B0() { return g_obj_1408490B0; }
void* sub_14084A890() { return g_obj_14084A890; }
void* sub_14084B910() { return g_obj_14084B910; }
void* sub_14088E710() { return g_obj_14088E710; }
void* sub_14088EE40() { return g_obj_14088EE40; }
void* sub_140891180() { return g_obj_140891180; }
void* sub_140893D60() { return g_obj_140893D60; }
void* sub_140894490() { return g_obj_140894490; }
void* sub_140894DF0() { return g_obj_140894DF0; }
void* sub_140895520() { return g_obj_140895520; }
void* sub_1408965B0() { return g_obj_1408965B0; }
void* sub_140896CE0() { return g_obj_140896CE0; }
void* sub_14089A8B0() { return g_obj_14089A8B0; }
void* sub_14089E6E0() { return g_obj_14089E6E0; }
void* sub_1408A2730() { return g_obj_1408A2730; }
void* sub_1408A4610() { return g_obj_1408A4610; }
void* sub_1418515B0() { return g_obj_1418515B0; }
void* sub_141D8E889() { return g_obj_141D8E889; }
void* sub_142170100() { return g_obj_142170100; }
void* sub_142386520() { return g_obj_142386520; }
void* sub_142386C50() { return g_obj_142386C50; }
void* sub_142387610() { return g_obj_142387610; }
void* sub_1423886B0() { return g_obj_1423886B0; }
u8 sub_1402FD0CB() { return 0; }
u8 sub_1404759F0() { return 1; }
u32 sub_1404BB3E0(const u8* p) { return p[0x30]; }
void* sub_1407502F0() { return g_obj_1407502F0; }
void* sub_1407867F0() { return g_obj_1407867F0; }
u8 sub_1408EC6B0() { return 1; }
u8 sub_140B5ABF0() { return 0; }
u8 sub_140B5AF00() { return 0; }
u8 sub_140C005B0() { return 0; }
u32 sub_1411269D0() { return 0x100u; }
u32 sub_1411460C0() { return 0x1u; }
u8 sub_14134AF60() { return 1; }
u32 sub_1413B41D5() { return 0; }
u32 sub_1414F0DEB() { return 0; }
u32 sub_14160BDE0() { return 0x8u; }
u32 sub_14164DAC3() { return 0; }
u32 sub_14166CC75() { return 0; }
u32 sub_141765ED2() { return 0x4u; }
u32 sub_1417ABB75() { return 0; }
u8 sub_141B366EB() { return 1; }
u32 sub_141BD94F4() { return 0; }
u32 sub_141CE1630() { return 0x17u; }
void* sub_141D8E8A1() { return g_obj_141D8E8A1; }
u8 sub_141F75770() { return 0; }
u32 sub_141F833B0(const u8* p) { return p[0x4]; }
u32 sub_1420EB8B0() { return 0; }
u8 sub_142454D90() { return 0; }
u32 sub_142509260() { return 0xFFFFFFFFu; }

u32 sub_1403908A0(const u8* p) { return p[0xF8]; }
void sub_14053C064() { helper_14053C064(); }
u32 sub_1405DEFF3(const u8* p) { return *(const u32*)(p + 0xDE0); }
u64 sub_14095E700() { return g_u64_14095E700; }
u32 sub_141247040() { return g_u32_141247040; }
void sub_1414AD000(u8* p, u32 v) { *(u32*)(p + 0x8) = v; }
void sub_14162B390() { helper_14162B390(); }
const void* sub_1417AC430(const u8* p) { return p + 0x14; }
void sub_141AD5AA0() { helper_141AD5AA0(); }
u64 sub_141C3E7F0() { return g_u64_141C3E7F0; }
void sub_141EB0800(u8* p, u32 v) { *(u32*)(p + 0x3C) = v; }
void sub_1420F9270(u8* p, u32 v) { *(u32*)(p + 0x4) = v; }
u64 sub_14219B850(const u8* p) { return *(const u64*)(p + 0x120); }
i32 sub_1402D6D40(u64 a) { return h_1402D6D40(a) ? 0x41 : 0; }
u32 sub_140311360(u16 a, u16 b) { return h_140311360(a, b) == 0x2d; }
u32 sub_140316E70(u64 a) { return h_140316E70(a) != nullptr; }
u8 sub_1408AEA80(u64 a, u64 b, u64 c) { h_1408AEA80_a(c); h_1408AEA80_b(); return 1; }
u8 sub_14098C750(u8* a, const u8* b) { *(u32*)(a + 0x70) = *(const u32*)(b + 8) - (u32)(u64)a; h_14098C750(a); return 1; }
u8 sub_14098FCD0(u8* a, const u8* b) { *(u32*)(a + 0xb8) |= 8; *(u32*)(a + 0x70) = *(const u32*)(b + 8) - (u32)(u64)a; h_14098FCD0(a); return 1; }
void sub_1409DC620() { h_1409DC620(); g_b1409DC620 = 0; }
u32 sub_1409E93B0() { return *(const u32*)(h_1409E93B0() + 0x3d0); }
void sub_140A12660(u64 a) { u64 v = a; h_140A12660(&v, 1); }
u8 sub_140A70EE0(const u8* a, u64 b) { h_140A70EE0(b, **(const float**)(a + 0x20)); return 1; }
u8 sub_140A77E00(u64 a, u64 b) { h_140A77E00(b, 0x36a1); return 1; }
u8 sub_140B22330(u8* a, u8* b) { h_140B22330(a + 0x20, b + 0x20); return 1; }
u8 sub_140B24270(u8* a, u8* b) { h_140B24270(a + 0x20, b + 0x20); return 1; }
u8 sub_140B24660(u8* a, u8* b) { h_140B24660(a + 0x20, b + 0x20); return 1; }
u8 sub_140BB1640(const u16* a, u64 b) { h_140BB1640(b, *a); return 1; }
bool sub_140BB5580() { return h_140BB5580() != 0; }
u8 sub_140BF7900(const float* a, u64 b) { h_140BF7900(b, *a); return 1; }
bool sub_140C4D010() { return h_140C4D010() != 0; }
i32 sub_1411F6010() { return h_1411F6010() + 0x6a; }
i32 sub_1411F6E80() { return h_1411F6E80() + 2; }
u32 sub_1415F50A0() { return h_1415F50A0(g_p1415F50A0); }
u32 sub_141623270(u64 a) { h_141623270(a, g_b141623270); return 1; }
void sub_1416D5280(const u8* a) { g_p1416D5280 = h_1416D5280(*(const u64*)(a + 0x48)); }
void sub_141412160(const u8* a) { u64 out; h_141412160(g_o141412160, *(const u32*)(a + 0x1a8), 0, &out); }
u8 sub_141A63EB0(u64 a, u64 b, u64 c) { h_141A63EB0_a(c); h_141A63EB0_b(); return 1; }
u32 sub_1420978A0(const u32* a, u64 b) { h_1420978A0(b, a[0] << 2, a[1] << 2); return 0; }
u32 sub_142450050(u64 a) { h_142450050(a, 0)[0x3ec] &= 0xfe; return 0; }
u32 sub_142478450(u64 a) { h_142478450_b(h_142478450_a(a, 0)); return 0; }
void sub_14249EB60() { h_14249EB60()[1] = 0; }
void sub_1402B18C0(u64 a) { h_1402B18C0(a, 3, g_o1402B18C0, 0, 0x3e, 0); }
void sub_14034D990(u64 a, u64 b, u64 c, u64 d) { h_14034D990(a, b, c, d, 0); }
void sub_140565538(u64 a, u64 b, u64 c) { h_140565538(a, b, c, 0x1a, g_o140565538); }
void sub_1405F2630(u64 a, u64 b, u32 c, u64 d, u8 e) { h_1405F2630(a, b, 6, c, d, e); }
u32 sub_1408F0360(u8* a, float b, float c, u32 d) { return h_1408F0360(a + 0x28, g_p1408F0360, b, c, d); }
u8 sub_140C98B90(const u64* a) { u64 tmp[2] = { a[0], a[1] }; h_140C98B90(tmp); return 0; }
void sub_1411524C0(const u8* a, u64 b, u64 c) { h_1411524C0(c, b, *(const u64*)(a + 0x10), *(const u32*)(a + 0x1c), *(const u32*)(a + 0x18)); }
void sub_1417F63F0(u64 a, u64 b, u64 c, u64 d, u64 e, u64 f) { h_1417F63F0(a, b, c, d, e, f, 1); }
void sub_1421EB470(u64 a, u64 b, const u64* c) { h_1421EB470(a, c[1], c[1], b, c); }
void sub_14225A800(u64 a, u64 b, u64 c, u64 d) { h_14225A800(a, b, c, d, 0, 0); }
void sub_1422C1720(u64 a, u64 b, u64 c, u64 d) { h_1422C1720(a, b, c, d, 1, 0); }
void sub_142336AC0(u64 a, u64 b, u64 c, u64 d) { h_142336AC0(a, b, 0x10, c, d); }
void sub_1423801E0(u64 a, u64 b) { h_1423801E0(a, b, 0, g_o1423801E0_a, g_o1423801E0_b); }
u64* sub_1403830F0(u64 a, u64* b) { *b = h_1403830F0_b(h_1403830F0_a(a)); return b; }
u8* sub_140C82140(u8* a, u8 b) { if (b & 1) h_140C82140(a, 0x1f8); return a; }
float sub_1413E8960(const u8* a) { return h_1413E8960(a) * *(const float*)(a + 0x1ec); }
void sub_1413FF3F0(u8* a, u64 b) { h_1413FF3F0(b); *(u64*)(a + 0x1990) = 0; }
void sub_141400D00(u8* a, u64 b) { h_141400D00(b); *(u64*)(a + 0x1980) = 0; }
u32 sub_1415C91B0(u64 a) { h_1415C91B0_b(a, h_1415C91B0_a(a)); return 1; }
u32 sub_1416CFFF0(u64 a) { h_1416CFFF0_b(a, h_1416CFFF0_a(a)); return 1; }
u8* sub_1416D9060(u8* a) { h_1416D9060(a, 0x385); return a; }
u32 sub_1416ECF00(u64 a) { h_1416ECF00_b(a, h_1416ECF00_a(0, 0)); return 1; }
u8* sub_1419FE840(u8* a, u8 b) { if (b & 1) h_1419FE840(a, 0x60); return a; }
void sub_141EE4600(u8* a) { *(u64*)(a + 0x30) = h_141EE4600(a); }
void sub_141F1F670(u8* a) { *(u64*)(a + 0x88) = h_141F1F670(a); }
void sub_142054FF0(u8* a) { h_142054FF0(a); a[0x88] = 0; }
u8* sub_142157A70(u8* a) { h_142157A70(a); *(u64*)(a + 8) = 0; return a; }
void sub_1423DFA10(u64* a) { h_1423DFA10(*a); a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; }
u32 sub_1418352E0() { u8 buf[48]; h_1418352E0_a(buf); h_1418352E0_b(buf); return 0; }
void sub_14183A960() { u8 buf[48]; h_14183A960_a(buf); h_14183A960_b(buf); }
void sub_1401FC2C0() { g_u1401FC2C0 = 0; }
struct S_2144D0 { u64 a; u64 b; u8 c; }; S_2144D0* sub_1402144D0(u64, S_2144D0* b) { b->a = 0x10; b->b = 8; b->c = 1; return b; }
u32 sub_14023B0A0(const u8* a) { return *(const u16*)(*(const u8* const*)(a + 0x10) + 0xe); }
u32 sub_1402F8020(u8 a, u8** b) { *(*b)++ = a; return a; }
u16 sub_14030E450(const u8* a) { return (u16)((a[0] << 8) | a[1]); }
u64 sub_14036C7C0(const u64* const* a) { return *a[0] + (u64)a[1]; }
u32* sub_1403AADA0(const u32* a, u32* b) { b[0] = a[2]; b[1] = 1; return b; }
void sub_1403CECB0(void** a) { *a = g_vt1403CECB0; }
u8* sub_140427060(u8* a) { *(u64*)a = 0; *(u64*)(a + 8) = 0; *(u64*)(a + 0x10) = 0; *(u16*)(a + 0x18) = 0; *(u32*)(a + 0x1c) = 0; return a; }
const u8* sub_140456F00(const u8* a) { return a - 0x24d8; }
long long sub_140462B50(const u64* a, const u64* b) { return b[1] - a[1]; }
u64* sub_1404CD230(const u8* a, u64* b) { *b = *(const u64*)(a + 0x14); return b; }
u64* sub_1404E41E0(u64* a, u64* b) { u64 v = *b; *b = ~0ull; *a = v; return a; }
void sub_1405519D8(u64 a) { g_p1405519D8 = a; }
bool sub_1408830E0(const u64* a) { return a[1] == 0; }
u64 sub_1408A5FD0(i32 a) { return g_tbl1408A5FD0[a]; }
u8 sub_1408EC240(u64 a, const u8* b) { return b[0x1cc] & 1; }
void sub_1409A2690(void** a) { *a = g_vt1409A2690; }
u8* sub_140B86400(u8* a, u32 b) { *(u32*)a = b; *(u64*)(a + 8) = 0; *(u32*)(a + 0x10) = 0; a[0x14] = 0; return a; }
bool sub_140C00570(const u8* a) { return *(const u64*)(a + 0x20) <= 3; }
u32 sub_141181C10(i32 a) { return g_tbl141181C10[a]; }
u32 sub_14124A460(const u8* a) { return *(const u32*)(*(const u8* const*)(a + 0x188) + 0x164) & 0x200000; }
u32 sub_1413199A0(const u8* a) { return (*(const u32*)(a + 0x44) >> 2) & 1; }
void sub_1413338F0(const u8* a) { *(u32*)(*(u8* const*)(a + 0x188) + 0x5c) |= 2; }
u32 sub_1413BED40(const u8* a) { return a[0x163c] & 1; }
u32 sub_1414A18A0(u8* a) { return ++*(u32*)(a + 0x54); }
void sub_1415053E0(float a) { g_f1415053E0 = a; }
float sub_141627FC0() { return g_f141627FC0; }
u32 sub_1417F02A0() { return g_b1417F02A0; }
u64 sub_141934680(const u8* a) { u64 v = *(const u64*)(a + 0x20); return v ? v : *(const u64*)(g_p141934680 + 0x20); }
u32 sub_141BA33E0() { return g_b141BA33E0; }
u8 sub_141C4B740(u16* a) { *a = 0; return 1; }
u8 sub_141C4D620(const u8* a, u64, u64* c) { *c = (*a != 0); return 1; }
u32 sub_141C872C0(u8* a, u64 b) { *(u64*)(a + 0x93b8) = b; return 0; }
u32 sub_141FEAE60() { return *(const u32*)(*(const u8* const*)(g_p141FEAE60 + 0x1d18) + 0x488); }
u8* sub_1420FE4C0(u8* a) { *(long long*)(a + 0x160) = -1; return a; }
void sub_142114470(u32* a, u32* b, u32* c, u32* d, const u32* e) { *a = e[0]; *b = e[1]; *c = e[2]; *d = e[3]; }
u8* sub_142157970(u8* a) { *(u64*)a = 0; a[8] = 0; return a; }
u8* sub_14217E710(u8* a) { *(u64*)(a + 0x1c0) = 0; return a; }
u8 sub_142199320(const u8* a) { return (~(*(const u32*)(a + 0x38) >> 1)) & 1; }
u32 sub_1422A24C0(i32 a) { return g_tbl1422A24C0[a]; }
u32 sub_142309EF0(u64, const u8* b) { u8* p = *(u8* const*)(b + 0x10); if (p) *(u32*)(p + 0x10) = 0; return 0; }
long long sub_1423169C0(i32 a, const i32* b) { return ((long long)*b * (long long)a) >> 0xe; }
bool sub_14236CF90(u16 a) { return (u16)(a | 0x3fff) == 0x3fff; }
u32 sub_1423F4190(const u32* a) { return (a[9] << 4) + a[5]; }
void sub_140B1B8A0(u64* a) { a[0] = 0; a[1] = 0; a[2] = 0; a[4] = 0; a[6] = 0; a[7] = 0; }
u8* sub_140B85580(u8* a, u64 b, u64 c, u32 d, u64 e, u32 f) { *(u64*)(a + 0x10) = e; *(u32*)(a + 0x1c) = f; *(u64*)a = b; *(u64*)(a + 8) = c; *(u32*)(a + 0x18) = d; return a; }
void sub_14194CAF0(float* a, const float* b) { *a = (b[3] - b[1]) / (b[2] - b[0]); }
void sub_141C38AD0(u8* a, const u8* b) { if (a[0x368]) { *(u32*)(a + 0x36c) = *(const u32*)(b + 0x20); *(u32*)(a + 0x370) = b[0x28]; } }
i32 sub_141D70330(const u32* const* a, const u32* const* b) { u32 x = **a, y = **b; return (x > y) - (x < y); }
const u8* sub_14032A900(u32 a) { const u8* p = g_p14032A900; if (!p) return nullptr; const u8* n = *(const u8* const*)(p + 0x2b8); while (n) { if (*(const u32*)(n + 8) == a) return n; n = *(const u8* const*)(n + 0xd0); } return nullptr; }
void sub_14032B440(u64 a) { const u8* p = g_p14032B440; if (p && a) { auto fn = *(void(**)(const u8*, u64))(p + 0x1f0); if (fn) fn(p, a); } }
void sub_140401230(const u8* a, const u8* b) { if (g_b140401230) { u8* o = *(u8* const*)(a + 0x440); (*(void(***)(u8*, u64))o)[0x198 / 8](o, *(const u64*)(b + 0x88)); } }
S13_824680* sub_140824680(S13_824680* dst, const S13_824680* src) { dst->a = src->a; dst->b = src->b; dst->c = src->c; dst->d = src->d; dst->e = src->e; dst->f = src->f; dst->g = src->g; dst->h = src->h; return dst; }
const S24_1288ED0* sub_141288ED0(const S24_1288ED0* cur, const S24_1288ED0* end, const S24_1288ED0* key) { for (; cur != end; ++cur) { if (cur->f8 == key->f8 && cur->fc == key->fc && cur->f10 == key->f10) break; } return cur; }
u64* sub_1406DA440(const u64* a, const u64* b, u64* c) { for (; a != b; ++a, ++c) { if (c) *c = *a; } return c; }
void sub_14171E170() { *g_p14171E170_a = 0; g_q14171E170_a = 0; *g_p14171E170_b = 0; g_q14171E170_b = 0; *g_p14171E170_c = 0; g_q14171E170_c = 0; g_q14171E170_d = 0; }
u8* sub_14151A990(u8* a) { *(u64*)a = 0; *(u64*)(a + 8) = 0; *(u64*)(a + 0x10) = 0; *(u64*)(a + 0x18) = 0; *(u64*)(a + 0x20) = 0; *(u32*)(a + 0x28) = 0; *(u32*)(a + 0x38) = 0; *(u64*)(a + 0x40) = 0; *(u32*)(a + 0x48) = 0; *(u32*)(a + 0x50) = 0; *(u32*)(a + 0x30) = ++g_seq14151A990; return a; }
u64 sub_1403F0370() { return g_u64_1403F0370; }
u64 sub_1404126D0(const u8* p) { return *(const u64*)(p + 0x7B0); }
u32 sub_140518DF0() { return 0x9u; }
void* sub_14078FDA0() { return g_obj_14078FDA0; }
u32 sub_1407AC3C0() { return 0x400u; }
void* sub_1407CCFF0() { return g_obj_1407CCFF0; }
void* sub_1407D30C0() { return g_obj_1407D30C0; }
void* sub_1407E91C0() { return g_obj_1407E91C0; }
void* sub_1407F1200() { return g_obj_1407F1200; }
void* sub_1407F9B20() { return g_obj_1407F9B20; }
void* sub_1407FBE20() { return g_obj_1407FBE20; }
void* sub_1408029B0() { return g_obj_1408029B0; }
void* sub_140838F00() { return g_obj_140838F00; }
u64 sub_141126CE0(const u8* p) { return *(const u64*)(p + 0x390); }
u32 sub_1419510D0() { return 0x2C8Au; }
u32 sub_14229D610() { return 0; }
u64 sub_142433BC0(const u8* p) { return *(const u64*)(p + 0x310); }
void* sub_142447100() { return g_obj_142447100; }
void* sub_14244A840() { return g_obj_14244A840; }
u64* sub_14023D180(u64* a, const u64* b, const u64* c) { a[0] = *b; a[1] = *c; return a; }
long long sub_1402E6C30() { return h_1402E6C30(); }
u32 sub_14030E470(const u8* a) { return (((((a[3] << 8) | a[2]) << 8) | a[1]) << 8) | a[0]; }
u32* sub_140883110(u64, u32* b) { *b = 0xfffffffe; return b; }
bool sub_1408ADF10() { return g_b1408ADF10 != 0; }
void sub_14097F180(u64 a, u64 b, u32 c) { g_a14097F180 = a; g_b14097F180 = b; g_c14097F180 = 0; g_d14097F180 = c; }
u32 sub_140A10EC0() { return g_b140A10EC0; }
u8 sub_140AA7530(u32* a) { *a = 0; return 1; }
u8* sub_140C65170(u8* a) { *(u64*)(a + 8) = 0; *(u64*)(a + 0x10) = 0; *(u64*)(a + 0x18) = 0; *(u16*)a = 0; return a; }
void sub_141161010(u64* a, const u8* b) { *a = *(const u64*)(b + 0x538); }
void sub_14116FDF0(u8* a, u64 b, u32 c) { *(u32*)(a + 0x10) |= 1; *(u64*)(a + 0x138) = 0; *(u64*)(a + 0x150) = b; *(u32*)(a + 0x158) = c; }
u8 sub_141237330(const u8* const* a) { return (*(const u32*)(*a + 0x30) >> 0x1b) & 1; }
void sub_1413CD1B0() { g_u1413CD1B0 = 1; }
u8 sub_1413E9500(const u8* a) { return (*(const u32*)(a + 0x1d0) >> 1) & 1; }
u64 sub_1414B81A0(i32 a) { return g_tbl1414B81A0[a]; }
void sub_1414E0A80(u8* a, float b) { *(float*)(a + 0x128) = b; }
u32 sub_14163CE40(u64 a) { h_14163CE40(a, (double)g_u14163CE40); return 1; }
u64 sub_141743720(u32* a) { *a = g_a141743720; return g_b141743720; }
void sub_141777E40() { g_a141777E40 = 0; g_b141777E40 = 0; }
u32 sub_1417F9400() { return g_b1417F9400; }
void sub_1418168E0(i32 a) { g_tbl1418168E0[a] = 0; }
void sub_1419358C0(u64* a, u64 b, u64 c, u64 d, u64 e) { a[3] = e; a[0] = b; a[1] = c; a[2] = d; }
void sub_141AF5AB0(u32* a) { a[2] = 0; }
u8 sub_141B31D20(const u8* a) { return (*(const u32*)(a + 8) >> 6) & 1; }
void sub_141BC10A0(u8* a, i32 b) { a[b + 7] = 1; }
void sub_141D68860(u32* a, u16 b) { a[7] = b; a[8] = a[6]; }
u64 sub_141FE9230() { return *(const u64*)(g_p141FE9230 + 0x1a78); }
u32 sub_1420978F0(u64 a, u64 b, u64 c, u64 d) { h_1420978F0(d, a, b, c); return 0; }
void sub_14214C930(u64* a, u64 b) { *a += b * 36; }
bool sub_1423640A0(u16 a) { return (u16)(a - 0x400) <= 0xff; }
void sub_1423A3B30(float a) { g_f1423A3B30 = a; }
u32 sub_1423F0A60(const u32* a) { return a[7] * a[6] * a[2] + a[3] * 8; }
u64* sub_1423F3EE0(u64* a) { a[0] = 0; a[3] = 0; a[1] = 0; a[2] = 0; a[4] = 0; return a; }
void sub_14243FD80(u32* a) { u32 v = a[0x3b0 / 4]; a[0x3a0 / 4] = v; a[0x39c / 4] = v; }
u32 sub_142447080(const u32* a) { u32 v = a[0x3e4 / 4]; return g_b142447080 ? v : (v & ~1u); }
u8 sub_140510454() { return 0; }
u8 sub_1408EC6B3() { return 0; }
u32 sub_14160BDE6() { return 0x9u; }
void* sub_141743730() { return g_obj_141743730; }
u32 sub_141765ED8() { return 0x1u; }
u8 sub_1417FAC3F() { return 0; }
u8 sub_1418E0F9E() { return 0; }
u32 sub_141A305C5() { return 0; }
u32 sub_141A8B09F() { return 0; }
u32 sub_141BD93B4() { return 0; }
u32 sub_141CE1636() { return 0; }
void* sub_141D8E879() { return g_obj_141D8E879; }
void* sub_141D8E891() { return g_obj_141D8E891; }
u8 sub_140552BE8() { h_140552BE8(g_o140552BE8_a); h_140552BE8(g_o140552BE8_b); return 1; }
u32 sub_14093B250(u64 a) { u8* p = h_14093B250(a, 0) + 0x1d8; (*(void(***)(u8*))p)[5](p); return 0; }
void sub_14097F1A0(u64 a) { u8* p = h_14097F1A0(g_o14097F1A0, a); --*(u32*)(p + 0x4c); p[0x48] = 0; }
u8 sub_14098FC40(u8* a, const u8* b) { *(u32*)(a + 0xb8) |= 0x40; *(u32*)(a + 0x70) = *(const u32*)(b + 8) - (u32)(u64)a; h_14098FC40(a); return 1; }
u8* sub_140A5F9A0(u8* a, u8 b) { if (b & 1) h_140A5F9A0(a, 0x120); return a; }
bool sub_140AA13D0(u8* a) { return h_140AA13D0(a + 0x20) != 0; }
bool sub_140BB5D50(u8* a) { return h_140BB5D50(a + 8, 0x400) != 0; }
bool sub_140BB8F60(u8* a) { return h_140BB8F60(a + 0x88) != 0; }
void sub_14168A080(u8* a, float b) { *(float*)(a + 0xc4) = h_14168A080(b); }
void sub_141A567A0(u64 a, u32* b) { const u8* p = h_141A567A0(a); if (p) *b = **(const u32* const*)(p + 0x40); }
void sub_1401EFEF0() { g_dst1401EFEF0 = g_src1401EFEF0; }
u32* sub_1403AADB0(const u32* a, u32* b) { b[0] = a[2]; b[1] = 0; return b; }
void sub_1405519E0(u64 a) { g_p1405519E0 = a; }
u32 sub_1406C37B0(u32* a) { return --*a; }
void sub_141C74000(u64 a, u64 b) { u64 v; if (!h_141C74000_a(a, &v)) h_141C74000_b(v, b); }
void sub_141C77500(u64 a, u64 b) { u64 v; if (!h_141C77500_a(a, &v)) h_141C77500_b(v, b); }
void sub_142100B00(u64 a, u64 b, u64 c, u64 d) { u64 v = a; h_142100B00(b, c, d, &v); }
u32 sub_14244F360(u64 a) { u8* p = h_14244F360(a, 0); (*(void(***)(u8*, u32))p)[0x218 / 8](p, 0); return 0; }
u8* sub_1424C3D60(u8* a) { *(u32*)(a + 0x18) = 0; *(void**)a = g_vt1424C3D60; h_1424C3D60(a + 0x20); return a; }
u8* sub_140A54C70(u8* a) { *(u32*)(a + 0x18) = 0; *(void**)a = g_vt_140A54C70; return a; }
u8* sub_140A817C0(u8* a) { *(u32*)(a + 0x18) = 0; *(void**)a = g_vt_140A817C0; return a; }
u8* sub_140A82340(u8* a) { *(u32*)(a + 0x18) = 0; *(void**)a = g_vt_140A82340; return a; }
u8* sub_140A83DE0(u8* a) { *(u32*)(a + 0x18) = 0; *(void**)a = g_vt_140A83DE0; return a; }
u8* sub_140A84750(u8* a) { *(u32*)(a + 0x18) = 0; *(void**)a = g_vt_140A84750; return a; }
u8* sub_140A99090(u8* a) { *(u32*)(a + 0x18) = 0; *(void**)a = g_vt_140A99090; return a; }
u8* sub_140A990D0(u8* a) { *(u32*)(a + 0x18) = 0; *(void**)a = g_vt_140A990D0; return a; }
u8* sub_140A999B0(u8* a) { *(u32*)(a + 0x18) = 0; *(void**)a = g_vt_140A999B0; return a; }
u8* sub_140A9C290(u8* a) { *(u32*)(a + 0x18) = 0; *(void**)a = g_vt_140A9C290; return a; }
u8* sub_140AE5730(u8* a) { *(u32*)(a + 0x18) = 0; *(void**)a = g_vt_140AE5730; return a; }
u8* sub_140C206E0(u8* a) { *(u32*)(a + 0x18) = 0; *(void**)a = g_vt_140C206E0; return a; }
u8* sub_140C32D50(u8* a) { *(u32*)(a + 0x18) = 0; *(void**)a = g_vt_140C32D50; return a; }
u8 sub_140A89040(u8* a, const u8* b) { u8 v = b[0x24]; if (a[0x24] != v) a[0x24] = v; *(u64*)(a + 0x20) = *(const u64*)(b + 0x20); return 1; }
u8* sub_140AA8D70(u8* a) { *(void**)a = g_vt140AA8D70; *(u64*)(a + 8) = (u64)(a + 0x10); return a; }
void sub_140B1A5E0() { if (g_fn140B1A5E0) g_fn140B1A5E0(); }
void sub_140C22630() { if (g_fn140C22630) g_fn140C22630(); }
u8* sub_1414ACF90(u8* a) { *(long long*)(a + 8) = -1; *(void**)a = g_vt1414ACF90; return a; }
u8* sub_140ACDEF0(u8* a, u32 b, const M16_ACDEF0* c) { *(u32*)(a + 0x18) = 0; *(void**)a = g_vt140ACDEF0; *(u32*)(a + 0x20) = b; *(M16_ACDEF0*)(a + 0x28) = *c; return a; }
void sub_140C38E10() { if (g_fn140C38E10) g_fn140C38E10(); }
void sub_140C39140() { if (g_fn140C39140) g_fn140C39140(); }
u32 sub_1411F44A0(const u32* a) { return a[3] * 40; }
u8 sub_14124ACB0(const u8* a) { return (*(const u32*)(*(const u8* const*)(a + 8) + 0x164) >> 0x14) & 1; }
void sub_141743F40() { u8* p = g_p141743F40; if (p) (*(void(***)(u8*))p)[3](p); }
u8* sub_14184E460(u8* a) { *(u32*)(a + 0x10) = 0xffffffff; *(u64*)a = 0; *(u32*)(a + 8) = 0; *(u32*)(a + 0x14) = 0; return a; }
u8 sub_141C4D610(const u8* a, u64, u32* c) { *c = (*a != 0); return 1; }
u64 sub_141D1C300(const u64* a) { return a[-1] & ~3ull; }
u8* sub_14226C440(const u32* a, u8* b) { *(u64*)(b + 8) = a[2]; *(void**)b = g_vt14226C440; return b; }
bool sub_14236CF80(u16 a) { return (u16)(a | 0x3ff) == 0x3ff; }
void sub_1424B4BC0() { if (g_fn1424B4BC0) g_fn1424B4BC0(); }
void sub_1424B4E60() { if (g_fn1424B4E60) g_fn1424B4E60(); }
void sub_1424B4EB0() { if (g_fn1424B4EB0) g_fn1424B4EB0(); }
void sub_1424B4FB0() { if (g_fn1424B4FB0) g_fn1424B4FB0(); }
void sub_1424D7840() { if (g_fn1424D7840) g_fn1424D7840(); }
void sub_1424D7D30() { if (g_fn1424D7D30) g_fn1424D7D30(); }
void sub_1424F08D0() { if (g_fn1424F08D0) g_fn1424F08D0(); }
void sub_1424FB560() { if (g_fn1424FB560) g_fn1424FB560(); }
const u8* sub_1425482C0(const u8* const* a) { return a[4] + 0x4c8; }
void sub_140590540(u8* a, u32 b) { u8* p = *(u8**)(a + 0x28); *(u64*)(p + 0x10) = g_p140590540; *(u32*)(p + 8) = 1; *(u32*)p = (b != 0); *(u8**)(a + 0x28) += 0x18; }
u8 sub_140A9F570(u8* a, const u8* b) { a[0x30] = b[0x30]; a[0x31] = b[0x31]; a[0x32] = b[0x32]; a[0x33] = b[0x33]; *(u32*)(a + 0x34) = *(const u32*)(b + 0x34); return 1; }
void sub_141319980(u64, u64* b, u64, u64 d) { u64* c = g_p141319980; b[0] = (u64)c; b[1] = c[1]; c[1] = d; g_p141319980 = b; }
void sub_14138D940(S56_138D940* a, const S56_138D940* b) { *a = *b; }
void sub_141504E60(u8 a) { g_u141504E60 = (g_u141504E60 & ~(1u << 0xa)) | ((u32)a << 0xa); }
void sub_141EDB680(u8* a) { if (a != g_p141EDB680) { u8* c = *(u8**)(a + 0x18); if (c) (*(void(***)(u8*, u32))c)[0](c, 1); } }
u32 sub_14208D490(const u8* a, u32* b) { const u8* p = *(const u8* const*)(a + 0x18); b[1] = 2; b[0] = ((u32)p[4] << 8) | p[5]; return 0; }
void sub_1420B50F0(const u32* a) { u32* d = *(u32* const*)(a + 0x240 / 4); d[0xb8 / 4] = a[0x17c / 4]; d[0xbc / 4] = a[0x78 / 4]; }
u8* sub_140AED580(u8* a, u64, u32 c, u32 d, u32 e, u64 f, u32 g) { *(u32*)(a + 0x5c) = e; *(u64*)(a + 0x60) = f; *(u32*)(a + 0x68) = g; *(u32*)(a + 0x54) = c; *(u32*)(a + 0x58) = d; return a; }
void sub_142528260(u8* a, const u8* b) { *(M16_528260*)a = *(const M16_528260*)b; *(u32*)(a + 0x10) = *(const u32*)(b + 0x10); *(u32*)(a + 0x14) = *(const u32*)(b + 0x14); *(u32*)(a + 0x18) = *(const u32*)(b + 0x18); *(u32*)(a + 0x1c) = *(const u32*)(b + 0x1c); }
void sub_1411C0F70(u8* a) { (*(void(***)(u8*))a)[0x18 / 8](a); }
void sub_141C38960(u8* a) { (*(void(***)(u8*))a)[0xe0 / 8](a); }
void sub_141F2FDC0(const u8* a) { u8* p = *(u8* const*)(a + 0x10); (*(void(***)(u8*))p)[0x30 / 8](p); }
void sub_141F8B260(const u8* a) { u8* p = *(u8* const*)(a + 0x48); (*(void(***)(u8*))p)[0x80 / 8](p); }
void sub_141F8B2F0(const u8* a) { u8* p = *(u8* const*)(a + 0x48); (*(void(***)(u8*))p)[0x20 / 8](p); }
void sub_141F8E9A0(const u8* a, u64 b, const u32* c) { u8* p = *(u8* const*)(a + 8); (*(void(***)(u8*, u64, u32))p)[0x20 / 8](p, b, *c); }
void sub_141F91C20(const u8* a) { u8* p = *(u8* const*)(a + 0x1f8); (*(void(***)(u8*))p)[0x38 / 8](p); }
void sub_1421994E0(u8* a) { (*(void(***)(u8*))a)[0x60 / 8](a); }
void sub_1421774C0(u64** a, u64 b, u64 c) { u64* p = a[2]; p[8] = b; p[9] = c; }
void sub_1401E06B0() { g_d1401E06B0_0 = g_s1401E06B0_0; g_d1401E06B0_1 = g_s1401E06B0_1; g_d1401E06B0_2 = g_s1401E06B0_2; g_d1401E06B0_3 = g_s1401E06B0_3; g_d1401E06B0_4 = g_s1401E06B0_4; }
void sub_14124D020(u8* a) { (*(void(***)(u8*))a)[0x200 / 8](a); }
void sub_140496920(u8* a, u32 b, u32 c, u32 d, u32 e, u64 f) { h_140496920(a - 0x20, *(const u64*)(a + 0x78), b, c, d, e, f); }
void sub_1412704C0(u64 a) { h_1412704C0_a(a); h_1412704C0_b(a); h_1412704C0_c(); h_1412704C0_d(); }
void sub_1406DED10() { (*g_fn1406DED10)(g_o1406DED10); }
u64 sub_1408E0FE0(const u8* a) { u64 c = *(const u64*)(a + 0x270); return c ? h_1408E0FE0(c) : 0; }
void sub_140B1A5F0() { if (g_fn140B1A5F0) g_fn140B1A5F0(); }
void sub_1402264C0() { h_2264C0_a(g_a2264C0); h_2264C0_b(g_b2264C0); h_2264C0_c(); g_f2264C0 |= 0x180; }
void sub_140A42A70(long long* a) { if (a[2] >= 0) { h_140A42A70(a[0], g_s140A42A70, -6, 0); a[0] = 0; } }
void sub_140A43170(long long* a) { if (a[2] >= 0) { h_140A43170(a[0], g_s140A43170, -6, 0); a[0] = 0; } }
void sub_140A43630(long long* a) { if (a[6] >= 0) { h_140A43630(a[4], g_s140A43630, -6, 0); a[4] = 0; } }
void sub_140A436B0(long long* a) { if (a[8] >= 0) { h_140A436B0(a[6], g_s140A436B0, -6, 0); a[6] = 0; } }
void sub_140A441B0(long long* a) { if (a[6] >= 0) { h_140A441B0(a[4], g_s140A441B0, -6, 0); a[4] = 0; } }
void sub_140A455D0(long long* a) { if (a[6] >= 0) { h_140A455D0(a[4], g_s140A455D0, -6, 0); a[4] = 0; } }
u8 sub_140B926F0(u8* a, const u8* b) { *(u32*)a = *(const u32*)b; *(u32*)(a + 4) = *(const u32*)(b + 4); *(u32*)(a + 8) = *(const u32*)(b + 8); a[0xc] = b[0xc]; *(u32*)(a + 0x10) = *(const u32*)(b + 0x10); a[0x14] = b[0x14]; h_140B926F0(a + 0x18, b + 0x18); return 1; }
void sub_141EE45C0(u64* a) { a[3] = h_141EE45C0_a(); a[4] = h_141EE45C0_a(); a[9] = h_141EE45C0_a(); a[10] = h_141EE45C0_a(); a[13] = h_141EE45C0_b(); }
void sub_140EF3480() { h_EF3480_1(0); h_EF3480_2(0); h_EF3480_3(0); h_EF3480_4(0); h_EF3480_5(0); h_EF3480_6(0); }
void sub_141F204F0(u8* a) { u8* p = a + 0x10; h_1F204F0_a(p + 0x20); h_1F204F0_b(p); }
void sub_1415880B0() { h1_1415880B0(g_a_1415880B0, g_b_1415880B0); if (!g_c_1415880B0) h2_1415880B0(); h3_1415880B0(g_d_1415880B0, g_c_1415880B0); }
void sub_14158A140() { h1_14158A140(g_a_14158A140, g_b_14158A140); if (!g_c_14158A140) h2_14158A140(); h3_14158A140(g_d_14158A140, g_c_14158A140); }
void sub_141D91630() { h1_141D91630(g_a_141D91630, g_b_141D91630); if (!g_c_141D91630) h2_141D91630(); h3_141D91630(g_d_141D91630, g_c_141D91630); }
void sub_141DC1A40() { h1_141DC1A40(g_a_141DC1A40, g_b_141DC1A40); if (!g_c_141DC1A40) h2_141DC1A40(); h3_141DC1A40(g_d_141DC1A40, g_c_141DC1A40); }
void sub_141E66BA0() { h1_141E66BA0(g_a_141E66BA0, g_b_141E66BA0); if (!g_c_141E66BA0) h2_141E66BA0(); h3_141E66BA0(g_d_141E66BA0, g_c_141E66BA0); }
void sub_141E77F70() { h1_141E77F70(g_a_141E77F70, g_b_141E77F70); if (!g_c_141E77F70) h2_141E77F70(); h3_141E77F70(g_d_141E77F70, g_c_141E77F70); }
void sub_141F074C0() { h1_141F074C0(g_a_141F074C0, g_b_141F074C0); if (!g_c_141F074C0) h2_141F074C0(); h3_141F074C0(g_d_141F074C0, g_c_141F074C0); }
void sub_141F11920() { h1_141F11920(g_a_141F11920, g_b_141F11920); if (!g_c_141F11920) h2_141F11920(); h3_141F11920(g_d_141F11920, g_c_141F11920); }
void sub_141F4AFB0() { h1_141F4AFB0(g_a_141F4AFB0, g_b_141F4AFB0); if (!g_c_141F4AFB0) h2_141F4AFB0(); h3_141F4AFB0(g_d_141F4AFB0, g_c_141F4AFB0); }
void sub_1402BC3A0(u64, u64 b) { h_2BC3A0_a(g_o2BC3A0); h_2BC3A0_b(b); }
void sub_1402E6C40(u8* a) { h_2E6C40(a + 0xdc8); h_2E6C40(a + 0xdf0); }
void sub_140348C30(u64 a) { h_348C30_a(a); h_348C30_b(a); h_348C30_c(a); }
void sub_1403CD700(u64* a) { h_3CD700_a(*a); h_3CD700_b(*a, 8); }
void sub_140456DC0(u8* a) { h_456DC0_a(a + 0x440); h_456DC0_b(a + 0x520, 1); h_456DC0_c(a); }
void sub_1408B9FF0() { h_8B9FF0_a(); h_8B9FF0_b(); h_8B9FF0_c(); h_8B9FF0_d(); }
void sub_140CC6280() { h_CC6280_1(0); h_CC6280_2(0); h_CC6280_3(0); h_CC6280_4(0); h_CC6280_5(0); h_CC6280_6(0); h_CC6280_7(0); }
void sub_140F0BAD0() { h_F0BAD0_1(0); h_F0BAD0_2(0); h_F0BAD0_3(0); h_F0BAD0_4(0); h_F0BAD0_5(0); h_F0BAD0_6(0); h_F0BAD0_7(0); h_F0BAD0_8(0); }
void sub_140F29DF0() { h_F29DF0_1(g_F29DF0_1); h_F29DF0_2(g_F29DF0_2); h_F29DF0_3(g_F29DF0_3); h_F29DF0_4(g_F29DF0_4); h_F29DF0_5(g_F29DF0_5); }
void sub_1412A4010(u8* a) { h_12A4010_a(a); *(u32*)(a + 0x138) = 0; a[0x13c] = 0; h_12A4010_b(a + 0x10, 0); }
void sub_14147C600(u8* a) { (*(void(***)(u8*, u32))a)[0](a, 0); h_147C600(g_147C600, a, 0, 0); }
void sub_1414F1820() { h_14F1820_1(g_14F1820_1, 0); h_14F1820_2(g_14F1820_2, 0); h_14F1820_3(g_14F1820_3, 0); h_14F1820_4(0); }
void sub_14182F0C0(u32 a) { g_182F0C0 = a; h_182F0C0_a(); h_182F0C0_b(); }
void sub_141934E80() { h_1934E80_a(g_1934E80_a); h_1934E80_b(g_1934E80_b); }
void sub_141B74640(u8* a) { h_1B74640_a(a); h_1B74640_b(a + 0x270); }
void sub_141B78F60(u8* a) { h_1B78F60_a(a); h_1B78F60_b(a + 0x2c8); }
void sub_141B80080(u8* a) { h_1B80080_a(a); h_1B80080_b(a + 0x548); }
void sub_141BA7000(u64, u64 b) { h_1BA7000_1(); h_1BA7000_2(); h_1BA7000_3(b); h_1BA7000_4(g_1BA7000); }
void sub_142456A60(u64 a) { h_2456A60_b(a, h_2456A60_a(a, 0)[0x348 / 8]); }
void sub_140CC6220() { h_CC6220_1(g_CC6220_1); h_CC6220_2(g_CC6220_2); h_CC6220_3(g_CC6220_3); h_CC6220_4(g_CC6220_4); h_CC6220_5(g_CC6220_5); h_CC6220_6(g_CC6220_6); h_CC6220_7(g_CC6220_7); }
void sub_140F0BA60() { h_F0BA60_1(g_F0BA60_1); h_F0BA60_2(g_F0BA60_2); h_F0BA60_3(g_F0BA60_3); h_F0BA60_4(g_F0BA60_4); h_F0BA60_5(g_F0BA60_5); h_F0BA60_6(g_F0BA60_6); h_F0BA60_7(g_F0BA60_7); h_F0BA60_8(g_F0BA60_8); }
void sub_141505760() { h_1505760_1(g_1505760_c1); h_1505760_2(g_1505760_c2, g_1505760_d2, g_1505760_s8, g_1505760_p9, g_1505760_a20); h_1505760_3(g_1505760_c3); }
void sub_14153F4C0() { h_153F4C0_1(g_153F4C0_a, 0, 0); h_153F4C0_2(g_153F4C0_b, g_153F4C0_d, g_153F4C0_s); g_153F4C0_fl |= 4; h_153F4C0_3(g_153F4C0_c, 0); }
u64 sub_14055D1D0() { u8* a = h_55D1D0_a(); u64 x = *(u64*)(a + 0x90); h_55D1D0_b(a, &x); return *(u64*)(x + 0xf8); }
void sub_140E89A20() { h_E89A20_1(g_E89A20_1); h_E89A20_2(g_E89A20_2); h_E89A20_3(g_E89A20_3); h_E89A20_4(g_E89A20_4); h_E89A20_5(g_E89A20_5); }
void sub_140EA96F0() { h_EA96F0_1(g_EA96F0_1); h_EA96F0_2(g_EA96F0_2); h_EA96F0_3(g_EA96F0_3); h_EA96F0_4(g_EA96F0_4); h_EA96F0_5(g_EA96F0_5); h_EA96F0_6(g_EA96F0_6); h_EA96F0_7(g_EA96F0_7); h_EA96F0_8(g_EA96F0_8); }
void sub_140EA9760() { h_EA96F0_1(0); h_EA96F0_2(0); h_EA96F0_3(0); h_EA96F0_4(0); h_EA96F0_5(0); h_EA96F0_6(0); h_EA96F0_7(0); h_EA96F0_8(0); }
void sub_1414E7A10() { h_14E7A10_1(g_14E7A10_1, 0); h_14E7A10_2(g_14E7A10_2, 0); h_14E7A10_3(g_14E7A10_3, 0); }
void sub_14156A580() { h_156A580_1(-1, -1, -1, -1, 0); h_156A580_2(); h_156A580_3(); }
void sub_1416F5E00() { g_16F5E00_1 = 0; g_16F5E00_2 = 0; g_16F5E00_3 = 0; g_16F5E00_4 = 0; g_16F5E00_5 = 0; h_16F5E00_1(g_16F5E00_c); h_16F5E00_2(); h_16F5E00_3(); }
void sub_14173F7C0() { g_173F7C0_1 = 0; g_173F7C0_2 = 0; g_173F7C0_3 = 0; g_173F7C0_4 = 0; g_173F7C0_5 = 0; g_173F7C0_6 = 0; g_173F7C0_7 = 0; g_173F7C0_8 = 0; g_173F7C0_9 = 0; h_173F7C0(g_173F7C0_c1, g_173F7C0_d1); h_173F7C0(g_173F7C0_c2, g_173F7C0_d2); h_173F7C0(g_173F7C0_c3, g_173F7C0_d3); }
void sub_14183ADA0(const u32* p) { S16_183ADA0 s{p[1], p[2], p[3], p[4]}; h_183ADA0_1(g_183ADA0, &s); h_183ADA0_2(); }
void sub_14194B870(u8* a) { f32 x = 0.0f; f32 y = 0.0f; h_194B870_1(a + 0x30, &x, &y); h_194B870_2(x + g_194B870_f); }
void sub_140248700(u64 a) { h_248700_1(g_248700_1, 0); h_248700_2(g_248700_2, 0); h_248700_3(a); }
void sub_14039DDD0(u8* a, u32 b) { u8* p = *(u8**)(a + 0x140); p[0x58] = 0; *(u32*)(*(u8**)(a + 0x140) + 0x60) = b; p = *(u8**)(a + 0x140); u8 r = h_39DDD0(p + 0x60); (*(u8**)(a + 0x140))[0x59] = r; }
void sub_1404108C0(u64, u8* b) { u8* p = b - 0x24d8; h_4108C0_1(p); h_4108C0_2(p); h_4108C0_3(p); }
void sub_140456E00(u8* a) { h_456E00_1(a + 0x440); h_456E00_2(a + 0x550, 1); h_456E00_3(a); }
void sub_140456E40(u8* a) { h_456E40_1(a + 0x440); h_456E40_2(*(u8**)(a + 0x490) + 0x20, g_456E40); }
void sub_140456E80(u8* a) { h_456E80_1(a + 0x440); h_456E80_2(*(u8**)(a + 0x4c0) + 0x20, g_456E80); }
void sub_140456EC0(u8* a) { h_456EC0_1(a + 0x440); h_456EC0_2(*(u8**)(a + 0x4f0) + 0x20, g_456EC0); }
void sub_1406DF590(u8* a) { h_6DF590_1(a); h_6DF590_2(a); (*(void(***)(u8*))a)[0](a); a[0x30] = 0; }
u32 sub_140956110(u8* a) { u8* p = h_956110_1(a, 0); h_956110_3(a, h_956110_2(p[0xd8])); return 1; }
void sub_1409F7A60(u64 a) { h_9F7A60(g_9F7A60, a, 1, 0, 0, 1); }
void sub_140E89A70() { h_E89A20_1(0); h_E89A20_2(0); h_E89A20_3(0); h_E89A20_4(0); h_E89A20_5(0); }
void sub_140F29E40() { h_F29DF0_1(0); h_F29DF0_2(0); h_F29DF0_3(0); h_F29DF0_4(0); h_F29DF0_5(0); }
void sub_1412046C0(u8* a) { h_12046C0_1(a + 0x390); h_12046C0_2(a + 0x228); h_12046C0_2(a + 0x30); }
void sub_141506460(f32* a) { f32 v = h_1506460() * g_1506460 + *a; *a = v - (f32)(i32)v; }
u32 sub_1415C92F0(u8* a) { i32* p = h_15C92F0_2(h_15C92F0_1()); h_15C92F0_3(a, (double)p[1]); return 1; }
void sub_141677D10() { h_1677D10(); g_1677D10_1 = 0; g_1677D10_2 = 0; g_1677D10_3 = 0; g_1677D10_4 = 0; g_1677D10_5 = 0; g_1677D10_6 = 0; g_1677D10_7 = 0; g_1677D10_8 = 0; g_1677D10_9 = 0; g_1677D10_10 = 0; g_1677D10_11 = 0; }
u32 sub_141729440(u8* a) { h_1729440_1(a, 1); h_1729440_1(a, h_1729440_2()); return 2; }
void sub_14173F850() { g_173F850_1 = 0; g_173F850_2 = 0; g_173F850_3 = 0; g_173F850_4 = 0; g_173F850_5 = 0; g_173F850_6 = 0; g_173F850_7 = 0; g_173F850_8 = 0; g_173F850_9 = 0; g_173F850_10 = 0; g_173F850_11 = 0; g_173F850_12 = 0; g_173F850_13 = 0; h_173F7C0(g_173F850_c1, g_173F850_d1); h_173F7C0(g_173F850_c2, g_173F850_d2); }
u32 sub_14183A030(u8* a) { h_183A030_2(a, !h_183A030_1(g_183A030)); return 1; }
u32 sub_141917AB0(u8* a) { h_1917AB0_1(a, g_1917AB0_b); h_1917AB0_2(a, (double)g_1917AB0_i1); h_1917AB0_2(a, (double)g_1917AB0_i2); h_1917AB0_2(a, (double)g_1917AB0_f); return 4; }
void sub_141967AB0(u8* a) { h_1967AB0_1(a + 0x48); h_1967AB0_2(a + 0x28); h_1967AB0_1(a + 8); }
u8* sub_141B60080(u8* a) { h_1B60080(a); *(void**)a = g_1B60080; *(u32*)(a+0x270)=0; *(u64*)(a+0x278)=0; *(u32*)(a+0x280)=0; *(u32*)(a+0x288)=0; *(u32*)(a+0x290)=0; *(u64*)(a+0x298)=0; *(u32*)(a+0x2a0)=0; *(u32*)(a+0x2a8)=0; *(u32*)(a+0x2b0)=0; *(u64*)(a+0x2b8)=0; *(u32*)(a+0x2c0)=0; *(u32*)(a+0x2c8)=0; return a; }
void sub_141B600F0(u8* a) { *(void**)a = g_1B60080; h_1B600F0_1(a + 0x270); h_1B600F0_2(a); }
void sub_141BA7030(u64, u64, u64 c) { h_1BA7030_1(); h_1BA7030_2(); h_1BA7030_3(c); h_1BA7030_4(g_1BA7030); }
u8* sub_141BE9990(u8* a) { a[0x40]=0; a[0x88]=0; a[0xd0]=0; a[0x118]=0; u8* p = a + 0x120; p[0x40] = 1; h_1BE9990(p); return a; }
void sub_141C31180(u8* a) { h_1C31180_1(a + 0x50); h_1C31180_2(a + 0x28); h_1C31180_3(a + 0x10); }
void sub_141C311B0(u8* a) { *(void**)a = g_1C311B0_1; h_1C311B0_1(a + 0xa8); h_1C311B0_2(a + 0x10); *(void**)a = g_1C311B0_2; }
u8* sub_141DA2730(u8* a) { *(void**)a = g_1DA2730; h_1DA2730_1(a + 8); h_1DA2730_2(a); return a; }
u8* sub_141E794F0(u8* a) { *(void**)a = g_1E794F0; h_1DA2730_1(a + 8); *(u64*)(a+0x10)=0; *(u64*)(a+0x18)=0; *(u64*)(a+0x20)=0; *(u64*)(a+0x28)=0; return a; }
u8* sub_141F07BA0(u8* a) { *(void**)a = g_1F07BA0; h_1DA2730_1(a + 8); *(u64*)(a+0x18)=0; *(u64*)(a+0x20)=0; *(u32*)(a+0x28)=0; *(u64*)(a+0x10)=0; *(u32*)(a+0x30)=0; return a; }
u8* sub_141F21520(u8* a) { *(void**)a = g_1F21520; h_1DA2730_1(a + 8); h_1F21520(a); return a; }
u8* sub_1421C1480(u8* a) { h_21C1480_1(a); *(u64*)(a+0x40)=0; *(u64*)(a+0x48)=0; *(u64*)(a+0x50)=0; *(u64*)(a+0x58)=0; *(u64*)(a+0x60)=0; *(u64*)(a+0x68)=0; *(u64*)(a+0x70)=0; *(u64*)(a+0x78)=0; *(u64*)(a+0x80)=0; *(u64*)(a+0x88)=0; *(u64*)(a+0x90)=0; h_21C1480_2(a); return a; }
u8* sub_142236420(u8* a) { *(void**)a = g_2236420; h_1DA2730_1(a + 8); *(u64*)(a+0x18)=0; *(u64*)(a+0x20)=0; *(u32*)(a+0x28)=0; *(u64*)(a+0x10)=0; return a; }
u32 sub_14235AF40(u8* a) { h_235AF40_1(a, 1); u32 x = h_235AF40_2(a, 1); u64 y = h_235AF40_3(a, x); h_235AF40_4(a, y); return 1; }
u32 sub_14235F300(u8* a) { u32 v = (u32)(long long)h_235F300_1(a, 1); h_235F300_2(a, (double)(~v)); return 1; }
u32 sub_14247E620(u8* a) { i32* p = h_247E620_1(a, 0); h_247E620_3(a, h_247E620_2((p[0x310/4] << 0x16) >> 0x1e)); return 1; }
u32 sub_14247F730(u8* a) { u32* p = h_247F730_1(a, 0); h_247F730_2(a, (p[0x300/4] >> 3) & 1); return 1; }
u32 sub_14247F7A0(u8* a) { u32* p = h_247F730_1(a, 0); h_247F730_2(a, (p[0x300/4] & 0x30) == 0x30); return 1; }
u32 sub_14247F820(u8* a) { u32* p = h_247F730_1(a, 0); h_247E620_3(a, h_247F820((p[0x300/4] >> 4) & 3)); return 1; }
void sub_1402B18F0(u64 a, u64 b) { h_2B18F0(a, b, 3, g_2B18F0, 0, 0x46, 0); }
f32 sub_14158B740(f32 a, f32 b, u64 c) { return a + h_158B740(c) * b; }
void sub_141A0B0F0(u64 a, u64 b, u64 c, u8 d, f32 e) { h_1A0B0F0(a, b, c, g_1A0B0F0, g_1A0B0F0, d, e); }
void sub_1422E2AC0(u64 a, u64 b, u64 c, u64 d, u32 e, u32 f, u32 g) { h_22E2AC0(a, b, c, d, e, f, g, 0); }
void sub_1422E2BE0(u64 a, u64 b, u64 c, u64 d, u32 e, u32 f, u32 g) { h_22E2AC0(a, b, c, d, e, f, g, 4); }
void sub_1402B5A80(u8* a) { h_2B5A80_1(a + 0x2b8); *(u32*)(a + 0x2e0) = 3; h_2B5A80_2(a + 0x2b8); }
void sub_1402B5AC0(u8* a) { h_2B5A80_1(a + 0x2b8); *(u32*)(a + 0x2e0) = 4; h_2B5A80_2(a + 0x2b8); }
void sub_1402BC7D0(u64, u32 b, u32 c) { h_2BC7D0_1(g_2BC7D0_1, g_2BC7D0_2, b); h_2BC7D0_2(b == 0, c != 0); }
u8* sub_14071E980(u8* a, u8* b) { h_71E980(a, b); h_71E980(a + 0x10, b + 0x10); h_71E980(a + 0x20, b + 0x20); return a; }
u8* sub_14093EC50(u8* a, u64 b) { h_93EC50(a); *(void**)a = g_93EC50; *(u64*)(a + 0x40) = b; *(u64*)(a+0x28)=0; *(u64*)(a+0x30)=0; *(u64*)(a+0x38)=0; *(u64*)(a+0x48)=0; *(u64*)(a+0x90)=0; *(u32*)(a+0x98)=0; a[0x50]=0; return a; }
u8 sub_140A71290(u8* a, u64 b) { h_A71290_1(b, a + 0x20); h_A71290_2(b, *(u32*)(a + 0x30)); h_A71290_2(b, *(u32*)(a + 0x34)); return 1; }
u8 sub_140A7C370(u8* a, u64 b) { h_A71290_2(b, 0x372e); h_A71290_2(b, **(u32**)(a + 0x20)); return 1; }
u8 sub_140A8C750(u8* a, u64 b) { h_A71290_2(b, (*(u32**)(a + 0x20))[0]); h_A71290_2(b, (*(u32**)(a + 0x20))[1]); h_A71290_2(b, (*(u32**)(a + 0x20))[2]); return 1; }
u8 sub_140A91450(u8* a, u64 b) { h_A71290_2(b, 0x323f); h_A71290_2(b, **(u32**)(a + 0x20)); return 1; }
u8 sub_140A96890(u8* a, u64 b) { h_A71290_2(b, 0x3267); h_A71290_1(b, a + 0x20); h_A71290_2(b, *(u32*)(a + 0x30)); return 1; }
u8 sub_140A9DE60(u8* a, u8* b) { h_A9DE60(a + 0x20, b + 0x20); a[0x38] = b[0x38]; return 1; }
u8 sub_140AA20C0(u8* a, u64 b) { h_A71290_2(b, 0x34cf); h_A71290_1(b, a + 0x20); h_A71290_2(b, *(u32*)(a + 0x30)); return 1; }
u8 sub_140B24230(u8* a, u8* b) { *(u32*)(a + 0x20) = *(u32*)(b + 0x20); h_B24230(a + 0x28, b + 0x28); *(u32*)(a + 0xb8) = *(u32*)(b + 0xb8); return 1; }
u8 sub_140B242D0(u8* a, u8* b) { *(u32*)(a + 0x20) = *(u32*)(b + 0x20); *(u32*)(a + 0x24) = *(u32*)(b + 0x24); h_B242D0(a + 0x28, b + 0x28); h_B242D0(a + 0xf0, b + 0xf0); return 1; }
void sub_140B3E2C0(u8* a, u64 b) { h_B3E2C0_1(b, a); h_B3E2C0_2(a + 0x10, b); }
u8 sub_140C5FF40(u8* a, u64 b) { h_C5FF40(b, *(f32*)a); h_A71290_2(b, *(u32*)(a + 4)); h_A71290_2(b, *(u32*)(a + 8)); return 1; }
void sub_1411D4E40(u8* a) { *(void**)a = g_11D4E40; h_11D4E40_1(a + 0xb8); h_11D4E40_2(*(u64*)(a + 0xb0), a, 4); h_11D4E40_3(a + 0xb8); h_11D4E40_4(a); }
void sub_1411F21F0(u8* a, u8* b) { u32 idx = h_11F21F0_1(a, b); *(u64*)(a + 0x10) = h_11F21F0_2(b + ((u64)idx << 5)); }
void sub_1412710C0(u8* a, u8* b) { h_12710C0_1(a, b); h_12710C0_2(a + 0x11eb0, b); }
void sub_1413335E0(u8* a, u8* b) { h_13335E0_1(a, b); h_13335E0_2(a + 0x180, b); }
void sub_141337030(u8* a, u8* b) { h_13335E0_1(a, b); u32 idx = h_1337030(); *(u8**)(a + 0x188) = b + ((u64)idx << 5); }
void sub_14133ACE0(u8* a, u8* b) { u32 x = *(u32*)(*(u8**)(a + 0x180) + 0x14); *(u32*)(a + 0x2b4) = x; h_133ACE0_1(a, b, x); h_133ACE0_2(a + 0x190, b + 0x3a8); h_133ACE0_3(a, b); }
void sub_1413A1E00(u8* a, u64 b, const f32* c) { h_13A1E00_1(a, b); h_13A1E00_2(a, *c); h_13A1E00_end(a, -3); }
void sub_1413A1E40(u8* a, u64 b, const u64* c) { h_13A1E00_1(a, b); h_13A1E40_2(a, *c); h_13A1E00_end(a, -3); }
void sub_1413A1E80(u8* a, u64 b, const u64* c) { h_13A1E00_1(a, b); h_13A1E00_1(a, *c); h_13A1E00_end(a, -3); }
void sub_1413A1EC0(u8* a, u64 b, u64 c) { h_13A1E00_1(a, b); h_13A1EC0_2(a, c); h_13A1E00_end(a, -3); }
void sub_1413A1F00(u8* a, u64 b, u64 c) { h_13A1E00_1(a, b); h_13A1F00_2(a, c); h_13A1E00_end(a, -3); }
void sub_1414795A0(u8* a, const u8* b) { u8 f = *b & 1; h_14795A0_1(a, g_14795A0); h_14795A0_2(a, f); h_13A1E00_end(a, -3); }
u32 sub_14171AF80(u8* a) { i32 x = (i32)h_171AF80_1(a, 1); i32 y = (i32)h_171AF80_1(a, 2); h_171AF80_2(g_171AF80, x, y); return 0; }
u8* sub_141E537E0(u8* a, u64 b) { *(void**)a = g_1E537E0; h_1DA2730_1(a + 8); h_1E537E0_1(a); h_1E537E0_2(a, b); return a; }
u32 sub_14247F760(u8* a) { u8* p = (u8*)h_247F730_1(a, 0); u32 v = h_247F760_1(a, 2); h_247F760_2(p, v != 0); return 0; }
bool sub_1424C68D0(u8* a, u64 b) { h_A71290_2(b, 0x3a38); return h_24C68D0(a + 0x20, b) != 0; }
bool sub_1424C6E50(u8* a, u64 b) { h_A71290_2(b, 0x3a0f); return h_24C6E50(a + 0x20, b) != 0; }
void sub_1402536C0(u8* a, u8 b) { h_2536C0_1(a + 0x1e8); a[0x24d] = b; h_2536C0_2(a + 0x1e8); }
i32 sub_1402AD610(u64 a, u8* b, u32 c) { u8* end = b + c; u8* p = h_2AD610_1(a, b, end); *p = '-'; u8* q = h_2AD610_2(a, p + 1, end); *q = 0; return (i32)(q - b); }
i32 sub_1402AFE10(u64 a, u8* b, u32 c) { u8* end = b + c; u8* p = h_2AFE10_1(a, b, end); *p = '-'; u8* q = h_2AFE10_2(a, p + 1, end); *q = 0; return (i32)(q - b); }
void sub_1402B5B00(u8* a, u64, u64, const u64* d) { h_2B5A80_1(a + 0x2b8); h_2B5B00(a + 0x2e8, d[0], *(u32*)(d + 2)); h_2B5A80_2(a + 0x2b8); }
void sub_1413A7BE0(u64 a, u64 b) { u64* p = h_13A7BE0_1(b); h_13A7BE0_2(a, p[1]); h_13A7BE0_3(p, a, b); }
void sub_141AE5800(u8* a, u64 b, u64 c) { h_1AE5800_1(a, b, c); h_1AE5800_2(b, c, a + 0xd58); h_1AE5800_3(b, c, a + 0xd58); }
void sub_141B442B0(u8* a, u32 b, u32 c) { u32 x = h_1B442B0_1(*(u32*)(*(u8**)(a + 0x18) + 0x7c), *(u32*)(a + 0x4c), *(u32*)(a + 0x50), b); *(u64*)(a + (u64)b * 8 + 0x58) = h_1B442B0_2(c, x, 0); }
void sub_141B91A50(u64 a, u64 b, u8 c) { h_1B91A50_1(a, b, c); h_1B91A50_2(a, b, c); }
void sub_141BA74C0(u8* a, u64 b, u8 c) { h_1BA74C0_1(a, b, c); h_1BA74C0_2(a, b, c); h_1BA74C0_3(*(u64*)(a + 0x348)); h_1BA74C0_4(1); }
u32 sub_14228B420(u8* a, u64 b) { h_228B420_lock(a + 0x30); u32 r = h_228B420(a, b); h_228B420_unlock(a + 0x30); return r; }
u8 sub_1424D5180(u8* a, u64 b) { bool ok = h_24D5180_1(a + 0x20, b) != 0; h_A71290_1(b, a + 0x38); h_24D5180_2(b, a[0x48]); return ok; }
u8* sub_1424EF530(u8* a, u64 b, u32 c) { h_24EF530_1(a, b, c); h_24EF530_2(a, b); *(u32*)(a + 0xe8) = c; return a; }
void sub_14022C270() { h_22C270_1(g_22C270); h_22C270_2(); }
void sub_1402575F0(u8* a) { h_2575F0_1(a); h_2575F0_2(a + 8); }
void sub_1402BC770() { h_2BC770_1(g_2BC7D0_1, g_2BC770); h_2BC770_2(); }
u64 sub_140390840(u8* a, u64 b) { u8* p = *(u8**)(a + 0x10); (*(void(***)(u8*, u64))p)[1](p, b); return b; }
void sub_1404108F0(u64, u64 b) { h_4108F0_1(b); h_4108F0_2(b); }
void sub_140410910(u64, u8* b) { u8* p = b - 0x2508; h_410910_1(p); h_410910_2(p); }
void sub_140410940(u64, u64 b) { h_410940_1(b); h_410940_2(b); }
u64 sub_1404126B0(u8* a, u64 b) { h_4126B0(*(u64*)(a + 0x450), b); return b; }
u64 sub_140480E80(u8* a, u64 b) { h_480E80(*(u64*)(a + 8), b, *(u64*)(a + 0x10), a + 0x18); return b; }
u64 sub_140492260(u8* a, u64 b) { u8* p = *(u8**)(a + 0x98); (*(void(***)(u8*, u64))p)[5](p, b); return b; }
void sub_1406DF430(u8* a) { h_6DF430(a); (*(void(***)(u8*))a)[0](a); a[0x30] = 0; }
u32 sub_140A2FCD0(i32 a) { u8* p = h_A2FCD0(); p[a + 0x138] = 0; return p[0x38d]; }
u64 sub_14124CF50(u8* a, u64 b) { (*(void(***)(u8*, u64))a)[0x1b8/8](a, b); return b; }
u64 sub_14124CFA0(u8* a, u64 b) { (*(void(***)(u8*, u64))a)[0x1c0/8](a, b); return b; }
u64 sub_14124CFD0(u8* a, u64 b) { (*(void(***)(u8*, u64))a)[0x2d8/8](a, b); return b; }
bool sub_141286560(u64 a) { return h_1286560(a, 1, g_1286560, 0x180) != 0; }
u64 sub_141296830(u8* a, u64 b) { u8* p = *(u8**)(a + 0x30); (*(void(***)(u8*, u64))p)[5](p, b); return b; }
void sub_14153F510() { h_153F510_1(g_153F510_1); h_153F510_2(g_153F510_2); }
u64 sub_14159DF60(u8* a, u64 b) { h_159DF60(b, a + 0x60, 8); return b; }
u8* sub_14162B370(u8* a) { *(u64*)(a + 0x14) = 0; *(u32*)(a + 0x1c) = 0; h_162B370(a); return a; }
u8* sub_1416D9080(u8* a) { h_16D9080(a, g_16D9080); return a; }
u8* sub_1416D90A0(u8* a) { h_16D9080(a, g_16D90A0); return a; }
u8 sub_14178F6A0(u8 a) { return (h_178F6A0_2(h_178F6A0_1()) | 1) & a; }
void sub_141904880() { h_1904880_1(g_1904880); h_1904880_2(1); }
void sub_141B63070(u8* a, u32 b) { u8* p = h_1B63070(a + 0x758, b); *(u32*)(p + ((u64)b << 5)) = 0; }
u64 sub_141D80880() { u64 x; (*g_fn1D80880)(&x); return x; }
u64 sub_141FA2850(u8* a, u64 b) { u8* p = *(u8**)(a + 0xf18); (*(void(***)(u8*, u64))p)[3](p, b); return b; }
u8* sub_1421CF100(u8* a, const u64* b) { h_21CF100(a, b[0], b[1]); return a; }
u32 sub_140325D00(u64, u64, u32 c) { g_325D00 = (c <= 1) ? 1 : g_325D00; return 0; }
void sub_140365670(u8* a) { *(u64*)a = 0; *(u32*)(a + 8) = 0x67452301; *(u32*)(a + 0xc) = 0xefcdab89; *(u32*)(a + 0x10) = 0x98badcfe; *(u32*)(a + 0x14) = 0x10325476; }
i32 sub_1422BDA60(u64 a, i32 b) { i32 sh = 0x1f - b; return (h_22BDA60(a, b + 1) << sh) >> sh; }
void sub_142445720(u8* a) { h_2445720_1(a); h_2445720_2(a - 0x28); }
long long sub_1403F17B0(u64 a, u64 b) { return (long long)(b - a) / 24; }
long long sub_14058FE00(const u64* a) { return (long long)(a[5] - a[6]) / 24; }
void sub_1405B9C30(u8* a, u8* b) { *(u64*)(a+8)=*(u64*)(b+8); *(u32*)(a+0x10)=*(u32*)(b+0x10); *(u32*)(a+0x14)=*(u32*)(b+0x14); *(u32*)(a+0x1c)=*(u32*)(b+0x1c); *(u32*)(a+0x18)=*(u32*)(b+0x18); *(u64*)(b+8)=0; *(u64*)(b+0x10)=0; *(u32*)(b+0x18)=0; *(i32*)(b+0x1c)=-1; }
u8* sub_1406F9D40(u8* a, u64 b) { *(u64*)(a+8)=8; *(void**)a=g_6F9D40; *(u64*)(a+0x18)=0; *(u64*)(a+0x10)=0; *(f32*)(a+0x20)=1.0f; *(u64*)(a+0x28)=b; a[0x30]=1; return a; }
u8 sub_140A60DD0(u8* a, const u8* b) { *(M16_528260*)(a+0x20) = *(const M16_528260*)(b+0x20); *(u32*)(a+0x30)=*(const u32*)(b+0x30); *(u32*)(a+0x34)=*(const u32*)(b+0x34); *(u64*)(a+0x38)=*(const u64*)(b+0x38); a[0x40]=b[0x40]; return 1; }
u8 sub_140A61700(u8* a, const u8* b) { *(M16_528260*)(a+0x20) = *(const M16_528260*)(b+0x20); *(u64*)(a+0x30)=*(const u64*)(b+0x30); *(u64*)(a+0x38)=*(const u64*)(b+0x38); *(u64*)(a+0x40)=*(const u64*)(b+0x40); return 1; }
long long sub_140AAF330(const u64* a, const u64* b) { return (long long)(*a - *b) / 96; }
void sub_1412DC720(u8* a) { h_12DC720_1(*(u64*)(a + 8), 0xb, 1, 0); u8* p = h_12DC720_2(a, 0); h_12DC720_3(a, 3, *(u32*)(p + 0x40), *(u32*)(p + 0x3c), 0); }
u8* sub_14050BCA0(u8* a) { h_50BCA0(a); return a; }
void sub_14055E310() { h_55E310_2(h_55E310_1(0)); }
void sub_141638AD0(u64 a) { h_1638AD0_2(h_1638AD0_1(a, 0)); }
void sub_141638AF0(u64 a) { h_1638AF0_2(h_1638AD0_1(a, 0)); }
u32 sub_1416BA2A0() { h_16BA2A0(1); return 0; }
void sub_140617260() { if (g_617260) { (*(void(***)(u8*, u32))g_617260)[0](g_617260, 1); g_617260 = 0; } }
u32 sub_14094AF10(u64 a) { u64 r = h_94AF10_1(a, 0); if (*(u64*)(g_94AF10 + 0x1a8) == r) h_94AF10_2(); return 0; }
u8 sub_1409D3100(u8* a) { u32 v = *(u32*)(a + 4); if (!(v & 0x7000000)) *(u32*)(a + 4) = v | 0x7000000; h_9D3100(a, 0.0f); return 0; }
u64 sub_140A34A80(const u64* a) { u64 r = a[1]; if (!r) { h_A34A80(0xf720007f); return 0; } return r; }
void sub_1412A4040() { if (g_12A4040) { (*(void(***)(u8*, u32))g_12A4040)[0](g_12A4040, 1); g_12A4040 = 0; } }
u32 sub_1413211A0(u64 a) { u64 p = h_13211A0_1(a, 0x200, g_13211A0, 0x8a5); if (p) h_13211A0_2(p); return 1; }
u32 sub_1415C9280(u64 a) { u64 p = h_15C9280_1(a); if (p) h_15C9280_2(0xa18, p, -1); return 0; }
u32 sub_14163D000(u64 a) { u64 p = h_15C9280_1(a); if (p) h_163D000(p); return 0; }
u8* sub_1402CA1B0(u8* a, u8 b) { *(void**)a = g_2CA1B0; if (b & 1) h_2CA1B0(a, 8); return a; }
void sub_140480EC0(u8* a) { u8* p = *(u8**)(a + 0x50); if (p) { (*(void(***)(u8*))p)[2](p); *(u64*)(a + 0x50) = 0; } }
void sub_1409D2D30(u64* a) { u64 p = *a; if (p) { h_9D2D30(g_9D2D30, p, 0, 0); *a = 0; } }
void sub_140A44230(long long* a) { if (a[7] >= 0) { h_A44230(a[5], g_A44230, -6, 0); a[5] = 0; } }
void sub_140A44DB0(long long* a) { if (a[6] >= 0) { h_A44DB0(a[4], g_A44DB0, -6, 0); a[4] = 0; } }
u16 sub_14113CCD0(u8* a) { if (!(a[8] & 1)) (*(void(***)(u8*, u32))a)[1](a, 0); return *(u16*)(*(u8**)(*(u8**)(a + 0x3d0) + 0x1d8) + 0x100); }
i32 sub_1413382C0(u8* a) { if (--(*(i32*)(a + 0x10)) <= 0) h_13382C0(a, (a[0x58] != 0) + 3); return *(i32*)(a + 0x10); }
void sub_14147E190(u8* a) { u8* p = *(u8**)(a + 0x10); if (p) { h_147E190_1(p); h_147E190_2(*(u8**)(a + 0x10)); *(u64*)(a + 0x10) = 0; } *(u32*)(a + 0x20) &= ~0x300; }
void sub_141500DC0(u64* a) { u64 p = *a; if (p) { u8* q = h_1500DC0(); (*(void(***)(u8*, u64))q)[1](q, p); } }
void sub_141524DF0(u8* a) { u8* p = *(u8**)(a + 0x38); if (p) { h_1524DF0_1(p); h_1524DF0_2(*(u8**)(a + 0x38)); *(u64*)(a + 0x38) = 0; } }
void sub_1425B66D0() { if (g_25B66D0_len >= 0) { h_25B66D0(g_25B66D0_h, g_25B66D0_s, -6, 0); g_25B66D0_h = 0; } }
u32 sub_141542000(u8* a) { if (a) { h_1524DF0_1(a); h_1524DF0_2(a); } return 0; }
void sub_14187A010(u8* a) { u32 x = *(u32*)a; if (x) { h_187A010(x); *(u32*)a = 0; *(u64*)(a + 8) = 0; } }
u16 sub_141A56EB0(u8* a) { if (!(a[8] & 1)) (*(void(***)(u8*, u32))a)[1](a, 0); return *(u16*)(*(u8**)(*(u8**)(a + 0x3d0) + 0x1d8) + 0x110); }
void sub_141A6FB30(u8* a) { *(void**)a = g_1A6FB30; if (*(u32*)(a + 0xa8)) h_1A6FB30_1(*(u32*)(a + 0xa8), 0); h_1A6FB30_2(a + 0x20); h_1A6FB30_3(a); }
u64 sub_141E9C290(u64 a, u64 b, const u8* c) { u8* p = *(u8**)(c + 0x50); if (!p) p = *(u8**)(g_1E9C290 + 0x50); h_1E9C290(a, b, p + 0x18); return b; }
u8* sub_141F8E3B0(u8* a, u8 b) { *(void**)a = g_1F8E3B0; if (b & 1) h_2CA1B0(a, 0x20); return a; }
u8* sub_14220ECA0(u8* a, u8 b) { *(void**)a = g_220ECA0; if (b & 1) h_2CA1B0(a, 8); return a; }
void sub_14229D460(u64* a) { if (*a) { (*g_fn229D460)(*a); *a = 0; } }
u8* sub_1402263C0(u8* a, u32 b) { h_2263C0(a); if (b & 1) h_2CA1B0(a, 0x28); return a; }
u8* sub_1404F9240(u8* a, u32 b) { *(void**)a = g_4F9240; h_4F9240(a + 8); if (b & 1) h_2CA1B0(a, 0x18); return a; }
u8* sub_1406F57B0(u8* a, u32 b) { h_6F57B0(a); if (b & 1) h_2CA1B0(a, 0x38); return a; }
u8* sub_1406FAF70(u8* a, u32 b) { h_6FAF70(a); if (b & 1) h_2CA1B0(a, 0x38); return a; }
u8* sub_14074E4F0(u8* a, u32 b) { h_74E4F0(a + 0x1c8); h_74E4F0_base(a); if (b & 1) h_2CA1B0(a, 0x1e8); return a; }
u8* sub_140772570(u8* a, u32 b) { h_772570(a + 0x1c8); h_74E4F0_base(a); if (b & 1) h_2CA1B0(a, 0x1e8); return a; }
u8* sub_140772CA0(u8* a, u32 b) { h_772CA0(a + 0x1c8); h_74E4F0_base(a); if (b & 1) h_2CA1B0(a, 0x1e8); return a; }
u8* sub_1407CED10(u8* a, u32 b) { h_7CED10(a + 0x1c8); h_74E4F0_base(a); if (b & 1) h_2CA1B0(a, 0x1e8); return a; }
u8* sub_1407CF440(u8* a, u32 b) { h_7CF440(a + 0x1c8); h_74E4F0_base(a); if (b & 1) h_2CA1B0(a, 0x1e8); return a; }
u8* sub_1407FFEC0(u8* a, u32 b) { h_7FFEC0(a + 0x1c8); h_74E4F0_base(a); if (b & 1) h_2CA1B0(a, 0x1e8); return a; }
u8* sub_140815D90(u8* a, u32 b) { h_815D90(a + 0x1c8); h_74E4F0_base(a); if (b & 1) h_2CA1B0(a, 0x1e8); return a; }
u8* sub_140827A30(u8* a, u32 b) { h_827A30(a + 0x1c8); h_74E4F0_base(a); if (b & 1) h_2CA1B0(a, 0x1e8); return a; }
u8* sub_1408E9100(u8* a, u32 b) { h_8E9100(a); if (b & 1) h_2CA1B0(a, 0x50); return a; }
void sub_140A247D0(u8* a, f32 b, u32 c) { *(f32*)(a + 0x1cc) = b; h_A247D0_1(a, b, c); *(u32*)(a + 0x1c8) = c | 0x20; u64 p = *(u64*)(a + 0xb0); if (p) h_A247D0_2(p); }
u8* sub_140B13100(u8* a, u32 b) { h_B13100(a + 0x20); if (b & 1) h_2CA1B0(a, 0x58); return a; }
u8* sub_140B14030(u8* a, u32 b) { h_B14030(a + 0x20); if (b & 1) h_2CA1B0(a, 0x38); return a; }
void sub_141101C70(u8* a, u32 b) { u32 t = h_1101C70(); if (b > t) *(u32*)(a + 0xe8) = b - t; }
void sub_14133AE10(u8* a, u64 b, u64 c, u32* d) { h_133AE10(a, b, c, d); if (a[0x2b0] & 1) *d = 1; }
void sub_141B5CBB0() { for (i32 i = 0; i < 2; i++) h_1B5CBB0(&g_1B5CBB0[i]); }
u8* sub_141C51130(u8* a, u32 b) { h_1C51130(a); if (b & 1) h_2CA1B0(a, 0x38); return a; }
void sub_141C73F30(u64 a, u32 b, u64 c) { u64 p; if (h_1C73F30_1(a, &p) == 0) h_1C73F30_2(p, b, c); }
void sub_141C76BD0(u64 a, u64 b, u64 c) { u64 p; if (h_1C76BD0_1(a, &p) == 0) h_1C76BD0_2(p, b, c); }
u8* sub_141E3FBE0(u8* a, u32 b) { h_1E3FBE0(a); if (b & 1) h_2CA1B0(a, 0x80); return a; }
u8* sub_14215C780(u8* a, u32 b) { *(void**)a = g_215C780; h_215C780_1(a); h_215C780_2(a); if (b & 1) h_2CA1B0(a, 0x90); return a; }
void sub_14243AA00(u8* a, u32 b) { i32 d = *(i32*)(a + 0x3b0); i32 x = h_243AA00_1(a, d, *(i32*)(a + 0x358) - d); if (x) h_243AA00_2(a, x, b); }
void sub_14243AA40(u8* a, u32 b) { i32 x = h_243AA00_1(a, 0, *(i32*)(a + 0x3b0)); if (x) h_243AA00_2(a, -x, b); }
u8* sub_1424B4A80(u8* a, u32 b) { h_24B4A80(a + 0x20); if (b & 1) h_2CA1B0(a, 0x68); return a; }
u8* sub_1424D76F0(u8* a, u32 b) { h_24D76F0(a + 0x20); if (b & 1) h_2CA1B0(a, 0x168); return a; }
void sub_1406D6930(u32 a) { if (!g_6D6930_b) h_6D6930(g_6D6930_o, a, 1, 0, 0, 1); }
void sub_14134A670(u8* a, u32 b, u32 c) { if (a) { a[0x90] &= 0xfc; a[0x90] |= ((!(b & 0x1000080)) ? 2 : 0) | ((c >> 2) & 1); } }
u64* sub_141C45690(u8* a, u64* b) { h_1C45690_lock(a + 8); u64 p = *(u64*)(a + 0x10); *b = p; if (p) h_1C45690_addref(p); h_1C45690_unlock(a + 8); return b; }
u64* sub_140215DE0(u64, u64* b) { b[0] = 8; b[1] = 8; *((u8*)b + 0x10) = 1; return b; }
void sub_1402A8F80(u64, const u8* b) { h_2A8F80(*(u64*)(*(u8**)(b + 0x18) + 0x10), 0); }
u16 sub_14030E460(const u8* a) { return ((u16)a[1] << 8) | a[0]; }
void sub_1404C4840(u64, u8* b, u8* c) { if (b) (*(void(***)(u8*))b)[2](b); if (c) (*(void(***)(u8*))c)[2](c); }
void sub_14159F240(u64* a) { if (!a[1] && a[4]) { h_159F240(a[4], g_159F240, 0x2b, 0); a[4] = 0; } }
void sub_1416D4FC0() { i32 n = g_16D4FC0_n - 1; g_16D4FC0_f = 0; for (long long i = n; i >= 0; i--) h_2CA1B0(g_16D4FC0_arr[i], 0xc); g_16D4FC0_arr = 0; }
void sub_141BD8A50(u8* a) { if (!*(u64*)(a + 0xd8)) { a[0xec] = 1; h_1BD8A50_2(h_1BD8A50_1()); h_1BD8A50_3(a + 0xc8); if (*(u32*)(a + 0xe8)) { h_1BD8A50_4(*(u32*)(a + 0xe8)); *(u32*)(a + 0xe8) = 0; } } }
void sub_141D69BD0(u64* a) { if (a[0]) h_1D69BD0(a[0]); if (a[1]) h_1D69BD0(a[1]); a[0] = 0; a[1] = 0; *(u32*)(a + 2) = 0; }
void sub_141DA99D0(u64* a) { u64 x = g_1DA99D0_1; if (!x) { h_1DA99D0(); x = g_1DA99D0_1; } a[3] = x; u64 y = g_1DA99D0_2; if (!y) { h_1DA99D0(); y = g_1DA99D0_2; } a[4] = y; }
void sub_1421CD390(u8* a) { *(void**)a = g_21CD390_1; u8* p = *(u8**)(a + 0x18); if (p) (*(void(***)(u8*))p)[2](p); u8* q = *(u8**)(a + 0x10); if (q) (*(void(***)(u8*))q)[2](q); *(void**)a = g_21CD390_2; }
void sub_14085BC00() { Fn85BC00* p = g_85BC00_arr; Fn85BC00* end = p + g_85BC00_n; for (; p != end; ++p) (*p)(); }
void sub_1409BB090() { S16_9BB090* p = g_9BB090_arr; S16_9BB090* end = p + g_9BB090_n; g_9BB090_f1 = 0; g_9BB090_f2 = 0; for (; p != end; ++p) p->fn(p->arg); }
void sub_1411E60C0(u32* a, u32* b) { u64 v = h_11E60C0(); if (a) *a = (u32)v; if (b) *b = (u32)(v >> 32); }
void sub_141333610(u8* a, u64 b) { if (*(u64*)(a + 0x920)) h_2CA1B0(*(u8**)(a + 0x920), 0x60); *(u64*)(a + 0x920) = b; if (b) *(u16*)(a + 0x8d0) &= 0xfffd; }
void sub_141B3E680(u8* a) { u64* p = (u64*)(a + 0x58); for (i32 i = 0; i < 5; i++) { if (p[i]) h_1B3E680(p[i]); } }
void sub_141D67160(const u8* a) { for (u32 i = 0; i < *(const u32*)(a + 8); i++) h_1D67160_1(g_1D67160, (*(const u16* const*)a)[i]); h_1D67160_2(0xa); }
void sub_1423D66E0(u8* a, u64 b, u8 c) { if (c != a[0x1ad]) { if (!c) h_23D66E0(a, b, 1); a[0x1ad] = c; } }

void sub_1402F92A0(u8* a) {
    while (a) {
        u8* next = *(u8**)(a + 0x28);
        g_2F92A0(a);
        a = next;
    }
}

i32 sub_140357400() {
    if (h_357400_1() >= 0 && h_357400_2() >= 0) return g_357400_v;
    return -1;
}

void sub_1415890C0() {
    if (g_15890C0_1) (*(void(***)(u8*, u32))g_15890C0_1)[0](g_15890C0_1, 1);
    if (g_15890C0_2) (*(void(***)(u8*, u32))g_15890C0_2)[0](g_15890C0_2, 1);
}

void sub_141687740() {
    if (g_1687740_p && g_1687740_b) {
        h_1687740_2(h_1687740_1());
        g_1687740_f = g_1687740_c;
        g_1687740_b = 0;
    }
}

void sub_141B5CC30(u8* a, u8* b) {
    if (a[0xc] != b[0xc]) {
        for (i32 i = 0; i < 2; i++) h_1B5CC30_1(&g_1B5CC30_arr[i]);
        h_1B5CC30_2(0);
    }
}


u8 sub_140C18030(u8* dst, u8* src) {
    *(u32*)(dst + 0x20) = *(u32*)(src + 0x20);
    u8 flag = src[0x24];
    dst[0x24] = flag;
    if (flag) h_C18030(dst + 0x28, src + 0x28);
    return 1;
}

void sub_141193520() {
    if (g_1193520) (*(void(***)(u8*, u32))g_1193520)[0](g_1193520, 1);
    g_1193520 = 0;
}


u32 sub_1415C0CD0() {
    u8* p = h_15C0CD0_1(g_15C0CD0_1, 2, g_15C0CD0_2, 0xfa2);
    if (p) h_15C0CD0_2(p, 0, g_15C0CD0_3);
    return 0;
}


void sub_1402CC710(u8* a) {
    *(u32*)(a + 0x110) = 0;
    g_2CC710_1(*(u8**)(a + 0x30), a + 0xd0, a + 0xfc, 0);
    u8* p = *(u8**)(a + 0x100);
    if (p) g_2CC710_2(p);
    *(u64*)(a + 0x100) = 0;
}

void sub_1405A6900(u64 a, u32* b, u64 c) {
    b[3] = h_5A6900(a, c);
    b[0] = 9;
}
void sub_1406DF450(u8* a) {
    h_1406DF450(a);
    (*(void(**)(u8*))(*(u64*)a))(a);
    a[0x30] = 0;
}
void sub_1406DF470(u8* a) {
    h_1406DF470(a);
    (*(void(**)(u8*))(*(u64*)a))(a);
    a[0x30] = 0;
}
void sub_1406DF490(u8* a) {
    h_1406DF490(a);
    (*(void(**)(u8*))(*(u64*)a))(a);
    a[0x30] = 0;
}
void sub_1406DF4B0(u8* a) {
    h_1406DF4B0(a);
    (*(void(**)(u8*))(*(u64*)a))(a);
    a[0x30] = 0;
}
void sub_1406DF4D0(u8* a) {
    h_1406DF4D0(a);
    (*(void(**)(u8*))(*(u64*)a))(a);
    a[0x30] = 0;
}
void sub_1406DF4F0(u8* a) {
    h_1406DF4F0(a);
    (*(void(**)(u8*))(*(u64*)a))(a);
    a[0x30] = 0;
}
void sub_1406DF510(u8* a) {
    h_1406DF510(a);
    (*(void(**)(u8*))(*(u64*)a))(a);
    a[0x30] = 0;
}
void sub_1406DF530(u8* a) {
    h_1406DF530(a);
    (*(void(**)(u8*))(*(u64*)a))(a);
    a[0x30] = 0;
}
void sub_1406DF550(u8* a) {
    h_1406DF550(a);
    (*(void(**)(u8*))(*(u64*)a))(a);
    a[0x30] = 0;
}
void sub_1406DF570(u8* a) {
    h_1406DF570(a);
    (*(void(**)(u8*))(*(u64*)a))(a);
    a[0x30] = 0;
}


u32 sub_1415C2A70(u8* a) {
    h_15C2A70_2(a, h_15C2A70_1(g_15C2A70) == 0);
    return 1;
}

u32 sub_1415C9B40(u8* a) {
    g_15C9B40 = (g_15C9B40 == 0);
    h_15C9B40_1();
    h_15C9B40_2(a, g_15C9B40);
    return 1;
}


void sub_1418B3F00(u8* a) {
    u32 t = ((signed char)a[0x308] < 0) ? h_18B3F00_1() : h_18B3F00_2();
    *(u32*)(a + 0x318) = t - *(u32*)(a + 0x300);
    a[0x309] |= 2;
}

u8* sub_1421CDBC0(u8* a, u8* b) {
    b[h_21CDBC0(a + 1, a[0], b)] = 0;
    return b;
}

u8* sub_142268D50(u8* a, u8* b, u64 c) {
    h_2268D50(b, c, **(u32**)(a + 8));
    return b;
}

u32 sub_1422BDA30(u8* a, u32 b, u32 c) {
    u32 x = 1 << c;
    return h_22BDA30(a, b + x, 2 << c) - x;
}


void sub_14035E5D0(u8* a) {
    h_35E5D0_1(a);
    u8* p = h_35E5D0_2();
    if (p) {
        u8* q = *(u8**)(*(u8**)(p + 0xc0) + 8);
        u8* r = *(u8**)(a + 0x590);
        h_35E5D0_3(r, q);
        h_35E5D0_4(r, q);
    }
}

void sub_1409D2D60(u8** a) {
    h_9D2D60_1((u8*)a);
    if (*a) {
        h_9D2D60_2(*a);
        u8* p = *a;
        h_9D2D60_2(p);
        h_9D2D60_3(g_9D2D60, p, 0, 0);
        *a = 0;
    }
}


u8* sub_142169910(u8* a, u64 b, u64 c, u64 d, u64 e, u64 f) {
    *(u64*)a = 0;
    h_2169910(a, b, c, d, e, f);
    return a;
}

u8* sub_14241CB60(u8* a) {
    u8* p = h_241CB60_1(0x200, 0x10, g_241CB60, 0, g_241CB60);
    *(u8**)a = p;
    h_241CB60_2(p, 0, 0x200);
    *(u32*)(a + 0xc) = 0x200;
    *(u32*)(a + 8) = 0;
    return a;
}


void sub_1402EAD80(u64 a) {
    h_2EAD80(a, 7, g_2EAD80_1, g_2EAD80_2, g_2EAD80_3);
}

void sub_140565440(u64 a, u64 b, u64 c) { h_565440(a, b, c, 0x1b, g_565440); }
void sub_140565480(u64 a, u64 b, u64 c) { h_565440(a, b, c, 0x1a, g_565480); }

void sub_1416F5E50() {
    u32 x = 0x7000000;
    S_16F5E50 s = { 0, 0 };
    h_16F5E50(&x, &s, 0, g_16F5E50);
}

void sub_14171AF50(u8 a) {
    u64 v = *(u64*)(g_171AF50 + 0x60) | (1ULL << a);
    h_171AF50(g_171AF50, v, 1, 0, 0, 1);
}

u8 sub_141A56370(u8* a, u64 b, u64 c, u64 d, u8 e) {
    return (*(u8(**)(u8*, u64, u64, u64, u8))(*(u64*)a + 0xe8))(a, b, c, d, e) != 0;
}

u8 sub_142145040(u64 a, u64 b) {
    return h_2145040(a, b, 0, 0, 0) != -1;
}


u8 sub_1408FCF80(u8* a, u64 b) {
    *(u32*)(a + 0x39c) |= 0x10000;
    h_8FCF80(a, b, 0, 0, 1, 1, 0);
    return 1;
}

void sub_141FDB350(S_1FDB350* a) {
    h_1FDB350(g_1FDB350, a->a, a->g, a->b, a->c, a->d, a->e, a->f);
}


void sub_14049A3E0(u8* a, u8* b, u32 c) {
    if (*b == 1) {
        u8* p = h_49A3E0(a + 0x20, 0x18, 8);
        *(u32*)p = 0x38;
        *(u32*)(p + 4) = 0x18;
        *(u8**)(p + 8) = b;
        *(u32*)(p + 0x10) = c;
    }
}

u32 sub_1411862D0(u8* a) {
    i32 lo = *(i32*)(a + 0x14);
    i32 v = lo + (h_11862D0() * (*(i32*)(a + 0x18) - lo)) / 0x8000;
    return (u32)v < 1 ? 1 : (u32)v;
}


void sub_140402740(u64, u64 idx) { fnv_reg_11<g_str_140402740, 8>(idx); }
void sub_140454980(u64, u64 idx) { fnv_reg_11<g_str_140454980, 8>(idx); }
void sub_1405F2BA0() { fnv_reg_11<g_str_1405F2BA0, 1>(24); }
void sub_1406FA8E0() { fnv_reg_11<g_str_1406FA8E0, 1>(56); }
void sub_14086C830(u64, u64 idx) { fnv_reg_11<g_str_14086C830, 8>(idx); }
void sub_140C852F0(u64, u64 idx) { fnv_reg_11<g_str_140C852F0, 24>(idx); }


void sub_1410897B0(u64, u64 idx) { fnv_reg_11<g_str_1410897B0, 24>(idx); }
void sub_141089A20(u64, u64 idx) { fnv_reg_11<g_str_141089A20, 2>(idx); }
void sub_1424BF2B0(u64, u64 idx) { fnv_reg_11<g_str_1424BF2B0, 12>(idx); }
void sub_14255D5B0(u64, u64 idx) { fnv_reg_11<g_str_14255D5B0, 8>(idx); }
void sub_14086C6B0(u64, u64 idx) { fnv_reg_custom<g_str_14086C6B0, 8, 0x24, 0xfb>(idx); }
void sub_14086C710(u64, u64 idx) { fnv_reg_custom<g_str_14086C710, 4, 0x24, 0xfb>(idx); }
void sub_14086C770(u64, u64 idx) { fnv_reg_custom<g_str_14086C770, 40, 0x24, 0xfb>(idx); }
void sub_14086C7D0(u64, u64 idx) { fnv_reg_custom<g_str_14086C7D0, 24, 0x24, 0xfb>(idx); }
void sub_140A1B500(u64, i32 idx) { fnv_reg_custom<g_str_140A1B500, 1, 0x1b, 0x270>((u64)(long long)idx); }


void sub_140A1B580(u64, u64, i32 a3, u64 a4) {
    u32 h = 0x811c9dc5u;
    const char* p = g_str_140A1B580;
    while (u32 c = static_cast<u8>(*p++)) {
        h = (c ^ h) * 0x1000193u;
    }
    reg_14020BF10(a4, (long long)a3, 0x1b, g_str_140A1B580, h, 0x286, 0);
}

u8 sub_1424C6ED0(u8* a, u8* b) {
    h_24C6ED0_1(b, 0x3a36);
    return h_24C6ED0_2(a + 0x20, b) != 0;
}

u8 sub_1424CFCA0(u8* a, u8* b) {
    h_24C6ED0_1(b, 0x37ee);
    return h_24CFCA0_2(a + 0x20, b) != 0;
}

u8 sub_1424DC620(u8* a, u8* b) {
    h_24C6ED0_1(b, 0x3126);
    h_24C6ED0_1(b, *(u32*)(a + 0x38));
    h_24DC620_2(b, *(u64*)(a + 0x28), *(u32*)(a + 0x38));
    return 1;
}

u8 sub_1424E7E90(u8* a, u8* b) {
    h_24E7E90_1(a + 0x20, b + 0x20);
    h_24E7E90_2(a + 0x60, b + 0x60);
    return 1;
}


u8 sub_140C05190(u8* a, u8* b) {
    u8 v = 0;
    h_C05190(b, &v);
    *a = v;
    return *(u32*)(b + 0x1c) <= *(u32*)(b + 0x18);
}


u8 sub_1424CC0E0(u64, u8* b) {
    h_24C6ED0_1(b, 0x3079);
    return 1;
}


u8 sub_140A743E0(u8* a, u8* b) {
    h_24C6ED0_1(b, 0x3679);
    h_A743E0_q(b, (*(u64**)(a + 0x20))[0]);
    h_A743E0_q(b, (*(u64**)(a + 0x20))[1]);
    h_A743E0_q(b, (*(u64**)(a + 0x20))[2]);
    h_24C6ED0_1(b, *(u32*)(*(u8**)(a + 0x20) + 0x18));
    return 1;
}


u64** sub_1403CD5F0(u64** a) {
    u32 h = 0x811c9dc5u;
    const char* p = g_str_1403CD5F0;
    while (u32 c = static_cast<u8>(*p++)) {
        h = (c ^ h) * 0x1000193u;
    }
    u64* q = h_3CD5F0_1(8, 0xb, g_str_1403CD5F0, h, 0xf1);
    *a = q;
    h_3CD5F0_2(q);
    return a;
}

u8 sub_140A2FCA0(i32 a) {
    u8* p = h_A2FC60_1();
    p[a + 0x138] = 1;
    return p[0x38d];
}


u8* sub_14147B310() {
    u8* p = h_147B310_1(g_147B310_s1, 0, g_147B310_s2, -2, 1);
    h_147B310_2(p);
    *(u64**)p = g_147B310_vt;
    *(u64*)(p + 0x10) = 0;
    *(u64*)(p + 0x18) = 0;
    *(u32*)(p + 0x20) = 0;
    *(u64*)(p + 0x28) = 0;
    *(u64*)(p + 0x30) = 0;
    return p;
}

void sub_141549580(u8* a) {
    h_1549580(0x366, g_1549580_s1, 0, g_1549580_s2);
    h_1549580(0x367, g_1549580_s3, 0, g_1549580_s4);
    h_1549580(0x368, g_1549580_s5, 0, g_1549580_s6);
    *(u32*)(a + 6) = 0x1010000;
    *(u32*)(a + 0x24) = 0x100;
    *(u32*)(a + 0x28) = 0x20;
    *(u64*)(a + 0x38) = 0xac44;
}


long long sub_1404E9D80(u8* a) {
    if (!a) return 0;
    long long p = *(long long*)(a - 8);
    return h_4E9D80(p) + (p - (long long)a);
}


u8* sub_141AA9290(u8* a) {
    if (!*(u64*)(a + 0x40)) {
        u32 v = *(u32*)(a + 0x68);
        if (!v) {
            u32 col = 0xff000000;
            *(u64*)(a + 0x40) = (u64)h_1AA9290_1(&col, g_1AA9290_s);
        } else {
            *(u64*)(a + 0x40) = (u64)h_1AA9290_2(v, 0xc);
        }
    }
    h_1AA9290_3(*(u8**)(a + 0x40), 1);
    return *(u8**)(a + 0x40);
}

u32 sub_141D4D740(u8* a) {
    u8* p = *(u8**)a;
    if (p) {
        if (a[0x88]) a[0x88] = 0;
        h_1D4D740_1(p);
        *(u64*)a = 0;
    }
    h_1D4D740_2(*(u8**)(g_1D4D740_p + 8), a, g_1D4D740_s, 0x117);
    return 0;
}

void sub_1424B11C0(u8* a) {
    if (*(long long*)(a + 0xa0) >= 0) {
        h_24B11C0(*(u8**)(a + 0x90), g_24B11C0_1, -6, 0);
        *(u64*)(a + 0x90) = 0;
    }
    if (*(long long*)(a + 0x68) >= 0) {
        h_24B11C0(*(u8**)(a + 0x58), g_24B11C0_2, -6, 0);
        *(u64*)(a + 0x58) = 0;
    }
}


void sub_140A45130(u8* a) {
    if (*(long long*)(a + 0x858) >= 0) {
        h_24B11C0(*(u8**)(a + 0x848), g_A45130_1, -6, 0);
        *(u64*)(a + 0x848) = 0;
    }
    if (*(long long*)(a + 0x840) >= 0) {
        h_24B11C0(*(u8**)(a + 0x830), g_A45130_2, -6, 0);
        *(u64*)(a + 0x830) = 0;
    }
}

void sub_140AEE4F0(u8* a) {
    if (*(long long*)(a + 0xa60) >= 0) {
        h_24B11C0(*(u8**)(a + 0xa50), g_AEE4F0_1, -6, 0);
        *(u64*)(a + 0xa50) = 0;
    }
    if (*(long long*)(a + 0xa48) >= 0) {
        h_24B11C0(*(u8**)(a + 0xa38), g_AEE4F0_2, -6, 0);
        *(u64*)(a + 0xa38) = 0;
    }
}

void sub_141556CA0() {
    h_1556CA0();
    if (g_1556CA0_p1) h_24B11C0(g_1556CA0_p1, g_1556CA0_s1, -2, 0);
    g_1556CA0_v1 = 0;
    g_1556CA0_v2 = 0;
    g_1556CA0_p1 = 0;
    if (g_1556CA0_p2) h_24B11C0(g_1556CA0_p2, g_1556CA0_s2, -2, 0);
    g_1556CA0_v3 = 0;
    g_1556CA0_v4 = 0;
    g_1556CA0_p2 = 0;
}


void sub_1418C4E20(u8* a) {
    if (*(long long*)(a + 0x88) >= 0) {
        h_24B11C0(*(u8**)(a + 0x78), g_18C4E20_1, -6, 0);
    }
    if (*(long long*)(a + 0x60) >= 0) {
        h_24B11C0(*(u8**)(a + 0x50), g_18C4E20_2, -6, 0);
    }
    h_18C4E20(a + 0x18);
    if (*(long long*)(a + 0x10) >= 0) {
        h_24B11C0(*(u8**)a, g_18C4E20_3, -6, 0);
        *(u64*)a = 0;
    }
}


void sub_140953430(u8* a, F2_953430* b) {
    f32 s = *(f32*)(a - 0x18);
    F2_953430 v = { b->x * s, b->y * s };
    h_953430(a + 0x160, &v);
}

u8 sub_140A89BC0(u8* a, u8* b) {
    *(M16_528260*)(a + 0x38) = *(M16_528260*)(b + 0x38);
    a[0x48] = b[0x48];
    h_A89BC0(a + 0x20, b + 0x20);
    return 1;
}

u32 sub_141691BF0(u8* a) {
    h_1691BF0(a, (double)g_1691BF0_1);
    h_1691BF0(a, (double)g_1691BF0_2);
    return 2;
}


u8 sub_140A746D0(u8* a, u8* b) {
    h_24C6ED0_1(b, 0x35de);
    h_24C6ED0_1(b, (*(u32**)(a + 0x20))[0]);
    h_5B9E50(b, (*(f32**)(a + 0x20))[1]);
    h_5B9E50(b, (*(f32**)(a + 0x20))[2]);
    return 1;
}

u8 sub_140C5FF80(u8* a, u8* b) {
    h_2AB790(b, a);
    h_24C6ED0_1(b, *(u32*)(a + 0x10));
    h_24C6ED0_1(b, *(u32*)(a + 0x14));
    h_24C6ED0_1(b, *(u32*)(a + 0x18));
    h_5B9E50(b, *(f32*)(a + 0x1c));
    return 1;
}

void sub_1415E8480(u8* a) {
    M16_528260 m = *(M16_528260*)(a + 0x28);
    u32 x = *(u32*)(a + 0x20);
    u32 y = *(u32*)(a + 0x38);
    u8* p = h_15E8480_1();
    if (p) h_15E8480_2(p, &m, y, x);
}

u8 sub_1424C71D0(u8* a, u8* b) {
    h_24C6ED0_1(b, 0x3a03);
    h_5B9E50(b, **(f32**)(a + 0x20));
    return 1;
}

u8 sub_1424CF960(u8* a, u8* b) {
    h_24C6ED0_1(b, (*(u32**)(a + 0x20))[0]);
    h_24C6ED0_1(b, (*(u32**)(a + 0x20))[1]);
    h_5B9E50(b, (*(f32**)(a + 0x20))[2]);
    h_24C6ED0_1(b, (*(u32**)(a + 0x20))[3]);
    return 1;
}

u8 sub_1424ECA30(u8* a, u8* b) {
    h_2AB790(b, a);
    h_5B9E50(b, *(f32*)(a + 0x10));
    h_5B9E50(b, *(f32*)(a + 0x14));
    h_5B9C70(b, a[0x18]);
    h_5B9C70(b, a[0x19]);
    return 1;
}


u32 sub_1418DC420(u8* a) {
    u8* p = h_18DC420_1(a, 0);
    h_1691BF0(a, (g_18DC420_1 * g_18DC420_2 * *(f32*)(p + 0x4ac)) / g_18DC420_3);
    h_1691BF0(a, (g_18DC420_4 * g_18DC420_5 * *(f32*)(p + 0x4b0)) / g_18DC420_6);
    return 2;
}

void sub_1420322F0(u8* a, u64 b, u64 c, u64 d, u64 e, u32 f, f32 g) {
    if (f & 0xff000000) {
        h_20322F0_1(a, b);
        h_20322F0_1(a, c);
        h_20322F0_1(a, d);
        h_20322F0_1(a, e);
        h_20322F0_2(a, *(u64*)(a + 0x80), *(u32*)(a + 0x78), f, 1, g);
        *(u32*)(a + 0x78) = 0;
    }
}


void sub_14070F3D0(u8* a, u64 b, u64 c) {
    u8 buf[0x80];
    h_70F3D0_1(buf);
    h_70F3D0_2(buf);
    h_70F3D0_2(buf);
    h_70F3D0_3(buf, c, 0);
    (*(void(**)(u8*, u64, u8*))(*(u64*)a + 0x18))(a, b, buf);
}


u8* sub_140FB24E0(u8* a, u8* b) {
    a[0] = b[0];
    a[1] = b[1];
    h_FB24E0(a + 8, b + 8);
    *(u32*)(a + 0x30) = *(u32*)(b + 0x30);
    *(u32*)(a + 0x34) = *(u32*)(b + 0x34);
    h_FB24E0(a + 0x38, b + 0x38);
    return a;
}


void sub_1402B95B0(M16_528260* a, f32* b, u8 c) {
    h_2B95B0_1(g_2B95B0_s);
    Msg_2B95B0 m;
    h_2B95B0_2(&m);
    m.a = *a;
    m.b = *b;
    m.c = c;
    h_2B95B0_3(&m);
}


void sub_1413C28F0(M16_528260* a) {
    Msg_13C28F0 m;
    h_13C28F0(&m);
    m.m = *a;
    h_2BD910(&m);
}

u32 sub_1415C7CC0(u8* a) {
    if (h_15C7CC0_1()) {
        u8 b = h_15C7CC0_2(a, 1) != 0;
        Msg_15C7CC0 m1;
        h_15C7CC0_3(&m1);
        m1.v = b;
        h_2BD910(&m1);
        Msg_15C7CC0 m2;
        h_15C7CC0_4(&m2);
        m2.v = b;
        h_2BD910(&m2);
    }
    return 0;
}


u32 sub_1409557E0(u8* a) {
    u8* p = h_9557E0_1(a, 0);
    f32 x = *(f32*)(p + 0xa4);
    f32 y = *(f32*)(p + 0xa8);
    h_9557E0_3(a, h_9557E0_2(*(u32*)(p + 0xa0)));
    h_1691BF0(a, x);
    h_1691BF0(a, y);
    return 3;
}

u32 sub_14188FCC0(u8* a) {
    u64 tmp;
    u8* p = h_188FCC0_1(g_188FCC0_tbl, g_188FCC0_id, 0, &tmp);
    if (p) {
        h_1691BF0(a, h_188FCC0_2(p + 4));
        return 1;
    }
    h_1691BF0(a, 0.0);
    return 1;
}


void sub_14190CC10(u64, u8* b) {
    u8* p = *(u8**)(b + 0x40);
    if (p) h_24B11C0(p, g_190CC10_1, -2, 0);
    *(u32*)(b + 0x48) = 0;
    *(u32*)(b + 0x38) = 0;
    *(u64*)(b + 0x40) = 0;
    h_190CC10(b);
    h_24B11C0(b, g_190CC10_2, -2, 0);
}


void sub_1404A09B0(u8* a) {
    *(u64**)a = g_4A09B0_vt1;
    *(u64**)(a + 0x20) = g_4A09B0_vt2;
    h_4A09B0(a);
    if (*(long long*)(a + 0x48) >= 0) {
        h_24B11C0(*(u8**)(a + 0x38), g_4A09B0_s, -6, 0);
        *(u64*)(a + 0x38) = 0;
    }
    *(u64**)a = g_4A09B0_vt3;
}

void sub_140860B20(Vec_860B20* v) {
    VecElem_860B20* p = v->data;
    VecElem_860B20* end = p + v->count;
    for (; p != end; p++) {
        h_24B11C0(p->b, g_860B20_1, 0x103, 0);
    }
    if (v->cap >= 0) {
        h_24B11C0((u8*)v->data, g_860B20_2, -6, 0);
        v->data = 0;
    }
}

void sub_140BD7A10(Vec_BD7A10* v) {
    VecElem_BD7A10* p = v->data;
    VecElem_BD7A10* end = p + v->count;
    for (; p != end; p++) {
        h_BD7A10((u8*)p + 0x10);
    }
    if (v->cap >= 0) {
        h_24B11C0((u8*)v->data, g_BD7A10, -6, 0);
        v->data = 0;
    }
}


void sub_141AF4240(u8* a) {
    u8* p = *(u8**)(a + 0x2e8);
    if (p) {
        h_1AF4240_1(p + 0x30);
        if (*(long long*)(p + 0x28) >= 0) {
            h_24B11C0(*(u8**)(p + 0x18), g_1AF4240_s, -6, 0);
            *(u64*)(p + 0x18) = 0;
        }
        h_1AF4240_2(*(u8**)(a + 0x2e8), 0x48, 1);
        *(u64*)(a + 0x2e8) = 0;
    }
}

void sub_141C599F0(u8** a) {
    u8* p = *a;
    while (p) {
        h_1C599F0((u8*)a, *(u64*)(p + 8));
        u8* next = *(u8**)(p + 0x10);
        if (*(long long*)(p + 0x170) >= 0) {
            h_24B11C0(*(u8**)(p + 0x160), g_1C599F0_s1, -6, 0);
        }
        h_24B11C0(p, g_1C599F0_s2, -6, 0);
        p = next;
    }
}


void sub_141F1E280(u8** a) {
    u8* p = *a;
    while (p) {
        h_1F1E280_1((u8*)a, *(u64*)(p + 8));
        u8* next = *(u8**)(p + 0x10);
        h_1F1E280_2(p + 0x28);
        h_24B11C0(p, g_1F1E280_s, -6, 0);
        p = next;
    }
}

void sub_141F6C470(Deq_1F6C470* d) {
    u64 off = d->off;
    u8* elem = d->map[(off >> 3) & (d->mask - 1)] + (off & 7) * 0x20;
    if (*(long long*)(elem + 0x10) >= 0) {
        h_24B11C0(*(u8**)elem, g_1F6C470_s, -6, 0);
        *(u64*)elem = 0;
        off = d->off;
    }
    d->size--;
    d->off = off + 1;
}

void sub_1424BF240(Vec_24BF240* v) {
    VecElem_24BF240* p = v->data;
    VecElem_24BF240* end = p + v->count;
    for (; p != end; p++) {
        h_24BF240((u8*)p + 8);
    }
    if (v->cap >= 0) {
        h_24B11C0((u8*)v->data, g_24BF240_s, -6, 0);
        v->data = 0;
    }
}

void sub_1425551F0(List_25551F0* l) {
    Node_25551F0* p = l->head.next;
    l->head.next = &l->head;
    l->head.prev = &l->head;
    l->count = 0;
    while (p != &l->head) {
        Node_25551F0* next = p->next;
        h_25551F0((u8*)p + 0x10);
        h_24B11C0((u8*)p, g_25551F0_s, -6, 0);
        p = next;
    }
}


u8* sub_141E664B0(u8* a, u32 b) {
    *(u64**)a = g_1E664B0_vt;
    h_1E664B0_1(a + 8);
    h_1E664B0_2(a);
    if (b & 1) h_20AE60(a, 0x28);
    return a;
}

u8* sub_141E6EDD0(u8* a, u32 b) {
    *(u64**)a = g_1E6EDD0_vt;
    h_1E664B0_1(a + 8);
    h_1E664B0_2(a);
    if (b & 1) h_20AE60(a, 0x18);
    return a;
}

u8* sub_1423A5710(u8* a, u32 b) {
    *(u64**)a = g_23A5710_vt;
    h_23A5710(*(u8**)(a + 8));
    *(u64*)(a + 8) = 0;
    a[0x14] = 0;
    if (b & 1) h_20AE60(a, 0xd8);
    return a;
}

u8* sub_1423A5760(u8* a, u32 b) {
    *(u64**)a = g_23A5760_vt;
    h_23A5710(*(u8**)(a + 8));
    *(u64*)(a + 8) = 0;
    a[0x14] = 0;
    if (b & 1) h_20AE60(a, 0x50);
    return a;
}


u8* sub_14023D1C0(u8* a, u32 b) {
    *(u64**)a = g_14023D1C0_vt;
    if (b & 1) h_20AE60(a, 0x48);
    return a;
}

u8* sub_14023D1F0(u8* a, u32 b) {
    *(u64**)a = g_14023D1F0_vt;
    if (b & 1) h_20AE60(a, 0x38);
    return a;
}

u8* sub_140366520(u8* a, u32 b) {
    *(u64**)a = g_140366520_vt;
    if (b & 1) h_20AE60(a, 0xa0);
    return a;
}

u8* sub_14036FD60(u8* a, u32 b) {
    *(u64**)a = g_14036FD60_vt;
    if (b & 1) h_20AE60(a, 0xc8);
    return a;
}

u8* sub_14036FD90(u8* a, u32 b) {
    *(u64**)a = g_14036FD90_vt;
    if (b & 1) h_20AE60(a, 0x88);
    return a;
}

u8* sub_14036FDC0(u8* a, u32 b) {
    *(u64**)a = g_14036FDC0_vt;
    if (b & 1) h_20AE60(a, 0x68);
    return a;
}

u8* sub_14036FDF0(u8* a, u32 b) {
    *(u64**)a = g_14036FDF0_vt;
    if (b & 1) h_20AE60(a, 0xb8);
    return a;
}

u8* sub_14036FE20(u8* a, u32 b) {
    *(u64**)a = g_14036FE20_vt;
    if (b & 1) h_20AE60(a, 0x30);
    return a;
}

u8* sub_14036FE50(u8* a, u32 b) {
    *(u64**)a = g_14036FE50_vt;
    if (b & 1) h_20AE60(a, 0x428);
    return a;
}

u8* sub_14036FE80(u8* a, u32 b) {
    *(u64**)a = g_14036FE80_vt;
    if (b & 1) h_20AE60(a, 0xd8);
    return a;
}

u8* sub_14036FEB0(u8* a, u32 b) {
    *(u64**)a = g_14036FEB0_vt;
    if (b & 1) h_20AE60(a, 0xd0);
    return a;
}

u8* sub_14036FEE0(u8* a, u32 b) {
    *(u64**)a = g_14036FEE0_vt;
    if (b & 1) h_20AE60(a, 0x48);
    return a;
}

u8* sub_14036FF10(u8* a, u32 b) {
    *(u64**)a = g_14036FF10_vt;
    if (b & 1) h_20AE60(a, 0x18);
    return a;
}

u8* sub_14036FF40(u8* a, u32 b) {
    *(u64**)a = g_14036FF40_vt;
    if (b & 1) h_20AE60(a, 0x80);
    return a;
}

u8* sub_14036FF70(u8* a, u32 b) {
    *(u64**)a = g_14036FF70_vt;
    if (b & 1) h_20AE60(a, 0x160);
    return a;
}

u8* sub_1408743B0(u8* a, u32 b) {
    *(u64**)a = g_1408743B0_vt;
    if (b & 1) h_20AE60(a, 0x78);
    return a;
}

u8* sub_1409A26E0(u8* a, u32 b) {
    *(u64**)a = g_1409A26E0_vt;
    if (b & 1) h_20AE60(a, 0x10);
    return a;
}

u8* sub_14148C100(u8* a, u32 b) {
    *(u64**)a = g_14148C100_vt;
    if (b & 1) h_20AE60(a, 8);
    return a;
}

u8* sub_1418295B0(u8* a, u32 b) {
    *(u64**)a = g_1418295B0_vt;
    if (b & 1) h_20AE60(a, 8);
    return a;
}

u8* sub_141A3B460(u8* a, u32 b) {
    *(u64**)a = g_141A3B460_vt;
    if (b & 1) h_20AE60(a, 0x10);
    return a;
}

u8* sub_141C44940(u8* a, u32 b) {
    *(u64**)a = g_141C44940_vt;
    if (b & 1) h_20AE60(a, 0x20);
    return a;
}

u8* sub_141F8E3E0(u8* a, u32 b) {
    *(u64**)a = g_141F8E3E0_vt;
    if (b & 1) h_20AE60(a, 8);
    return a;
}

u8* sub_14225FAD0(u8* a, u32 b) {
    *(u64**)a = g_14225FAD0_vt;
    if (b & 1) h_20AE60(a, 0x10);
    return a;
}

u8* sub_1403E9CF0(u8* a, u32 b) {
    if (b & 1) h_20AE60(a, 0x300);
    return a;
}

u8* sub_140A5F9D0(u8* a, u32 b) {
    if (b & 1) h_20AE60(a, 0xa8);
    return a;
}

u8* sub_140B140A0(u8* a, u32 b) {
    if (b & 1) h_20AE60(a, 0x848);
    return a;
}

void sub_14023D1B0(u8* a) {
    *(u64**)a = g_14023D1B0_vt;
}

void sub_14029A4F0(u8* a) {
    *(u64**)a = g_14029A4F0_vt;
}

void sub_1402CA160(u8* a) {
    *(u64**)a = g_1402CA160_vt;
}

void sub_1403682F0(u8* a) {
    *(u64**)a = g_1403682F0_vt;
}

void sub_140368300(u8* a) {
    *(u64**)a = g_140368300_vt;
}

void sub_1403CD660(u8* a) {
    *(u64**)a = g_1403CD660_vt;
}

void sub_1403D3D60(u8* a) {
    *(u64**)a = g_1403D3D60_vt;
}

void sub_1403D3D70(u8* a) {
    *(u64**)a = g_1403D3D70_vt;
}

void sub_1414ACFB0(u8* a) {
    *(u64**)a = g_1414ACFB0_vt;
}

void sub_1416A26A0(u8* a) {
    *(u64**)a = g_1416A26A0_vt;
}

void sub_1417EB470(u8* a) {
    *(u64**)a = g_1417EB470_vt;
}

void sub_1418295E0(u8* a) {
    *(u64**)a = g_1418295E0_vt;
}

void sub_141A3B450(u8* a) {
    *(u64**)a = g_141A3B450_vt;
}

void sub_1422722D0(u8* a) {
    *(u64**)a = g_1422722D0_vt;
}

u8* sub_1408713E0(u8* a, u32 b) {
    if (*(long long*)(a + 0xb8) >= 0) {
        h_24B11C0(*(u8**)(a + 0xa8), g_8713E0_s, 0xff, 0);
        *(u64*)(a + 0xa8) = 0;
    }
    h_8825D0(a);
    if (b & 1) h_20AE60(a, 0xc0);
    return a;
}

u8* sub_140872710(u8* a, u32 b) {
    if (*(long long*)(a + 0xb8) >= 0) {
        h_24B11C0(*(u8**)(a + 0xa8), g_872710_s, 0xff, 0);
        *(u64*)(a + 0xa8) = 0;
    }
    h_882850(a);
    if (b & 1) h_20AE60(a, 0xc0);
    return a;
}

u8* sub_1409A2710(u8* a, u32 b) {
    *(u64**)a = g_1409A2710_vt;
    if (*(u64*)(a + 0x58)) h_A14BC0(a + 0x58);
    *(u64**)a = g_1409A2710_vt2;
    if (b & 1) h_20AE60(a, 0xc30);
    return a;
}


void sub_1425B6710() {
    if (g_25B6710_cap >= 0) {
        h_24B11C0(g_25B6710_ptr, g_25B6710_s, -6, 0);
        g_25B6710_ptr = nullptr;
    }
}

void sub_1425B6750() {
    if (g_25B6750_cap >= 0) {
        h_24B11C0(g_25B6750_ptr, g_25B6750_s, -6, 0);
        g_25B6750_ptr = nullptr;
    }
}

void sub_1425C3320() {
    if (g_25C3320_p1) h_24B11C0(g_25C3320_p1, g_25C3320_s1, -2, 0);
    if (g_25C3320_p2) h_24B11C0(g_25C3320_p2, g_25C3320_s2, -2, 0);
}


void sub_140248630(u8* a, u32* b) {
    if (*(u32*)(a + 0x2f0) != b[0] || *(u32*)(a + 0x2f4) != b[1]) {
        *(u64*)(a + 0x2f0) = *(u64*)b;
        h_248290(0, a + 0xe38, a);
        h_246E10(a);
    }
}

void sub_1402A4C40(u8** a) {
    if (u8* p = *a) {
        h_2A48C0(p);
        h_20AE60(p, 0x508);
    }
}


u32 sub_140A11920(void* a) {
    long long v = (long long)h_5915C0(a, 1);
    if (g_A11920_p && g_A11920_p[0x78]) {
        if (u8* q = h_1C5A770(g_A11920_p, (u32)v)) {
            h_1BB5410(q + 0x138, (u32)v, q);
        }
    }
    return 0;
}


void sub_140984040(u8* a, u8** b) {
    u8* p = a + 0xa0;
    *(u32*)(a + 0x98) = 0x8f;
    b[1] = p;
    *(u32*)(a + 0x70) = (u32)(u64)p - (u32)(u64)a;
    h_991420(a, b);
    h_98C480(a, g_984040_cb, b);
}

void sub_140986A70(u8* a, u8** b) {
    u8* p = a + 0xa0;
    *(u32*)(a + 0x98) = 0x2b;
    b[1] = p;
    *(u32*)(a + 0x70) = (u32)(u64)p - (u32)(u64)a;
    h_991420(a, b);
    h_98C480(a, g_986A70_cb, b);
}

void sub_140986AC0(u8* a, u8** b) {
    u8* p = a + 0x160;
    *(u32*)(a + 0x128) = 0x7c;
    b[1] = p;
    *(u32*)(a + 0x70) = (u32)(u64)p - (u32)(u64)a;
    h_98E4F0(a, b);
    h_98C480(a, g_986AC0_cb, b);
}

void sub_140986B10(u8* a, u8** b) {
    u8* p = a + 0xb0;
    *(u32*)(a + 0x98) = 0x98;
    b[1] = p;
    *(u32*)(a + 0x70) = (u32)(u64)p - (u32)(u64)a;
    h_990220(a, b);
    h_98C480(a, g_986B10_cb, b);
}


void sub_1405AB820(u8** a) {
    if (u8* p = *a) {
        h_2167C90(p);
        h_20AE60(p, 0x40);
    }
    *a = nullptr;
}


u8* sub_14036FCC0(u8* a, u32 b) {
    h_36F670(a + 0x58);
    h_4E1F50(a + 0x28);
    h_36F590(a + 0x8);
    if (b & 1) h_20AE60(a, 0x78);
    return a;
}

u8* sub_14036FD10(u8* a, u32 b) {
    h_36F670(a + 0x38);
    h_4E1F50(a + 0x8);
    if (b & 1) h_20AE60(a, 0x58);
    return a;
}

u8* sub_14036FFA0(u8* a, u32 b) {
    h_36F590(a + 0x8);
    if (b & 1) h_20AE60(a, 0x28);
    return a;
}

u8* sub_140387A60(u8* a, u32 b) {
    h_36F880(a + 0x8);
    if (b & 1) h_20AE60(a, 0x30);
    return a;
}

u8* sub_1406189F0(u8* a, u32 b) {
    h_6C5DA0(a);
    if (b & 1) h_20AE60(a, 0x70);
    return a;
}

u8* sub_1406F57F0(u8* a, u32 b) {
    h_6F59B0(a);
    if (b & 1) h_20AE60(a, 0x48);
    return a;
}

u8* sub_1407133D0(u8* a, u32 b) {
    h_713420(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140715A60(u8* a, u32 b) {
    h_715AB0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407174D0(u8* a, u32 b) {
    h_717520(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140718230(u8* a, u32 b) {
    h_7184A0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14071F1B0(u8* a, u32 b) {
    h_71F200(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140722000(u8* a, u32 b) {
    h_722050(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140725670(u8* a, u32 b) {
    h_7256C0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140725DA0(u8* a, u32 b) {
    h_725DF0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140727540(u8* a, u32 b) {
    h_727590(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140728C80(u8* a, u32 b) {
    h_728CD0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407306A0(u8* a, u32 b) {
    h_7306F0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140732640(u8* a, u32 b) {
    h_732690(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140732D70(u8* a, u32 b) {
    h_732DC0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407348F0(u8* a, u32 b) {
    h_734940(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140735020(u8* a, u32 b) {
    h_735070(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407363A0(u8* a, u32 b) {
    h_7363F0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140736C80(u8* a, u32 b) {
    h_736CD0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14073A100(u8* a, u32 b) {
    h_73A150(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14073A830(u8* a, u32 b) {
    h_73A880(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14073AF60(u8* a, u32 b) {
    h_73AFB0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14073C930(u8* a, u32 b) {
    h_73C980(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140745210(u8* a, u32 b) {
    h_745260(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140747850(u8* a, u32 b) {
    h_7478A0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140747F80(u8* a, u32 b) {
    h_747FD0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14074CF60(u8* a, u32 b) {
    h_74CFB0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14074FA80(u8* a, u32 b) {
    h_74FAD0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140751C30(u8* a, u32 b) {
    h_751C80(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140757F00(u8* a, u32 b) {
    h_757F50(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14075BE50(u8* a, u32 b) {
    h_75BEA0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14075FA10(u8* a, u32 b) {
    h_75FA60(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140760140(u8* a, u32 b) {
    h_760190(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407640D0(u8* a, u32 b) {
    h_764120(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140767030(u8* a, u32 b) {
    h_767080(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140768F60(u8* a, u32 b) {
    h_768FB0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140769690(u8* a, u32 b) {
    h_7696E0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14076B7A0(u8* a, u32 b) {
    h_76B7F0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14076BED0(u8* a, u32 b) {
    h_76BF20(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14076C680(u8* a, u32 b) {
    h_76C8F0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14076EC50(u8* a, u32 b) {
    h_76ECA0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14076F380(u8* a, u32 b) {
    h_76F3D0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407759A0(u8* a, u32 b) {
    h_7759F0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407760D0(u8* a, u32 b) {
    h_776120(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407811D0(u8* a, u32 b) {
    h_781220(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140783AF0(u8* a, u32 b) {
    h_783B40(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140789740(u8* a, u32 b) {
    h_789790(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14078ACF0(u8* a, u32 b) {
    h_78AD40(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14078B420(u8* a, u32 b) {
    h_78B470(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140795750(u8* a, u32 b) {
    h_7957A0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140796F80(u8* a, u32 b) {
    h_796FD0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407976B0(u8* a, u32 b) {
    h_797700(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14079AD40(u8* a, u32 b) {
    h_79AD90(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14079C520(u8* a, u32 b) {
    h_79C570(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14079F1F0(u8* a, u32 b) {
    h_79F240(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407A3560(u8* a, u32 b) {
    h_7A35B0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407A3CB0(u8* a, u32 b) {
    h_7A3D00(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407AD680(u8* a, u32 b) {
    h_7AD6D0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407AF130(u8* a, u32 b) {
    h_7AF180(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407AF860(u8* a, u32 b) {
    h_7AF8B0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407B6150(u8* a, u32 b) {
    h_7B61A0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407B85E0(u8* a, u32 b) {
    h_7B8630(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407BC210(u8* a, u32 b) {
    h_7BC260(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407C6B20(u8* a, u32 b) {
    h_7C6B70(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407C7250(u8* a, u32 b) {
    h_7C72C0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407C9070(u8* a, u32 b) {
    h_7C90C0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407CA890(u8* a, u32 b) {
    h_7CA8E0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407CE430(u8* a, u32 b) {
    h_7CE480(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407D4390(u8* a, u32 b) {
    h_7D43E0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407D9C00(u8* a, u32 b) {
    h_7D9C50(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407DA4E0(u8* a, u32 b) {
    h_7DA530(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407DBA70(u8* a, u32 b) {
    h_7DBAC0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407DF8E0(u8* a, u32 b) {
    h_7DF930(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407E0010(u8* a, u32 b) {
    h_7E0060(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407E1F60(u8* a, u32 b) {
    h_7E1FB0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407E6850(u8* a, u32 b) {
    h_7E68A0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407E8070(u8* a, u32 b) {
    h_7E80C0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407EE2E0(u8* a, u32 b) {
    h_7EE330(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407F6130(u8* a, u32 b) {
    h_7F6180(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407F6860(u8* a, u32 b) {
    h_7F68B0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407F8960(u8* a, u32 b) {
    h_7F89B0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1407FAE60(u8* a, u32 b) {
    h_7FAEB0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1408007B0(u8* a, u32 b) {
    h_800800(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140802140(u8* a, u32 b) {
    h_802190(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140805A20(u8* a, u32 b) {
    h_805A70(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14080BE80(u8* a, u32 b) {
    h_80BED0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14080E4A0(u8* a, u32 b) {
    h_80E4F0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14080EBD0(u8* a, u32 b) {
    h_80EC20(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140810CD0(u8* a, u32 b) {
    h_810D20(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140816680(u8* a, u32 b) {
    h_8166D0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140818D00(u8* a, u32 b) {
    h_818D50(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140819430(u8* a, u32 b) {
    h_819480(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14081B530(u8* a, u32 b) {
    h_81B580(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14081E8B0(u8* a, u32 b) {
    h_81E900(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140828A50(u8* a, u32 b) {
    h_828AA0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14082BBF0(u8* a, u32 b) {
    h_82BC40(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14082F040(u8* a, u32 b) {
    h_82F090(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14082F920(u8* a, u32 b) {
    h_82F970(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140831300(u8* a, u32 b) {
    h_831350(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140832B70(u8* a, u32 b) {
    h_832BC0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140837100(u8* a, u32 b) {
    h_837150(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140838690(u8* a, u32 b) {
    h_8386E0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140838DC0(u8* a, u32 b) {
    h_838E10(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14083A210(u8* a, u32 b) {
    h_83A260(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14083FDE0(u8* a, u32 b) {
    h_83FE30(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140848110(u8* a, u32 b) {
    h_848160(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140848840(u8* a, u32 b) {
    h_848890(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14084A750(u8* a, u32 b) {
    h_84A7A0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14084AE80(u8* a, u32 b) {
    h_84AED0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1408793B0(u8* a, u32 b) {
    h_8828D0(a);
    if (b & 1) h_20AE60(a, 0xa8);
    return a;
}

u8* sub_140889510(u8* a, u32 b) {
    h_889560(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140889C40(u8* a, u32 b) {
    h_889C90(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14088E5D0(u8* a, u32 b) {
    h_88E620(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14088FD90(u8* a, u32 b) {
    h_88FDE0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140893C20(u8* a, u32 b) {
    h_893C70(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140896470(u8* a, u32 b) {
    h_8964C0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14089A770(u8* a, u32 b) {
    h_89A7C0(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14089D2B0(u8* a, u32 b) {
    h_89D300(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14089F610(u8* a, u32 b) {
    h_89F660(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_14089FEF0(u8* a, u32 b) {
    h_89FF40(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1408A1C20(u8* a, u32 b) {
    h_8A1C70(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1408A44D0(u8* a, u32 b) {
    h_8A4520(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_140B15800(u8* a, u32 b) {
    h_B679A0(a + 0x50);
    if (b & 1) h_20AE60(a, 0xc0);
    return a;
}

u8* sub_140C821D0(u8* a, u32 b) {
    h_C7F7A0(a + 0x20);
    if (b & 1) h_20AE60(a, 0xa0);
    return a;
}

u8* sub_14109D1F0(u8* a, u32 b) {
    h_10ADCE0(a);
    if (b & 1) h_20AE60(a, 0x50);
    return a;
}

u8* sub_1415F6E90(u8* a, u32 b) {
    h_1605410(a);
    if (b & 1) h_20AE60(a, 0x50);
    return a;
}

u8* sub_14166CC10(u8* a, u32 b) {
    h_166DDA0(a);
    if (b & 1) h_20AE60(a, 0x80);
    return a;
}

u8* sub_14166CC80(u8* a, u32 b) {
    h_166DC20(a);
    if (b & 1) h_20AE60(a, 0x48);
    return a;
}

u8* sub_141748390(u8* a, u32 b) {
    h_174B1C0(a);
    if (b & 1) h_20AE60(a, 0x50);
    return a;
}

u8* sub_141749030(u8* a, u32 b) {
    h_174AD70(a);
    if (b & 1) h_20AE60(a, 0x80);
    return a;
}

u8* sub_14177CCB0(u8* a, u32 b) {
    h_177CDC0(a);
    if (b & 1) h_20AE60(a, 0x50);
    return a;
}

u8* sub_14190CDC0(u8* a, u32 b) {
    h_190F540(a);
    if (b & 1) h_20AE60(a, 0x50);
    return a;
}

u8* sub_1419FE870(u8* a, u32 b) {
    h_19FC640(a + 0x8);
    if (b & 1) h_20AE60(a, 0x30);
    return a;
}

u8* sub_141A893B0(u8* a, u32 b) {
    h_1A89610(a);
    if (b & 1) h_20AE60(a, 0x50);
    return a;
}

u8* sub_141C311F0(u8* a, u32 b) {
    h_1E3C890(a + 0x40);
    h_1E576B0(a + 0x18);
    if (b & 1) h_20AE60(a, 0x70);
    return a;
}

u8* sub_141C44970(u8* a, u32 b) {
    h_1C44770(a);
    if (b & 1) h_20AE60(a, 0x118);
    return a;
}

u8* sub_1423863E0(u8* a, u32 b) {
    h_2386430(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_142387C00(u8* a, u32 b) {
    h_2387C50(a + 0x1c8);
    h_860CF0(a);
    if (b & 1) h_20AE60(a, 0x1e8);
    return a;
}

u8* sub_1424D7730(u8* a, u32 b) {
    h_24D2420(a + 0x40);
    if (b & 1) h_20AE60(a, 0x308);
    return a;
}

u8* sub_1424FAFF0(u8* a, u32 b) {
    h_24E2D60(a + 0x28);
    if (b & 1) h_20AE60(a, 0x40);
    return a;
}

u8* sub_142561D30(u8* a, u32 b) {
    h_2560CF0(a);
    if (b & 1) h_20AE60(a, 0x168);
    return a;
}

void sub_140880800(S16_153* a, S16_153* b, void* c) {
    h_87CF30(a, b, b - a, c);
}

void sub_141C38AF0(u8* a) {
    h_1C38150(*(void**)(a + 8), a);
}

void sub_141C38B00(u8* a) {
    h_1A47224(*(void**)(a + 8), a);
}

void sub_141C38B70(u8* a) {
    h_3F4D2C(*(void**)(a + 8), a);
}

void sub_141C38B80(u8* a) {
    h_1C388C0(*(void**)(a + 8), a);
}

void sub_141C38B90(u8* a) {
    h_1A47230(*(void**)(a + 8), a);
}

void sub_141C38C10(u8* a) {
    h_1A47260(*(void**)(a + 8), a);
}

void sub_141C38C20(u8* a) {
    h_1A47248(*(void**)(a + 8), a);
}

void sub_141C38C30(u8* a) {
    h_1A4723C(*(void**)(a + 8), a);
}

void sub_1402BC750(void* a) {
    h_1C389C0(a);
    h_2BC9E0(a);
}

void sub_1408AEA60() {
    h_8BBF20();
    h_8BCA70();
}

void sub_1409DF4C0() {
    h_A007C0();
    h_1700010();
}

void sub_141333320(void* a) {
    h_12A5FE0(a);
    h_132CF90(a);
}

void sub_1417F93E0() {
    h_17F6C80();
    h_1FF120();
}

void sub_14243DC20(void* a) {
    h_8EE7C0(a);
    h_2440DA0(a);
}

void sub_140FCC1B0(u8* a) {
    if (a[0x78]) {
        if (*(long long*)(a + 0x60) >= 0) h_24B11C0(*(u8**)(a + 0x50), g_FCC1B0_s1, -6, 0);
        if (*(long long*)(a + 0x20) >= 0) h_24B11C0(*(u8**)(a + 0x10), g_FCC1B0_s2, -6, 0);
    }
    a[0x78] = 0;
}

void sub_140FCC210(u8* a) {
    if (a[0x60]) {
        if (*(long long*)(a + 0x48) >= 0) h_24B11C0(*(u8**)(a + 0x38), g_FCC210_s1, -6, 0);
        if (*(long long*)(a + 0x18) >= 0) h_24B11C0(*(u8**)(a + 0x08), g_FCC210_s2, -6, 0);
    }
    a[0x60] = 0;
}

void sub_140FCC270(u8* a) {
    if (a[0x68]) {
        if (*(long long*)(a + 0x50) >= 0) h_24B11C0(*(u8**)(a + 0x40), g_FCC270_s1, -6, 0);
        if (*(long long*)(a + 0x18) >= 0) h_24B11C0(*(u8**)(a + 0x08), g_FCC270_s2, -6, 0);
    }
    a[0x68] = 0;
}


void sub_1402B5A30(u8* a) {
    h_4E1F20(a + 0x2b8);
    *(u32*)(a + 0x2e0) = 1;
    *(u32*)(a + 0x2b0) = 0;
    h_4E1F60(a + 0x2b8);
}

void sub_140407670(u8** a) {
    h_487520(*(u8**)(a[1] + 0x450), *(void**)(a[0] + 8));
    h_20AE60(a[0], 0x10);
}


void* sub_1405919E0(void*, void* b, void*, void* d) {
    if (!d) {
        h_51E378(b);
        return nullptr;
    }
    return h_51E394(b, d);
}

void sub_14026E840(void* a, u8 b) {
    if (!b) {
        h_26CD70(a, 0x6ff0);
        u32 v = h_11CEFD0();
        h_271540(a, v, 1, 1);
    }
    h_26E550(a, 0x20, b ^ 1);
}


u8 sub_140BB5A70(void* a) {
    return h_BB9150(a) && h_BB7B40(a);
}

u8 sub_140BB5AA0(f32* a) {
    return h_5271E0(a[2]) <= 0 && h_5271E0(a[1]) <= 0 && h_5271E0(a[0]) <= 0;
}

u8 sub_1410C4170() {
    void* p = h_23765E0();
    return h_2376580(p, 0, 0x404) || h_2376580(p, 1, 0x200) || h_2376580(p, 2, 0x100000);
}

void sub_141267BE0(u8* a) {
    if (void* p = h_12696F0(a)) {
        h_124ED88(p, a + 0x20, a + 0x30);
    }
}

void sub_1412BEC10(u8* a) {
    if (void* p = h_1485370(a + 0x28, 8, g_12BEC10_s, 0xa02)) {
        h_12DE130(p, a);
    }
}


void sub_1408F0320(u8* a) {
    if (!(a[0x12] & 0x10) && h_9649C0(a, 0xc)) {
        h_8C5D50(g_8F0320_p, a, 0xc);
    }
}

void sub_1414BDAD0(u8* a, u32, u32, u32, u32 e, u32* f, u64* g) {
    u8* rdx = *(u8**)a;
    u8* rbx = *(u8**)(rdx + (long long)*(i32*)(a + 8) * 8 + 0x48);
    if (*(u64*)(rbx + 0x90)) {
        *f = h_6C3B10(rbx[0x71], *(u32*)(rdx + 0x18));
        *g = (*(u64**)(rbx + 0x90))[e];
    }
}


void sub_1402BC790() {
    h_20F6A0(g_2BC790_p, g_2BC790_s);
    h_2B9780(0);
    h_22C530(1, 1, 0);
    h_2B9710();
}


u8* sub_140ACDF10(u8* a, u64 b, u64 c, void* d, u32 e) {
    *(u32*)(a + 0x18) = e;
    *(u64*)(a + 8) = b;
    *(u64**)a = g_ACDF10_vt;
    *(u64*)(a + 0x10) = c;
    e = 0;
    h_5B9120(d, &e);
    *(u32*)(a + 0x20) = e;
    h_2AB370(d, a + 0x28);
    return a;
}

u8* sub_140AD35C0(u8* a, u64 b, u64 c, void* d, u32 e) {
    *(u32*)(a + 0x18) = e;
    *(u64**)a = g_AD35C0_vt;
    *(u64*)(a + 8) = b;
    *(u64*)(a + 0x10) = c;
    a[0x20] = 0;
    *(u8*)&e = 0;
    h_5B9080(d, (u8*)&e);
    a[0x20] = *(u8*)&e >> 7;
    return a;
}


u8* sub_140AA8D90(u8* a) {
    *(u64**)a = g_AA8D90_vt;
    *(u64*)(a + 8) = 0;
    *(u64*)(a + 0x10) = 0;
    *(u64*)(a + 0x18) = 0;
    return a;
}


u8* sub_1420FE4D0(u8* a) {
    *(long long*)(a + 0x1a0) = -1;
    return a;
}

u8* sub_14217E720(u8* a) {
    *(u64*)(a + 0x90) = 0;
    return a;
}


void sub_1403F4410(u8* a) {
    u8** p = *(u8***)a;
    u8** end = p + *(u64*)(a + 8);
    for (; p != end; ++p) {
        if (*p) h_20AE60(*p, 0x20);
    }
    if (*(long long*)(a + 0x10) >= 0) {
        h_24B11C0(*(u8**)a, g_3F4410_s, -6, 0);
        *(u64*)a = 0;
    }
}


void sub_1409EBE30() {
    if (--g_9EBE30_ref == 0) {
        for (i32 i = 0; i < 12; ++i) {
            if (g_9EBE30_arr[i]) {
                h_1A57630(g_9EBE30_arr[i]);
                g_9EBE30_arr[i] = nullptr;
            }
        }
    }
}


void sub_140987120(u8* a, u8** b) {
    *(u32*)(a + 0x98) = 0xac;
    u8* p = a + 0xb8;
    b[1] = p;
    *(volatile u32*)(a + 0x70) = (u32)(u64)p - (u32)(u64)a;
    *(volatile u32*)(a + 0x70) = (u32)(u64)b[1] - (u32)(u64)a;
    *(volatile u32*)(a + 0x70) = (u32)(u64)b[1] - (u32)(u64)a;
    h_9902B0(a, b);
    h_98C480(a, g_987120_cb, b);
}


void sub_140456D80(u8* a) {
    h_44F030(a + 0x440);
    h_45A750(a + 0x4f0, 1);
    h_4566D0(a);
}

void sub_1404A27E0(u8* a, void** b) {
    u8* c = *(u8**)(a + 0x10);
    (*(V_4A27E0**)c)->fn(c, *b, 0);
    a[0x30] = 1;
    h_439EF0(*(void**)(a + 0x38));
}


void sub_1408AEA40() {
    u8 v = g_8AEA40_b;
    h_8BBFC0(v);
    h_8BCAD0(v);
}

void sub_1408EC250(void*, u8* b) {
    h_27E210(b);
    h_24B11C0(b, g_8EC250_s, -2, 0);
}

void sub_141276C50(void* a) {
    u8 r = h_10DFD00(a);
    h_1276C80(a, 1, r == 0);
}

void sub_1412A50C0(u8* a) {
    h_11EB0E0(a + 0x10, 0);
    h_1485250(a);
}

void sub_1412B68F0(u8* a) {
    h_118FDC0(a + 0x15e0);
    h_1406860(a, 0);
}

void sub_141400D70(u8* a, void* b) {
    h_1318830(b);
    *(u64*)(a + 0x1980) = 0;
    h_1406860(a, 0);
}


void sub_1414295E0(u8* a) {
    u8* d = *(u8**)(a + 0x20);
    u8* c = *(u8**)(a + 0x1b8);
    if (d && c && *(u64*)(d + 0x28) == *(u64*)(c + 8)) {
        h_131AA10(c, 0, 0);
    }
    h_129C8A0(a);
}

void sub_1415E4AD0(void* a) {
    h_19161C0(a);
    h_1904470(a);
    h_166B030(a);
}

void sub_1415FBFD0(void*, u8* b) {
    h_27E210(b);
    h_24B11C0(b, g_15FBFD0_s, -2, 0);
}

void sub_1416809F0(u8* a, void*, u64* c) {
    void* r = h_167EE10(a + 0x2a8);
    h_200F20(r, c[0], c[1]);
    h_1099B80(c);
}

void sub_1416E7FC0(u8* a) {
    if (*(long long*)(a + 0xa8) >= 0) {
        h_24B11C0(*(u8**)(a + 0x98), g_16E7FC0_s, -6, 0);
    }
    h_6DB640(a + 0x10);
}

void sub_14177CB10(void*, u8* b) {
    if (u8* p = *(u8**)(b + 0x38)) h_24B11C0(p, g_177CB10_s1, -2, 0);
    h_997090(b);
    h_24B11C0(b, g_177CB10_s2, -2, 0);
}

void sub_14180E230(void*, u8* b) {
    if (u8* p = *(u8**)(b + 0x48)) h_24B11C0(p, g_180E230_s1, -2, 0);
    h_6CFD60(b);
    h_24B11C0(b, g_180E230_s2, -2, 0);
}

void sub_14190CE00(void*, u8* b) {
    h_997090(b);
    h_24B11C0(b, g_190CE00_s, -2, 0);
}


void sub_141B25DD0(void* a) {
    h_1B1DBC0(a);
    h_1B1F090(a);
    h_1B24CE0(a);
}

void sub_141B60190(u8* a) {
    h_1B700F0(a);
    h_1B6E8C0(a + 0x270);
}

void sub_141E66480(u8* a) {
    *(u64**)a = g_1E664B0_vt;
    h_1E664B0_1(a + 8);
    h_1E664B0_2(a);
}

void sub_141F10DD0(u8* a) {
    *(u64**)a = g_1F10DD0_vt;
    h_1E664B0_1(a + 8);
    h_1E664B0_2(a);
}

void sub_14213CE60(u8* a) {
    *(u64**)a = g_213CE60_vt;
    h_21410B0(a + 0x100);
    h_213CDB0(a + 8);
}


void sub_1421B9340(u8* a) {
    *(u64**)a = g_21B9340_vt;
    if (Ref21B9340* r = *(Ref21B9340**)(a + 0x18)) {
        if (_InterlockedExchangeAdd(&r->ref, -1) == 1) {
            r->vt[0](r, 1);
        }
    }
    h_2589DC0(a);
}

void sub_1423F3F00(void** a) {
    h_23C6280(a[3]);
    h_23C6280(a[0]);
}

void sub_142456BE0(void* a) {
    u8* r = h_2457280(a, 0);
    h_963F60(a, *(void**)(r + 0x360));
}

void sub_14247F190(void* a) {
    u8* r = h_247F900(a, 0);
    h_963F60(a, *(void**)(r + 0x310));
}


void sub_141173A70() {
    for (i32 i = 0; i < 4; ++i) h_3E3B60(&g_1173A70_arr[i]);
    h_3E3B60(g_1173A70_last);
}

void sub_1417EBC20(u32 a, void* b) {
    h_18DDED0(g_17EBC20_1, a, b);
    h_18EA670(g_17EBC20_2, a, b);
}

void sub_142159850(u8* a, void** b, u32* c) {
    void* dst = *b;
    u32* src = *(u32**)(a + 8);
    h_500610(dst, 0, *c);
    h_4FFE30(dst, src, src[1]);
}


void sub_1424E9980(u8* a, void* b) {
    h_2AB370(b, a + 0x20);
    h_2AB370(b, a + 0x30);
    h_2AB370(b, a + 0x40);
}

void sub_14250DDC0(u8* a, void* b) {
    h_292830(a + 0x30, 6);
    h_250E7A0(a + 0x30, b);
}

void sub_14250DE00(u8* a, void* b) {
    h_292830(a + 0x30, 6);
    h_250EAA0(a + 0x30, b);
}

void sub_14250DE40(u8* a, u8 b) {
    h_292830(a + 0x30, b + 1);
    h_250E570(a + 0x30, b);
}

void sub_14255F130(u8* a, u64* b) {
    h_4E1910(a);
    *b = *(u64*)(a + 0x130);
    *(u64**)(a + 0x130) = b;
    h_4E1940(a);
}


void sub_1408B9FD0() {
    h_8BDB70();
    h_8BDE50();
    h_8BE140();
    h_8BE490();
}

void sub_1409F8560() {
    f32 v = h_24E5D0();
    h_5B8DF0(g_9F8560_p, v);
}

void sub_140A162E0() {
    h_3E8E00(g_A162E0_1, 0);
    h_3E8E20(g_A162E0_2, 0);
}

void sub_140A16370() {
    h_3E87E0(g_A16370_1, 0);
    h_3E8870(g_A16370_2, 0);
}

void sub_140E2BD90() {
    h_1056800(0); h_1056820(0); h_1056840(0); h_1056860(0); h_1056880(0);
    h_10568A0(0); h_10568C0(0); h_10568E0(0); h_1056900(0); h_1056920(0);
}

void sub_140F4D680() {
    h_1060AD0(g_F4D680_1);
    h_1060AF0(g_F4D680_2);
    h_1060B10(g_F4D680_3);
}

void sub_1414E79D0() {
    h_3E8E00(g_14E79D0_1, 0);
    h_3E8E20(g_14E79D0_2, 0);
    h_14E6FB0(0);
    h_14EEC50(g_14E79D0_3, 0);
}


void sub_141638AB0(void* a) {
    u16 r = h_10AE880(a, 0);
    h_2527880(r);
}

void sub_1416F5DD0() {
    h_165BB90(0, 1, 0);
    h_165BED0();
    h_165A490();
    h_182E6A0();
    h_180A130();
}

void sub_14182F070(u32 a) {
    g_182F070_v = a;
    h_182D550();
    h_109C8C0();
}

void sub_14192DBF0() {
    h_1920480();
    void* r = h_1BB3330();
    h_1BDE6C0(r);
}

void sub_141B5CBF0() {
    h_3E87E0(g_1B5CBF0_1, 0);
    h_3E8870(g_1B5CBF0_2, 0);
    h_14EE2E0(g_1B5CBF0_3, 0);
}

void sub_14229D490() {
    h_22ACC60();
    h_22ABAC0();
    h_22AAA00();
    h_229E670();
}


void sub_1404B8990(void* a, u8* b, void* c) {
    h_4C0EA0(b + 8, c);
    h_4C3050(a, c, b);
}

void sub_140EDE640(void* a, u32 b, f32* c) {
    h_5907F0(a, c[0]);
    h_5910B0(a, b, g_EDE640_s1);
    h_5907F0(a, c[1]);
    h_5910B0(a, b, g_EDE640_s2);
}

void sub_1414496D0(void* a, void* b) {
    u8* p = h_1471E60(a);
    h_1438E90(a, *(void**)(p + 8));
    h_1438710(p, a, b);
}


void sub_141B91A10(void* a, void* b, u8 c) {
    h_1B91BE0(a, b);
    h_1B922C0(a, b, c);
}

void sub_1422789D0(u8* a, u64 b) {
    h_4E1910(a + 0xe0);
    h_2278950(a);
    h_22781B0(a, b);
    *(u64*)(a + 0xd8) = b;
    h_4E1940(a + 0xe0);
}

void sub_14228B3D0(u8* a, u32 b) {
    h_4E1910(a + 0x30);
    a[0x88] = 1;
    *(u32*)(a + 0x8c) = b;
    h_4E1940(a + 0x30);
}


u8 sub_1403892B0(u8* a) {
    h_4E1F20(a + 0x28);
    u8 r = h_37CB60(*(void**)(a + 0xe0));
    h_4E1F60(a + 0x28);
    return r;
}


void sub_141796C60(u8* a) {
    S179_490* p = *(S179_490**)(a + 0x20);
    S179_490* end = p + *(u64*)(a + 0x28);
    for (; p != end; ++p) {
        if (void* q = h_1798180(p)) h_1796410(q, p);
    }
}

void sub_141868D10(void*, void*, void** c, u32* d) {
    void* p = *c;
    u32 v = *d;
    if (p) h_7E5860(p);
    if (v == 2) h_109C220();
    if (p) h_7E5A60(p);
}

void sub_14188FDC0(void*, void*, void** c, u32* d) {
    void* p = *c;
    u32 v = *d;
    if (p) h_7E5860(p);
    if (v == 2) h_10957E0();
    if (p) h_7E5A60(p);
}

void sub_142268D90(u8* a, u8* b) {
    u8* p = *(u8**)(a + 8);
    u32 v = *(u32*)(b + 0x28);
    h_200E10(p, *(u64*)b, *(u64*)(b + 8));
    *(u32*)(p + 0x28) = v;
}


void sub_14133ADC0(u8* a, void* b) {
    h_12A6740(a, b);
    void** arr = (void**)(a + 0x2c0);
    for (i32 i = 0; i < 8; ++i) {
        if (arr[i]) h_10E77A0(arr[i], b);
    }
}

void sub_141764EE0(void*, u32* b, void** c, u32* d) {
    void* p = *c;
    u32 v = *d;
    if (p) h_7E5860(p);
    if (v == 2) h_1769580(*b);
    if (p) h_7E5A60(p);
}


void sub_1414C27E0(void* a, void* b) {
    volatile u64 v = 0x82003;
    h_14C2810(a, v, b, 0, 1, 0);
}

void sub_14177C530() {
    S181_16b s = {0, 0};
    h_177C910(&s);
}

void sub_141FCB480(void* a, void* b, void* c) {
    h_1FCB4A0(a, b, c, g_1FCB480_fn, 0);
}


void sub_1422319F0(void* a, u32 b, u32 c, void* d, void* e, void* f) {
    h_22233E0(a, b | (c * 8), d, e, f);
}

void sub_142336690(void* a, void* b, void* c, void* d) {
    h_23356E0(a, b, 8, c, d);
}

void sub_1423367B0(void* a, void* b, void* c, void* d) {
    h_2335920(a, b, 0x10, c, d);
}

void sub_1423368F0(void* a, void* b, void* c, void* d) {
    h_2335920(a, b, 8, c, d);
}

void sub_140497180(u8* a, f32 b, f32 c) {
    u8* p = h_495A50(a + 0x20, 0x10, 8);
    *(f32*)(p + 8) = b;
    *(f32*)(p + 0xc) = c;
    *(u32*)p = 0x2d;
    *(u32*)(p + 4) = 0x10;
}


u32 sub_1415C8AD0() {
    S183_48 s;
    h_A85FE0(&s);
    h_2BD910(&s);
    return 0;
}

void sub_141682870() {
    S183_48 s;
    h_A56540(&s);
    h_2BD910(&s);
}

void sub_1416ABEB0() {
    S183_48 s;
    h_A573B0(&s);
    h_2BD910(&s);
}

void sub_141799400() {
    S183_48 s;
    h_A84280(&s);
    h_2BD910(&s);
}


void sub_1415EEC70() {
    S183_48 s;
    h_A84140(&s);
    h_2BD910(&s);
}

u32 sub_141835380() {
    S183_48 s;
    h_A57E90(&s);
    h_2BD910(&s);
    return 0;
}

u32 sub_141917B10() {
    S183_48 s;
    h_24C9300(&s);
    h_9BCED0(&s);
    return 0;
}

u32 sub_1415C9190(void* a) {
    i32 r = h_591440(a, 1);
    h_9639E0(r != 0);
    return 0;
}

void sub_1416C08E0(void*, void*, void*, u32 d) {
    if (!d) {
        h_109BA60();
        h_109BA80();
    }
}

u32 sub_1416C9EF0(void* a) {
    u32 n = g_16C9EF0_n;
    u32 i = 0;
    if (n) {
        u32* arr = g_16C9EF0_arr;
        u32 key = g_16C9EF0_key;
        for (; i < n; ++i) {
            if (arr[i] == key) goto found;
        }
    }
    i = -1;
found:
    h_5907F0(a, (i32)(i + 1));
    return 1;
}


void sub_1409535B0() {
    void* p = h_9535B0_1();
    g_9535B0_out = h_9535B0_2(p, &g_9535B0_str);
}


S_B13F10* sub_140B13F10(S_B13F10* s, u32 flags) {
    if (s->m_60 >= 0) {
        h_B13F10_1(s->m_50, &g_B13F10_s1, -6, 0);
        s->m_50 = nullptr;
    }
    if (flags & 1) {
        h_B13F10_2(s, 0x68);
    }
    return s;
}

S_B13FD0* sub_140B13FD0(S_B13FD0* s, u32 flags) {
    if (s->m_40 >= 0) {
        h_B13F10_1(s->m_30, &g_B13F10_s2, -6, 0);
        s->m_30 = nullptr;
    }
    if (flags & 1) {
        h_B13F10_2(s, 0x48);
    }
    return s;
}


Elem_AC1C40* sub_140AC1C40(Elem_AC1C40* first, Elem_AC1C40* last, Elem_AC1C40* dst) {
    while (first != last) {
        h_AC1C40(dst, first);
        ++dst;
        ++first;
    }
    return dst;
}


void sub_1405DF080(u32* arr, u32 idx) {
    u32 tmp;
    h_5DF080(&g_5DF080, arr[idx], 0, &tmp);
}


void sub_140357300(Node_357300* n) {
    if (!g_357300_1) {
        g_357300_2 = n;
    } else {
        g_357300_1->next = n;
    }
    u32 c = g_357300_3 + 1;
    g_357300_4 = n;
    g_357300_5 = c;
}


void* sub_141D8E881() { return &g_1D8E881; }
void* sub_141D8E899() { return &g_1D8E899; }

u32 sub_1412C9240(void*, u32* b) {
    if (b) *b = 0;
    return 0;
}

u8 sub_14192D030(u64* a, u64* b) {
    if (a[0] != b[0]) return a[0] < b[0];
    return a[1] < b[1];
}


u32 sub_141151E90(u32 a1, u32 a2, u32 a3, u32 a4, u8 a5, u8 a6, u8 a7, u32 a8, u8 a9, u32 a10, u8 a11) {
    return (((((a1 * a3 + a2) * a5 + a4) * a7 + a6) * a9 + a8) * a11) + a10;
}


S_1BAE5A0* sub_141BAE5A0(S_1BAE5A0* s, void* b, void*, void*, void*, void*, u32* a7) {
    s->p = b;
    s->v = *a7;
    return s;
}


f32 sub_14238B830(const u8** a, const S_238B830* b) {
    u64 off = !b->flag ? 0xa98 : 0xf10;
    return *(const f32*)(*a + off);
}


S_217E730* sub_14217E730(S_217E730* s) {
    s->m_00 = 0;
    s->m_08 = 0;
    s->m_10 = 0;
    s->m_18 = 0;
    s->m_20 = 0;
    s->m_28 = 0;
    s->m_30 = 0;
    return s;
}


void sub_14026DC00() {
    g_26DC00 = h_26DC00();
}

u32 sub_1402CEA10(void* a, S_2CEA10* b) {
    if (auto fn = b->sub->fn) {
        fn(a, b, 2);
    }
    return 0;
}

u8 sub_140A73320(void*, void* b) { h_200_fam1(b, 0x36c3u); return 1; }
u8 sub_140A76840(void*, void* b) { h_200_fam1(b, 0x3736u); return 1; }
u8 sub_140A76860(void*, void* b) { h_200_fam1(b, 0x3606u); return 1; }
u8 sub_140A7A280(void*, void* b) { h_200_fam1(b, 0x36d0u); return 1; }
u8 sub_140A7A2A0(void*, void* b) { h_200_fam1(b, 0x35e4u); return 1; }
u8 sub_140A7A2C0(void*, void* b) { h_200_fam1(b, 0x366au); return 1; }
u8 sub_140A7A2E0(void*, void* b) { h_200_fam1(b, 0x372fu); return 1; }
u8 sub_140A7C4C0(void*, void* b) { h_200_fam1(b, 0x370fu); return 1; }
u8 sub_140A90580(void*, void* b) { h_200_fam1(b, 0x3190u); return 1; }
u8 sub_140A946E0(void*, void* b) { h_200_fam1(b, 0x3187u); return 1; }
u8 sub_140A94740(void*, void* b) { h_200_fam1(b, 0x3202u); return 1; }
u8 sub_140A96370(void*, void* b) { h_200_fam1(b, 0x316fu); return 1; }
u8 sub_140A96390(void*, void* b) { h_200_fam1(b, 0x3163u); return 1; }
u8 sub_140A963B0(void*, void* b) { h_200_fam1(b, 0x3162u); return 1; }
u8 sub_140A96850(void*, void* b) { h_200_fam1(b, 0x315bu); return 1; }
u8 sub_140A96870(void*, void* b) { h_200_fam1(b, 0x31e7u); return 1; }
u8 sub_140AA2110(void*, void* b) { h_200_fam1(b, 0x34d2u); return 1; }
u8 sub_140AA2A30(void*, void* b) { h_200_fam1(b, 0x3519u); return 1; }
u8 sub_1424CC100(void*, void* b) { h_200_fam1(b, 0x3076u); return 1; }
void sub_140A431F0(u8* s) {
    if (*(long long*)(s + 0x38) >= 0) {
        h_200_fam2(*(void**)(s + 0x28), &g_200_fam2, -6, 0);
        *(void**)(s + 0x28) = nullptr;
    }
}
void sub_140A43230(u8* s) {
    if (*(long long*)(s + 0x58) >= 0) {
        h_200_fam2(*(void**)(s + 0x48), &g_200_fam2, -6, 0);
        *(void**)(s + 0x48) = nullptr;
    }
}
void sub_140A43F00(u8* s) {
    if (*(long long*)(s + 0x50) >= 0) {
        h_200_fam2(*(void**)(s + 0x40), &g_200_fam2, -6, 0);
        *(void**)(s + 0x40) = nullptr;
    }
}
void sub_140A44270(u8* s) {
    if (*(long long*)(s + 0x30) >= 0) {
        h_200_fam2(*(void**)(s + 0x20), &g_200_fam2, -6, 0);
        *(void**)(s + 0x20) = nullptr;
    }
}
void sub_140A44DF0(u8* s) {
    if (*(long long*)(s + 0x38) >= 0) {
        h_200_fam2(*(void**)(s + 0x28), &g_200_fam2, -6, 0);
        *(void**)(s + 0x28) = nullptr;
    }
}
void sub_1414ADB90(u8* s) {
    if (*(long long*)(s + 0x40) >= 0) {
        h_200_fam2(*(void**)(s + 0x30), &g_200_fam2, -6, 0);
        *(void**)(s + 0x30) = nullptr;
    }
}
void sub_141C74690(void* a, void* b) {
    void* tmp;
    if (!h_200_fam3_1(a, &tmp)) {
        h_200_fam3_2(tmp, b);
    }
}
void sub_141C746C0(void* a, void* b) {
    void* tmp;
    if (!h_200_fam3_1(a, &tmp)) {
        h_200_fam3_2(tmp, b);
    }
}
void sub_141C746F0(void* a, void* b) {
    void* tmp;
    if (!h_200_fam3_1(a, &tmp)) {
        h_200_fam3_2(tmp, b);
    }
}
void sub_141C756D0(void* a, void* b) {
    void* tmp;
    if (!h_200_fam3_1(a, &tmp)) {
        h_200_fam3_2(tmp, b);
    }
}
void sub_141C7B030(void* a, void* b) {
    void* tmp;
    if (!h_200_fam3_1(a, &tmp)) {
        h_200_fam3_2(tmp, b);
    }
}
void sub_141C7B1A0(void* a, void* b) {
    void* tmp;
    if (!h_200_fam3_1(a, &tmp)) {
        h_200_fam3_2(tmp, b);
    }
}
void sub_141C7B1D0(void* a, void* b) {
    void* tmp;
    if (!h_200_fam3_1(a, &tmp)) {
        h_200_fam3_2(tmp, b);
    }
}
void sub_141C7B200(void* a, void* b) {
    void* tmp;
    if (!h_200_fam3_1(a, &tmp)) {
        h_200_fam3_2(tmp, b);
    }
}
void sub_141C7B230(void* a, void* b) {
    void* tmp;
    if (!h_200_fam3_1(a, &tmp)) {
        h_200_fam3_2(tmp, b);
    }
}
u8* sub_140C82210(u8* s, u32 flags) {
    if (*(long long*)(s + 0x30) >= 0) {
        h_201_dtor1(*(void**)(s + 0x20), &g_201_dtor, -6, 0);
        *(void**)(s + 0x20) = nullptr;
    }
    if (flags & 1) {
        h_201_dtor2(s, 0x38u);
    }
    return s;
}
u8* sub_1424B4AC0(u8* s, u32 flags) {
    if (*(long long*)(s + 0x30) >= 0) {
        h_201_dtor1(*(void**)(s + 0x20), &g_201_dtor, -6, 0);
        *(void**)(s + 0x20) = nullptr;
    }
    if (flags & 1) {
        h_201_dtor2(s, 0x38u);
    }
    return s;
}
u8* sub_1424D43E0(u8* s, u32 flags) {
    if (*(long long*)(s + 0x30) >= 0) {
        h_201_dtor1(*(void**)(s + 0x20), &g_201_dtor, -6, 0);
        *(void**)(s + 0x20) = nullptr;
    }
    if (flags & 1) {
        h_201_dtor2(s, 0x208u);
    }
    return s;
}
u8* sub_1424B4840(u8* s, u32 flags) {
    if (*(long long*)(s + 0x90) >= 0) {
        h_201_dtor1(*(void**)(s + 0x80), &g_201_dtor, -6, 0);
        *(void**)(s + 0x80) = nullptr;
    }
    if (flags & 1) {
        h_201_dtor2(s, 0xc8u);
    }
    return s;
}
u8* sub_1424D7690(u8* s, u32 flags) {
    if (*(long long*)(s + 0xc0) >= 0) {
        h_201_dtor1(*(void**)(s + 0xb0), &g_201_dtor, -6, 0);
        *(void**)(s + 0xb0) = nullptr;
    }
    if (flags & 1) {
        h_201_dtor2(s, 0x148u);
    }
    return s;
}
void sub_140A430E0(Arr_203* a) {
    Elem_203* it = a->data;
    Elem_203* end = it + a->count;
    while (it != end) {
        if (it->p && it->flag) {
            h_203_free(it->p, &g_203_s1, 0x82, 0);
        }
        ++it;
    }
    if (a->cap >= 0) {
        h_203_free(a->data, &g_203_s2, -6, 0);
        a->data = nullptr;
    }
}

void sub_140A42C40(Arr_204<Elem_204_160_a>* a) {
    Elem_204_160_a* it = a->data;
    Elem_204_160_a* end = it + a->count;
    while (it != end) {
        h_204_elem160(it->sub);
        ++it;
    }
    if (a->cap >= 0) {
        h_204_free(a->data, &g_204_s, -6, 0);
        a->data = nullptr;
    }
}

void sub_1424F1450(Arr_204<Elem_204_160_b>* a) {
    Elem_204_160_b* it = a->data;
    Elem_204_160_b* end = it + a->count;
    while (it != end) {
        h_204_elem160(it->sub);
        ++it;
    }
    if (a->cap >= 0) {
        h_204_free(a->data, &g_204_s, -6, 0);
        a->data = nullptr;
    }
}

void sub_14040BFF0(Arr_204<void*>* a) {
    void** it = a->data;
    void** end = it + a->count;
    while (it != end) {
        if (*it) {
            h_204_elem8(g_204_ctx, *it);
        }
        ++it;
    }
    if (a->cap >= 0) {
        h_204_free(a->data, &g_204_s, -6, 0);
        a->data = nullptr;
    }
}


void sub_140B679A0(Arr_204<Elem_205_96>* a) {
    Elem_205_96* it = a->data;
    Elem_205_96* end = it + a->count;
    while (it != end) {
        if (it->p && it->flag) {
            h_204_free(it->p, &g_204_s, 0x82, 0);
        }
        ++it;
    }
    if (a->cap >= 0) {
        h_204_free(a->data, &g_204_s, -6, 0);
        a->data = nullptr;
    }
}

void sub_140C85250(Arr_204<Elem_205_c90>* a) {
    Elem_205_c90* it = a->data;
    Elem_205_c90* end = it + a->count;
    while (it != end) {
        h_205_elem(it->m_c70);
        h_205_elem(it->m_c58);
        h_205_elem(it->m_c40);
        h_205_elem(it->m_c28);
        ++it;
    }
    if (a->cap >= 0) {
        h_204_free(a->data, &g_204_s, -6, 0);
        a->data = nullptr;
    }
}

void sub_140A42E10(u8* s) {
    if (*(long long*)(s + 0x10) >= 0) {
        h_204_free(*(void**)s, &g_204_s, -6, 0);
        *(void**)s = nullptr;
    }
}
void sub_1406DF5C0(u8* s) {
    h_207_a1(s);
    h_207_a2(s);
    (*(V_207_40**)s)->fn(s);
    *(s + 0x30) = 0;
}
void sub_1406DF5F0(u8* s) {
    h_207_a1(s);
    h_207_a2(s);
    (*(V_207_40**)s)->fn(s);
    *(s + 0x30) = 0;
}
void sub_1406DF620(u8* s) {
    h_207_a1(s);
    h_207_a2(s);
    (*(V_207_40**)s)->fn(s);
    *(s + 0x30) = 0;
}
void sub_1406DF650(u8* s) {
    h_207_a1(s);
    h_207_a2(s);
    (*(V_207_40**)s)->fn(s);
    *(s + 0x30) = 0;
}
void sub_1406DF680(u8* s) {
    h_207_a1(s);
    h_207_a2(s);
    (*(V_207_40**)s)->fn(s);
    *(s + 0x30) = 0;
}
void sub_1406DF6B0(u8* s) {
    h_207_a1(s);
    h_207_a2(s);
    (*(V_207_40**)s)->fn(s);
    *(s + 0x30) = 0;
}
void sub_141E8CFA0(u8* s) {
    *(void**)(s + 0x18) = h_207_b1(s);
    *(void**)(s + 0x20) = h_207_b2();
}
void sub_141E93F40(u8* s) {
    *(void**)(s + 0x18) = h_207_b1(s);
    *(void**)(s + 0x20) = h_207_b2();
}
void sub_141E93F70(u8* s) {
    *(void**)(s + 0x18) = h_207_b1(s);
    *(void**)(s + 0x20) = h_207_b2();
}
void sub_141E93FA0(u8* s) {
    *(void**)(s + 0x18) = h_207_b1(s);
    *(void**)(s + 0x20) = h_207_b2();
}
void sub_141EE4660(u8* s) {
    *(void**)(s + 0x18) = h_207_b1(s);
    *(void**)(s + 0x20) = h_207_b2();
}
void sub_141F0A0C0(u8* s) {
    *(void**)(s + 0x18) = h_207_b1(s);
    *(void**)(s + 0x20) = h_207_b2();
}
u8 sub_140A89470(u8* a, u8* b) { h_209_24(a + 0x20, b + 0x20); return 1; }
u8 sub_140A89520(u8* a, u8* b) { h_209_24(a + 0x20, b + 0x20); return 1; }
u8 sub_140B241C0(u8* a, u8* b) { h_209_24(a + 0x20, b + 0x20); return 1; }
u8 sub_140B24320(u8* a, u8* b) { h_209_24(a + 0x20, b + 0x20); return 1; }
u8 sub_140B24680(u8* a, u8* b) { h_209_24(a + 0x20, b + 0x20); return 1; }
u8 sub_140C229A0(u8* a, u8* b) { h_209_24(a + 0x20, b + 0x20); return 1; }
u8 sub_1424B5FA0(u8* a, u8* b) { h_209_24(a + 0x20, b + 0x20); return 1; }
u8 sub_1424CA350(u8* a, u8* b) { h_209_24(a + 0x20, b + 0x20); return 1; }
u16 sub_14113E900(S_209_50* s) {
    if (!(s->flag & 1)) s->vt->fn(s, 0);
    u8* p = *(u8**)(s->m_3d0 + 0x1d8);
    return *(u16*)(p + 0xd8);
}
u16 sub_14113E940(S_209_50* s) {
    if (!(s->flag & 1)) s->vt->fn(s, 0);
    u8* p = *(u8**)(s->m_3d0 + 0x1d8);
    return *(u16*)(p + 0xe0);
}

Obj_21A36F0* sub_1421A36F0() {
    h_21A36F0_lock(&g_21A36F0_lock);
    Obj_21A36F0* p = g_21A36F0_head;
    if (!p) {
        h_21A36F0_init(&g_21A36F0_head);
        p = g_21A36F0_head;
    }
    g_21A36F0_head = p->next;
    if (p->sub) ++p->sub->cnt;
    h_21A36F0_unlock(&g_21A36F0_lock);
    return p;
}

C_210_51<0>* sub_141E01950(C_210_51<0>* s) { return new (s) C_210_51<0>(); }
C_210_51<1>* sub_141E66440(C_210_51<1>* s) { return new (s) C_210_51<1>(); }
C_210_51<2>* sub_141E8B110(C_210_51<2>* s) { return new (s) C_210_51<2>(); }
C_210_51<3>* sub_141ED14D0(C_210_51<3>* s) { return new (s) C_210_51<3>(); }
C_210_51<4>* sub_141EFF520(C_210_51<4>* s) { return new (s) C_210_51<4>(); }

struct S_1A7B830 {
    u8 pad0[0x38];
    void* m_38;
    void* m_40;
};
void sub_141A7B830(S_1A7B830* s) {
    if (s->m_40) {
        h_210_59(s->m_40);
        s->m_40 = nullptr;
    }
    if (s->m_38) {
        h_210_59(s->m_38);
        s->m_38 = nullptr;
    }
}

void sub_1408B85B0() {
    for (int i = 0; i < 3; ++i) {
        h_210_arr(&g_210_arr[i]);
    }
}

void sub_141E11390(u8* s) { *(void**)(s + 0x18) = h_211_24(); }
void sub_141F0A0F0(u8* s) { *(void**)(s + 0x20) = h_211_24(); }
void sub_141F165E0(u8* s) { *(void**)(s + 0x18) = h_211_24(); }
void sub_141F23670(u8* s) { *(void**)(s + 0x28) = h_211_24(); }
C_211_47<0>* sub_141EB70D0(C_211_47<0>* s) { return new (s) C_211_47<0>(); }
C_211_47<1>* sub_141EFF4A0(C_211_47<1>* s) { return new (s) C_211_47<1>(); }
C_211_45<0>* sub_141585C60(C_211_45<0>* s) { return new (s) C_211_45<0>(); }
C_211_45<1>* sub_141DD8B30(C_211_45<1>* s) { return new (s) C_211_45<1>(); }
C_211_45<2>* sub_141E53940(C_211_45<2>* s) { return new (s) C_211_45<2>(); }
C_211_45<3>* sub_141E6E060(C_211_45<3>* s) { return new (s) C_211_45<3>(); }
C_211_45<4>* sub_141EF3800(C_211_45<4>* s) { return new (s) C_211_45<4>(); }
C_211_45<5>* sub_141F213A0(C_211_45<5>* s) { return new (s) C_211_45<5>(); }
u32 sub_141867520(void* a) { h_211_26(a, &g_211_26); return 1; }
u32 sub_141867540(void* a) { h_211_26(a, &g_211_26); return 1; }
u32 sub_141867560(void* a) { h_211_26(a, &g_211_26); return 1; }
u32 sub_141867580(void* a) { h_211_26(a, &g_211_26); return 1; }
u8 sub_140A3E320(u8* a, u8* b) { *(u32*)(a + 0x20) = *(u32*)(b + 0x20); h_209_24(a + 0x28, b + 0x28); return 1; }
u8 sub_140B24640(u8* a, u8* b) { *(u32*)(a + 0x20) = *(u32*)(b + 0x20); h_209_24(a + 0x28, b + 0x28); return 1; }
u8 sub_140B91890(u8* a, u8* b) { *(u32*)a = *(u32*)b; h_209_24(a + 8, b + 8); return 1; }
u8 sub_140B929A0(u8* a, u8* b) { *(u32*)a = *(u32*)b; h_209_24(a + 8, b + 8); return 1; }
u8 sub_1424947D0(void* a) { return h_211_19(a) != 0; }
u8 sub_142494810(void* a) { return h_211_19(a) != 0; }

C_212_59<0>* sub_141E04440(C_212_59<0>* s) { return new (s) C_212_59<0>(); }
C_212_59<1>* sub_141E79590(C_212_59<1>* s) { return new (s) C_212_59<1>(); }
C_212_59<2>* sub_141F07B10(C_212_59<2>* s) { return new (s) C_212_59<2>(); }
C_212_50* sub_141E57340(C_212_50* s) { return new (s) C_212_50(); }
C_212_58a* sub_141DD8970(C_212_58a* s) { return new (s) C_212_58a(); }
C_212_58b* sub_141DD8A10(C_212_58b* s) { return new (s) C_212_58b(); }

u8 sub_140A894D0(u8* a, u8* b) {
    *(Vec4_212*)(a + 0x38) = *(Vec4_212*)(b + 0x38);
    h_209_24(a + 0x20, b + 0x20);
    return 1;
}

u8 sub_140A89C40(u8* a, u8* b) {
    a[0x20] = b[0x20];
    a[0x21] = b[0x21];
    *(Vec4_212*)(a + 0x28) = *(Vec4_212*)(b + 0x28);
    h_209_24(a + 0x38, b + 0x38);
    return 1;
}

u8 sub_140B24730(u8* a, u8* b) {
    a[0x20] = b[0x20];
    *(u32*)(a + 0x24) = *(u32*)(b + 0x24);
    h_209_24(a + 0x28, b + 0x28);
    return 1;
}

u8 sub_140C18060(u8* a, u8* b) {
    *(u32*)(a + 0x20) = *(u32*)(b + 0x20);
    a[0x38] = b[0x38];
    *(Vec4_212*)(a + 0x28) = *(Vec4_212*)(b + 0x28);
    h_209_24(a + 0x40, b + 0x40);
    return 1;
}


u8 sub_1424E8840(u8* a, u8* b) {
    *(Vec4_212*)(a + 0x20) = *(Vec4_212*)(b + 0x20);
    *(u64*)(a + 0x48) = *(u64*)(b + 0x48);
    h_209_24(a + 0x30, b + 0x30);
    return 1;
}

u8 sub_1424B6150(u8* a, u8* b) {
    *a = *b;
    if (a[0xf0] != b[0xf0]) a[0xf0] = b[0xf0];
    h_209_24(a + 8, b + 8);
    return 1;
}

u32 sub_1415079B0() {
    h_15079B0(&g_15079B0_1, 0);
    h_15079B0(&g_15079B0_2, 0);
    return 1;
}

u32 sub_141867500(void* a) {
    h_1867500(a, g_1867500);
    return 1;
}

u8 sub_141A5DBD0(void*, void*, void* a3) {
    h_1A5DBD0_1(a3);
    h_1A5DBD0_2();
    return 1;
}

u32 sub_14181B4A0(void* a) {
    h_181B4A0(a, (double)g_181B4A0);
    return 1;
}

u32 sub_140A07C40(void* a) {
    h_A07C40(a, (double)g_A07C40_1->m_5c);
    return 1;
}

u32 sub_140A07C70(void* a) {
    h_A07C40(a, (double)g_A07C40_2->m_5c);
    return 1;
}

u32 sub_140A07E00() {
    h_A07E00();
    return 0;
}

u32 sub_140956840(void* a) {
    h_956840_2(h_956840_1(a, 0));
    return 0;
}


u32 sub_1415C1240(void* a) {
    h_15C1240(a, &g_15C1240);
    return 0;
}

u32 sub_1415C8C60() {
    h_15C8C60();
    return 0;
}

u32 sub_1416BA280() {
    h_16BA280(0);
    return 0;
}

u32 sub_1417D5FE0() {
    h_17D5FE0();
    return 0;
}

u32 sub_14186CA80() {
    if (g_186CA80 && h_186CA80_1(0x25)) {
        h_186CA80_2();
    }
    return 0;
}

u32 sub_141D05760(S_1D05760* a1, void* a2) {
    h_1D05760(a2, 0, 0x80, a1->m_65c);
    return 0;
}

u32 sub_1420978D0(void* a1, void* a2, void* a3) {
    h_20978D0(a3, a1, a2);
    return 0;
}

u32 sub_14229D640() {
    g_229D640_fn();
    return 0;
}


void sub_1414A6E00(S_14A6E00* s, i32* idx, void* a3) {
    i32 i = *idx;
    if (i != -1 && i < s->count) {
        Elem_14A6E00* e = &s->arr[i];
        if (e->p) {
            h_14A6E00_1(e->p, a3);
            h_14A6E00_2(e->p, *(u16*)idx);
        }
    }
}

u32 sub_140361720(void* a) { return (h_216_bit(a) >> 3) & 1; }
u32 sub_140361740(void* a) { return (h_216_bit(a) >> 13) & 1; }
u32 sub_140361760(void* a) { return (h_216_bit(a) >> 9) & 1; }
u32 sub_140361780(void* a) { return (h_216_bit(a) >> 10) & 1; }
u32 sub_1403617A0(void* a) { return (h_216_bit(a) >> 12) & 1; }
u32 sub_1403617E0(void* a) { return (h_216_bit(a) >> 2) & 1; }
u32 sub_1403617C0(void* a) { return (h_216_bit(a) >> 1) & 1; }

u8 sub_14070ED50(void* a) {
    return h_70ED50(a) != nullptr;
}

void sub_1407AC780() {
    if (g_7AC780) {
        (*g_7AC780)->dtor(g_7AC780, 1);
    }
    g_7AC780 = nullptr;
}

void sub_1404E4210(long long* s) {
    if (*s != -1) {
        g_4E4210_fn(*s);
        *s = -1;
    }
}

void sub_1406C3700(S_6C3700* s) {
    if (s->m_178) {
        h_6C3700(s->m_178);
        s->m_168 &= ~0x10;
        s->m_178 = nullptr;
    }
}

void* sub_14038B200(S_38B200* a1, void* a2) {
    h_38B200(a2, a1->m_a8, a1->m_b0);
    return a2;
}


void sub_1408871B0() {
    h_8871B0();
    if (g_8871B0) {
        (*g_8871B0)->dtor(g_8871B0, 1);
    }
    g_8871B0 = nullptr;
}

u32 sub_1408A6050(u32* a) {
    u32 r = h_8A6050(*a);
    return (r != 0xc) ? r : 0;
}

void sub_1408EA990() {
    void* p = h_8EA990_1();
    g_8EA990_out = h_8EA990_2(p, &g_8EA990_str);
}

u32 sub_140954780(void* s) {
    u8* p = h_954780_1(s, 0);
    h_954780_2(s, (double)*(f32*)(p + 0x38));
    return 1;
}

u32 sub_1409547B0(void* s) {
    u8* p = h_954780_1(s, 0);
    h_954780_2(s, (double)*(f32*)(p + 0x34));
    return 1;
}

u32 sub_140954880(void* s) {
    u8* p = h_954780_1(s, 0);
    h_954880_2(s, *(signed char*)(p + 0x98));
    return 1;
}

f32 sub_1411CEFA0(void* a) {
    return (f32)*(double*)(h_11CEFA0(a) + 0x10);
}

struct S_12043A0 {
    void* m_00;
    u64 pad08;
    long long m_10;
};
void sub_1412043A0(S_12043A0* s) {
    if (s->m_10 >= 0) {
        h_12043A0(s->m_00, &g_12043A0, 0xff, 0);
        s->m_00 = nullptr;
    }
}


void sub_141400DE0(S_13FF3C0* s) {
    if (s->m_19a8) {
        h_13FF3C0(s->m_19a8);
        s->m_19a8 = nullptr;
    }
}

void sub_1417436A0() {
    void* p = h_17436A0_1();
    g_17436A0_out = h_17436A0_2(p, &g_17436A0_str);
}

u32 sub_1418DB6E0(void* s) {
    u8* p = h_18DB6E0_1(s, 0);
    h_18DB6E0_2(s, (double)*(f32*)(p + 0x350));
    return 1;
}

void sub_1418E6600(void* a1, void*, u8 a3) {
    u8* p = h_18E6600(a1);
    if (p) p[4] = a3;
}

void sub_141A3A330(u8* s, void* a2) {
    S_1A3A330_ret* r = h_1A3A330(s + 0x38);
    r->m_00 = 3;
    r->m_10 = a2;
}


void sub_1413C93F0(void* a1, void*** a2) {
    h_219_13C93F0(a1, a2);
    **a2 = nullptr;
}

void sub_1413FF3C0(void* a1, S_219_wrap** a2) {
    S_219_wrap* p = *a2;
    if (p) {
        S_13FF3C0* q = p->inner;
        if (q) {
            h_219_13FF3C0(a1, a2);
            q->m_1990 = nullptr;
        }
    }
}

void sub_141400CD0(void* a1, S_219_wrap** a2) {
    S_219_wrap* p = *a2;
    if (p) {
        S_13FF3C0* q = p->inner;
        if (q) {
            h_219_13FF3C0(a1, a2);
            q->m_1980 = nullptr;
        }
    }
}

void sub_141500DA0(void** a1) {
    void* p = *a1;
    if (p) {
        void* tmp = p;
        h_219_1500DA0(&tmp);
    }
}

u32 sub_1415F50C0() {
    return h_15F50C0(g_15F50C0);
}

void sub_1417436F0() {
    void* p = h_219_17436F0_1();
    h_219_17436F0_2(p, -10000, g_219_17436F0);
    g_219_17436F0 = -2;
}

void* sub_141BAE6C0(void** a1, void** a2, void*, void* a4) {
    *a1 = *a2;
    h_219_1BAE6C0((u8*)a1 + 0x10, a4);
    return a1;
}

void sub_141C43950(u8* a1, u32 a2, void* a3) {
    *(u32*)(a1 + 0x10) = a2;
    *(void**)(a1 + 0x18) = h_219_1C43950(a3, 0, 0);
}


void sub_141C75610(void* a1, u32 a2) {
    void* tmp;
    if (h_220_1C75610_1(a1, &tmp) == 0) {
        h_220_1C75610_2(tmp, a2);
    }
}

void sub_141C75640(void* a1, u32 a2) {
    void* tmp;
    if (h_220_1C75610_1(a1, &tmp) == 0) {
        h_220_1C75640_2(tmp, a2);
    }
}

void sub_141C75700(void* a1, void* a2) {
    void* tmp;
    if (h_220_1C75610_1(a1, &tmp) == 0) {
        h_220_1C75700_2(tmp, a2, 0);
    }
}

void sub_141C97C70(void* a1) {
    void* tmp;
    if (h_220_1C75610_1(a1, &tmp) == 0) {
        h_220_1C97C70_2(tmp);
    }
}

void sub_141C97FF0(void* a1, u8 a2) {
    void* tmp;
    if (h_220_1C75610_1(a1, &tmp) == 0) {
        h_220_1C97FF0_2(tmp, a2);
    }
}

void sub_141F7ACB0(u8* a1, void* a2) {
    i32 v = h_220_1F7ACB0(a2);
    if (v != -1) *a1 = (u8)v;
}

void sub_142053DB0(u8* a1) {
    u32 tmp;
    h_220_2053DB0(*(void**)(a1 + 0x98), 4, &tmp);
}

void sub_14208EE20(S_220_208EE20* s) {
    void* p = s->m_38;
    s->m_2c = 0;
    if (p && s->m_30) {
        h_220_208EE20(p, s->m_30);
        s->m_30 = nullptr;
    }
}

void sub_142100B30(void* a1, void* a2, void* a3, void* a4) {
    void* tmp = a1;
    h_220_2100B30(a2, a3, a4, &tmp);
}

void sub_142100B60(void* a1, void* a2, void* a3, void* a4) {
    void* tmp = a1;
    h_220_2100B30(a2, a3, a4, &tmp);
}

void sub_142100B90(void* a1, void* a2, void* a3, void* a4) {
    void* tmp = a1;
    h_220_2100B30(a2, a3, a4, &tmp);
}

void* sub_142168710(u8** a1, Obj_2168710** a2) {
    struct Vt { void* pad; void (*fn)(void*); };
    struct Obj { Vt* vt; };
    Obj_2168710* p = *(Obj_2168710**)(*a1 + 0x48);
    *a2 = p;
    if (p) ((Obj*)p)->vt->fn(p);
    return a2;
}

void* sub_14222EE90(void*, void* a2, u32 a3) {
    h_220_222EE90(a2, a3);
    return a2;
}

void* sub_142373A20(S_220_2373A20* s) {
    s->m_2 = 0;
    s->m_0 = 0x97;
    h_220_2373A20(s);
    return s;
}

u8 sub_14237C7F0() {
    return h_220_237C7F0() != nullptr;
}

void sub_1423A59D0(S_220_23A59D0* s) {
    h_220_23A59D0(s->m_08);
    s->m_08 = nullptr;
    s->m_14 = 0;
}

u8 sub_1424947F0(void* a1, void* a2, void* a3) {
    return h_220_24947F0(a1, a2, a3, 3) != 0;
}

void* sub_1425482D0(u8* a1, void* a2) {
    h_220_25482D0(*(void**)(a1 + 0x20), a2);
    return a2;
}


void* sub_1402A1550(void* a1) {
    h_221_2A1550(a1, g_221_2A1550_u32, g_221_2A1550_u8);
    return a1;
}

u32 sub_140341EE0() {
    i32 v = g_221_341EE0;
    if (v < 0) {
        v = h_221_341EE0(&g_221_341EE0_obj, 0);
        g_221_341EE0 = v;
    }
    return v > 0;
}

u8 sub_1403F0440(void* a1) {
    g_221_3F0440_fn(a1, -16);
    return 1;
}

u32 sub_1408011F0(void*, void* a2) {
    return h_221_8011F0(a2);
}

i32* sub_1408830F0(Obj_8830F0* a1, i32* a2) {
    *a2 = -1;
    a1->vt->fn(a1, a2);
    return a2;
}

void sub_1408F8760() {
    void* p = h_219_17436F0_1();
    h_219_17436F0_2(p, -10000, g_221_8F8760);
    g_221_8F8760 = -2;
}

void* sub_1409648E0(void* a1, void* a2) {
    h_221_9648E0(a2, a1);
    return a2;
}

void sub_140BE8910(void** a1, void* a2) {
    void* tmp = nullptr;
    h_221_BE8910(a2, &tmp);
    *a1 = tmp;
}

void sub_140F18780(void* a1) {
    void* tmp = a1;
    h_221_F18780(&tmp);
}

void* sub_14124CF00(Obj_124CF00* s, void* a2) {
    s->vt->fn(s, a2);
    return a2;
}

void* sub_14124CF70(Obj_124CF70* s, void* a2) {
    s->vt->fn(s, a2);
    return a2;
}

void* sub_14124CFF0(Obj_124CFF0* s, void* a2) {
    s->vt->fn(s, a2);
    return a2;
}


u8* sub_14022B4D0(u8* a1, u8* a2, u8* a3) {
    u64 n = (u64)(a2 - a1) & ~0x1fULL;
    h_222_memcpy(a3, a1, n);
    return a3 + n;
}

void* sub_1404849C0(void* a1, void** a2, void* a3, void (*a4)(void*, void*, void*), void* a5) {
    void* tmp = nullptr;
    h_222_4849C0(a1, a2, a3, &tmp);
    a4(tmp, *a2, a5);
    return a2;
}

void sub_1404C0E70(void*, Obj_4C0E70** a2) {
    Z16_222 z = { 0, 0 };
    Obj_4C0E70* p = *a2;
    p->vt->fn(p, 0, &z);
}

void sub_1415AAC40(void* a1, u8* a2, void* a3, void* a4) {
    h_222_15AAC40(a1, a2, *(f32*)(a2 + 0xc), a3, a4);
}

void sub_141C74090(void* a1, void* a2, void* a3) {
    void* tmp;
    if (h_220_1C75610_1(a1, &tmp) == 0) {
        h_222_1C74090(tmp, a2, a3);
    }
}

void sub_14220E730(Obj_220E730* s, void* a2, void* a3) {
    s->vt->fn(s, a2, a3, 5, -1, 0);
}

void sub_14220E760(Obj_220E730* s, void* a2, void* a3) {
    s->vt->fn(s, a2, a3, 2, -1, 0);
}

void sub_14220E790(Obj_220E730* s, void* a2, void* a3) {
    s->vt->fn(s, a2, a3, 4, -1, 0);
}

u32 sub_14220ECD0(Obj_220ECD0* s) {
    u32 v = h_222_220ECD0();
    s->vt->fn(s, v);
    return v;
}

void sub_142380210(void* a1, void* a2, void* a3, void* a4) {
    h_222_2380210(a1, a2, a3, a4, &g_222_2380210_1, &g_222_2380210_2);
}


void sub_1402B1AC0(void* a1, void* a2, u32 a3, void* a4) {
    h_223_2B1AC0(a1, a2, 3, a4, 0, a3, 0);
}

void sub_1409F7AD0(void* a1) {
    Buf32_223 tmp;
    h_223_9F7AD0(&g_223_9F7AD0, &tmp, a1);
}

void sub_14159DF90(u8* a1, S24_223* a2) {
    u8 buf[32];
    *a2 = *h_223_159DF90(buf, a1 + 0x60, 8);
}

void sub_141B5BDC0(S_223_1B5BDC0* s) {
    if (s->m_08) {
        h_223_1B5BDC0(s->m_08, &g_223_1B5BDC0, -2, 0);
    }
    s->m_10 = 0;
    *(u32*)&s->m_00 = 0;
    s->m_08 = nullptr;
}

void* sub_1421FE7B0(u8* a1, void* a2) {
    Res_21FE7B0 res;
    h_223_21FE7B0(*(void**)(a1 + 0x90), &res, a1, a2, 5);
    return res.ok ? res.val : nullptr;
}

u32 sub_14221EA50(void* a1, void* a2) {
    u8 buf[32];
    return h_223_221EA50(a1, buf, a2)[0x18];
}

u8 sub_142375E70(u8* a1) {
    return (h_223_2375E70(a1 + 4) >> 5) & 1;
}

u8 sub_1424E10B0(void* a1) {
    return h_223_24E10B0(a1) != 0;
}

void sub_142561EB0(S_223_2561EB0* s) {
    if (!s->m_8) {
        h_223_2561EB0(&s->m_10);
        s->m_8 = 1;
    }
}


void sub_1402767A0(u8* s) {
    if (g_224_2767A0_fn) g_224_2767A0_fn();
    h_224_2767A0_1(s);
    h_224_2767A0_2(s);
    s[4] = 0;
    h_224_2767A0_3(s);
    g_224_2767A0_flag = 0;
}

void sub_1402CA170(S_224_2CA170* s) {
    s->vt = &g_224_2CA170_vt2;
    if (s->m_08) {
        s->m_08->vt->dtor(s->m_08, 1);
        s->m_08 = nullptr;
    }
    s->vt = &g_224_2CA170_vt1;
}

void sub_140480F80(S_224_480F80* s) {
    if (s->m_50) {
        s->m_50->vt->fn(s->m_50);
        s->m_50 = nullptr;
    }
    if (s->m_30) {
        s->m_30->vt->fn(s->m_30);
        s->m_30 = nullptr;
    }
}

u32 sub_141360070(void* a1, void*, void*, u32* a4) {
    void* p = h_224_1360070_1(a1, 0x40, &g_224_1360070, 0x1b94);
    if (p) h_224_1360070_2(p, *a4);
    return 1;
}

void sub_141400DA0(void*, S_219_wrap** a2) {
    S_219_wrap* p = *a2;
    if (p) {
        S_13FF3C0* q = p->inner;
        if (q && q->m_19a8) {
            h_13FF3C0(q->m_19a8);
            q->m_19a8 = nullptr;
        }
    }
}

u32 sub_141549520(void* a1) {
    void* p = h_224_1360070_1(a1, 8, &g_224_1549520, 0x23c);
    if (p) h_224_1360070_2(p, 0);
    return 1;
}


void sub_141E86320(S_225_30* s) {
    if (s != g_225_1E86320) {
        if (s->m_18) s->m_18->vt->dtor(s->m_18, 1);
        if (s->m_30) s->m_30->vt->dtor(s->m_30, 1);
    }
}

void sub_141E863E0(S_225_30* s) {
    if (s != g_225_1E863E0) {
        if (s->m_18) s->m_18->vt->dtor(s->m_18, 1);
        if (s->m_30) s->m_30->vt->dtor(s->m_30, 1);
    }
}

void sub_141EA36C0(S_225_20* s) {
    if (s != g_225_1EA36C0) {
        if (s->m_18) s->m_18->vt->dtor(s->m_18, 1);
        if (s->m_20) s->m_20->vt->dtor(s->m_20, 1);
    }
}

void sub_141EDB630(S_225_20* s) {
    if (s != g_225_1EDB630) {
        if (s->m_18) s->m_18->vt->dtor(s->m_18, 1);
        if (s->m_20) s->m_20->vt->dtor(s->m_20, 1);
    }
}

void sub_141EDB820(S_225_20* s) {
    if (s != g_225_1EDB820) {
        if (s->m_18) s->m_18->vt->dtor(s->m_18, 1);
        if (s->m_20) s->m_20->vt->dtor(s->m_20, 1);
    }
}

void sub_14212E780(S_225_212E780* s) {
    s->m_18 = nullptr;
    void* p = s->m_10;
    s->m_10 = nullptr;
    if (p) h_225_212E780(p);
    void* q = s->m_20;
    s->m_20 = nullptr;
    if (q) h_225_212E780(q);
}

void sub_1423A5800(S_225_23A5800* s) {
    if (h_225_23A5800_1(s)[0xa8]) {
        void* p = h_225_23A5800_2(0);
        s->m_8 = p;
        h_225_23A5800_3(p, 0, &s->m_10);
    }
}

void sub_142519F80() {
    if (g_225_2519F80_flag) {
        g_225_2519F80_flag = 0;
        h_225_2519F80_1(&g_225_2519F80_obj1);
        h_225_2519F80_2(&g_225_2519F80_obj2);
    }
}


void sub_1420DDA10(void**** a1) {
    h_226_20DDA10_1(***a1, a1, &g_226_20DDA10_1, &g_226_20DDA10_2);
    h_226_20DDA10_2(a1);
}

void sub_142296400(S_226_2296400** a1, S_226_2296400* a2) {
    S_226_2296400* old = *a1;
    *a1 = a2;
    if (old) {
        h_226_2296400_1(old);
        h_226_2296400_2(&old->m_20);
        h_226_2296400_3(&old->m_18);
        h_226_2296400_free(old, 0x38);
    }
}


i32 sub_140312500(i32* a1) {
    if (!a1) {
        h_227_312500(&g_227_312500);
        return -1;
    }
    return *a1;
}

void* sub_14032E750() {
    S_227_32E750* p = g_227_32E750_ptr;
    if (!p) {
        h_227_312500(&g_227_32E750_s1);
        return nullptr;
    }
    if (p->m_480 == 0) {
        h_227_312500(&g_227_32E750_s2);
        return nullptr;
    }
    return p->m_470;
}

u32 sub_140A0CB30(void* a1) {
    if (h_227_A0CB30_1(a1, 1)) {
        h_227_A0CB30_2();
        return 0;
    }
    h_227_A0CB30_3();
    return 0;
}

u8 sub_140A3EDE0(u8* a1, u8* a2) {
    if (a1 == a2) return 0;
    h_227_A3EDE0(a1 + 0x20, a2 + 0x20);
    return 1;
}

u8 sub_140A67200(u8* a1, u8* a2) {
    if (a1 == a2) return 0;
    a1[0x20] = a2[0x20];
    h_227_A67200(a1 + 0x28, a2 + 0x28);
    return 1;
}

u8 sub_140A677D0(u8* a1, u8* a2) {
    if (a1 == a2) return 0;
    a1[0x20] = a2[0x20];
    a1[0x21] = a2[0x21];
    *(u32*)(a1 + 0x24) = *(u32*)(a2 + 0x24);
    a1[0x28] = a2[0x28];
    h_227_A677D0(a1 + 0x30, a2 + 0x30);
    return 1;
}

u8 sub_140A9F6D0(u8* a1, u8* a2) {
    if (a1 == a2) return 0;
    h_227_A9F6D0(a1 + 0x20, a2 + 0x20);
    return 1;
}

u8 sub_140A9F730(u8* a1, u8* a2) {
    if (a1 == a2) return 0;
    h_227_A9F730(a1 + 0x20, a2 + 0x20);
    return 1;
}

u8 sub_140B435B0(u8* a1, u8* a2) {
    if (a1 == a2) return 0;
    *(u32*)(a1 + 0x38) = *(u32*)(a2 + 0x38);
    h_227_B435B0(a1 + 0x20, a2 + 0x20);
    return 1;
}

u8 sub_140B5AEB0(void* s) {
    return h_227_B5AEB0_1(s) && h_227_B5AEB0_2(s);
}

u8 sub_140B5B8B0(f32* a1) {
    return h_227_B5B8B0((double)a1[1]) <= 0 && h_227_B5B8B0((double)a1[2]) <= 0;
}


u8 sub_14116FE10(u8* a1) {
    void* p = *(void**)(a1 + 0x138);
    if (p) {
        h_228_116FE10(p);
        return 1;
    }
    return 0;
}

void sub_14118C0C0(S_228_118C0C0* s, i32 a2) {
    if (a2) {
        s->m_a0 = h_228_118C0C0(s->m_38, a2);
        return;
    }
    s->m_a0 = -1;
}

f32 sub_1412CC170(void* a1) {
    u8* p = (u8*)h_224_1360070_1(a1, 8, &g_228_12CC170, 0x1ad6);
    if (p) {
        u8* q = *(u8**)(p + 0x188);
        return *(f32*)(q + 0x1c0);
    }
    return g_228_12CC170_f;
}

i32 sub_14132F280(u8* a1) {
    u32 tmp;
    u8* p = *(u8**)(a1 + 0x10);
    void* r = h_228_132F280_1(&g_228_132F280, *(u32*)(p + 0x10), 0, &tmp);
    if (r) return h_228_132F280_2(r);
    return -1;
}

u8 sub_141338290(u8* a1) {
    void* p = *(void**)(a1 + 0x48);
    if (p) return h_228_1338290(p) != 0;
    return 1;
}

u8 sub_141356440(u8* s) {
    if (h_228_1356440(s)) return 1;
    u8* a = *(u8**)(s + 8);
    u8* c = *(u8**)(a + 0x180);
    return (~(*(u32*)(c + 0x24) >> 4)) & 1;
}

i32 sub_141D70350(S_228_1D70350* s) {
    if (s->m_8 > 0) {
        i32 i = h_228_1D70350(s);
        if (i >= 0) return s->m_28[i];
    }
    return -1;
}


void sub_141EE4620(S_229_1EE4620* s) {
    void* p = g_229_1EE4620;
    if (!p) {
        h_229_1EE4620();
        s->m_18 = g_229_1EE4620;
        return;
    }
    s->m_18 = p;
}

void* sub_141EFF420(S_229_1EFF420* s) {
    if (s->m_28 == 0xb) return s->m_20;
    void* p = g_229_1EFF420;
    if (!p) {
        h_229_1EFF420();
        return g_229_1EFF420;
    }
    return p;
}

u8 sub_1424471E0(u8* a1) {
    void* p = *(void**)(a1 + 0x308);
    if (p) return h_229_24471E0(p) != 0;
    return 0;
}

u8 sub_1424FDD10(u8* a1, u8* a2) {
    if (a1 == a2) return 0;
    *(u32*)(a1 + 0x20) = *(u32*)(a2 + 0x20);
    *(u32*)(a1 + 0x24) = *(u32*)(a2 + 0x24);
    *(u32*)(a1 + 0x28) = *(u32*)(a2 + 0x28);
    *(u32*)(a1 + 0x2c) = *(u32*)(a2 + 0x2c);
    h_229_24FDD10(a1 + 0x30, a2 + 0x30);
    return 1;
}


void sub_140357340(S_230_357340* s) {
    if (s->m_20) {
        h_230_357340_1(s->m_8);
        u8* p = s->m_20;
        s->m_8 = nullptr;
        s->m_10 = 0;
        if (p[0x18]) {
            h_230_357340_2(s);
        } else {
            h_230_357340_3(s);
        }
        h_230_357340_4(s->m_20);
        s->m_20 = nullptr;
    }
}

void sub_1404A0D10(S_230_4A0D10* s) {
    s->vt = &g_230_4A0D10_vt2;
    h_230_4A0D10_1(s);
    if (s->m_b8) {
        s->m_b8->vt->fn(s->m_b8);
        s->m_b8 = nullptr;
    }
    s->vt = &g_230_4A0D10_vt1;
    h_230_4A0D10_1(s);
    h_230_4A0D10_2(&s->m_28);
    h_230_4A0D10_3(&s->m_58);
    s->vt = &g_230_4A0D10_vt0;
}

u8 sub_140C26020(u8* a1, u8* a2) {
    if (a1 == a2) return 0;
    *(u32*)(a1 + 0x20) = *(u32*)(a2 + 0x20);
    *(u32*)(a1 + 0x24) = *(u32*)(a2 + 0x24);
    *(u64*)(a1 + 0x28) = *(u64*)(a2 + 0x28);
    *(u32*)(a1 + 0x30) = *(u32*)(a2 + 0x30);
    *(u32*)(a1 + 0x34) = *(u32*)(a2 + 0x34);
    a1[0x38] = a2[0x38];
    a1[0x39] = a2[0x39];
    a1[0x3a] = a2[0x3a];
    a1[0x3b] = a2[0x3b];
    h_230_C26020(a1 + 0x40, a2 + 0x40);
    return 1;
}

void* sub_140C32D70(S_230_C32D70* s, void* a2, void* a3, void* a4, u32 a5) {
    s->m_18 = a5;
    s->vt = &g_230_C32D70_vt;
    s->m_08 = a2;
    s->m_10 = a3;
    s->m_54 = 0;
    s->m_bc = 0;
    s->m_c0 = 0;
    s->m_c8 = 0;
    s->m_134 = 0;
    s->m_138 = 0;
    s->m_140 = 0;
    h_230_C32D70(s, a4, 1);
    return s;
}


void sub_1413CB110(S_231_13CB110* s) {
    if ((u8)(s->m_40 >> 0x3a) && h_224_1360070_1(&s->m_38, 8, &g_231_13CB110_1, 0x4f7)) {
        return;
    }
    h_224_1360070_1(&s->m_28, 8, &g_231_13CB110_2, 0x4fb);
}

void sub_141500DF0(void** s) {
    if (s[4]) h_231_1500DF0(&s[4], s[4]);
    if (s[3]) h_231_1500DF0(&s[3], s[3]);
    if (s[2]) h_231_1500DF0(&s[2], s[2]);
    if (s[1]) h_231_1500DF0(&s[1], s[1]);
    if (s[0]) h_231_1500DF0(&s[0], s[0]);
}

u32 sub_1417636B0(void* s) {
    if (h_231_17636B0_1(s, 1)) {
        i32 idx = (i32)h_231_17636B0_2(s, 1) - 1;
        h_231_17636B0_4(s, h_231_17636B0_3(idx));
        return 1;
    }
    h_231_17636B0_err(s, &g_231_17636B0_str);
    return 0;
}


void sub_141B60120(S_232_1B60120* s) {
    if (s->m_48) h_223_1B5BDC0(s->m_48, &g_232_1B60120_1, -2, 0);
    if (s->m_28) h_223_1B5BDC0(s->m_28, &g_232_1B60120_2, -2, 0);
    if (s->m_08) h_223_1B5BDC0(s->m_08, &g_232_1B60120_3, -2, 0);
}

u32 sub_141CDF060(S_232_1CDF060* s) {
    if (s->m_18) {
        h_232_1CDF060(g_232_1CDF060->m_08, s->m_18, &g_232_1CDF060_1, 0x103);
        s->m_18 = nullptr;
    }
    if (s->m_20) {
        h_232_1CDF060(g_232_1CDF060->m_08, s->m_20, &g_232_1CDF060_2, 0x108);
        s->m_20 = nullptr;
    }
    return 0;
}

void* sub_142447110(S_232_2447110* s) {
    void* p = s->m_300;
    if (!p) {
        p = h_232_2447110_1(0, 5, 1);
        s->m_300 = p;
        h_232_2447110_2(p, 0x3fbf640a, 0);
        h_232_2447110_2(s->m_300, 0x1000, 1);
        return s->m_300;
    }
    return p;
}


u8 sub_14086C060(S_233_86C060* s, u64 a2) {
    if (((f32)a2 / (f32)s->m_0) > s->m_20) {
        h_233_86C060(s, 0);
        return 1;
    }
    return 0;
}

u8 sub_14086C0E0(S_233_86C060* s, u64 a2) {
    if (((f32)a2 / (f32)s->m_0) > s->m_20) {
        h_233_86C0E0(s, 0);
        return 1;
    }
    return 0;
}

u8 sub_14086C160(S_233_86C060* s, u64 a2) {
    if (((f32)a2 / (f32)s->m_0) > s->m_20) {
        h_233_86C160(s, 0);
        return 1;
    }
    return 0;
}


void sub_140250CA0() {
    if (g_234_250CA0) g_234_250CA0();
}

void sub_1406F08E0() {
    g_234_6F08E0_p = &g_234_6F08E0_fn;
}

void sub_1406FA890() {
    g_234_6FA890_p = &g_234_6FA890_fn;
}

void* sub_140A5BB30(S_234_A5BB30* s) {
    s->m_18 = 0;
    s->vt = &g_234_A5BB30_vt;
    s->m_20 = 0;
    return s;
}

void* sub_140A999D0(S_234_A999D0* s, u32 a2, u8 a3) {
    s->m_18 = 0;
    s->vt = &g_234_A999D0_vt;
    s->m_20 = a2;
    s->m_24 = a3;
    return s;
}

void* sub_140A9C2B0(S_234_A999D0* s, u32 a2, u8 a3) {
    s->m_18 = 0;
    s->vt = &g_234_A9C2B0_vt;
    s->m_20 = a2;
    s->m_24 = a3;
    return s;
}

u8 sub_140A9F5B0(u8* a1, u8* a2) {
    a1[0x30] = a2[0x30];
    a1[0x32] = a2[0x32];
    a1[0x31] = a2[0x31];
    a1[0x33] = a2[0x33];
    return 1;
}


void* sub_140ADA960(S_235_ADA960* s, u8 a2, u8 a3) {
    s->m_18 = 0;
    s->vt = &g_235_ADA960_vt;
    s->m_20 = a2;
    s->m_21 = a3;
    return s;
}

void sub_140B1A600() {
    if (g_235_B1A600) g_235_B1A600();
}

void sub_140B1AD30(S_235_B1AD30* s) {
    s->m_00 = 0;
    s->m_08 = 0;
    s->m_10 = 0;
}

void sub_140B8FB70(S_235_B8FB70* s) {
    s->m_00 = 0;
    s->m_04 = 0;
    s->m_08 = 0;
    s->m_10 = 0;
    s->m_18 = 0;
    s->m_20 = 0;
    s->m_5428 = 0;
}

void sub_140B90390(S_235_B90390* s) {
    s->m_30 = 0xff;
    s->m_00 = 0;
    s->m_10 = 0;
    s->m_20 = 0;
    s->m_28 = 0;
}

void sub_140B905D0(S_235_B905D0* s) {
    s->m_00 = 0;
    s->m_08 = 0;
    s->m_10 = 0;
    s->m_18 = 0;
    s->m_28 = 0;
    s->m_38 = 0;
    s->m_3c = {};
}

void sub_140BE1F30(S_235_BE1F30* s) {
    s->m_00 = 0;
    s->m_06 = 0;
    s->m_08 = 0;
    s->m_0c = 0;
}

void sub_140C22640() {
    if (g_235_C22640) g_235_C22640();
}

void sub_140C22650() {
    if (g_235_C22650) g_235_C22650();
}

void sub_140C22680() {
    if (g_235_C22680) g_235_C22680();
}

void sub_140C39150() {
    if (g_235_C39150) g_235_C39150();
}

void sub_140C39160() {
    if (g_235_C39160) g_235_C39160();
}

u8 sub_140EDB850(u16 a1) {
    return (u16)(a1 | 0x1fff) == 0x1fff;
}


u8 sub_141E3CD20(u8* a1) {
    return (a1[0x10] & 3) == 3;
}

void* sub_141F2BD90(S_236_1F2BD90* s) {
    s->m_08 = 8;
    s->vt = &g_236_1F2BD90_vt;
    s->m_18 = 0;
    s->m_10 = 0;
    s->m_20 = 1.0f;
    return s;
}

f32 sub_141FEAE40() {
    u8* p = *(u8**)(g_236_1FEAE40 + 0x1d18);
    return *(f32*)(p + 0x2d8) - *(f32*)(p + 0x2d0);
}

void sub_14207A970(S_236_207A970* s) {
    s->m_28 = 0;
    s->m_30 = 0;
    s->m_20 = 0;
    s->m_18 = 0;
}

void sub_14207AB90(S_236_207A970* s) {
    s->m_20 = 0;
    s->m_18 = 0;
}

u32* sub_14238B950(u8** a1, u32* a2) {
    *a2 = *(u32*)(*a1 + 0x1320);
    return a2;
}

void sub_1424B4BD0() {
    if (g_236_1424B4BD0) g_236_1424B4BD0();
}

void sub_1424B4E70() {
    if (g_236_1424B4E70) g_236_1424B4E70();
}

void sub_1424B4E80() {
    if (g_236_1424B4E80) g_236_1424B4E80();
}

void sub_1424B4E90() {
    if (g_236_1424B4E90) g_236_1424B4E90();
}

void sub_1424B4EC0() {
    if (g_236_1424B4EC0) g_236_1424B4EC0();
}

void sub_1424B4ED0() {
    if (g_236_1424B4ED0) g_236_1424B4ED0();
}

void sub_1424B4EE0() {
    if (g_236_1424B4EE0) g_236_1424B4EE0();
}

void sub_1424B4EF0() {
    if (g_236_1424B4EF0) g_236_1424B4EF0();
}

void sub_1424B4F00() {
    if (g_236_1424B4F00) g_236_1424B4F00();
}

void sub_1424B4F10() {
    if (g_236_1424B4F10) g_236_1424B4F10();
}

void sub_1424B4F20() {
    if (g_236_1424B4F20) g_236_1424B4F20();
}

void sub_1424B4F30() {
    if (g_236_1424B4F30) g_236_1424B4F30();
}

void sub_1424B4FC0() {
    if (g_236_1424B4FC0) g_236_1424B4FC0();
}

void sub_1424B4FD0() {
    if (g_236_1424B4FD0) g_236_1424B4FD0();
}

void sub_1424B4FE0() {
    if (g_236_1424B4FE0) g_236_1424B4FE0();
}

void sub_1424B4FF0() {
    if (g_236_1424B4FF0) g_236_1424B4FF0();
}

void sub_1424B5000() {
    if (g_236_1424B5000) g_236_1424B5000();
}

void sub_1424B5010() {
    if (g_236_1424B5010) g_236_1424B5010();
}

void sub_1424B5020() {
    if (g_236_1424B5020) g_236_1424B5020();
}


void sub_1425AC0D0() {
    g_237_25AC0D0_p = &g_237_25AC0D0_fn;
}

void sub_1424D7850() {
    if (g_237_1424D7850) g_237_1424D7850();
}

void sub_1424D7860() {
    if (g_237_1424D7860) g_237_1424D7860();
}

void sub_1424D7870() {
    if (g_237_1424D7870) g_237_1424D7870();
}

void sub_1424D7880() {
    if (g_237_1424D7880) g_237_1424D7880();
}

void sub_1424D7890() {
    if (g_237_1424D7890) g_237_1424D7890();
}

void sub_1424D78A0() {
    if (g_237_1424D78A0) g_237_1424D78A0();
}

void sub_1424D78B0() {
    if (g_237_1424D78B0) g_237_1424D78B0();
}

void sub_1424D78C0() {
    if (g_237_1424D78C0) g_237_1424D78C0();
}

void sub_1424D7D40() {
    if (g_237_1424D7D40) g_237_1424D7D40();
}

void sub_1424D7D50() {
    if (g_237_1424D7D50) g_237_1424D7D50();
}

void sub_1424D7D60() {
    if (g_237_1424D7D60) g_237_1424D7D60();
}

void sub_1424F08F0() {
    if (g_237_1424F08F0) g_237_1424F08F0();
}

void sub_1424F0900() {
    if (g_237_1424F0900) g_237_1424F0900();
}

void sub_1424F0910() {
    if (g_237_1424F0910) g_237_1424F0910();
}

void sub_1424F0920() {
    if (g_237_1424F0920) g_237_1424F0920();
}

void sub_1424F3780() {
    if (g_237_1424F3780) g_237_1424F3780();
}

void sub_1424F3790() {
    if (g_237_1424F3790) g_237_1424F3790();
}

void sub_1424F37A0() {
    if (g_237_1424F37A0) g_237_1424F37A0();
}

void sub_1424F37B0() {
    if (g_237_1424F37B0) g_237_1424F37B0();
}


void sub_1406FA8D0() {
    g_238_6FA8D0 = nullptr;
}

void sub_1409D1BA0(S_238_9D1BA0* s, void*, Vec4_212* a3) {
    *(Vec4_212*)(s->m_50 + 0x80) = *a3;
    s->m_04 |= (s->m_08 & 7) != 0;
}

void sub_140BE2790(u64* s) {
    s[0] = 0;
    *(u8*)(s + 1) = 0;
}

u8 sub_140C00580(u64* s) {
    return (s[1] >> 0x3a) == 2;
}

u8 sub_14118AB20(u8* a1) {
    void* p = *(void**)(a1 + 0x38);
    if (p) return h_238_118AB20(p);
    return 0;
}

u32 sub_14118B320(u32* s) {
    return (s[0xa] >> 8) & 1;
}

u32 sub_14124A450(u8* s) {
    return *(u32*)(s + 0x14c) & 0x10000;
}

void sub_1413383A0(u8* a1) {
    void* p = *(void**)(a1 + 0x48);
    if (p) h_238_13383A0(p);
}

void sub_1414EAB60(u8* s) {
    void* p = *(void**)(s + 8);
    if (p) h_238_14EAB60(p, &g_238_14EAB60, 0xd7, 0);
}

void sub_141A50840(S_238_1A50840* s) {
    void* p = s->arr[s->idx];
    if (p) h_238_1A50840(p);
}

void sub_141A50860(S_238_1A50840* s) {
    void* p = s->arr[s->idx];
    if (p) h_238_1A50860(p);
}

void sub_141A58590(u8* s, f32 a2) {
    *(f32*)(*(u8**)(s + 0x50) + 0xd654) = a2;
}


void* sub_141F63180(void* a1, void* a2) {
    return h_239_1F63180(a1, &a2)[3];
}

u32 sub_142054FD0(S_239_2054FD0* s) {
    s->m_198 = -1;
    s->m_88 = 0;
    s->m_8c = -1;
    return 0;
}

void* sub_1420FE4B0(S_239_20FE4B0* s) {
    s->m_1e0 = -1;
    return s;
}

void sub_14215BD50(u8* a1, void* a2, void* a3) {
    *(void**)(a1 + 0x210) = a2;
    *(void**)(a1 + 0x218) = a3;
}

void* sub_1421DD1B0(S_239_21DD1B0* s, void* a2, void* a3, u32 a4) {
    s->m_00 = a2;
    s->m_08 = a3;
    s->m_10 = a4;
    return s;
}

void sub_1423A6CC0(u8* s) {
    void* p = *(void**)(s + 0x28);
    if (p) h_239_23A6CC0(p);
}

void sub_1423F0A50(S_239_23F0A50* s, void** a2) {
    *a2 = s->m_10;
    s->m_10 = a2;
}

u64* sub_1423F10D0(u64** s, i32 a2) {
    return &s[3][a2];
}


void sub_140226400(u8* a1, void** a2) {
    h_240_226400(a1 + 8, *a2);
}

void sub_1402B18A0(void* a1) {
    h_240_2B18A0(a1, &g_240_2B18A0, 0x42, 0);
}

void sub_1402B1920(void* a1) {
    h_240_2B1920(a1, &g_240_2B1920, 0x4a);
}

void sub_1403CFA40(void* a1, S_240_3CFA40* a2) {
    *a2->m_0 = 0;
    a2->m_8 = 0;
    h_240_3CFA40(a1, a2);
}

void sub_1403D1D00(void*, void* a2, u32 a3) {
    h_240_3D1D00(a2, a3);
}

void sub_1403D2A70(void** s) {
    *s = &g_240_3D2A70_vt;
    h_240_3D2A70(s);
}

void sub_140410960(void*, void* a2, u8 a3) {
    h_240_410960(a2, a3);
}

void sub_140410970(void*, void* a2, u8 a3) {
    h_240_410970(a2, a3);
}

void sub_140410F40(u8* a1) {
    h_240_410F40(a1 + 0x300);
}

void sub_14041CAE0(u8* a1) {
    h_240_41CAE0(a1 + 0x300);
}

void sub_14045B3B0(u8* a1) {
    h_240_45B3B0(a1 + 0x300);
}

void sub_140480EB0(void** s) {
    h_240_480EB0(s[1], s[2]);
}

void sub_140495DB0(void*** s) {
    h_240_495DB0(s[4][5]);
}

void sub_1404A0D00(void** s) {
    h_240_4A0D00(s[4], s[1]);
}

void sub_1404C2390(void** s) {
    h_240_4C2390(s[1], s[2]);
}

void sub_1404C3340(void*** s) {
    h_240_4C3340(s[6][4]);
}

void sub_1404E9C60(void*, void* a2) {
    h_240_4E9C60(a2, 0, -6, 0);
}

void sub_1405D1640(void* a1, void* a2) {
    h_240_5D1640(a1, a2, 2);
}


void sub_1407C72A0(u8* a1) {
    h_241_7C72A0(a1 + 8, 0);
}

void sub_1407C72B0(u8* a1) {
    h_241_7C72A0(a1 + 8, 1);
}

void sub_14087C0C0(u8* a1, u32* a2) {
    h_241_87C0C0(a1 + 0x38, *a2);
}

void sub_1408FE070(void* a1) {
    h_241_8FE070(g_241_8FE070, a1);
}

void sub_140983D20(S_241_983D20* s, void** a2) {
    s->m_128 = 0x93;
    a2[1] = &s->m_130;
    h_241_983D20(s, a2);
}

void sub_140983E80(S_241_983D20* s, void** a2) {
    s->m_98 = 0x8d;
    a2[1] = &s->m_e0;
    h_241_983E80(s, a2);
}

void sub_140A1B560(void*, void* a2) {
    h_241_A1B560(a2, &g_241_A1B560, 0x279, 0);
}

void sub_141193550(void* a1) {
    h_241_1193550(g_241_1193550, a1);
}

void sub_1413E7C90(u8* a1) {
    h_241_13E7C90(a1 + 0x2f8);
}

void sub_1413F1130(u8* a1) {
    h_241_13F1130(a1 + 0x248);
}

void sub_141421900(u8* a1) {
    h_241_1421900(a1 - 0x1a0);
}

void sub_1414259B0() {
    h_241_14259B0(g_241_14259B0);
}

void sub_1414A1890(u8* a1) {
    h_241_14A1890(a1 + 0x38, 1);
}

void sub_1414AD060(void** s) {
    *s = &g_241_14AD060_vt;
    h_241_14AD060(s);
}

void sub_1414AD820(void** s) {
    *s = &g_241_14AD820_vt;
    h_241_14AD820(s);
}

void sub_1414C3A80(void* a1, void* a2) {
    h_241_14C3A80(a1, 0, a2, 1);
}

void sub_1414C3A90(void* a1, void* a2) {
    h_241_14C3A80(a1, 0, a2, 0);
}

void sub_1414C3AA0(void* a1, void* a2) {
    h_241_14C3A80(a1, 0, a2, 3);
}

void sub_1416FF2B0() {
    h_241_16FF2B0(0, 0, 0);
}


void sub_14194B120(void** s) {
    *s = &g_242_194B120_vt;
    h_242_194B120(s);
}

void sub_141AEC5C0(u8* a1) {
    h_242_1AEC5C0(*(void**)(a1 + 0xc8));
}

void sub_141B33B40(void** a1, void* a2) {
    h_242_1B33B40(a2, a1[3], 0x1a);
}

void sub_141C38C00(void** a1) {
    h_242_1C38C00(a1[1], a1);
}

void sub_141D34010(void* a1) {
    h_242_1D34010(a1, &g_242_1D34010, 0x59);
}

void sub_141F31890(u8* a1) {
    h_242_1F31890(a1 + 0x150);
}

void sub_141F8EA50(u8** a1, void*, void* a3) {
    h_242_1F8EA50(a1[1] + 0x200, a3);
}

void sub_141FE9270(void* a1) {
    h_242_1FE9270(a1, 1, &g_242_1FE9270);
}

void sub_142055020(u8* a1) {
    h_242_2055020(**(void***)(a1 + 0xf0));
}

void sub_1421AEF70(void* a1) {
    h_242_21AEF70(a1, 0, 0x110);
}

void sub_1421DE650(void* a1, void* a2) {
    h_242_21DE650(a1, a2, 0x200);
}

void sub_1423222B0(u8* a1) {
    i32 v = *(i32*)(a1 + 0x68);
    if (v > 0x60) v = 0x60;
    h_242_23222B0(a1, v);
}

f32 sub_142447060(u8* a1) {
    void* p = *(void**)(a1 + 0x318);
    if (!p) return 0.0f;
    return h_242_2447060(p, 5);
}

void sub_1424569B0(void* a1) {
    h_242_24569B0(a1, 1, &g_242_24569B0);
}

void sub_142456A50(void* a1) {
    h_242_2456A50(a1, 0, &g_242_2456A50);
}

void sub_142456C10(void* a1) {
    h_242_2456C10(a1, 1, &g_242_2456C10);
}

void sub_142456C50(void* a1) {
    h_242_2456C50(a1, 0, &g_242_2456C50);
}

void sub_14250E190(u8* a1) {
    h_242_250E190(a1 + 0x30, 0);
}

void sub_142529C10(void* a1) {
    h_242_2529C10(a1, 0, 0xc0);
}

void sub_1425C49D0() {
    h_242_25C49D0(&g_242_25C49D0);
}


void sub_1403F0360(S_243_3F0360* s) {
    s->m_09 = 0;
    s->vt->fn(s);
}

void sub_14086A770(Obj_243<0x14>* s) {
    s->vt->fn(s);
}

void sub_1411C0F60(Obj_243<2>* s) {
    s->vt->fn(s);
}

void sub_141244CE0(u8* s) {
    Obj_243<0x10>* p = *(Obj_243<0x10>**)(s + 0x30);
    p->vt->fn(p);
}

void sub_14124CF40(Obj_243<0x61>* s) {
    s->vt->fn(s);
}

void sub_14124CF90(Obj_243<0x41>* s) {
    s->vt->fn(s);
}

void sub_14124CFC0(Obj_243<0x3b>* s) {
    s->vt->fn(s);
}

void sub_14124D010(Obj_243<0x4e>* s) {
    s->vt->fn(s);
}

void sub_1412A3FF0(S_243_12A3FF0* s) {
    s->m_24 = 0;
    s->vt->fn(s);
}

void sub_1413544F0(u8* s, u32 a2) {
    Obj_243_b8_2* p = *(Obj_243_b8_2**)(s + 0x470);
    p->vt->fn(p, a2 + 2);
}

void sub_1413642F0(Obj_243<0x17>* s) {
    s->vt->fn(s);
}

void sub_1416B42E0(Obj_243_0* s) {
    s->vt->fn(s, 0);
}

void sub_141A48030(u8* s) {
    Obj_243<1>* p = *(Obj_243<1>**)(s + 0x18);
    p->vt->fn(p);
}

void sub_141C38950(Obj_243<0x1e>* s) {
    s->vt->fn(s);
}

void sub_141C38B30(u8* s) {
    Obj_243_c8_3* p = *(Obj_243_c8_3**)(s + 8);
    p->vt->fn(p, s[0x20], s + 0x28);
}

void sub_141C38BA0(u8* s) {
    Obj_243<0x1e>* p = *(Obj_243<0x1e>**)(s + 8);
    p->vt->fn(p);
}

void sub_141C38BB0(u8* s) {
    Obj_243<0x1c>* p = *(Obj_243<0x1c>**)(s + 8);
    p->vt->fn(p);
}

void sub_141F8B270(u8* s) {
    Obj_243<0xf>* p = *(Obj_243<0xf>**)(s + 0x48);
    p->vt->fn(p);
}

void sub_141F8B280(u8* s) {
    Obj_243<0xe>* p = *(Obj_243<0xe>**)(s + 0x48);
    p->vt->fn(p);
}

void sub_141F8B290(u8* s) {
    Obj_243<0xb>* p = *(Obj_243<0xb>**)(s + 0x48);
    p->vt->fn(p);
}

void sub_141F8B2A0(u8* s) {
    Obj_243<0xc>* p = *(Obj_243<0xc>**)(s + 0x48);
    p->vt->fn(p);
}

void sub_141F8B2B0(u8* s) {
    Obj_243<0xd>* p = *(Obj_243<0xd>**)(s + 0x48);
    p->vt->fn(p);
}

void sub_141F8B2C0(u8* s) {
    Obj_243<1>* p = *(Obj_243<1>**)(s + 0x48);
    p->vt->fn(p);
}


void* sub_140ACAD50(S_244_ae28* s) {
    s->vt = &g_244_base_vt;
    s->m_18 = 0;
    s->vt = &g_244_140ACAD50_vt;
    s->m_28 = 0;
    s->m_30 = 0;
    s->m_38 = 0;
    return s;
}

void* sub_140ADDBA0(S_244_ae28* s) {
    s->vt = &g_244_base_vt;
    s->m_18 = 0;
    s->vt = &g_244_140ADDBA0_vt;
    s->m_28 = 0;
    s->m_30 = 0;
    s->m_38 = 0;
    return s;
}

void* sub_140AE1E40(S_244_ae28* s) {
    s->vt = &g_244_base_vt;
    s->m_18 = 0;
    s->vt = &g_244_140AE1E40_vt;
    s->m_28 = 0;
    s->m_30 = 0;
    s->m_38 = 0;
    return s;
}

void* sub_140AE4150(S_244_ae20* s) {
    s->vt = &g_244_base_vt;
    s->m_18 = 0;
    s->vt = &g_244_140AE4150_vt;
    s->m_20 = 0;
    s->m_28 = 0;
    s->m_30 = 0;
    return s;
}

void* sub_140AEC610(S_244_ae20* s) {
    s->vt = &g_244_base_vt;
    s->m_18 = 0;
    s->vt = &g_244_140AEC610_vt;
    s->m_20 = 0;
    s->m_28 = 0;
    s->m_30 = 0;
    return s;
}

void* sub_140BD36E0(S_244_ae20* s) {
    s->vt = &g_244_base_vt;
    s->m_18 = 0;
    s->vt = &g_244_140BD36E0_vt;
    s->m_20 = 0;
    s->m_28 = 0;
    s->m_30 = 0;
    return s;
}

void* sub_140BD38A0(S_244_ae20* s) {
    s->vt = &g_244_base_vt;
    s->m_18 = 0;
    s->vt = &g_244_140BD38A0_vt;
    s->m_20 = 0;
    s->m_28 = 0;
    s->m_30 = 0;
    return s;
}

void* sub_140C1FE90(S_244_ae20* s) {
    s->vt = &g_244_base_vt;
    s->m_18 = 0;
    s->vt = &g_244_140C1FE90_vt;
    s->m_20 = 0;
    s->m_28 = 0;
    s->m_30 = 0;
    return s;
}

void* sub_140C20260(S_244_ae20* s) {
    s->vt = &g_244_base_vt;
    s->m_18 = 0;
    s->vt = &g_244_140C20260_vt;
    s->m_20 = 0;
    s->m_28 = 0;
    s->m_30 = 0;
    return s;
}

void* sub_1424F0400(S_244_ae20* s) {
    s->vt = &g_244_base_vt;
    s->m_18 = 0;
    s->vt = &g_244_1424F0400_vt;
    s->m_20 = 0;
    s->m_28 = 0;
    s->m_30 = 0;
    return s;
}

void* sub_1424E5370(S_244_ae40* s) {
    s->vt = &g_244_base_vt;
    s->m_18 = 0;
    s->vt = &g_244_1424E5370_vt;
    s->m_40 = 0;
    s->m_48 = 0;
    s->m_50 = 0;
    return s;
}

void* sub_1424F8880(S_244_ae60* s) {
    s->vt = &g_244_base_vt;
    s->m_18 = 0;
    s->vt = &g_244_1424F8880_vt;
    s->m_60 = 0;
    s->m_68 = 0;
    s->m_70 = 0;
    return s;
}


void* sub_140AD69B0(S_245_AD69B0* s) {
    s->m_18 = 0;
    s->vt = &g_245_AD69B0_vt;
    h_245_AD69B0(&s->m_30);
    return s;
}

void* sub_140AE3030(S_245_AD69B0* s) {
    s->m_18 = 0;
    s->vt = &g_245_AE3030_vt;
    h_245_AE3030(&s->m_20);
    return s;
}

void sub_141267BB0(u8* s) {
    void* p = h_245_1267BB0_1(s);
    if (p) h_245_1267BB0_2(p, **(u32**)(s + 0x20));
}

void sub_141361D70(void** s) {
    if (s[1]) {
        h_245_1361D70_1(s[1], 0);
        h_245_1361D70_2(s);
    }
}

void sub_14181B2F0(void*, void** a2, u32 a3) {
    if (a3 == 2) h_245_181B2F0_1();
    if (*a2) h_245_181B2F0_2(*a2);
}


void sub_14097CC30(void* a1, u8 a2) {
    h_246_97CC30(a1, &g_246_14097CC30, a2);
}

void sub_14097CC40(void* a1, u8 a2) {
    h_246_97CC30(a1, &g_246_14097CC40, a2);
}

void sub_14097CC50(void* a1, u8 a2) {
    h_246_97CC30(a1, &g_246_14097CC50, a2);
}

void sub_14097CC60(void* a1, u8 a2) {
    h_246_97CC30(a1, &g_246_14097CC60, a2);
}

void sub_14097CC70(void* a1, u8 a2) {
    h_246_97CC30(a1, &g_246_14097CC70, a2);
}

void sub_1415CEC50(void* a1, u8 a2) {
    h_246_97CC30(a1, &g_246_1415CEC50, a2);
}


void sub_141F8EA70(u8* s, u32* a2) {
    Obj_247_10_u32* p = *(Obj_247_10_u32**)(s + 8);
    p->vt->fn(p, *a2);
}

void sub_141F91C30(u8* s) {
    Obj_243<6>* p = *(Obj_243<6>**)(s + 0x1f8);
    p->vt->fn(p);
}

void sub_141FA2820(u8* s) {
    Obj_243<5>* p = *(Obj_243<5>**)(s + 0xf18);
    p->vt->fn(p);
}

S_1406F4900* sub_1406F4900(S_1406F4900* s, u64 a2) {
    s->m_08 = 8;
    s->vt = &g_vt_1406F4900;
    s->m_18 = 0;
    s->m_10 = 0;
    s->m_20 = 0x3f800000u;
    s->m_28 = a2;
    s->m_30 = 1;
    return s;
}

S_140ACED30* sub_140ACED30(S_140ACED30* s, u32 a2, u32 a3) {
    s->m_18 = 0;
    s->vt = &g_vt_140ACED30;
    s->m_20 = a2;
    s->m_24 = a3;
    return s;
}

S_140AD7650* sub_140AD7650(S_140AD7650* s, u32 a2, u32 a3, u32 a4, u32 a5, u8 a6) {
    s->m_18 = 0;
    s->vt = &g_vt_140AD7650;
    s->m_2c = a5;
    s->m_30 = a6;
    s->m_20 = a2;
    s->m_24 = a3;
    s->m_28 = a4;
    return s;
}

void sub_1417AD5B0() {
    g_1417AD5B0_a = &g_fn1_1417AD5B0;
    g_1417AD5B0_b = &g_fn2_1417AD5B0;
}

void sub_141C5CC70(u8* s, u32 a2) {
    if (*(void**)(s + 0x218) == &g_vt_141C5CC70) {
        s[0x1d1] = (a2 != 0);
    }
}

void sub_1401B1270() {
    g_1401B1270_d1 = g_1401B1270_s1;
    g_1401B1270_d2 = g_1401B1270_s2;
}

void sub_1401E2300() {
    g_1401E2300_d1 = g_1401E2300_s1;
    g_1401E2300_d2 = g_1401E2300_s2;
}

u32 sub_140212670(u32** a1) {
    **a1 = 0;
    return 1;
}

u64 sub_1402D35A0(const u64* a1, u64 a2, u64 a3) {
    (void)a2;
    return *a1 % a3;
}

u32 sub_1402E8B70(u64 a1, const u64* a2) {
    (void)a1;
    return a2[1] ? 0x17u : 0u;
}

u64 sub_140388B60(const u8* a1) {
    return *(u64*)(*(const u8* const*)(a1 + 0x18) + 0x1e0);
}

S_140522C60* sub_140522C60(S_140522C60* a1, u64 a2) {
    a1->m_00 = a2;
    a1->m_08 = 0;
    return a1;
}

void sub_1405356B0(S_1405356B0* s, u32 a2) {
    s->m_10 = a2;
    s->m_14 = 0;
    s->m_18 = 0;
    s->m_1a = 0;
    s->m_20 = 0;
    s->m_28 = 0;
    s->m_2c = 0;
    s->m_30 = 0;
}

void sub_1406D0CE0() {
    g_1406D0CE0_a = 0;
    g_1406D0CE0_b = 0;
}

S_1406ED760* sub_1406ED760(S_1406ED760* s, u64 a2) {
    s->m_08 = 8;
    s->vt = &g_vt_1406ED760;
    s->m_18 = 0;
    s->m_10 = 0;
    s->m_20 = 0x3f800000u;
    s->m_28 = a2;
    s->m_30 = 1;
    return s;
}

S_1406FD1E0* sub_1406FD1E0(S_1406FD1E0* s, u64 a2) {
    s->m_08 = 8;
    s->vt = &g_vt_1406FD1E0;
    s->m_18 = 0;
    s->m_10 = 0;
    s->m_20 = 0x3f800000u;
    s->m_28 = a2;
    s->m_30 = 1;
    return s;
}

void* sub_140779170() {
    return &g_140779170;
}

u64 sub_1408AA9C0(u64 a1) {
    u64 r = g_1408AA9C0_src;
    g_1408AA9C0_dst = a1;
    return r;
}

void sub_1408AFAD0(u64 a1) {
    g_1408AFAD0 = a1;
}

void sub_1408EAF70() {
    g_1408EAF70[0xeba] = 0;
}

u64* sub_140969030(const Arr_140969030* a1) {
    return &a1->ptr[a1->count];
}

u32 sub_14097B6F0() {
    return g_14097B6F0_a - g_14097B6F0_b;
}

u32 sub_140A26D80(const S_140A26D80* a1) {
    return (a1->m_10 * 5 + a1->m_28) << 2;
}

S_140A59310* sub_140A59310(S_140A59310* s, u32 a2, u8 a3) {
    s->m_18 = 0;
    s->vt = &g_vt_140A59310;
    s->m_20 = a2;
    s->m_24 = a3;
    return s;
}

S_140A59960* sub_140A59960(S_140A59960* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140A59960;
    s->m_20 = &s->m_28;
    return s;
}

void sub_140A604A0(u8* s) {
    s[0] = 0;
    s[0x40] = 0;
    *(u32*)(s + 0x80) = 0;
}

S_140A81C40* sub_140A81C40(S_140A81C40* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140A81C40;
    s->m_20 = &s->m_28;
    return s;
}

u8 sub_140A898C0(S_140A898C0* a1, const S_140A898C0* a2) {
    a1->m_20 = a2->m_20;
    a1->m_24 = a2->m_24;
    return 1;
}

S_140A9A9C0* sub_140A9A9C0(S_140A9A9C0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140A9A9C0;
    s->m_20 = &s->m_28;
    return s;
}

u8* sub_140AEADA0(u8* s) {
    s[0x90] = 0;
    *(u16*)(s + 0x1c) = 0;
    *(u16*)(s + 0x22) = 0;
    *(u16*)(s + 0x98) = 0;
    return s;
}

void sub_140B1B380(S_140B1B380* s) {
    s->m_00 = 0;
    s->m_08 = 0;
    s->m_0c = 0;
}

S_140BDB4F0* sub_140BDB4F0(S_140BDB4F0* s, u32 a2, u16 a3, u8 a4) {
    s->m_00 = a2;
    s->m_04 = a3;
    s->m_06 = a4;
    return s;
}

u8* sub_140BDC9F0(u8* s) {
    s[0x394] = 0;
    *(u64*)s = 0;
    s[8] = 0;
    s[0x209] = 0;
    s[0x30a] = 0;
    *(u16*)(s + 0x38b) = 0;
    s[0x38d] = 0;
    return s;
}

void sub_140C39370(u8* s) {
    *(u32*)s = 0;
    s[4] = 0;
    s[0x45] = 0;
}

u8* sub_140C4E960(u8* s) {
    *(u32*)(s + 8) = 0x09000000u;
    *(u64*)(s + 0x10) = 0;
    *(u64*)(s + 0x18) = 0;
    *(u64*)(s + 0x20) = 0;
    *(u64*)s = 0;
    s[0x0c] = 0;
    return s;
}

u8* sub_140C4EE50(u8* s) {
    s[0x38] = 0xff;
    *(u64*)(s + 0x20) = 0;
    *(u64*)(s + 0x28) = 0;
    *(u64*)(s + 0x30) = 0;
    *(u32*)(s + 0x14) = 0;
    *(u16*)(s + 0x18) = 0;
    return s;
}

S_14109A7B0* sub_14109A7B0(S_14109A7B0* s, u32 a2, u64 a3, u32 a4, u32 a5, u32 a6) {
    s->m_14 = a5;
    s->m_18 = a6;
    s->m_00 = a2;
    s->m_08 = a3;
    s->m_10 = a4;
    return s;
}

u8* sub_14118A690(const u8* s, u32 a2) {
    return *(u8* const*)(s + 0x90) + ((u64)a2 << 6);
}

u64 sub_1411D11A0(S_1411D11A0* a1, const S_1411D11A0* a2) {
    a1->x -= a2->x;
    a1->y -= a2->y;
    return *(u64*)a1;
}

u32 sub_1411EC040(const u8* a1, u32 a2) {
    return (*(const E_1411EC040* const*)(*(const u8* const*)(a1 + 0x10) + 0x18))[a2].b;
}

u32 sub_1411EF2C0(const u8* a1, u32 a2) {
    return (*(const u32* const*)(*(const u8* const*)(a1 + 0x10) + 0x58))[a2];
}

void sub_141A57E50(u8* s, u64 a2, u64 a3) {
    *(u64*)(s + 0x318) = a2;
    *(u64*)(s + 0x320) = a3;
}

void sub_141A91DA0(u8* s) {
    *(u64*)(s + 0x1c8) = 0;
    *(u64*)(s + 0x1d0) = 0;
    *(u64*)(s + 0x1d8) = 0;
    *(u64*)(s + 0x1e0) = 0;
}

S_141B05820* sub_141B05820(S_141B05820* s) {
    s->m_08 = 1;
    s->vt = &g_vt_141B05820;
    s->m_0c = 0;
    s->m_10 = 0;
    return s;
}

E_141C3F9F0* sub_141C3F9F0(E_141C3F9F0* const* s, u64 a2) {
    return &(*s)[a2];
}

void sub_141C5CB00(u8* s, u64 a2) {
    *(u64*)(s + 0xa0) = a2;
    s[0x248] = 0;
}

void sub_141C5CB10(u8* s, u64 a2) {
    *(u64*)(s + 0xa0) = a2;
    s[0x248] = 1;
}

void sub_141C5CB20(u8* s, u64 a2, u64 a3) {
    *(u64*)(s + 0xa8) = a2;
    *(u64*)(s + 0xb0) = a3;
}

void sub_141C5CC20(u8* s, u64 a2, u64 a3) {
    *(u64*)(s + 0xc8) = a2;
    *(u64*)(s + 0xd0) = a3;
}

void sub_141DF5CB0(u8* s) {
    *(u64*)(s + 0x10) = 0;
    *(u64*)(s + 0x48) = 0;
    *(u64*)(s + 0x50) = 0;
}

void sub_141E62500(u8* s) {
    *(u64*)(s + 0x10) = 0;
    *(u64*)(s + 0x18) = 0;
    *(u64*)(s + 0x60) = 0;
}

void sub_141E62510(u8* s) {
    *(u64*)(s + 0x10) = 0;
    *(u64*)(s + 0x18) = 0;
    *(u64*)(s + 0x38) = 0;
}

void sub_141EC3940(u8* s) {
    *(u64*)(s + 0x10) = 0;
    *(u64*)(s + 0x30) = 0;
    *(u64*)(s + 0x38) = 0;
}

void sub_14208A5E0(u8* s) {
    *(u32*)(s + 0x10) = 1;
    *(u32*)(s + 0x08) = 0;
    *(u32*)(s + 0x18) = 0;
    *(u32*)(s + 0x28) = 0;
    *(u32*)(s + 0x38) = 0;
    *(u32*)(s + 0x48) = 0;
    *(u32*)(s + 0x58) = 0;
    *(u32*)(s + 0x68) = 0;
}

void sub_14212B190(const S_14212B190* a1, u32* a2) {
    *a2 = 0x10000000u - *a1->m_10;
}

u32 sub_1422A6BE0(const S_1422A6BE0* s) {
    return ((s->m_18 - s->m_20) << 3) - s->m_10;
}

S_1423739E0* sub_1423739E0(S_1423739E0* s) {
    s->m_00 = 0x29;
    s->m_04 = 1;
    return s;
}

void sub_1423CCDA0(S_1423CCDA0* s) {
    s->m_00 = 0xffff0001u;
    s->m_04 = 0;
}

S_1424E55D0* sub_1424E55D0(S_1424E55D0* s, u8 a2, u16 a3) {
    s->m_18 = 0;
    s->vt = &g_vt_1424E55D0;
    s->m_20 = a3;
    s->m_22 = a2;
    return s;
}

S_142526BD0* sub_142526BD0(S_142526BD0* s, u64 a2, u64 a3) {
    s->m_00 = a2;
    s->m_10 = a3;
    s->m_08 = a2;
    return s;
}

void sub_1425CF710() {
    g_1425CF710_dst = &g_1425CF710_fn;
}

void sub_141743D40(S_141743D40* a1, const u64* a2) {
    *(u64*)(a1->m_08 + 0xb90) = *a2;
}

void sub_142362FD0(u8* s, u8 a2) {
    s[0x13] = (s[0x13] & 0xf3u) | ((a2 & 3u) << 2);
}

u64* sub_140390860(const S_140390860* s, u64* out) {
    u64 base = s->m_100;
    u64 tmp;
    s->m_10->vt->f1(s->m_10, &tmp);
    *out = tmp - base;
    return out;
}

void sub_1406DECA0(void*** a1) {
    ((void (*)(void*))(*a1)[0])(a1);
}

void sub_1408695E0(void*** a1) {
    ((void (*)(void*))(*a1)[8])(a1);
}

void sub_1411DD3D0(void*** a1) {
    ((void (*)(void*))(*a1)[12])(a1);
}

void sub_1411DD3E0(void*** a1) {
    ((void (*)(void*))(*a1)[14])(a1);
}

void sub_1411DD3F0(void*** a1) {
    ((void (*)(void*))(*a1)[13])(a1);
}

void sub_141A56500(void*** a1) {
    ((void (*)(void*))(*a1)[11])(a1);
}

void sub_141A58170(void*** a1) {
    ((void (*)(void*))(*a1)[5])(a1);
}

void sub_140874500(void*** a1) {
    ((void (*)(void*))(*a1)[16])(a1);
}

void sub_14124CEB0(void*** a1) {
    ((void (*)(void*))(*a1)[100])(a1);
}

void sub_14124D030(void*** a1) {
    ((void (*)(void*))(*a1)[63])(a1);
}

void sub_14124D040(void*** a1) {
    ((void (*)(void*))(*a1)[66])(a1);
}

void sub_14124D050(void*** a1) {
    ((void (*)(void*))(*a1)[94])(a1);
}

void sub_14124D060(void*** a1) {
    ((void (*)(void*))(*a1)[93])(a1);
}

void sub_14124D070(void*** a1) {
    ((void (*)(void*))(*a1)[73])(a1);
}

void sub_1412607E0(void*** a1) {
    ((void (*)(void*))(*a1)[58])(a1);
}

void sub_141362580(void*** a1) {
    ((void (*)(void*))(*a1)[57])(a1);
}

void sub_1411EBF10(u8* a1) {
    void*** p = (void***)(*(u8**)(a1 + 0x10) + 0x40);
    ((void (*)(void*))(*p)[2])(p);
}

void sub_1411EF290(u8* a1) {
    void*** p = (void***)(*(u8**)(a1 + 0x10) + 0x60);
    ((void (*)(void*))(*p)[2])(p);
}

void sub_1411F6750(u8* a1) {
    void*** p = (void***)(*(u8**)(a1 + 0x8) + 0x20);
    ((void (*)(void*))(*p)[2])(p);
}

void sub_141296C80(u8* a1) {
    void*** p = *(void****)(a1 + 0x30);
    ((void (*)(void*))(*p)[6])(p);
}

void sub_141415570(void*** a1) {
    ((void (*)(void*))(*a1)[43])(a1);
}

void sub_14141A2F0(void*** a1) {
    ((void (*)(void*))(*a1)[46])(a1);
}

void sub_141A564A0(void*** a1) {
    ((void (*)(void*))(*a1)[21])(a1);
}

void sub_141A56510(void*** a1) {
    ((void (*)(void*))(*a1)[27])(a1);
}

void sub_141A566D0(void*** a1) {
    ((void (*)(void*))(*a1)[39])(a1);
}

void sub_141A56C60(void*** a1) {
    ((void (*)(void*))(*a1)[51])(a1);
}

void sub_141A56C70(void*** a1) {
    ((void (*)(void*))(*a1)[52])(a1);
}

void sub_141A56E50(void*** a1) {
    ((void (*)(void*))(*a1)[50])(a1);
}

void sub_141A57540(void*** a1) {
    ((void (*)(void*))(*a1)[19])(a1);
}

void sub_141A578E0(void*** a1) {
    ((void (*)(void*))(*a1)[48])(a1);
}

void sub_141CA7F30(void*** a1) {
    ((void (*)(void*))(*a1)[23])(a1);
}

void sub_141F574B0(u8* a1) {
    void*** p = *(void****)(a1 + 0x10);
    ((void (*)(void*))(*p)[3])(p);
}

void sub_141F8B210(u8* a1) {
    void*** p = *(void****)(a1 + 0x48);
    ((void (*)(void*))(*p)[3])(p);
}

void sub_141F8B220(u8* a1) {
    void*** p = *(void****)(a1 + 0x48);
    ((void (*)(void*))(*p)[10])(p);
}

void sub_141F8B230(u8* a1) {
    void*** p = *(void****)(a1 + 0x48);
    ((void (*)(void*))(*p)[8])(p);
}

void sub_141F8B240(u8* a1) {
    void*** p = *(void****)(a1 + 0x48);
    ((void (*)(void*))(*p)[2])(p);
}

void sub_141F8B250(u8* a1) {
    void*** p = *(void****)(a1 + 0x48);
    ((void (*)(void*))(*p)[9])(p);
}

void sub_141F8B2D0(u8* a1) {
    void*** p = *(void****)(a1 + 0x48);
    ((void (*)(void*))(*p)[7])(p);
}

void sub_141F8B2E0(u8* a1) {
    void*** p = *(void****)(a1 + 0x48);
    ((void (*)(void*))(*p)[6])(p);
}

void sub_141FC2AF0(u8* a1) {
    void*** p = *(void****)(a1 + 0x8);
    ((void (*)(void*))(*p)[5])(p);
}

void sub_14219AC10(u8* a1) {
    void*** p = *(void****)(a1 + 0x10);
    ((void (*)(void*))(*p)[15])(p);
}

void sub_1421BC910(u8* a1) {
    void*** p = *(void****)(a1 + 0x20);
    ((void (*)(void*))(*p)[5])(p);
}

void sub_14257C480(u8* a1) {
    void*** p = *(void****)(a1 + 0x30);
    ((void (*)(void*))(*p)[8])(p);
}

void sub_140389E00(u8* a1) {
    void*** p = *(void****)(a1 + 0xb0);
    ((void (*)(void*))(*p)[2])(p);
}

void sub_1404B4C00(u8* a1) {
    void*** p = *(void****)(a1 + 0x10);
    ((void (*)(void*))(*p)[58])(p);
}

void sub_1404BD190(u8* a1) {
    void*** p = *(void****)(a1 + 0x30);
    ((void (*)(void*))(*p)[23])(p);
}

void sub_1404BD1A0(u8* a1) {
    void*** p = *(void****)(a1 + 0x10);
    ((void (*)(void*))(*p)[23])(p);
}

void sub_1404BDCB0(u8* a1) {
    void*** p = *(void****)(a1 + 0x40);
    ((void (*)(void*))(*p)[62])(p);
}

void sub_141322420(u8* a1) {
    void*** p = *(void****)(a1 + 0x878);
    ((void (*)(void*))(*p)[2])(p);
}

void sub_141359A70(u8* a1) {
    void*** p = *(void****)(a1 + 0x470);
    ((void (*)(void*))(*p)[18])(p);
}

void sub_14135B730(u8* a1) {
    void*** p = *(void****)(a1 + 0x470);
    ((void (*)(void*))(*p)[36])(p);
}

void sub_14135F070(u8* a1) {
    void*** p = *(void****)(a1 + 0x470);
    ((void (*)(void*))(*p)[28])(p);
}

void sub_14135FC50(u8* a1) {
    void*** p = *(void****)(a1 + 0x470);
    ((void (*)(void*))(*p)[6])(p);
}

void sub_1413E8290(u8* a1) {
    void*** p = *(void****)(a1 + 0x200);
    ((void (*)(void*))(*p)[8])(p);
}

void sub_1413E82A0(u8* a1) {
    void*** p = *(void****)(a1 + 0x200);
    ((void (*)(void*))(*p)[7])(p);
}

void sub_141CA7410(u8* a1) {
    void*** p = *(void****)(a1 + 0xc8);
    ((void (*)(void*))(*p)[39])(p);
}

void sub_141CA78B0(u8* a1) {
    void*** p = *(void****)(a1 + 0xc8);
    ((void (*)(void*))(*p)[38])(p);
}

void sub_141F58A40(u8* a1) {
    void*** p = *(void****)(a1 + 0x108);
    ((void (*)(void*))(*p)[5])(p);
}

void sub_141F58BF0(u8* a1) {
    void*** p = *(void****)(a1 + 0x108);
    ((void (*)(void*))(*p)[6])(p);
}

void sub_141F58C00(u8* a1) {
    void*** p = *(void****)(a1 + 0x108);
    ((void (*)(void*))(*p)[4])(p);
}

void sub_141F58C10(u8* a1) {
    void*** p = *(void****)(a1 + 0x108);
    ((void (*)(void*))(*p)[9])(p);
}

void sub_141F58CC0(u8* a1) {
    void*** p = *(void****)(a1 + 0x108);
    ((void (*)(void*))(*p)[8])(p);
}

void sub_141F91980(u8* a1) {
    void*** p = *(void****)(a1 + 0x1f8);
    ((void (*)(void*))(*p)[15])(p);
}

void sub_141F91990(u8* a1) {
    void*** p = *(void****)(a1 + 0x1f8);
    ((void (*)(void*))(*p)[14])(p);
}

void sub_141F91B50(u8* a1) {
    void*** p = *(void****)(a1 + 0x1f8);
    ((void (*)(void*))(*p)[11])(p);
}

void sub_141F91B60(u8* a1) {
    void*** p = *(void****)(a1 + 0x1f8);
    ((void (*)(void*))(*p)[12])(p);
}

void sub_141F91B70(u8* a1) {
    void*** p = *(void****)(a1 + 0x1f8);
    ((void (*)(void*))(*p)[13])(p);
}

void sub_142582080(u8* a1) {
    void*** p = *(void****)(a1 + 0x18);
    ((void (*)(void*))(*p)[4])(p);
}

void sub_140340560(void* const* a1) {
    void** vt = (void**)a1[1];
    ((void (*)(void*))vt[11])(a1[0]);
}

void sub_1403405D0(void* const* a1) {
    void** vt = (void**)a1[1];
    ((void (*)(void*))vt[10])(a1[0]);
}

void sub_1403405E0(void* const* a1) {
    void** vt = (void**)a1[1];
    ((void (*)(void*))vt[7])(a1[0]);
}

void sub_1403405F0(void* const* a1) {
    void** vt = (void**)a1[1];
    ((void (*)(void*))vt[8])(a1[0]);
}

void sub_140340600(void* const* a1) {
    void** vt = (void**)a1[1];
    ((void (*)(void*))vt[9])(a1[0]);
}

void sub_1403407E0(void* const* a1) {
    void** vt = (void**)a1[1];
    ((void (*)(void*))vt[2])(a1[0]);
}

void sub_1403407F0(void* const* a1) {
    void** vt = (void**)a1[1];
    ((void (*)(void*))vt[1])(a1[0]);
}

void sub_140340800(void* const* a1) {
    void** vt = (void**)a1[1];
    ((void (*)(void*))vt[4])(a1[0]);
}

void sub_140340810(void* const* a1) {
    void** vt = (void**)a1[1];
    ((void (*)(void*))vt[3])(a1[0]);
}

void sub_1402DD170(u64 a1) {
    ((void (*)(u64))g_1402DD170[7])(a1);
}

void sub_1402DD6A0(u64 a1) {
    ((void (*)(u64))g_1402DD6A0[20])(a1);
}

void sub_1402DD6B0(u64 a1) {
    ((void (*)(u64))g_1402DD6B0[21])(a1);
}

void sub_1402DDEE0(u64 a1) {
    ((void (*)(u64))g_1402DDEE0[10])(a1);
}

void sub_1402DDF40(u64 a1) {
    ((void (*)(u64))g_1402DDF40[18])(a1);
}

void sub_1402DDF50(u64 a1) {
    ((void (*)(u64))g_1402DDF50[19])(a1);
}

void sub_1403E2750() {
    void*** p = g_1403E2750;
    ((void (*)(void*))(*p)[74])(p);
}

void sub_1403E4880() {
    void*** p = g_1403E4880;
    ((void (*)(void*))(*p)[41])(p);
}

void sub_1404208A0() {
    void*** p = g_1404208A0;
    ((void (*)(void*))(*p)[24])(p);
}

void sub_14024CFE0(u64 a1) {
    void*** p = g_14024CFE0;
    ((void (*)(void*, u64))(*p)[0x170 / 8])(p, a1);
}

void sub_1402A3740(void**** a1) {
    void*** p = *a1;
    *a1 = nullptr;
    ((void (*)(void*))(*p)[2])(p);
}

void sub_1402A6860(u64 a1, const S_1402A6860* a2) {
    (void)a1;
    void*** p = a2->m_18;
    ((void (*)(void*, u64, u64))(*p)[6])(p, a2->m_28, a2->m_30);
}

u8 sub_1408CA010(const u8* a1) {
    return (*(const u16*)(a1 + 0x1a0) >> 9) & 1;
}

u32 sub_1413D17A0(const u8* a1) {
    return a1[0x20] ? 0x17u : 0u;
}

u8 sub_142364EC0(const u8* a1) {
    return (u8)(a1[4] - 0x19) <= 1;
}

void sub_140A31470(void**** a1) {
    void*** p = *a1;
    ((void (*)(void*))(*p)[9])(p);
}

void sub_140A31480(void**** a1) {
    void*** p = *a1;
    ((void (*)(void*))(*p)[8])(p);
}

void sub_140A31490(void**** a1) {
    void*** p = *a1;
    ((void (*)(void*))(*p)[7])(p);
}

void sub_140A31610(void**** a1) {
    void*** p = *a1;
    ((void (*)(void*))(*p)[2])(p);
}

void sub_140A31620(void**** a1) {
    void*** p = *a1;
    ((void (*)(void*))(*p)[5])(p);
}

void sub_140A31630(void**** a1) {
    void*** p = *a1;
    ((void (*)(void*))(*p)[13])(p);
}

void sub_140A31640(void**** a1) {
    void*** p = *a1;
    ((void (*)(void*))(*p)[15])(p);
}

void sub_140A31650(void**** a1) {
    void*** p = *a1;
    ((void (*)(void*))(*p)[10])(p);
}

void sub_140A31660(void**** a1) {
    void*** p = *a1;
    ((void (*)(void*))(*p)[17])(p);
}

void sub_140A31790(void**** a1) {
    void*** p = *a1;
    ((void (*)(void*))(*p)[6])(p);
}

void sub_140A317A0(void**** a1) {
    void*** p = *a1;
    ((void (*)(void*))(*p)[4])(p);
}

void sub_1413BA000() {
    void*** p = g_1413BA000;
    ((void (*)(void*))(*p)[2])(p);
}

void sub_141D84F00() {
    void*** p = g_141D84F00;
    ((void (*)(void*))(*p)[2])(p);
}

void sub_140A2F2D0() {
    void*** p = g_140A2F2D0_obj;
    ((void (*)(void*, u64))(*p)[0x88 / 8])(p, g_140A2F2D0_arg);
}

void sub_1413549E0(u8* a1) {
    void*** p = *(void****)(a1 + 0x470);
    ((void (*)(void*, u32))(*p)[0xb8 / 8])(p, 1);
}

void sub_1418E20E0(const u8* a1, const u8* a2) {
    void*** p = *(void****)(*(const u8* const*)(a1 + 8) + 0x18);
    ((void (*)(void*, u8))(*p)[0xb8 / 8])(p, (*a2 != 0));
}

void sub_1418E2100(const u8* a1, const u8* a2) {
    void*** p = *(void****)(*(const u8* const*)(a1 + 8) + 0x18);
    ((void (*)(void*, u8))(*p)[0xc0 / 8])(p, (*a2 != 0));
}

void sub_1418E2120(const u8* a1, const u32* a2) {
    void*** p = *(void****)(*(const u8* const*)(a1 + 8) + 0x18);
    ((void (*)(void*, u32))(*p)[0xd8 / 8])(p, *a2);
}

void sub_141C38BC0(const u8* a1) {
    void*** p = *(void****)(a1 + 8);
    ((void (*)(void*, u32, u8))(*p)[0xe8 / 8])(p, *(const u32*)(a1 + 0x20), a1[0x24]);
}

void sub_141F8E940(const u8* a1) {
    void*** p = *(void****)(*(const u8* const*)(a1 + 8) + 0x1f8);
    ((void (*)(void*))(*p)[0x30 / 8])(p);
}

void sub_14018FEF0() {
    fn_14018FEF0(&g_14018FEF0);
}

void sub_140190980() {
    fn_140190980(&g_140190980);
}

void sub_1401909C0() {
    fn_1401909C0(&g_1401909C0);
}

void sub_140190A00() {
    fn_140190A00(&g_140190A00);
}

void sub_140193470() {
    fn_140193470(&g_140193470);
}

void sub_140199A60() {
    fn_140199A60(&g_140199A60);
}

void sub_140199A80() {
    fn_140199A80(&g_140199A80);
}

void sub_1401ADA40() {
    fn_1401ADA40(&g_1401ADA40);
}

void sub_1401AE370() {
    fn_1401AE370(&g_1401AE370);
}

void sub_1401AF290() {
    fn_1401AF290(&g_1401AF290);
}

void sub_1401AF2A0() {
    fn_1401AF2A0(&g_1401AF2A0);
}

void sub_1401AFAE0() {
    fn_1401AFAE0(&g_1401AFAE0);
}

void sub_1401B5D70() {
    fn_1401B5D70(&g_1401B5D70);
}

void sub_1401B5D90() {
    fn_1401B5D90(&g_1401B5D90);
}

void sub_1401B6AA0() {
    fn_1401B6AA0(&g_1401B6AA0);
}

void sub_1401B76F0() {
    fn_1401B76F0(&g_1401B76F0);
}

void sub_1401B7710() {
    fn_1401B7710(&g_1401B7710);
}

void sub_1401C4570() {
    fn_1401C4570(&g_1401C4570);
}

void sub_1401C6C60() {
    fn_1401C6C60(&g_1401C6C60);
}

void sub_1401CDAB0() {
    fn_1401CDAB0(&g_1401CDAB0);
}

void sub_1401D0EA0() {
    fn_1401D0EA0(&g_1401D0EA0);
}

void sub_1401D1080() {
    fn_1401D1080(&g_1401D1080);
}

void sub_1401D1400() {
    fn_1401D1400(&g_1401D1400);
}

void sub_1401D1410() {
    fn_1401D1410(&g_1401D1410);
}

void sub_1401D1450() {
    fn_1401D1450(&g_1401D1450);
}

void sub_1401D1460() {
    fn_1401D1460(&g_1401D1460);
}

void sub_1401D1480() {
    fn_1401D1480(&g_1401D1480);
}

void sub_1401D1490() {
    fn_1401D1490(&g_1401D1490);
}

void sub_1401D16A0() {
    fn_1401D16A0(&g_1401D16A0);
}

void sub_1401D16E0() {
    fn_1401D16E0(&g_1401D16E0);
}

void sub_1401D4700() {
    fn_1401D4700(&g_1401D4700);
}

void sub_1401D48B0() {
    fn_1401D48B0(&g_1401D48B0);
}

void sub_1401D4970() {
    fn_1401D4970(&g_1401D4970);
}

void sub_1401D4990() {
    fn_1401D4990(&g_1401D4990);
}

void sub_1401DCAF0() {
    fn_1401DCAF0(&g_1401DCAF0);
}

void sub_1401DCE10() {
    fn_1401DCE10(&g_1401DCE10);
}

void sub_1401DCE20() {
    fn_1401DCE20(&g_1401DCE20);
}

void sub_1401DCE30() {
    fn_1401DCE30(&g_1401DCE30);
}

void sub_1401DCE50() {
    fn_1401DCE50(&g_1401DCE50);
}

void sub_1401DCE70() {
    fn_1401DCE70(&g_1401DCE70);
}

void sub_1401DCE90() {
    fn_1401DCE90(&g_1401DCE90);
}

void sub_1401DDD20() {
    fn_1401DDD20(&g_1401DDD20);
}

void sub_1401E1940() {
    fn_1401E1940(&g_1401E1940);
}

void sub_1401E2740() {
    fn_1401E2740(&g_1401E2740);
}

void sub_1401E2760() {
    fn_1401E2760(&g_1401E2760);
}

void sub_1401E2B50() {
    fn_1401E2B50(&g_1401E2B50);
}

void sub_1401E2CE0() {
    fn_1401E2CE0(&g_1401E2CE0);
}

void sub_1401E2CF0() {
    fn_1401E2CF0(&g_1401E2CF0);
}

void sub_1401E2D00() {
    fn_1401E2D00(&g_1401E2D00);
}

void sub_1401E5960() {
    fn_1401E5960(&g_1401E5960);
}

void sub_1401E5970() {
    fn_1401E5970(&g_1401E5970);
}

void sub_1401E5AF0() {
    fn_1401E5AF0(&g_1401E5AF0);
}

void sub_1401E5DE0() {
    fn_1401E5DE0(&g_1401E5DE0);
}

void sub_1401E5EC0() {
    fn_1401E5EC0(&g_1401E5EC0);
}

void sub_1401E5EE0() {
    fn_1401E5EE0(&g_1401E5EE0);
}

void sub_1401E5F20() {
    fn_1401E5F20(&g_1401E5F20);
}

void sub_1401E5F80() {
    fn_1401E5F80(&g_1401E5F80);
}

void sub_1401E6020() {
    fn_1401E6020(&g_1401E6020);
}

void sub_1401F1460() {
    fn_1401F1460(&g_1401F1460);
}

void sub_1401F1850() {
    fn_1401F1850(&g_1401F1850);
}

void sub_1401F1860() {
    fn_1401F1860(&g_1401F1860);
}

void sub_1401F1870() {
    fn_1401F1870(&g_1401F1870);
}

void sub_1401F1880() {
    fn_1401F1880(&g_1401F1880);
}

void sub_1401F1890() {
    fn_1401F1890(&g_1401F1890);
}

void sub_1401F18A0() {
    fn_1401F18A0(&g_1401F18A0);
}

void sub_1401F1EE0() {
    fn_1401F1EE0(&g_1401F1EE0);
}

void sub_1401F1EF0() {
    fn_1401F1EF0(&g_1401F1EF0);
}

void sub_1401F1F00() {
    fn_1401F1F00(&g_1401F1F00);
}

void sub_1401F5380() {
    fn_1401F5380(&g_1401F5380);
}

void sub_1401F56D0() {
    fn_1401F56D0(&g_1401F56D0);
}

void sub_1401F5780() {
    fn_1401F5780(&g_1401F5780);
}

void sub_1401F63E0() {
    fn_1401F63E0(&g_1401F63E0);
}

void sub_1401F6440() {
    fn_1401F6440(&g_1401F6440);
}

void sub_1401F9DA0() {
    fn_1401F9DA0(&g_1401F9DA0);
}

void sub_1425A9FB0() {
    fn_1425A9FB0(&g_1425A9FB0);
}

void sub_1425A9FC0() {
    fn_1425A9FC0(&g_1425A9FC0);
}

void sub_1425A9FD0() {
    fn_1425A9FD0(&g_1425A9FD0);
}

void sub_1425A9FE0() {
    fn_1425A9FE0(&g_1425A9FE0);
}

void sub_1425ADF70() {
    fn_1425ADF70(&g_1425ADF70);
}

void sub_1425B52B0() {
    fn_1425B52B0(&g_1425B52B0);
}

void sub_1425B55C0() {
    fn_1425B55C0(&g_1425B55C0);
}

void sub_1425B75C0() {
    fn_1425B75C0(&g_1425B75C0);
}

void sub_1425B9410() {
    fn_1425B9410(&g_1425B9410);
}

void sub_1425BA100() {
    fn_1425BA100(&g_1425BA100);
}

void sub_1425BA110() {
    fn_1425BA110(&g_1425BA110);
}

void sub_1425BA5E0() {
    fn_1425BA5E0(&g_1425BA5E0);
}

void sub_1425BB8D0() {
    fn_1425BB8D0(&g_1425BB8D0);
}

void sub_1425BBAA0() {
    fn_1425BBAA0(&g_1425BBAA0);
}

void sub_1425BBAB0() {
    fn_1425BBAB0(&g_1425BBAB0);
}

void sub_1425BBD20() {
    fn_1425BBD20(&g_1425BBD20);
}

void sub_1425BBD30() {
    fn_1425BBD30(&g_1425BBD30);
}

void sub_1425BBD50() {
    fn_1425BBD50(&g_1425BBD50);
}

void sub_1425BC760() {
    fn_1425BC760(&g_1425BC760);
}

void sub_1425BC770() {
    fn_1425BC770(&g_1425BC770);
}

void sub_1425BC780() {
    fn_1425BC780(&g_1425BC780);
}

void sub_1425C3BC0() {
    fn_1425C3BC0(&g_1425C3BC0);
}

void sub_1425C4940() {
    fn_1425C4940(&g_1425C4940);
}

void sub_1425C8360() {
    fn_1425C8360(&g_1425C8360);
}

void sub_1425C8370() {
    fn_1425C8370(&g_1425C8370);
}

void sub_1425C8380() {
    fn_1425C8380(&g_1425C8380);
}

void sub_1425C8390() {
    fn_1425C8390(&g_1425C8390);
}

void sub_1425CCB70() {
    fn_1425CCB70(&g_1425CCB70);
}

void sub_1425CCB80() {
    fn_1425CCB80(&g_1425CCB80);
}

void sub_1425CD450() {
    fn_1425CD450(&g_1425CD450);
}

void sub_1425CEB50() {
    fn_1425CEB50(&g_1425CEB50);
}

void sub_1425CECD0() {
    fn_1425CECD0(&g_1425CECD0);
}

void sub_1425CECE0() {
    fn_1425CECE0(&g_1425CECE0);
}

void sub_1425CECF0() {
    fn_1425CECF0(&g_1425CECF0);
}

void sub_1425CED00() {
    fn_1425CED00(&g_1425CED00);
}

void sub_1425CED30() {
    fn_1425CED30(&g_1425CED30);
}

void sub_1425CED40() {
    fn_1425CED40(&g_1425CED40);
}

void sub_1425CED50() {
    fn_1425CED50(&g_1425CED50);
}

void sub_1425CED60() {
    fn_1425CED60(&g_1425CED60);
}

void sub_1425CEDF0() {
    fn_1425CEDF0(&g_1425CEDF0);
}

void sub_1425CEE00() {
    fn_1425CEE00(&g_1425CEE00);
}

void sub_1425CEE10() {
    fn_1425CEE10(&g_1425CEE10);
}

void sub_1425CEE20() {
    fn_1425CEE20(&g_1425CEE20);
}

void sub_1425CEE50() {
    fn_1425CEE50(&g_1425CEE50);
}

void sub_1425CF3C0() {
    fn_1425CF3C0(&g_1425CF3C0);
}

void sub_1425CF3D0() {
    fn_1425CF3D0(&g_1425CF3D0);
}

void sub_1425CF3E0() {
    fn_1425CF3E0(&g_1425CF3E0);
}

void sub_1425CF6A0() {
    fn_1425CF6A0(&g_1425CF6A0);
}

void sub_1425CF6B0() {
    fn_1425CF6B0(&g_1425CF6B0);
}

void sub_1425CF6C0() {
    fn_1425CF6C0(&g_1425CF6C0);
}

void sub_1425CF6E0() {
    fn_1425CF6E0(&g_1425CF6E0);
}

void sub_1425CF6F0() {
    fn_1425CF6F0(&g_1425CF6F0);
}

void sub_1425CF700() {
    fn_1425CF700(&g_1425CF700);
}

void sub_140196810() {
    fn_140196810(&g_140196810_a, &g_140196810_b);
}

void sub_1401968D0() {
    fn_1401968D0(&g_1401968D0_a, &g_1401968D0_b);
}

void sub_1401968F0() {
    fn_1401968F0(&g_1401968F0_a, &g_1401968F0_b);
}

void sub_140196910() {
    fn_140196910(&g_140196910_a, &g_140196910_b);
}

void sub_140196930() {
    fn_140196930(&g_140196930_a, &g_140196930_b);
}

void sub_140196950() {
    fn_140196950(&g_140196950_a, &g_140196950_b);
}

void sub_140196970() {
    fn_140196970(&g_140196970_a, &g_140196970_b);
}

void sub_140196990() {
    fn_140196990(&g_140196990_a, &g_140196990_b);
}

void sub_1401969B0() {
    fn_1401969B0(&g_1401969B0_a, &g_1401969B0_b);
}

void sub_1401969D0() {
    fn_1401969D0(&g_1401969D0_a, &g_1401969D0_b);
}

void sub_1401969F0() {
    fn_1401969F0(&g_1401969F0_a, &g_1401969F0_b);
}

void sub_140196A10() {
    fn_140196A10(&g_140196A10_a, &g_140196A10_b);
}

void sub_140196A30() {
    fn_140196A30(&g_140196A30_a, &g_140196A30_b);
}

void sub_140196A50() {
    fn_140196A50(&g_140196A50_a, &g_140196A50_b);
}

void sub_1401DFDB0() {
    fn_1401DFDB0(&g_1401DFDB0_a, &g_1401DFDB0_b);
}

void sub_1401DFDD0() {
    fn_1401DFDD0(&g_1401DFDD0_a, &g_1401DFDD0_b);
}

void sub_1401DFDF0() {
    fn_1401DFDF0(&g_1401DFDF0_a, &g_1401DFDF0_b);
}

void sub_1401DFE10() {
    fn_1401DFE10(&g_1401DFE10_a, &g_1401DFE10_b);
}

void sub_1401DFE30() {
    fn_1401DFE30(&g_1401DFE30_a, &g_1401DFE30_b);
}

void sub_1401F70B0() {
    fn_1401F70B0(&g_1401F70B0_a, &g_1401F70B0_b);
}

void sub_1401F70F0() {
    fn_1401F70F0(&g_1401F70F0_a, &g_1401F70F0_b);
}

void sub_1401F7150() {
    fn_1401F7150(&g_1401F7150_a, &g_1401F7150_b);
}

void sub_1401F7190() {
    fn_1401F7190(&g_1401F7190_a, &g_1401F7190_b);
}

void sub_1401F71D0() {
    fn_1401F71D0(&g_1401F71D0_a, &g_1401F71D0_b);
}

void sub_1401F71F0() {
    fn_1401F71F0(&g_1401F71F0_a, &g_1401F71F0_b);
}

void sub_1401F7210() {
    fn_1401F7210(&g_1401F7210_a, &g_1401F7210_b);
}

void sub_1401F7250() {
    fn_1401F7250(&g_1401F7250_a, &g_1401F7250_b);
}

void sub_1401F72F0() {
    fn_1401F72F0(&g_1401F72F0_a, &g_1401F72F0_b);
}

void sub_1401F7310() {
    fn_1401F7310(&g_1401F7310_a, &g_1401F7310_b);
}

void sub_1401F7330() {
    fn_1401F7330(&g_1401F7330_a, &g_1401F7330_b);
}

void sub_1401F7390() {
    fn_1401F7390(&g_1401F7390_a, &g_1401F7390_b);
}

void sub_1401F73B0() {
    fn_1401F73B0(&g_1401F73B0_a, &g_1401F73B0_b);
}

void sub_1401F73F0() {
    fn_1401F73F0(&g_1401F73F0_a, &g_1401F73F0_b);
}

void sub_1401F7410() {
    fn_1401F7410(&g_1401F7410_a, &g_1401F7410_b);
}

void sub_1401F7430() {
    fn_1401F7430(&g_1401F7430_a, &g_1401F7430_b);
}

void sub_1401F7450() {
    fn_1401F7450(&g_1401F7450_a, &g_1401F7450_b);
}

void sub_1401F7470() {
    fn_1401F7470(&g_1401F7470_a, &g_1401F7470_b);
}

void sub_1401F74D0() {
    fn_1401F74D0(&g_1401F74D0_a, &g_1401F74D0_b);
}

void sub_1401F74F0() {
    fn_1401F74F0(&g_1401F74F0_a, &g_1401F74F0_b);
}

void sub_1401F7510() {
    fn_1401F7510(&g_1401F7510_a, &g_1401F7510_b);
}

void sub_1401F75B0() {
    fn_1401F75B0(&g_1401F75B0_a, &g_1401F75B0_b);
}

void sub_1401F7690() {
    fn_1401F7690(&g_1401F7690_a, &g_1401F7690_b);
}

void sub_1401F76B0() {
    fn_1401F76B0(&g_1401F76B0_a, &g_1401F76B0_b);
}

void sub_1401F76D0() {
    fn_1401F76D0(&g_1401F76D0_a, &g_1401F76D0_b);
}

void sub_1401F7730() {
    fn_1401F7730(&g_1401F7730_a, &g_1401F7730_b);
}

void sub_1401F7750() {
    fn_1401F7750(&g_1401F7750_a, &g_1401F7750_b);
}

void sub_1401F7770() {
    fn_1401F7770(&g_1401F7770_a, &g_1401F7770_b);
}

void sub_1401F7790() {
    fn_1401F7790(&g_1401F7790_a, &g_1401F7790_b);
}

void sub_1401F77B0() {
    fn_1401F77B0(&g_1401F77B0_a, &g_1401F77B0_b);
}

void sub_1401F77D0() {
    fn_1401F77D0(&g_1401F77D0_a, &g_1401F77D0_b);
}

void sub_1401F77F0() {
    fn_1401F77F0(&g_1401F77F0_a, &g_1401F77F0_b);
}

void sub_1401F7810() {
    fn_1401F7810(&g_1401F7810_a, &g_1401F7810_b);
}

void sub_1401F7830() {
    fn_1401F7830(&g_1401F7830_a, &g_1401F7830_b);
}

void sub_1401F7850() {
    fn_1401F7850(&g_1401F7850_a, &g_1401F7850_b);
}

void sub_1401F7870() {
    fn_1401F7870(&g_1401F7870_a, &g_1401F7870_b);
}

void sub_1401F7890() {
    fn_1401F7890(&g_1401F7890_a, &g_1401F7890_b);
}

void sub_1401F78B0() {
    fn_1401F78B0(&g_1401F78B0_a, &g_1401F78B0_b);
}

void sub_1401F78D0() {
    fn_1401F78D0(&g_1401F78D0_a, &g_1401F78D0_b);
}

void sub_1401F78F0() {
    fn_1401F78F0(&g_1401F78F0_a, &g_1401F78F0_b);
}

void sub_1401F7910() {
    fn_1401F7910(&g_1401F7910_a, &g_1401F7910_b);
}

void sub_1401F7930() {
    fn_1401F7930(&g_1401F7930_a, &g_1401F7930_b);
}

void sub_1401F7B20() {
    fn_1401F7B20(&g_1401F7B20_a, &g_1401F7B20_b);
}

void sub_1401F7BA0() {
    fn_1401F7BA0(&g_1401F7BA0_a, &g_1401F7BA0_b);
}

void sub_1401F7BC0() {
    fn_1401F7BC0(&g_1401F7BC0_a, &g_1401F7BC0_b);
}

void sub_1401F7C20() {
    fn_1401F7C20(&g_1401F7C20_a, &g_1401F7C20_b);
}

void sub_1401F7DE0() {
    fn_1401F7DE0(&g_1401F7DE0_a, &g_1401F7DE0_b);
}

void sub_1401F8030() {
    fn_1401F8030(&g_1401F8030_a, &g_1401F8030_b);
}

void sub_1401F8110() {
    fn_1401F8110(&g_1401F8110_a, &g_1401F8110_b);
}

void sub_1401F9390() {
    fn_1401F9390(&g_1401F9390_a, &g_1401F9390_b);
}

void sub_1401F93F0() {
    fn_1401F93F0(&g_1401F93F0_a, &g_1401F93F0_b);
}

void sub_1409BB6E0() {
    fn_1409BB6E0(&g_1409BB6E0_a, &g_1409BB6E0_b);
}

void sub_140A06710() {
    fn_140A06710(&g_140A06710_a, &g_140A06710_b);
}

void sub_140A09EE0() {
    fn_140A09EE0(&g_140A09EE0_a, &g_140A09EE0_b);
}

void sub_141628830() {
    fn_141628830(&g_141628830_a, &g_141628830_b);
}

void sub_141799A20() {
    fn_141799A20(&g_141799A20_a, &g_141799A20_b);
}

void sub_140196AF0() {
    fn1_140196AF0(&g_140196AF0_c, &g_140196AF0_b, &g_140196AF0_a);
    fn2_140196AF0(&g_140196AF0_d);
}

void sub_1401AD760() {
    fn1_1401AD760(&g_1401AD760_a, 0, 0);
    fn2_1401AD760(&g_1401AD760_b);
}

void sub_1401B6A20() {
    fn1_1401B6A20(&g_1401B6A20_b, &g_1401B6A20_a, 1);
    fn2_1401B6A20(&g_1401B6A20_c);
}

void sub_1401E07D0() {
    g_1401E07D0_out = fn_1401E07D0(&g_1401E07D0_arg);
}

void sub_1401E07F0() {
    g_1401E07F0_out = fn_1401E07F0(&g_1401E07F0_arg);
}

long long sub_140295150(const T_140295150* a1, const T_140295150* a2) {
    return a2 - a1;
}

long long sub_1402951A0(const T_1402951A0* a1, const T_1402951A0* a2) {
    return a2 - a1;
}

long long sub_1402951E0(const T_1402951E0* a1, const T_1402951E0* a2) {
    return a2 - a1;
}

void sub_1402CD3C0(u8* s) {
    void* h = *(void**)(s + 0x108);
    if (h) g_imp_1402CD3C0(h);
    *(u64*)(s + 0x108) = 0;
}

long long sub_140A52C30(const T_140A52C30* a1, const T_140A52C30* a2) {
    return a2 - a1;
}

long long sub_140A52C50(const T_140A52C50* a1, const T_140A52C50* a2) {
    return a2 - a1;
}

long long sub_140A52C70(const T_140A52C70* a1, const T_140A52C70* a2) {
    return a2 - a1;
}

long long sub_140A7F740(const T_140A7F740* a1, const T_140A7F740* a2) {
    return a2 - a1;
}

long long sub_140AA85C0(const T_140AA85C0* a1, const T_140AA85C0* a2) {
    return a2 - a1;
}

long long sub_140AB25F0(const T_140AB25F0* a1, const T_140AB25F0* a2) {
    return a2 - a1;
}

long long sub_140AB2610(const T_140AB2610* a1, const T_140AB2610* a2) {
    return a2 - a1;
}

long long sub_140AB2630(const T_140AB2630* a1, const T_140AB2630* a2) {
    return a2 - a1;
}

long long sub_140AB2650(const T_140AB2650* a1, const T_140AB2650* a2) {
    return a2 - a1;
}

long long sub_140AB2740(const T_140AB2740* a1, const T_140AB2740* a2) {
    return a2 - a1;
}

long long sub_140AB2760(const T_140AB2760* a1, const T_140AB2760* a2) {
    return a2 - a1;
}

long long sub_140AB2780(const T_140AB2780* a1, const T_140AB2780* a2) {
    return a2 - a1;
}

long long sub_140AB27A0(const T_140AB27A0* a1, const T_140AB27A0* a2) {
    return a2 - a1;
}

long long sub_140AB2810(const T_140AB2810* a1, const T_140AB2810* a2) {
    return a2 - a1;
}

long long sub_140AB28D0(const T_140AB28D0* a1, const T_140AB28D0* a2) {
    return a2 - a1;
}

long long sub_140AB2970(const T_140AB2970* a1, const T_140AB2970* a2) {
    return a2 - a1;
}

long long sub_140AB2990(const T_140AB2990* a1, const T_140AB2990* a2) {
    return a2 - a1;
}

long long sub_140AB29B0(const T_140AB29B0* a1, const T_140AB29B0* a2) {
    return a2 - a1;
}

long long sub_140AB2A00(const T_140AB2A00* a1, const T_140AB2A00* a2) {
    return a2 - a1;
}

long long sub_140AB2A20(const T_140AB2A20* a1, const T_140AB2A20* a2) {
    return a2 - a1;
}

long long sub_140AB2A40(const T_140AB2A40* a1, const T_140AB2A40* a2) {
    return a2 - a1;
}

long long sub_140AB2A60(const T_140AB2A60* a1, const T_140AB2A60* a2) {
    return a2 - a1;
}

long long sub_140AB2A80(const T_140AB2A80* a1, const T_140AB2A80* a2) {
    return a2 - a1;
}

long long sub_140AB2AA0(const T_140AB2AA0* a1, const T_140AB2AA0* a2) {
    return a2 - a1;
}

long long sub_140AB2AC0(const T_140AB2AC0* a1, const T_140AB2AC0* a2) {
    return a2 - a1;
}

long long sub_140AB2AE0(const T_140AB2AE0* a1, const T_140AB2AE0* a2) {
    return a2 - a1;
}

long long sub_140AB2B00(const T_140AB2B00* a1, const T_140AB2B00* a2) {
    return a2 - a1;
}

long long sub_140AB2B20(const T_140AB2B20* a1, const T_140AB2B20* a2) {
    return a2 - a1;
}

long long sub_140AB2B40(const T_140AB2B40* a1, const T_140AB2B40* a2) {
    return a2 - a1;
}

long long sub_140AB2B60(const T_140AB2B60* a1, const T_140AB2B60* a2) {
    return a2 - a1;
}

long long sub_140AB2B80(const T_140AB2B80* a1, const T_140AB2B80* a2) {
    return a2 - a1;
}

long long sub_140B82000(const T_140B82000* a1, const T_140B82000* a2) {
    return a2 - a1;
}

long long sub_140BD8E10(const T_140BD8E10* a1, const T_140BD8E10* a2) {
    return a2 - a1;
}

long long sub_140C2E750(const T_140C2E750* a1, const T_140C2E750* a2) {
    return a2 - a1;
}

long long sub_140C2E790(const T_140C2E790* a1, const T_140C2E790* a2) {
    return a2 - a1;
}

long long sub_140C2E7B0(const T_140C2E7B0* a1, const T_140C2E7B0* a2) {
    return a2 - a1;
}

long long sub_140C2E7D0(const T_140C2E7D0* a1, const T_140C2E7D0* a2) {
    return a2 - a1;
}

long long sub_140C2E7F0(const T_140C2E7F0* a1, const T_140C2E7F0* a2) {
    return a2 - a1;
}

long long sub_140C2E810(const T_140C2E810* a1, const T_140C2E810* a2) {
    return a2 - a1;
}

long long sub_140C7C9B0(const T_140C7C9B0* a1, const T_140C7C9B0* a2) {
    return a2 - a1;
}

long long sub_140C7C9D0(const T_140C7C9D0* a1, const T_140C7C9D0* a2) {
    return a2 - a1;
}

long long sub_14167BA90(const T_14167BA90* a1, const T_14167BA90* a2) {
    return a2 - a1;
}

void sub_140199A40() {
    g_140199A40_dst = (u64)&g_140199A40_val | 1;
    fn_140199A40(&g_140199A40_arg);
}

void sub_140199AA0() {
    g_140199AA0_dst = (u64)&g_140199AA0_val | 1;
    fn_140199AA0(&g_140199AA0_arg);
}

void sub_1401CF420() {
    g_1401CF420_dst = (u64)&g_1401CF420_val | 1;
    fn_1401CF420(&g_1401CF420_arg);
}

void sub_1401CF460() {
    g_1401CF460_dst = (u64)&g_1401CF460_val | 1;
    fn_1401CF460(&g_1401CF460_arg);
}

void sub_1401CF480() {
    g_1401CF480_dst = (u64)&g_1401CF480_val | 1;
    fn_1401CF480(&g_1401CF480_arg);
}

void sub_1401CF4C0() {
    g_1401CF4C0_dst = (u64)&g_1401CF4C0_val | 1;
    fn_1401CF4C0(&g_1401CF4C0_arg);
}

void sub_1401CF4E0() {
    g_1401CF4E0_dst = (u64)&g_1401CF4E0_val | 1;
    fn_1401CF4E0(&g_1401CF4E0_arg);
}

void sub_1401CF710() {
    g_1401CF710_dst = (u64)&g_1401CF710_val | 1;
    fn_1401CF710(&g_1401CF710_arg);
}

void sub_1401D1240() {
    g_1401D1240_dst = (u64)&g_1401D1240_val | 1;
    fn_1401D1240(&g_1401D1240_arg);
}

void sub_1401D1260() {
    g_1401D1260_dst = (u64)&g_1401D1260_val | 1;
    fn_1401D1260(&g_1401D1260_arg);
}

void sub_1401D15E0() {
    g_1401D15E0_dst = (u64)&g_1401D15E0_val | 1;
    fn_1401D15E0(&g_1401D15E0_arg);
}

void sub_1401D1600() {
    g_1401D1600_dst = (u64)&g_1401D1600_val | 1;
    fn_1401D1600(&g_1401D1600_arg);
}

void sub_1401D1620() {
    g_1401D1620_dst = (u64)&g_1401D1620_val | 1;
    fn_1401D1620(&g_1401D1620_arg);
}

void sub_1401D1640() {
    g_1401D1640_dst = (u64)&g_1401D1640_val | 1;
    fn_1401D1640(&g_1401D1640_arg);
}

void sub_1401D1660() {
    g_1401D1660_dst = (u64)&g_1401D1660_val | 1;
    fn_1401D1660(&g_1401D1660_arg);
}

void sub_1401D1680() {
    g_1401D1680_dst = (u64)&g_1401D1680_val | 1;
    fn_1401D1680(&g_1401D1680_arg);
}

void sub_1401DDBC0() {
    g_1401DDBC0_dst = (u64)&g_1401DDBC0_val | 1;
    fn_1401DDBC0(&g_1401DDBC0_arg);
}

void sub_1401DDBE0() {
    g_1401DDBE0_dst = (u64)&g_1401DDBE0_val | 1;
    fn_1401DDBE0(&g_1401DDBE0_arg);
}

void sub_1401DDC00() {
    g_1401DDC00_dst = (u64)&g_1401DDC00_val | 1;
    fn_1401DDC00(&g_1401DDC00_arg);
}

void sub_1401DDE40() {
    g_1401DDE40_dst = (u64)&g_1401DDE40_val | 1;
    fn_1401DDE40(&g_1401DDE40_arg);
}

void sub_1401DDE60() {
    g_1401DDE60_dst = (u64)&g_1401DDE60_val | 1;
    fn_1401DDE60(&g_1401DDE60_arg);
}

void sub_1401DDE80() {
    g_1401DDE80_dst = (u64)&g_1401DDE80_val | 1;
    fn_1401DDE80(&g_1401DDE80_arg);
}

void sub_1401DDEA0() {
    g_1401DDEA0_dst = (u64)&g_1401DDEA0_val | 1;
    fn_1401DDEA0(&g_1401DDEA0_arg);
}

void sub_1401DDEC0() {
    g_1401DDEC0_dst = (u64)&g_1401DDEC0_val | 1;
    fn_1401DDEC0(&g_1401DDEC0_arg);
}

void sub_1401DFD90() {
    g_1401DFD90_dst = (u64)&g_1401DFD90_val | 1;
    fn_1401DFD90(&g_1401DFD90_arg);
}

void sub_1401E1D80() {
    g_1401E1D80_dst = (u64)&g_1401E1D80_val | 1;
    fn_1401E1D80(&g_1401E1D80_arg);
}

void sub_1401E37D0() {
    g_1401E37D0_dst = (u64)&g_1401E37D0_val | 1;
    fn_1401E37D0(&g_1401E37D0_arg);
}

void sub_1401E3870() {
    g_1401E3870_dst = (u64)&g_1401E3870_val | 1;
    fn_1401E3870(&g_1401E3870_arg);
}

void sub_1401E3890() {
    g_1401E3890_dst = (u64)&g_1401E3890_val | 1;
    fn_1401E3890(&g_1401E3890_arg);
}

void sub_1401E5940() {
    g_1401E5940_dst = (u64)&g_1401E5940_val | 1;
    fn_1401E5940(&g_1401E5940_arg);
}

void sub_1401F1920() {
    fn1_1401F1920(&g_1401F1920_a, 0xau);
    fn2_1401F1920(&g_1401F1920_b);
}

void sub_1401F1B40() {
    fn1_1401F1B40(&g_1401F1B40_a, 0x12u);
    fn2_1401F1B40(&g_1401F1B40_b);
}

void sub_1401F1CD0() {
    fn1_1401F1CD0(&g_1401F1CD0_a, 0x7d0u);
    fn2_1401F1CD0(&g_1401F1CD0_b);
}

void sub_1401F1D00() {
    fn1_1401F1D00(&g_1401F1D00_a, 0xc8u);
    fn2_1401F1D00(&g_1401F1D00_b);
}

void sub_1401F1D30() {
    fn1_1401F1D30(&g_1401F1D30_a, 0x14u);
    fn2_1401F1D30(&g_1401F1D30_b);
}

void sub_1401F1D60() {
    fn1_1401F1D60(&g_1401F1D60_a, 0x16u);
    fn2_1401F1D60(&g_1401F1D60_b);
}

void sub_1401F1D90() {
    fn1_1401F1D90(&g_1401F1D90_a, 0x18u);
    fn2_1401F1D90(&g_1401F1D90_b);
}

void sub_1401F1DC0() {
    fn1_1401F1DC0(&g_1401F1DC0_a, 0xfau);
    fn2_1401F1DC0(&g_1401F1DC0_b);
}

void sub_1401F1DF0() {
    fn1_1401F1DF0(&g_1401F1DF0_a, 0x100u);
    fn2_1401F1DF0(&g_1401F1DF0_b);
}

void sub_1401F1EB0() {
    fn1_1401F1EB0(&g_1401F1EB0_a, 0x2u);
    fn2_1401F1EB0(&g_1401F1EB0_b);
}

void sub_1401F1F10() {
    fn1_1401F1F10(&g_1401F1F10_a, 0x12cu);
    fn2_1401F1F10(&g_1401F1F10_b);
}

void sub_1401F1F70() {
    fn1_1401F1F70(&g_1401F1F70_a, 0x1fu);
    fn2_1401F1F70(&g_1401F1F70_b);
}

void sub_1401F1FA0() {
    fn1_1401F1FA0(&g_1401F1FA0_a, 0x20u);
    fn2_1401F1FA0(&g_1401F1FA0_b);
}

void sub_1401F6420() {
    g_1401F6420_dst = (u64)&g_1401F6420_val | 1;
    fn_1401F6420(&g_1401F6420_arg);
}

void sub_1401E3AB0() {
    fn_1401E3AB0(&g_1401E3AB0_a);
    g_1401E3AB0_b = 0;
}

void sub_14040C2B0(const u8* s) {
    fn1_14040C2B0(*(const u64*)(s + 0x30), &g_14040C2B0_a, -6, 0);
    fn2_14040C2B0(*(const u64*)(s + 0x8), &g_14040C2B0_b, -6, 0);
}

void sub_1411AD080() {
    fn_1411AD080(&g_1411AD080_a);
    g_1411AD080_b = 0;
}

S_140A80720* sub_140A80720(S_140A80720* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140A80720;
    ctor_140A80720(&s->m_20);
    return s;
}

S_140A827F0* sub_140A827F0(S_140A827F0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140A827F0;
    ctor_140A827F0(&s->m_20);
    return s;
}

S_140A864F0* sub_140A864F0(S_140A864F0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140A864F0;
    ctor_140A864F0(&s->m_20);
    return s;
}

S_140ADB5A0* sub_140ADB5A0(S_140ADB5A0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140ADB5A0;
    ctor_140ADB5A0(&s->m_20);
    return s;
}

S_140AE1550* sub_140AE1550(S_140AE1550* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140AE1550;
    ctor_140AE1550(&s->m_20);
    return s;
}

S_140AE26C0* sub_140AE26C0(S_140AE26C0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140AE26C0;
    ctor_140AE26C0(&s->m_20);
    return s;
}

S_140AE8AD0* sub_140AE8AD0(S_140AE8AD0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140AE8AD0;
    ctor_140AE8AD0(&s->m_20);
    return s;
}

S_140C1F600* sub_140C1F600(S_140C1F600* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140C1F600;
    ctor_140C1F600(&s->m_20);
    return s;
}

S_1424C2360* sub_1424C2360(S_1424C2360* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C2360;
    ctor_1424C2360(&s->m_20);
    return s;
}

S_1424C2410* sub_1424C2410(S_1424C2410* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C2410;
    ctor_1424C2410(&s->m_20);
    return s;
}

S_1424C2640* sub_1424C2640(S_1424C2640* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C2640;
    ctor_1424C2640(&s->m_20);
    return s;
}

S_1424C26C0* sub_1424C26C0(S_1424C26C0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C26C0;
    ctor_1424C26C0(&s->m_20);
    return s;
}

S_1424C2740* sub_1424C2740(S_1424C2740* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C2740;
    ctor_1424C2740(&s->m_20);
    return s;
}

S_1424C2850* sub_1424C2850(S_1424C2850* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C2850;
    ctor_1424C2850(&s->m_20);
    return s;
}

S_1424C28D0* sub_1424C28D0(S_1424C28D0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C28D0;
    ctor_1424C28D0(&s->m_20);
    return s;
}

S_1424C33F0* sub_1424C33F0(S_1424C33F0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C33F0;
    ctor_1424C33F0(&s->m_20);
    return s;
}

S_1424C34F0* sub_1424C34F0(S_1424C34F0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C34F0;
    ctor_1424C34F0(&s->m_20);
    return s;
}

S_1424C36F0* sub_1424C36F0(S_1424C36F0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C36F0;
    ctor_1424C36F0(&s->m_20);
    return s;
}

S_1424C3A90* sub_1424C3A90(S_1424C3A90* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C3A90;
    ctor_1424C3A90(&s->m_20);
    return s;
}

S_1424C3B10* sub_1424C3B10(S_1424C3B10* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C3B10;
    ctor_1424C3B10(&s->m_20);
    return s;
}

S_1424C3DE0* sub_1424C3DE0(S_1424C3DE0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C3DE0;
    ctor_1424C3DE0(&s->m_20);
    return s;
}

S_1424C3F90* sub_1424C3F90(S_1424C3F90* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C3F90;
    ctor_1424C3F90(&s->m_20);
    return s;
}

S_1424C41C0* sub_1424C41C0(S_1424C41C0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C41C0;
    ctor_1424C41C0(&s->m_20);
    return s;
}

S_1424C4240* sub_1424C4240(S_1424C4240* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4240;
    ctor_1424C4240(&s->m_20);
    return s;
}

S_1424C43B0* sub_1424C43B0(S_1424C43B0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C43B0;
    ctor_1424C43B0(&s->m_20);
    return s;
}

S_1424C4430* sub_1424C4430(S_1424C4430* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4430;
    ctor_1424C4430(&s->m_20);
    return s;
}

S_1424C44B0* sub_1424C44B0(S_1424C44B0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C44B0;
    ctor_1424C44B0(&s->m_20);
    return s;
}

S_1424C4530* sub_1424C4530(S_1424C4530* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4530;
    ctor_1424C4530(&s->m_20);
    return s;
}

S_1424C45B0* sub_1424C45B0(S_1424C45B0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C45B0;
    ctor_1424C45B0(&s->m_20);
    return s;
}

S_1424C4630* sub_1424C4630(S_1424C4630* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4630;
    ctor_1424C4630(&s->m_20);
    return s;
}

S_1424C46B0* sub_1424C46B0(S_1424C46B0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C46B0;
    ctor_1424C46B0(&s->m_20);
    return s;
}

S_1424C4730* sub_1424C4730(S_1424C4730* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4730;
    ctor_1424C4730(&s->m_20);
    return s;
}

S_1424C47B0* sub_1424C47B0(S_1424C47B0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C47B0;
    ctor_1424C47B0(&s->m_20);
    return s;
}

S_1424C4830* sub_1424C4830(S_1424C4830* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4830;
    ctor_1424C4830(&s->m_20);
    return s;
}

S_1424C48B0* sub_1424C48B0(S_1424C48B0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C48B0;
    ctor_1424C48B0(&s->m_20);
    return s;
}

S_1424C4930* sub_1424C4930(S_1424C4930* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4930;
    ctor_1424C4930(&s->m_20);
    return s;
}

S_1424C49B0* sub_1424C49B0(S_1424C49B0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C49B0;
    ctor_1424C49B0(&s->m_20);
    return s;
}

S_1424C4A30* sub_1424C4A30(S_1424C4A30* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4A30;
    ctor_1424C4A30(&s->m_20);
    return s;
}

S_1424C4AB0* sub_1424C4AB0(S_1424C4AB0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4AB0;
    ctor_1424C4AB0(&s->m_20);
    return s;
}

S_1424C4B30* sub_1424C4B30(S_1424C4B30* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4B30;
    ctor_1424C4B30(&s->m_20);
    return s;
}

S_1424C4BB0* sub_1424C4BB0(S_1424C4BB0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4BB0;
    ctor_1424C4BB0(&s->m_20);
    return s;
}

S_1424C4C30* sub_1424C4C30(S_1424C4C30* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4C30;
    ctor_1424C4C30(&s->m_20);
    return s;
}

S_1424C4CB0* sub_1424C4CB0(S_1424C4CB0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4CB0;
    ctor_1424C4CB0(&s->m_20);
    return s;
}

S_1424C4E90* sub_1424C4E90(S_1424C4E90* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4E90;
    ctor_1424C4E90(&s->m_20);
    return s;
}

S_1424C4F10* sub_1424C4F10(S_1424C4F10* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4F10;
    ctor_1424C4F10(&s->m_20);
    return s;
}

S_1424C4F90* sub_1424C4F90(S_1424C4F90* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424C4F90;
    ctor_1424C4F90(&s->m_20);
    return s;
}

S_1424D6C60* sub_1424D6C60(S_1424D6C60* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424D6C60;
    ctor_1424D6C60(&s->m_20);
    return s;
}

S_1424D6FC0* sub_1424D6FC0(S_1424D6FC0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_1424D6FC0;
    ctor_1424D6FC0(&s->m_20);
    return s;
}

u8 sub_1403718F0(u8* s) {
    fn1_1403718F0(s + 0x80);
    u8 r = fn2_1403718F0(s);
    fn3_1403718F0(s + 0x80);
    return r;
}

u8 sub_140371930(u8* s) {
    fn1_140371930(s + 0x80);
    u8 r = fn2_140371930(s);
    fn3_140371930(s + 0x80);
    return r;
}

void sub_14047E780(u8* s) {
    *(void**)s = &g_vt_14047E780;
    void*** p1 = *(void****)(s + 0x50);
    if (p1) {
        ((void (*)(void*))(*p1)[2])(p1);
        *(u64*)(s + 0x50) = 0;
    }
    void*** p2 = *(void****)(s + 0x30);
    if (p2) {
        ((void (*)(void*))(*p2)[2])(p2);
        *(u64*)(s + 0x30) = 0;
    }
    dtor_base_14047E780(s);
}

void* sub_14036E880(u8* s, u32 flags) {
    u8* p = *(u8**)(s + 0x10);
    if (p && _InterlockedExchangeAdd((volatile long*)(p + 0xc), -1) == 1) {
        ((void (*)(void*))(*(void***)p)[3])(p);
    }
    if (flags & 1) {
        free_14036E880(s, 32);
    }
    return s;
}

void* sub_140380110(u8* s, u32 flags) {
    u8* p = *(u8**)(s + 0x18);
    if (p && _InterlockedExchangeAdd((volatile long*)(p + 0xc), -1) == 1) {
        ((void (*)(void*))(*(void***)p)[3])(p);
    }
    if (flags & 1) {
        free_140380110(s, 32);
    }
    return s;
}

void* sub_1405AB190(u8* s, u32 flags) {
    u8* p = *(u8**)(s + 0x10);
    if (p && _InterlockedExchangeAdd((volatile long*)(p + 0xc), -1) == 1) {
        ((void (*)(void*))(*(void***)p)[3])(p);
    }
    if (flags & 1) {
        free_1405AB190(s, 56);
    }
    return s;
}

void* sub_1405AB2D0(u8* s, u32 flags) {
    u8* p = *(u8**)(s + 0x10);
    if (p && _InterlockedExchangeAdd((volatile long*)(p + 0xc), -1) == 1) {
        ((void (*)(void*))(*(void***)p)[3])(p);
    }
    if (flags & 1) {
        free_1405AB2D0(s, 24);
    }
    return s;
}

void sub_1406E7FA0(u8* s, u32 a2) {
    if (*(u32*)(s + 0x44) != a2) {
        fn_1406E7FA0(s);
        (**(void (***)(void*))s)(s);
        *(u32*)(s + 0x44) = a2;
    }
}

void sub_1406E7FD0(u8* s, u32 a2) {
    if (*(u32*)(s + 0x44) != a2) {
        fn_1406E7FD0(s);
        (**(void (***)(void*))s)(s);
        *(u32*)(s + 0x44) = a2;
    }
}

void sub_1406E8000(u8* s, u32 a2) {
    if (*(u32*)(s + 0x44) != a2) {
        fn_1406E8000(s);
        (**(void (***)(void*))s)(s);
        *(u32*)(s + 0x44) = a2;
    }
}

void sub_1406E8030(u8* s, u32 a2) {
    if (*(u32*)(s + 0x44) != a2) {
        fn_1406E8030(s);
        (**(void (***)(void*))s)(s);
        *(u32*)(s + 0x44) = a2;
    }
}

void sub_1406E8060(u8* s, u32 a2) {
    if (*(u32*)(s + 0x44) != a2) {
        fn_1406E8060(s);
        (**(void (***)(void*))s)(s);
        *(u32*)(s + 0x44) = a2;
    }
}

void sub_1406E8090(u8* s, u32 a2) {
    if (*(u32*)(s + 0x44) != a2) {
        fn_1406E8090(s);
        (**(void (***)(void*))s)(s);
        *(u32*)(s + 0x44) = a2;
    }
}

void sub_14018E760() {
    fn_14018E760(&g_14018E760_obj, 0);
}

void sub_14018E9E0() {
    fn_14018E9E0(&g_14018E9E0_obj, 0);
}

void sub_14018EB20() {
    fn_14018EB20(&g_14018EB20_obj, 0);
}

void sub_14018EB30() {
    fn_14018EB30(&g_14018EB30_obj, 0);
}

void sub_14018EBE0() {
    fn_14018EBE0(&g_14018EBE0_obj, 0);
}

void sub_14018EBF0() {
    fn_14018EBF0(&g_14018EBF0_obj, 0);
}

void sub_14018ED80() {
    fn_14018ED80(&g_14018ED80_obj, g_14018ED80_val);
}

void sub_14018EE40() {
    fn_14018EE40(&g_14018EE40_obj, g_14018EE40_val);
}

void sub_14018EE60() {
    fn_14018EE60(&g_14018EE60_obj, g_14018EE60_val);
}

void sub_14018EFC0() {
    fn_14018EFC0(&g_14018EFC0_obj, g_14018EFC0_val);
}

void sub_14018F3A0() {
    fn_14018F3A0(&g_14018F3A0_obj, g_14018F3A0_val);
}

void sub_14018F3E0() {
    fn_14018F3E0(&g_14018F3E0_obj, g_14018F3E0_val);
}

void sub_14018F400() {
    fn_14018F400(&g_14018F400_obj, g_14018F400_val);
}

void sub_14018F420() {
    fn_14018F420(&g_14018F420_obj, g_14018F420_val);
}

void sub_14018F440() {
    fn_14018F440(&g_14018F440_obj, g_14018F440_val);
}

void sub_14018FDB0() {
    fn_14018FDB0(&g_14018FDB0_obj, 0);
}

void sub_14018FF10() {
    fn_14018FF10(&g_14018FF10_obj, 0);
}

void sub_14018FFA0() {
    fn_14018FFA0(&g_14018FFA0_obj, 0);
}

void sub_1401901E0() {
    fn_1401901E0(&g_1401901E0_obj, 0);
}

void sub_1401901F0() {
    fn_1401901F0(&g_1401901F0_obj, 0);
}

void sub_1401903A0() {
    fn_1401903A0(&g_1401903A0_obj, 0);
}

void sub_1401903B0() {
    fn_1401903B0(&g_1401903B0_obj, 0);
}

void sub_140190B00() {
    fn_140190B00(&g_140190B00_obj, g_140190B00_val);
}

void sub_140195380() {
    fn_140195380(&g_140195380_obj, g_140195380_val);
}

void sub_1401955C0() {
    fn_1401955C0(&g_1401955C0_obj, g_1401955C0_val);
}

void sub_140195900() {
    fn_140195900(&g_140195900_obj, g_140195900_val);
}

void sub_140195920() {
    fn_140195920(&g_140195920_obj, g_140195920_val);
}

void sub_140195940() {
    fn_140195940(&g_140195940_obj, g_140195940_val);
}

void sub_140195960() {
    fn_140195960(&g_140195960_obj, g_140195960_val);
}

void sub_140195980() {
    fn_140195980(&g_140195980_obj, g_140195980_val);
}

void sub_140195A20() {
    fn_140195A20(&g_140195A20_obj, g_140195A20_val);
}

void sub_140195A40() {
    fn_140195A40(&g_140195A40_obj, g_140195A40_val);
}

void sub_140199B40() {
    fn_140199B40(&g_140199B40_obj, 0);
}

void sub_14019B0B0() {
    fn_14019B0B0(&g_14019B0B0_obj, g_14019B0B0_val);
}

void sub_14019B0D0() {
    fn_14019B0D0(&g_14019B0D0_obj, g_14019B0D0_val);
}

void sub_14019B0F0() {
    fn_14019B0F0(&g_14019B0F0_obj, g_14019B0F0_val);
}

void sub_14019B110() {
    fn_14019B110(&g_14019B110_obj, g_14019B110_val);
}

void sub_1401AC6D0() {
    fn_1401AC6D0(&g_1401AC6D0_obj, g_1401AC6D0_val);
}

void sub_1401AC710() {
    fn_1401AC710(&g_1401AC710_obj, g_1401AC710_val);
}

void sub_1401AC770() {
    fn_1401AC770(&g_1401AC770_obj, g_1401AC770_val);
}

void sub_1401AC950() {
    fn_1401AC950(&g_1401AC950_obj, g_1401AC950_val);
}

void sub_1401AC970() {
    fn_1401AC970(&g_1401AC970_obj, g_1401AC970_val);
}

void sub_1401AC990() {
    fn_1401AC990(&g_1401AC990_obj, g_1401AC990_val);
}

void sub_1401AC9B0() {
    fn_1401AC9B0(&g_1401AC9B0_obj, g_1401AC9B0_val);
}

void sub_1401AC9D0() {
    fn_1401AC9D0(&g_1401AC9D0_obj, g_1401AC9D0_val);
}

void sub_1401AC9F0() {
    fn_1401AC9F0(&g_1401AC9F0_obj, g_1401AC9F0_val);
}

void sub_1401ACA30() {
    fn_1401ACA30(&g_1401ACA30_obj, g_1401ACA30_val);
}

void sub_1401ACAF0() {
    fn_1401ACAF0(&g_1401ACAF0_obj, g_1401ACAF0_val);
}

void sub_1401ACB10() {
    fn_1401ACB10(&g_1401ACB10_obj, g_1401ACB10_val);
}

void sub_1401AD880() {
    fn_1401AD880(&g_1401AD880_obj, 0);
}

void sub_1401B2B30() {
    fn_1401B2B30(&g_1401B2B30_obj, g_1401B2B30_val);
}

void sub_1401B2B50() {
    fn_1401B2B50(&g_1401B2B50_obj, g_1401B2B50_val);
}

void sub_1401B2B70() {
    fn_1401B2B70(&g_1401B2B70_obj, g_1401B2B70_val);
}

void sub_1401B2B90() {
    fn_1401B2B90(&g_1401B2B90_obj, g_1401B2B90_val);
}

void sub_1401B2BB0() {
    fn_1401B2BB0(&g_1401B2BB0_obj, g_1401B2BB0_val);
}

void sub_1401B2BD0() {
    fn_1401B2BD0(&g_1401B2BD0_obj, g_1401B2BD0_val);
}

void sub_1401B2BF0() {
    fn_1401B2BF0(&g_1401B2BF0_obj, g_1401B2BF0_val);
}

void sub_1401B2C10() {
    fn_1401B2C10(&g_1401B2C10_obj, g_1401B2C10_val);
}

void sub_1401B2C30() {
    fn_1401B2C30(&g_1401B2C30_obj, g_1401B2C30_val);
}

void sub_1401B2C50() {
    fn_1401B2C50(&g_1401B2C50_obj, g_1401B2C50_val);
}

void sub_1401B2C70() {
    fn_1401B2C70(&g_1401B2C70_obj, g_1401B2C70_val);
}

void sub_1401B2C90() {
    fn_1401B2C90(&g_1401B2C90_obj, g_1401B2C90_val);
}

void sub_1401B2CB0() {
    fn_1401B2CB0(&g_1401B2CB0_obj, g_1401B2CB0_val);
}

void sub_1401B2CD0() {
    fn_1401B2CD0(&g_1401B2CD0_obj, g_1401B2CD0_val);
}

void sub_1401B2CF0() {
    fn_1401B2CF0(&g_1401B2CF0_obj, g_1401B2CF0_val);
}

void sub_1401B2D10() {
    fn_1401B2D10(&g_1401B2D10_obj, g_1401B2D10_val);
}

void sub_1401B3A80() {
    fn_1401B3A80(&g_1401B3A80_obj, g_1401B3A80_val);
}

void sub_1401B3AC0() {
    fn_1401B3AC0(&g_1401B3AC0_obj, g_1401B3AC0_val);
}

void sub_1401B3AE0() {
    fn_1401B3AE0(&g_1401B3AE0_obj, g_1401B3AE0_val);
}

void sub_1401B3B00() {
    fn_1401B3B00(&g_1401B3B00_obj, g_1401B3B00_val);
}

void sub_1401B3D00() {
    fn_1401B3D00(&g_1401B3D00_obj, g_1401B3D00_val);
}

void sub_1401B3D20() {
    fn_1401B3D20(&g_1401B3D20_obj, g_1401B3D20_val);
}

void sub_1401B3D40() {
    fn_1401B3D40(&g_1401B3D40_obj, g_1401B3D40_val);
}

void sub_1401B3D60() {
    fn_1401B3D60(&g_1401B3D60_obj, g_1401B3D60_val);
}

void sub_1401B3D80() {
    fn_1401B3D80(&g_1401B3D80_obj, g_1401B3D80_val);
}

void sub_1401B3DA0() {
    fn_1401B3DA0(&g_1401B3DA0_obj, g_1401B3DA0_val);
}

void sub_1401B3DC0() {
    fn_1401B3DC0(&g_1401B3DC0_obj, g_1401B3DC0_val);
}

void sub_1401B3DE0() {
    fn_1401B3DE0(&g_1401B3DE0_obj, g_1401B3DE0_val);
}

void sub_1401B3E00() {
    fn_1401B3E00(&g_1401B3E00_obj, g_1401B3E00_val);
}

void sub_1401B3E20() {
    fn_1401B3E20(&g_1401B3E20_obj, g_1401B3E20_val);
}

void sub_1401B3E40() {
    fn_1401B3E40(&g_1401B3E40_obj, g_1401B3E40_val);
}

void sub_1401B3E60() {
    fn_1401B3E60(&g_1401B3E60_obj, g_1401B3E60_val);
}

void sub_1401B3E80() {
    fn_1401B3E80(&g_1401B3E80_obj, g_1401B3E80_val);
}

void sub_1401B3EA0() {
    fn_1401B3EA0(&g_1401B3EA0_obj, g_1401B3EA0_val);
}

void sub_1401B3EC0() {
    fn_1401B3EC0(&g_1401B3EC0_obj, g_1401B3EC0_val);
}

void sub_1401B3EE0() {
    fn_1401B3EE0(&g_1401B3EE0_obj, g_1401B3EE0_val);
}

void sub_1401B3F00() {
    fn_1401B3F00(&g_1401B3F00_obj, g_1401B3F00_val);
}

void sub_1401B3FC0() {
    fn_1401B3FC0(&g_1401B3FC0_obj, g_1401B3FC0_val);
}

void sub_1401B3FE0() {
    fn_1401B3FE0(&g_1401B3FE0_obj, g_1401B3FE0_val);
}

void sub_1401B4000() {
    fn_1401B4000(&g_1401B4000_obj, g_1401B4000_val);
}

void sub_1401B4020() {
    fn_1401B4020(&g_1401B4020_obj, g_1401B4020_val);
}

void sub_1401B4040() {
    fn_1401B4040(&g_1401B4040_obj, g_1401B4040_val);
}

void sub_1401B5E70() {
    fn_1401B5E70(&g_1401B5E70_obj, g_1401B5E70_val);
}

void sub_1401B5E90() {
    fn_1401B5E90(&g_1401B5E90_obj, g_1401B5E90_val);
}

void sub_1401B5EB0() {
    fn_1401B5EB0(&g_1401B5EB0_obj, g_1401B5EB0_val);
}

void sub_1401B5ED0() {
    fn_1401B5ED0(&g_1401B5ED0_obj, g_1401B5ED0_val);
}

void sub_1401B5EF0() {
    fn_1401B5EF0(&g_1401B5EF0_obj, g_1401B5EF0_val);
}

void sub_1401B5F10() {
    fn_1401B5F10(&g_1401B5F10_obj, g_1401B5F10_val);
}

void sub_1401B6B40() {
    fn_1401B6B40(&g_1401B6B40_obj, g_1401B6B40_val);
}

void sub_1401B6B60() {
    fn_1401B6B60(&g_1401B6B60_obj, g_1401B6B60_val);
}

void sub_1401B6B80() {
    fn_1401B6B80(&g_1401B6B80_obj, g_1401B6B80_val);
}

void sub_1401B6BA0() {
    fn_1401B6BA0(&g_1401B6BA0_obj, g_1401B6BA0_val);
}

void sub_1401B8CC0() {
    fn_1401B8CC0(&g_1401B8CC0_obj, g_1401B8CC0_val);
}

void sub_1401B8CE0() {
    fn_1401B8CE0(&g_1401B8CE0_obj, g_1401B8CE0_val);
}

void sub_1401B8D00() {
    fn_1401B8D00(&g_1401B8D00_obj, g_1401B8D00_val);
}

void sub_1401B8D20() {
    fn_1401B8D20(&g_1401B8D20_obj, g_1401B8D20_val);
}

void sub_1401B8D40() {
    fn_1401B8D40(&g_1401B8D40_obj, g_1401B8D40_val);
}

void sub_1401B8D60() {
    fn_1401B8D60(&g_1401B8D60_obj, g_1401B8D60_val);
}

void sub_1401B9B30() {
    fn_1401B9B30(&g_1401B9B30_obj, g_1401B9B30_val);
}

void sub_1401B9B50() {
    fn_1401B9B50(&g_1401B9B50_obj, g_1401B9B50_val);
}

void sub_1401B9B70() {
    fn_1401B9B70(&g_1401B9B70_obj, g_1401B9B70_val);
}

void sub_1401BD4F0() {
    fn_1401BD4F0(&g_1401BD4F0_obj, g_1401BD4F0_val);
}

void sub_1401BD690() {
    fn_1401BD690(&g_1401BD690_obj, g_1401BD690_val);
}

void sub_1401BD6D0() {
    fn_1401BD6D0(&g_1401BD6D0_obj, g_1401BD6D0_val);
}

void sub_1401BD6F0() {
    fn_1401BD6F0(&g_1401BD6F0_obj, g_1401BD6F0_val);
}

void sub_1401BD710() {
    fn_1401BD710(&g_1401BD710_obj, g_1401BD710_val);
}

void sub_1401BD730() {
    fn_1401BD730(&g_1401BD730_obj, g_1401BD730_val);
}

void sub_1401BD750() {
    fn_1401BD750(&g_1401BD750_obj, g_1401BD750_val);
}

void sub_1401BD770() {
    fn_1401BD770(&g_1401BD770_obj, g_1401BD770_val);
}

void sub_1401BD790() {
    fn_1401BD790(&g_1401BD790_obj, g_1401BD790_val);
}

void sub_1401BD7B0() {
    fn_1401BD7B0(&g_1401BD7B0_obj, g_1401BD7B0_val);
}

void sub_1401BD7D0() {
    fn_1401BD7D0(&g_1401BD7D0_obj, g_1401BD7D0_val);
}

void sub_1401BD7F0() {
    fn_1401BD7F0(&g_1401BD7F0_obj, g_1401BD7F0_val);
}

void sub_1401BD810() {
    fn_1401BD810(&g_1401BD810_obj, g_1401BD810_val);
}

void sub_1401BD830() {
    fn_1401BD830(&g_1401BD830_obj, g_1401BD830_val);
}

void sub_1401BD850() {
    fn_1401BD850(&g_1401BD850_obj, g_1401BD850_val);
}

void sub_1401BD870() {
    fn_1401BD870(&g_1401BD870_obj, g_1401BD870_val);
}

void sub_1401BD890() {
    fn_1401BD890(&g_1401BD890_obj, g_1401BD890_val);
}

void sub_1401BD8B0() {
    fn_1401BD8B0(&g_1401BD8B0_obj, g_1401BD8B0_val);
}

void sub_1401BD8D0() {
    fn_1401BD8D0(&g_1401BD8D0_obj, g_1401BD8D0_val);
}

void sub_1401BD8F0() {
    fn_1401BD8F0(&g_1401BD8F0_obj, g_1401BD8F0_val);
}

void sub_1401BD910() {
    fn_1401BD910(&g_1401BD910_obj, g_1401BD910_val);
}

void sub_1401BD930() {
    fn_1401BD930(&g_1401BD930_obj, g_1401BD930_val);
}

void sub_1401BD950() {
    fn_1401BD950(&g_1401BD950_obj, g_1401BD950_val);
}

void sub_1401BD970() {
    fn_1401BD970(&g_1401BD970_obj, g_1401BD970_val);
}

void sub_1401BD990() {
    fn_1401BD990(&g_1401BD990_obj, g_1401BD990_val);
}

void sub_1401BD9B0() {
    fn_1401BD9B0(&g_1401BD9B0_obj, g_1401BD9B0_val);
}

void sub_1401BD9D0() {
    fn_1401BD9D0(&g_1401BD9D0_obj, g_1401BD9D0_val);
}

void sub_1401BD9F0() {
    fn_1401BD9F0(&g_1401BD9F0_obj, g_1401BD9F0_val);
}

void sub_1401BDA10() {
    fn_1401BDA10(&g_1401BDA10_obj, g_1401BDA10_val);
}

void sub_1401BDA30() {
    fn_1401BDA30(&g_1401BDA30_obj, g_1401BDA30_val);
}

void sub_1401BDA50() {
    fn_1401BDA50(&g_1401BDA50_obj, g_1401BDA50_val);
}

void sub_1401BDA70() {
    fn_1401BDA70(&g_1401BDA70_obj, g_1401BDA70_val);
}

void sub_1401BDA90() {
    fn_1401BDA90(&g_1401BDA90_obj, g_1401BDA90_val);
}

void sub_1401BF980() {
    fn_1401BF980(&g_1401BF980_obj, g_1401BF980_val);
}

void sub_1401BF9A0() {
    fn_1401BF9A0(&g_1401BF9A0_obj, g_1401BF9A0_val);
}

void sub_1401BF9C0() {
    fn_1401BF9C0(&g_1401BF9C0_obj, g_1401BF9C0_val);
}

void sub_1401BF9E0() {
    fn_1401BF9E0(&g_1401BF9E0_obj, g_1401BF9E0_val);
}

void sub_1401BFA00() {
    fn_1401BFA00(&g_1401BFA00_obj, g_1401BFA00_val);
}

void sub_1401BFA20() {
    fn_1401BFA20(&g_1401BFA20_obj, g_1401BFA20_val);
}

void sub_1401BFA40() {
    fn_1401BFA40(&g_1401BFA40_obj, g_1401BFA40_val);
}

void sub_1401BFA60() {
    fn_1401BFA60(&g_1401BFA60_obj, g_1401BFA60_val);
}

void sub_1401C0F70() {
    fn_1401C0F70(&g_1401C0F70_obj, g_1401C0F70_val);
}

void sub_1401C0F90() {
    fn_1401C0F90(&g_1401C0F90_obj, g_1401C0F90_val);
}

void sub_1401C2440() {
    fn_1401C2440(&g_1401C2440_obj, g_1401C2440_val);
}

void sub_1401C2460() {
    fn_1401C2460(&g_1401C2460_obj, g_1401C2460_val);
}

void sub_1401C2480() {
    fn_1401C2480(&g_1401C2480_obj, g_1401C2480_val);
}

void sub_1401C24A0() {
    fn_1401C24A0(&g_1401C24A0_obj, g_1401C24A0_val);
}

void sub_1401C24C0() {
    fn_1401C24C0(&g_1401C24C0_obj, g_1401C24C0_val);
}

void sub_1401C24E0() {
    fn_1401C24E0(&g_1401C24E0_obj, g_1401C24E0_val);
}

void sub_1401C43F0() {
    fn_1401C43F0(&g_1401C43F0_obj, g_1401C43F0_val);
}

void sub_1401C4410() {
    fn_1401C4410(&g_1401C4410_obj, g_1401C4410_val);
}

void sub_1401C4430() {
    fn_1401C4430(&g_1401C4430_obj, g_1401C4430_val);
}

void sub_1401C4450() {
    fn_1401C4450(&g_1401C4450_obj, g_1401C4450_val);
}

void sub_1401C4470() {
    fn_1401C4470(&g_1401C4470_obj, g_1401C4470_val);
}

void sub_1401C4490() {
    fn_1401C4490(&g_1401C4490_obj, g_1401C4490_val);
}

void sub_1401C44B0() {
    fn_1401C44B0(&g_1401C44B0_obj, g_1401C44B0_val);
}

void sub_1401C44D0() {
    fn_1401C44D0(&g_1401C44D0_obj, g_1401C44D0_val);
}

void sub_1401C44F0() {
    fn_1401C44F0(&g_1401C44F0_obj, g_1401C44F0_val);
}

void sub_1401C4510() {
    fn_1401C4510(&g_1401C4510_obj, g_1401C4510_val);
}

void sub_1401C45B0() {
    fn_1401C45B0(&g_1401C45B0_obj, g_1401C45B0_val);
}

void sub_1401C45D0() {
    fn_1401C45D0(&g_1401C45D0_obj, g_1401C45D0_val);
}

void sub_1401C45F0() {
    fn_1401C45F0(&g_1401C45F0_obj, g_1401C45F0_val);
}

void sub_1401C4610() {
    fn_1401C4610(&g_1401C4610_obj, g_1401C4610_val);
}

void sub_1401C4630() {
    fn_1401C4630(&g_1401C4630_obj, g_1401C4630_val);
}

void sub_1401C4650() {
    fn_1401C4650(&g_1401C4650_obj, g_1401C4650_val);
}

void sub_1401C7910() {
    fn_1401C7910(&g_1401C7910_obj, g_1401C7910_val);
}

void sub_1401C7930() {
    fn_1401C7930(&g_1401C7930_obj, g_1401C7930_val);
}

void sub_1401C7950() {
    fn_1401C7950(&g_1401C7950_obj, g_1401C7950_val);
}

void sub_1401C7970() {
    fn_1401C7970(&g_1401C7970_obj, g_1401C7970_val);
}

void sub_1401C7990() {
    fn_1401C7990(&g_1401C7990_obj, g_1401C7990_val);
}

void sub_1401C79B0() {
    fn_1401C79B0(&g_1401C79B0_obj, g_1401C79B0_val);
}

void sub_1401C7A70() {
    fn_1401C7A70(&g_1401C7A70_obj, g_1401C7A70_val);
}

void sub_1401C7A90() {
    fn_1401C7A90(&g_1401C7A90_obj, g_1401C7A90_val);
}

void sub_1401C7AB0() {
    fn_1401C7AB0(&g_1401C7AB0_obj, g_1401C7AB0_val);
}

void sub_1401C7AD0() {
    fn_1401C7AD0(&g_1401C7AD0_obj, g_1401C7AD0_val);
}

void sub_1401C7AF0() {
    fn_1401C7AF0(&g_1401C7AF0_obj, g_1401C7AF0_val);
}

void sub_1401C7B10() {
    fn_1401C7B10(&g_1401C7B10_obj, g_1401C7B10_val);
}

void sub_1401C7B30() {
    fn_1401C7B30(&g_1401C7B30_obj, g_1401C7B30_val);
}

void sub_1401C9B40() {
    fn_1401C9B40(&g_1401C9B40_obj, g_1401C9B40_val);
}

void sub_1401C9B60() {
    fn_1401C9B60(&g_1401C9B60_obj, g_1401C9B60_val);
}

void sub_1401C9B80() {
    fn_1401C9B80(&g_1401C9B80_obj, g_1401C9B80_val);
}

void sub_1401C9BA0() {
    fn_1401C9BA0(&g_1401C9BA0_obj, g_1401C9BA0_val);
}

void sub_1401C9BC0() {
    fn_1401C9BC0(&g_1401C9BC0_obj, g_1401C9BC0_val);
}

void sub_1401C9BE0() {
    fn_1401C9BE0(&g_1401C9BE0_obj, g_1401C9BE0_val);
}

void sub_1401C9C00() {
    fn_1401C9C00(&g_1401C9C00_obj, g_1401C9C00_val);
}

void sub_1401C9C20() {
    fn_1401C9C20(&g_1401C9C20_obj, g_1401C9C20_val);
}

void sub_1401CBB30() {
    fn_1401CBB30(&g_1401CBB30_obj, g_1401CBB30_val);
}

void sub_1401CBB50() {
    fn_1401CBB50(&g_1401CBB50_obj, g_1401CBB50_val);
}

void sub_1401CC8E0() {
    fn_1401CC8E0(&g_1401CC8E0_obj, g_1401CC8E0_val);
}

void sub_1401CC900() {
    fn_1401CC900(&g_1401CC900_obj, g_1401CC900_val);
}

void sub_1401CC920() {
    fn_1401CC920(&g_1401CC920_obj, g_1401CC920_val);
}

void sub_1401CC940() {
    fn_1401CC940(&g_1401CC940_obj, g_1401CC940_val);
}

void sub_1401CC960() {
    fn_1401CC960(&g_1401CC960_obj, g_1401CC960_val);
}

void sub_1401CCAA0() {
    fn_1401CCAA0(&g_1401CCAA0_obj, g_1401CCAA0_val);
}

void sub_1401CCC60() {
    fn_1401CCC60(&g_1401CCC60_obj, g_1401CCC60_val);
}

void sub_1401CCC80() {
    fn_1401CCC80(&g_1401CCC80_obj, g_1401CCC80_val);
}

void sub_1401CCCA0() {
    fn_1401CCCA0(&g_1401CCCA0_obj, g_1401CCCA0_val);
}

void sub_1401CCCC0() {
    fn_1401CCCC0(&g_1401CCCC0_obj, g_1401CCCC0_val);
}

void sub_1401CCD00() {
    fn_1401CCD00(&g_1401CCD00_obj, g_1401CCD00_val);
}

void sub_1401CCD20() {
    fn_1401CCD20(&g_1401CCD20_obj, g_1401CCD20_val);
}

void sub_1401D3960() {
    fn_1401D3960(&g_1401D3960_obj, g_1401D3960_val);
}

void sub_1401D4980() {
    fn_1401D4980(&g_1401D4980_obj, 0);
}

void sub_1401DA640() {
    fn_1401DA640(&g_1401DA640_obj, g_1401DA640_val);
}

void sub_1401DA660() {
    fn_1401DA660(&g_1401DA660_obj, g_1401DA660_val);
}

void sub_1401DB8E0() {
    fn_1401DB8E0(&g_1401DB8E0_obj, g_1401DB8E0_val);
}

void sub_1401DBA20() {
    fn_1401DBA20(&g_1401DBA20_obj, g_1401DBA20_val);
}

void sub_1401DBA40() {
    fn_1401DBA40(&g_1401DBA40_obj, g_1401DBA40_val);
}

void sub_1401DBAA0() {
    fn_1401DBAA0(&g_1401DBAA0_obj, g_1401DBAA0_val);
}

void sub_1401DBAC0() {
    fn_1401DBAC0(&g_1401DBAC0_obj, g_1401DBAC0_val);
}

void sub_1401DBE20() {
    fn_1401DBE20(&g_1401DBE20_obj, g_1401DBE20_val);
}

void sub_1401DBE40() {
    fn_1401DBE40(&g_1401DBE40_obj, g_1401DBE40_val);
}

void sub_1401DCC70() {
    fn_1401DCC70(&g_1401DCC70_obj, 0);
}

void sub_1401DEEB0() {
    fn_1401DEEB0(&g_1401DEEB0_obj, g_1401DEEB0_val);
}

void sub_1401DEED0() {
    fn_1401DEED0(&g_1401DEED0_obj, g_1401DEED0_val);
}

void sub_1401DF2B0() {
    fn_1401DF2B0(&g_1401DF2B0_obj, g_1401DF2B0_val);
}

void sub_1401DF2D0() {
    fn_1401DF2D0(&g_1401DF2D0_obj, g_1401DF2D0_val);
}

void sub_1401DF2F0() {
    fn_1401DF2F0(&g_1401DF2F0_obj, g_1401DF2F0_val);
}

void sub_1401DF310() {
    fn_1401DF310(&g_1401DF310_obj, g_1401DF310_val);
}

void sub_1401DF330() {
    fn_1401DF330(&g_1401DF330_obj, g_1401DF330_val);
}

void sub_1401DF5D0() {
    fn_1401DF5D0(&g_1401DF5D0_obj, g_1401DF5D0_val);
}

void sub_1401E0B20() {
    fn_1401E0B20(&g_1401E0B20_obj, g_1401E0B20_val);
}

void sub_1401E0DE0() {
    fn_1401E0DE0(&g_1401E0DE0_obj, g_1401E0DE0_val);
}

void sub_1401E0E00() {
    fn_1401E0E00(&g_1401E0E00_obj, g_1401E0E00_val);
}

void sub_1401E0E20() {
    fn_1401E0E20(&g_1401E0E20_obj, g_1401E0E20_val);
}

void sub_1401E0EA0() {
    fn_1401E0EA0(&g_1401E0EA0_obj, g_1401E0EA0_val);
}

void sub_1401E0EC0() {
    fn_1401E0EC0(&g_1401E0EC0_obj, g_1401E0EC0_val);
}

void sub_1401E0EE0() {
    fn_1401E0EE0(&g_1401E0EE0_obj, g_1401E0EE0_val);
}

void sub_1401E0F00() {
    fn_1401E0F00(&g_1401E0F00_obj, g_1401E0F00_val);
}

void sub_1401E0F20() {
    fn_1401E0F20(&g_1401E0F20_obj, g_1401E0F20_val);
}

void sub_1401E0F40() {
    fn_1401E0F40(&g_1401E0F40_obj, g_1401E0F40_val);
}

void sub_1401E1080() {
    fn_1401E1080(&g_1401E1080_obj, g_1401E1080_val);
}

void sub_1401E10A0() {
    fn_1401E10A0(&g_1401E10A0_obj, g_1401E10A0_val);
}

void sub_1401E10C0() {
    fn_1401E10C0(&g_1401E10C0_obj, g_1401E10C0_val);
}

void sub_1401E10E0() {
    fn_1401E10E0(&g_1401E10E0_obj, g_1401E10E0_val);
}

void sub_1401E1100() {
    fn_1401E1100(&g_1401E1100_obj, g_1401E1100_val);
}

void sub_1401E4640() {
    fn_1401E4640(&g_1401E4640_obj, g_1401E4640_val);
}

void sub_1401E46A0() {
    fn_1401E46A0(&g_1401E46A0_obj, g_1401E46A0_val);
}

void sub_1401E48C0() {
    fn_1401E48C0(&g_1401E48C0_obj, g_1401E48C0_val);
}

void sub_1401E48E0() {
    fn_1401E48E0(&g_1401E48E0_obj, g_1401E48E0_val);
}

void sub_1401E4900() {
    fn_1401E4900(&g_1401E4900_obj, g_1401E4900_val);
}

void sub_1401E4920() {
    fn_1401E4920(&g_1401E4920_obj, g_1401E4920_val);
}

void sub_1401E49A0() {
    fn_1401E49A0(&g_1401E49A0_obj, g_1401E49A0_val);
}

void sub_1401E49C0() {
    fn_1401E49C0(&g_1401E49C0_obj, g_1401E49C0_val);
}

void sub_1401E49E0() {
    fn_1401E49E0(&g_1401E49E0_obj, g_1401E49E0_val);
}

void sub_1401E4E00() {
    fn_1401E4E00(&g_1401E4E00_obj, g_1401E4E00_val);
}

void sub_1401E6D70() {
    fn_1401E6D70(&g_1401E6D70_obj, g_1401E6D70_val);
}

void sub_1401E6D90() {
    fn_1401E6D90(&g_1401E6D90_obj, g_1401E6D90_val);
}

void sub_1401E6DB0() {
    fn_1401E6DB0(&g_1401E6DB0_obj, g_1401E6DB0_val);
}

void sub_1401E6DD0() {
    fn_1401E6DD0(&g_1401E6DD0_obj, g_1401E6DD0_val);
}

void sub_1401E6DF0() {
    fn_1401E6DF0(&g_1401E6DF0_obj, g_1401E6DF0_val);
}

void sub_1401E6E10() {
    fn_1401E6E10(&g_1401E6E10_obj, g_1401E6E10_val);
}

void sub_1401E6EB0() {
    fn_1401E6EB0(&g_1401E6EB0_obj, g_1401E6EB0_val);
}

void sub_1401E6ED0() {
    fn_1401E6ED0(&g_1401E6ED0_obj, g_1401E6ED0_val);
}

void sub_1401E6EF0() {
    fn_1401E6EF0(&g_1401E6EF0_obj, g_1401E6EF0_val);
}

void sub_1401E6F10() {
    fn_1401E6F10(&g_1401E6F10_obj, g_1401E6F10_val);
}

void sub_1401E6F30() {
    fn_1401E6F30(&g_1401E6F30_obj, g_1401E6F30_val);
}

void sub_1401E6F50() {
    fn_1401E6F50(&g_1401E6F50_obj, g_1401E6F50_val);
}

void sub_1401E6F70() {
    fn_1401E6F70(&g_1401E6F70_obj, g_1401E6F70_val);
}

void sub_1401E6F90() {
    fn_1401E6F90(&g_1401E6F90_obj, g_1401E6F90_val);
}

void sub_1401E6FB0() {
    fn_1401E6FB0(&g_1401E6FB0_obj, g_1401E6FB0_val);
}

void sub_1401E6FD0() {
    fn_1401E6FD0(&g_1401E6FD0_obj, g_1401E6FD0_val);
}

void sub_1401E6FF0() {
    fn_1401E6FF0(&g_1401E6FF0_obj, g_1401E6FF0_val);
}

void sub_1401E7010() {
    fn_1401E7010(&g_1401E7010_obj, g_1401E7010_val);
}

void sub_1401E7030() {
    fn_1401E7030(&g_1401E7030_obj, g_1401E7030_val);
}

void sub_1401E7050() {
    fn_1401E7050(&g_1401E7050_obj, g_1401E7050_val);
}

void sub_1401E7070() {
    fn_1401E7070(&g_1401E7070_obj, g_1401E7070_val);
}

void sub_1401E7090() {
    fn_1401E7090(&g_1401E7090_obj, g_1401E7090_val);
}

void sub_1401E70B0() {
    fn_1401E70B0(&g_1401E70B0_obj, g_1401E70B0_val);
}

void sub_1401E70D0() {
    fn_1401E70D0(&g_1401E70D0_obj, g_1401E70D0_val);
}

void sub_1401E70F0() {
    fn_1401E70F0(&g_1401E70F0_obj, g_1401E70F0_val);
}

void sub_1401E7150() {
    fn_1401E7150(&g_1401E7150_obj, g_1401E7150_val);
}

void sub_1401E7170() {
    fn_1401E7170(&g_1401E7170_obj, g_1401E7170_val);
}

void sub_1401E7190() {
    fn_1401E7190(&g_1401E7190_obj, g_1401E7190_val);
}

void sub_1401E71B0() {
    fn_1401E71B0(&g_1401E71B0_obj, g_1401E71B0_val);
}

void sub_1401E71D0() {
    fn_1401E71D0(&g_1401E71D0_obj, g_1401E71D0_val);
}

void sub_1401E71F0() {
    fn_1401E71F0(&g_1401E71F0_obj, g_1401E71F0_val);
}

void sub_1401E7210() {
    fn_1401E7210(&g_1401E7210_obj, g_1401E7210_val);
}

void sub_1401E7230() {
    fn_1401E7230(&g_1401E7230_obj, g_1401E7230_val);
}

void sub_1401E7250() {
    fn_1401E7250(&g_1401E7250_obj, g_1401E7250_val);
}

void sub_1401E7270() {
    fn_1401E7270(&g_1401E7270_obj, g_1401E7270_val);
}

void sub_1401E81E0() {
    fn_1401E81E0(&g_1401E81E0_obj, g_1401E81E0_val);
}

void sub_1401E83A0() {
    fn_1401E83A0(&g_1401E83A0_obj, g_1401E83A0_val);
}

void sub_1401E83E0() {
    fn_1401E83E0(&g_1401E83E0_obj, g_1401E83E0_val);
}

void sub_1401EC120() {
    fn_1401EC120(&g_1401EC120_obj, g_1401EC120_val);
}

void sub_1401EC140() {
    fn_1401EC140(&g_1401EC140_obj, g_1401EC140_val);
}

void sub_1401EDA10() {
    fn_1401EDA10(&g_1401EDA10_obj, g_1401EDA10_val);
}

void sub_1401EDA30() {
    fn_1401EDA30(&g_1401EDA30_obj, g_1401EDA30_val);
}

void sub_1401EDA50() {
    fn_1401EDA50(&g_1401EDA50_obj, g_1401EDA50_val);
}

void sub_1401EDA90() {
    fn_1401EDA90(&g_1401EDA90_obj, g_1401EDA90_val);
}

void sub_1401EDC10() {
    fn_1401EDC10(&g_1401EDC10_obj, g_1401EDC10_val);
}

void sub_1401EDC50() {
    fn_1401EDC50(&g_1401EDC50_obj, g_1401EDC50_val);
}

void sub_1401EDC70() {
    fn_1401EDC70(&g_1401EDC70_obj, g_1401EDC70_val);
}

void sub_1401EDC90() {
    fn_1401EDC90(&g_1401EDC90_obj, g_1401EDC90_val);
}

void sub_1401EDCB0() {
    fn_1401EDCB0(&g_1401EDCB0_obj, g_1401EDCB0_val);
}

void sub_1401F0450() {
    fn_1401F0450(&g_1401F0450_obj, g_1401F0450_val);
}

void sub_1401F0990() {
    fn_1401F0990(&g_1401F0990_obj, g_1401F0990_val);
}

void sub_1401F09D0() {
    fn_1401F09D0(&g_1401F09D0_obj, g_1401F09D0_val);
}

void sub_1401F09F0() {
    fn_1401F09F0(&g_1401F09F0_obj, g_1401F09F0_val);
}

void sub_1401F0A30() {
    fn_1401F0A30(&g_1401F0A30_obj, g_1401F0A30_val);
}

void sub_1401F0A50() {
    fn_1401F0A50(&g_1401F0A50_obj, g_1401F0A50_val);
}

void sub_1401F0A90() {
    fn_1401F0A90(&g_1401F0A90_obj, g_1401F0A90_val);
}

void sub_1401F2950() {
    fn_1401F2950(&g_1401F2950_obj, 0);
}

void sub_1401F2D70() {
    fn_1401F2D70(&g_1401F2D70_obj, 0);
}

void sub_1401F4360() {
    fn_1401F4360(&g_1401F4360_obj, g_1401F4360_val);
}

void sub_1401F43A0() {
    fn_1401F43A0(&g_1401F43A0_obj, g_1401F43A0_val);
}

void sub_1401F4760() {
    fn_1401F4760(&g_1401F4760_obj, g_1401F4760_val);
}

void sub_1401F4780() {
    fn_1401F4780(&g_1401F4780_obj, g_1401F4780_val);
}

void sub_1401F47A0() {
    fn_1401F47A0(&g_1401F47A0_obj, g_1401F47A0_val);
}

void sub_1401F4820() {
    fn_1401F4820(&g_1401F4820_obj, g_1401F4820_val);
}

void sub_1401F4920() {
    fn_1401F4920(&g_1401F4920_obj, g_1401F4920_val);
}

void sub_1401F4960() {
    fn_1401F4960(&g_1401F4960_obj, g_1401F4960_val);
}

void sub_1401F49E0() {
    fn_1401F49E0(&g_1401F49E0_obj, g_1401F49E0_val);
}

void sub_1401F4A20() {
    fn_1401F4A20(&g_1401F4A20_obj, g_1401F4A20_val);
}

void sub_1401F4A60() {
    fn_1401F4A60(&g_1401F4A60_obj, g_1401F4A60_val);
}

void sub_1401F4B60() {
    fn_1401F4B60(&g_1401F4B60_obj, g_1401F4B60_val);
}

void sub_1401F4C40() {
    fn_1401F4C40(&g_1401F4C40_obj, g_1401F4C40_val);
}

void sub_1401FAD50() {
    fn_1401FAD50(&g_1401FAD50_obj, g_1401FAD50_val);
}

void sub_1401FAD70() {
    fn_1401FAD70(&g_1401FAD70_obj, g_1401FAD70_val);
}

void sub_1401FB170() {
    fn_1401FB170(&g_1401FB170_obj, g_1401FB170_val);
}

void sub_1401FB190() {
    fn_1401FB190(&g_1401FB190_obj, g_1401FB190_val);
}

void sub_1401FB1B0() {
    fn_1401FB1B0(&g_1401FB1B0_obj, g_1401FB1B0_val);
}

void sub_1401FB5F0() {
    fn_1401FB5F0(&g_1401FB5F0_obj, g_1401FB5F0_val);
}

void sub_1405AFF10(u64 a1) {
    fn_1405AFF10(&g_1405AFF10_obj, a1);
}

void sub_1405AFF30(u64 a1) {
    fn_1405AFF30(&g_1405AFF30_obj, a1);
}

void sub_1405AFF40(u64 a1) {
    fn_1405AFF40(&g_1405AFF40_obj, a1);
}

void sub_1409BCB00(u64 a1) {
    fn_1409BCB00(&g_1409BCB00_obj, a1);
}

void sub_1411165C0(u64 a1) {
    fn_1411165C0(&g_1411165C0_obj, a1);
}

void sub_141274100() {
    fn_141274100(&g_141274100_obj, 0);
}

void sub_1413FE750() {
    fn_1413FE750(&g_1413FE750_obj, 0);
}

void sub_1414C66B0(u64 a1) {
    fn_1414C66B0(&g_1414C66B0_obj, a1);
}

void sub_1414C66C0(u64 a1) {
    fn_1414C66C0(&g_1414C66C0_obj, a1);
}

void sub_1417EC340(u64 a1) {
    fn_1417EC340(&g_1417EC340_obj, a1);
}

void sub_141BA4560() {
    fn_141BA4560(&g_141BA4560_obj, 0);
}

void sub_141BB4150(u64 a1) {
    fn_141BB4150(&g_141BB4150_obj, a1);
}

void sub_141BBFE20(u64 a1) {
    fn_141BBFE20(&g_141BBFE20_obj, a1);
}

void sub_14242EE60(u64 a1) {
    fn_14242EE60(&g_14242EE60_obj, a1);
}

void sub_14242EE70(u64 a1) {
    fn_14242EE70(&g_14242EE70_obj, a1);
}

void sub_14242EE80(u64 a1) {
    fn_14242EE80(&g_14242EE80_obj, a1);
}

void sub_1411D5BC0() {
    fn_1411D5BC0(&g_1411D5BC0_obj, g_1411D5BC0_val);
}

void sub_1411D5BE0() {
    fn_1411D5BE0(&g_1411D5BE0_obj, g_1411D5BE0_val);
}

void sub_1411D5C00() {
    fn_1411D5C00(&g_1411D5C00_obj, g_1411D5C00_val);
}

void sub_1411D5C20() {
    fn_1411D5C20(&g_1411D5C20_obj, g_1411D5C20_val);
}

void sub_1411DDC50() {
    fn_1411DDC50(&g_1411DDC50_obj, g_1411DDC50_val);
}

void sub_1411DDC70() {
    fn_1411DDC70(&g_1411DDC70_obj, g_1411DDC70_val);
}

void sub_1411DDC90() {
    fn_1411DDC90(&g_1411DDC90_obj, g_1411DDC90_val);
}

void sub_1411DDCB0() {
    fn_1411DDCB0(&g_1411DDCB0_obj, g_1411DDCB0_val);
}

void sub_1401AD9A0() {
    u64 tagged = (u64)&g_1401AD9A0_obj | 1;
    g_1401AD9A0_p1 = tagged;
    fn1_1401AD9A0(&g_1401AD9A0_a1);
    g_1401AD9A0_i1 = 0x10;
    g_1401AD9A0_p2 = (u64)&g_1401AD9A0_obj;
    g_1401AD9A0_p3 = tagged;
    g_1401AD9A0_i2 = 0xffffffffu;
    g_1401AD9A0_i3 = 0x80000000u;
    fn2_1401AD9A0(&g_1401AD9A0_a2);
}

void sub_1401B38B0() {
    u64 tagged = (u64)&g_1401B38B0_obj | 1;
    g_1401B38B0_p1 = tagged;
    fn1_1401B38B0(&g_1401B38B0_a1);
    g_1401B38B0_i1 = 0x10;
    g_1401B38B0_p2 = (u64)&g_1401B38B0_obj;
    g_1401B38B0_p3 = tagged;
    g_1401B38B0_i2 = 0xffffffffu;
    g_1401B38B0_i3 = 0x80000000u;
    fn2_1401B38B0(&g_1401B38B0_a2);
}

void sub_1401C8560() {
    u64 tagged = (u64)&g_1401C8560_obj | 1;
    g_1401C8560_p1 = tagged;
    fn1_1401C8560(&g_1401C8560_a1);
    g_1401C8560_i1 = 0x10;
    g_1401C8560_p2 = (u64)&g_1401C8560_obj;
    g_1401C8560_p3 = tagged;
    g_1401C8560_i2 = 0xffffffffu;
    g_1401C8560_i3 = 0x80000000u;
    fn2_1401C8560(&g_1401C8560_a2);
}

void sub_1401D0620() {
    u64 tagged = (u64)&g_1401D0620_obj | 1;
    g_1401D0620_p1 = tagged;
    fn1_1401D0620(&g_1401D0620_a1);
    g_1401D0620_i1 = 0x10;
    g_1401D0620_p2 = (u64)&g_1401D0620_obj;
    g_1401D0620_p3 = tagged;
    g_1401D0620_i2 = 0xffffffffu;
    g_1401D0620_i3 = 0x80000000u;
    fn2_1401D0620(&g_1401D0620_a2);
}

void sub_1401D07D0() {
    u64 tagged = (u64)&g_1401D07D0_obj | 1;
    g_1401D07D0_p1 = tagged;
    fn1_1401D07D0(&g_1401D07D0_a1);
    g_1401D07D0_i1 = 0x10;
    g_1401D07D0_p2 = (u64)&g_1401D07D0_obj;
    g_1401D07D0_p3 = tagged;
    g_1401D07D0_i2 = 0xffffffffu;
    g_1401D07D0_i3 = 0x80000000u;
    fn2_1401D07D0(&g_1401D07D0_a2);
}

void sub_1401DDAE0() {
    u64 tagged = (u64)&g_1401DDAE0_obj | 1;
    g_1401DDAE0_p1 = tagged;
    fn1_1401DDAE0(&g_1401DDAE0_a1);
    g_1401DDAE0_i1 = 0x10;
    g_1401DDAE0_p2 = (u64)&g_1401DDAE0_obj;
    g_1401DDAE0_p3 = tagged;
    g_1401DDAE0_i2 = 0xffffffffu;
    g_1401DDAE0_i3 = 0x80000000u;
    fn2_1401DDAE0(&g_1401DDAE0_a2);
}

void sub_1401DDD40() {
    u64 tagged = (u64)&g_1401DDD40_obj | 1;
    g_1401DDD40_p1 = tagged;
    fn1_1401DDD40(&g_1401DDD40_a1);
    g_1401DDD40_i1 = 0x10;
    g_1401DDD40_p2 = (u64)&g_1401DDD40_obj;
    g_1401DDD40_p3 = tagged;
    g_1401DDD40_i2 = 0xffffffffu;
    g_1401DDD40_i3 = 0x80000000u;
    fn2_1401DDD40(&g_1401DDD40_a2);
}

void sub_1401DEB80() {
    u64 tagged = (u64)&g_1401DEB80_obj | 1;
    g_1401DEB80_p1 = tagged;
    fn1_1401DEB80(&g_1401DEB80_a1);
    g_1401DEB80_i1 = 0x10;
    g_1401DEB80_p2 = (u64)&g_1401DEB80_obj;
    g_1401DEB80_p3 = tagged;
    g_1401DEB80_i2 = 0xffffffffu;
    g_1401DEB80_i3 = 0x80000000u;
    fn2_1401DEB80(&g_1401DEB80_a2);
}

void sub_1401E1E80() {
    u64 tagged = (u64)&g_1401E1E80_obj | 1;
    g_1401E1E80_p1 = tagged;
    fn1_1401E1E80(&g_1401E1E80_a1);
    g_1401E1E80_i1 = 0x10;
    g_1401E1E80_p2 = (u64)&g_1401E1E80_obj;
    g_1401E1E80_p3 = tagged;
    g_1401E1E80_i2 = 0xffffffffu;
    g_1401E1E80_i3 = 0x80000000u;
    fn2_1401E1E80(&g_1401E1E80_a2);
}

void sub_1401E25B0() {
    u64 tagged = (u64)&g_1401E25B0_obj | 1;
    g_1401E25B0_p1 = tagged;
    fn1_1401E25B0(&g_1401E25B0_a1);
    g_1401E25B0_i1 = 0x10;
    g_1401E25B0_p2 = (u64)&g_1401E25B0_obj;
    g_1401E25B0_p3 = tagged;
    g_1401E25B0_i2 = 0xffffffffu;
    g_1401E25B0_i3 = 0x80000000u;
    fn2_1401E25B0(&g_1401E25B0_a2);
}

void sub_1401E29D0() {
    u64 tagged = (u64)&g_1401E29D0_obj | 1;
    g_1401E29D0_p1 = tagged;
    fn1_1401E29D0(&g_1401E29D0_a1);
    g_1401E29D0_i1 = 0x10;
    g_1401E29D0_p2 = (u64)&g_1401E29D0_obj;
    g_1401E29D0_p3 = tagged;
    g_1401E29D0_i2 = 0xffffffffu;
    g_1401E29D0_i3 = 0x80000000u;
    fn2_1401E29D0(&g_1401E29D0_a2);
}

void sub_1401E58A0() {
    u64 tagged = (u64)&g_1401E58A0_obj | 1;
    g_1401E58A0_p1 = tagged;
    fn1_1401E58A0(&g_1401E58A0_a1);
    g_1401E58A0_i1 = 0x10;
    g_1401E58A0_p2 = (u64)&g_1401E58A0_obj;
    g_1401E58A0_p3 = tagged;
    g_1401E58A0_i2 = 0xffffffffu;
    g_1401E58A0_i3 = 0x80000000u;
    fn2_1401E58A0(&g_1401E58A0_a2);
}

void sub_1401E7DC0() {
    fn1_1401E7DC0(&g_1401E7DC0_a, 0);
    *g_1401E7DC0_p = 0;
    g_1401E7DC0_q = 0;
    fn2_1401E7DC0(&g_1401E7DC0_b);
}

void sub_1401F5800() {
    fn1_1401F5800(&g_1401F5800_a, 0);
    *g_1401F5800_p = 0;
    g_1401F5800_q = 0;
    fn2_1401F5800(&g_1401F5800_b);
}

void sub_1401F5D10() {
    fn1_1401F5D10(&g_1401F5D10_a, 0);
    *g_1401F5D10_p = 0;
    g_1401F5D10_q = 0;
    fn2_1401F5D10(&g_1401F5D10_b);
}

void sub_1401F5EC0() {
    fn1_1401F5EC0(&g_1401F5EC0_a, 0);
    *g_1401F5EC0_p = 0;
    g_1401F5EC0_q = 0;
    fn2_1401F5EC0(&g_1401F5EC0_b);
}

void sub_1401F6140() {
    fn1_1401F6140(&g_1401F6140_a, 0);
    *g_1401F6140_p = 0;
    g_1401F6140_q = 0;
    fn2_1401F6140(&g_1401F6140_b);
}

void sub_1401F62F0() {
    fn1_1401F62F0(&g_1401F62F0_a, 0);
    *g_1401F62F0_p = 0;
    g_1401F62F0_q = 0;
    fn2_1401F62F0(&g_1401F62F0_b);
}

void sub_1401F63A0() {
    fn1_1401F63A0(&g_1401F63A0_a, 0);
    *g_1401F63A0_p = 0;
    g_1401F63A0_q = 0;
    fn2_1401F63A0(&g_1401F63A0_b);
}

void sub_1401F7D40() {
    fn1_1401F7D40(&g_1401F7D40_a, 0);
    *g_1401F7D40_p = 0;
    g_1401F7D40_q = 0;
    fn2_1401F7D40(&g_1401F7D40_b);
}

void sub_140CAAE20() {
    fn1_140CAAE20(0);
    fn2_140CAAE20(0);
    fn3_140CAAE20(0);
}

void sub_140CC6CB0() {
    fn1_140CC6CB0(0);
    fn2_140CC6CB0(0);
    fn3_140CC6CB0(0);
}

void sub_140D8EC50() {
    fn1_140D8EC50(0);
    fn2_140D8EC50(0);
    fn3_140D8EC50(0);
}

void sub_140DF7870() {
    fn1_140DF7870(0);
    fn2_140DF7870(0);
    fn3_140DF7870(0);
}

void sub_140E754E0() {
    fn1_140E754E0(0);
    fn2_140E754E0(0);
    fn3_140E754E0(0);
}

void sub_140EF1ED0() {
    fn1_140EF1ED0(0);
    fn2_140EF1ED0(0);
    fn3_140EF1ED0(0);
}

void sub_140F44EA0() {
    fn1_140F44EA0(0);
    fn2_140F44EA0(0);
    fn3_140F44EA0(0);
}

void sub_140F4D6B0() {
    fn1_140F4D6B0(0);
    fn2_140F4D6B0(0);
    fn3_140F4D6B0(0);
}

void sub_141039E20() {
    fn1_141039E20(0);
    fn2_141039E20(0);
    fn3_141039E20(0);
}

void sub_1425B61A0() {
    fn1_1425B61A0(&g_1425B61A0_b, 0, &g_1425B61A0_a, -2, 1);
    fn2_1425B61A0(&g_1425B61A0_c);
}

void sub_1425B93D0() {
    fn1_1425B93D0(&g_1425B93D0_b, 0, &g_1425B93D0_a, -2, 1);
    fn2_1425B93D0(&g_1425B93D0_c);
}

void sub_1425BB890() {
    fn1_1425BB890(&g_1425BB890_b, 0, &g_1425BB890_a, -2, 1);
    fn2_1425BB890(&g_1425BB890_c);
}

void sub_1425BB940() {
    fn1_1425BB940(&g_1425BB940_b, 0, &g_1425BB940_a, -2, 1);
    fn2_1425BB940(&g_1425BB940_c);
}

void sub_1425BBE80() {
    fn1_1425BBE80(&g_1425BBE80_b, 0, &g_1425BBE80_a, -2, 1);
    fn2_1425BBE80(&g_1425BBE80_c);
}

void sub_1425BC470() {
    fn1_1425BC470(&g_1425BC470_b, 0, &g_1425BC470_a, -2, 1);
    fn2_1425BC470(&g_1425BC470_c);
}

void sub_1425BCD80() {
    fn1_1425BCD80(&g_1425BCD80_b, 0, &g_1425BCD80_a, -2, 1);
    fn2_1425BCD80(&g_1425BCD80_c);
}

void sub_1425BD7D0() {
    fn1_1425BD7D0(&g_1425BD7D0_b, 0, &g_1425BD7D0_a, -2, 1);
    fn2_1425BD7D0(&g_1425BD7D0_c);
}

void sub_1425BD990() {
    fn1_1425BD990(&g_1425BD990_b, 0, &g_1425BD990_a, -2, 1);
    fn2_1425BD990(&g_1425BD990_c);
}

void sub_1425CA220() {
    fn1_1425CA220(&g_1425CA220_b, 0, &g_1425CA220_a, -2, 1);
    fn2_1425CA220(&g_1425CA220_c);
}

void sub_1401B36B0() {
    fn1_1401B36B0(&g_1401B36B0_a, 0);
    fn2_1401B36B0(&g_1401B36B0_b);
}

void sub_1401B3740() {
    fn1_1401B3740(&g_1401B3740_a, 0);
    fn2_1401B3740(&g_1401B3740_b);
}

void sub_1401B3770() {
    fn1_1401B3770(&g_1401B3770_a, 0);
    fn2_1401B3770(&g_1401B3770_b);
}

void sub_1401E22D0() {
    fn1_1401E22D0(&g_1401E22D0_a, 0);
    fn2_1401E22D0(&g_1401E22D0_b);
}

void sub_1401E3770() {
    fn1_1401E3770(&g_1401E3770_a, 0);
    fn2_1401E3770(&g_1401E3770_b);
}

void sub_1401F17A0() {
    fn1_1401F17A0(&g_1401F17A0_a, 0);
    fn2_1401F17A0(&g_1401F17A0_b);
}

void sub_1405D1AD0(u64 a1, u64 a2) {
    fn_1405D1AD0(a1, a2, 0);
}

void sub_140A09C20() {
    u8 buf[0x30];
    ctor_140A09C20(buf);
    dtor_140A09C20(buf);
}

void sub_1412741B0() {
    u8 buf[0x30];
    ctor_1412741B0(buf);
    dtor_1412741B0(buf);
}

void sub_1412938E0(u64 a1, u64 a2) {
    fn_1412938E0(a1, a2, 0);
}

void sub_1413A1F80(u64 a1, u64 a2) {
    fn_1413A1F80(a1, a2, 0);
}

void sub_141439C90(u64 a1, u64 a2) {
    fn_141439C90(a1, a2, 0);
}

void sub_14143FA30(u64 a1, u64 a2) {
    fn_14143FA30(a1, a2, 0);
}

void sub_141799420() {
    u8 buf[0x30];
    ctor_141799420(buf);
    dtor_141799420(buf);
}

void sub_1418197E0() {
    u8 buf[0x30];
    ctor_1418197E0(buf);
    dtor_1418197E0(buf);
}

void sub_14181AAE0() {
    u8 buf[0x30];
    ctor_14181AAE0(buf);
    dtor_14181AAE0(buf);
}

void sub_14181B380() {
    u8 buf[0x30];
    ctor_14181B380(buf);
    dtor_14181B380(buf);
}

void sub_1419074C0() {
    u8 buf[0x30];
    ctor_1419074C0(buf);
    dtor_1419074C0(buf);
}

void sub_141CAC730(u64 a1, u64 a2) {
    fn_141CAC730(a1, a2, 0);
}

void sub_141D4AD50(u64 a1, u64 a2) {
    fn_141D4AD50(a1, a2, 0);
}

void sub_1401C50B0() {
    if (++g_1401C50B0_cnt == 1) fn1_1401C50B0();
    fn2_1401C50B0(&g_1401C50B0_arg);
}

void sub_1401C50F0() {
    if (++g_1401C50F0_cnt == 1) fn1_1401C50F0();
    fn2_1401C50F0(&g_1401C50F0_arg);
}

void sub_1401DD1C0() {
    if (++g_1401DD1C0_cnt == 1) fn1_1401DD1C0();
    fn2_1401DD1C0(&g_1401DD1C0_arg);
}

void sub_1401E88D0() {
    if (++g_1401E88D0_cnt == 1) fn1_1401E88D0();
    fn2_1401E88D0(&g_1401E88D0_arg);
}

void sub_1401EAA10() {
    if (++g_1401EAA10_cnt == 1) fn1_1401EAA10();
    fn2_1401EAA10(&g_1401EAA10_arg);
}

void sub_1401F0AC0() {
    if (++g_1401F0AC0_cnt == 1) fn1_1401F0AC0();
    fn2_1401F0AC0(&g_1401F0AC0_arg);
}

void sub_1401F4C70() {
    if (++g_1401F4C70_cnt == 1) fn1_1401F4C70();
    fn2_1401F4C70(&g_1401F4C70_arg);
}

void sub_1401F5390() {
    if (++g_1401F5390_cnt == 1) fn1_1401F5390();
    fn2_1401F5390(&g_1401F5390_arg);
}

void sub_1401F56E0() {
    if (++g_1401F56E0_cnt == 1) fn1_1401F56E0();
    fn2_1401F56E0(&g_1401F56E0_arg);
}

void sub_1401F5790() {
    if (++g_1401F5790_cnt == 1) fn1_1401F5790();
    fn2_1401F5790(&g_1401F5790_arg);
}

void sub_1401F6340() {
    if (++g_1401F6340_cnt == 1) fn1_1401F6340();
    fn2_1401F6340(&g_1401F6340_arg);
}

void sub_1401F6680() {
    if (++g_1401F6680_cnt == 1) fn1_1401F6680();
    fn2_1401F6680(&g_1401F6680_arg);
}

void sub_1401F66C0() {
    if (++g_1401F66C0_cnt == 1) fn1_1401F66C0();
    fn2_1401F66C0(&g_1401F66C0_arg);
}

void sub_14040F8B0(u8* a1, u32 a2, u64 a3) {
    fn_14040F8B0(a1 + (-9432), 3, a2, a3);
}

void sub_14040F8D0(u8* a1, u32 a2, u64 a3) {
    fn_14040F8D0(a1 + (-9480), 3, a2, a3);
}

void sub_1404112A0(u8* a1, u32 a2, u64 a3) {
    fn_1404112A0(a1 + (-9432), 3, a2, a3);
}

void sub_1404112C0(u8* a1, u32 a2, u64 a3) {
    fn_1404112C0(a1 + (-9480), 3, a2, a3);
}

void sub_1404112E0(u8* a1, u32 a2, u64 a3) {
    fn_1404112E0(a1 + (-9528), 3, a2, a3);
}

void sub_140419E80(u8* a1, u32 a2, u64 a3) {
    fn_140419E80(a1 + (-9432), 3, a2, a3);
}

void sub_140419EA0(u8* a1, u32 a2, u64 a3) {
    fn_140419EA0(a1 + (-9480), 3, a2, a3);
}

void sub_140419EC0(u8* a1, u32 a2, u64 a3) {
    fn_140419EC0(a1 + (-9528), 3, a2, a3);
}

void sub_14041CB20(u8* a1, u32 a2, u64 a3) {
    fn_14041CB20(a1 + (-9432), 3, a2, a3);
}

void sub_14041CB60(u8* a1, u32 a2, u64 a3) {
    fn_14041CB60(a1 + (-9480), 3, a2, a3);
}

void sub_14041CB80(u8* a1, u32 a2, u64 a3) {
    fn_14041CB80(a1 + (-9480), 3, a2, a3);
}

void sub_14041CBA0(u8* a1, u32 a2, u64 a3) {
    fn_14041CBA0(a1 + (-9528), 3, a2, a3);
}

void sub_14041CBC0(u8* a1, u32 a2, u64 a3) {
    fn_14041CBC0(a1 + (-9528), 3, a2, a3);
}

void sub_140429FF0(u8* a1, u32 a2, u64 a3) {
    fn_140429FF0(a1 + (-4040), 3, a2, a3);
}

void sub_140443760(u8* a1, u32 a2, u64 a3) {
    fn_140443760(a1 + (-4040), 3, a2, a3);
}

void sub_1425C93B0() {
    if (!(g_1425C93B0_flags & 0x8000000000000000ULL)) {
        fn_1425C93B0(g_1425C93B0_obj, &g_1425C93B0_arg, -6, 0);
    }
}

void sub_1425CD270() {
    if (!(g_1425CD270_flags & 0x8000000000000000ULL)) {
        fn_1425CD270(g_1425CD270_obj, &g_1425CD270_arg, -6, 0);
    }
}

void sub_1425CD420() {
    if (!(g_1425CD420_flags & 0x8000000000000000ULL)) {
        fn_1425CD420(g_1425CD420_obj, &g_1425CD420_arg, -6, 0);
    }
}

void sub_1425CD460() {
    if (!(g_1425CD460_flags & 0x8000000000000000ULL)) {
        fn_1425CD460(g_1425CD460_obj, &g_1425CD460_arg, -6, 0);
    }
}

void sub_1425CD510() {
    if (!(g_1425CD510_flags & 0x8000000000000000ULL)) {
        fn_1425CD510(g_1425CD510_obj, &g_1425CD510_arg, -6, 0);
    }
}

void sub_1425CD5B0() {
    if (!(g_1425CD5B0_flags & 0x8000000000000000ULL)) {
        fn_1425CD5B0(g_1425CD5B0_obj, &g_1425CD5B0_arg, -6, 0);
    }
}

void sub_1425CE680() {
    if (!(g_1425CE680_flags & 0x8000000000000000ULL)) {
        fn_1425CE680(g_1425CE680_obj, &g_1425CE680_arg, -6, 0);
    }
}

void sub_1425CE710() {
    if (!(g_1425CE710_flags & 0x8000000000000000ULL)) {
        fn_1425CE710(g_1425CE710_obj, &g_1425CE710_arg, -6, 0);
    }
}

void sub_1425CE900() {
    if (!(g_1425CE900_flags & 0x8000000000000000ULL)) {
        fn_1425CE900(g_1425CE900_obj, &g_1425CE900_arg, -6, 0);
    }
}

void sub_1425CE930() {
    if (!(g_1425CE930_flags & 0x8000000000000000ULL)) {
        fn_1425CE930(g_1425CE930_obj, &g_1425CE930_arg, -6, 0);
    }
}

void sub_1425CE960() {
    if (!(g_1425CE960_flags & 0x8000000000000000ULL)) {
        fn_1425CE960(g_1425CE960_obj, &g_1425CE960_arg, -6, 0);
    }
}

void sub_1425CE990() {
    if (!(g_1425CE990_flags & 0x8000000000000000ULL)) {
        fn_1425CE990(g_1425CE990_obj, &g_1425CE990_arg, -6, 0);
    }
}

void sub_1425CEB20() {
    if (!(g_1425CEB20_flags & 0x8000000000000000ULL)) {
        fn_1425CEB20(g_1425CEB20_obj, &g_1425CEB20_arg, -6, 0);
    }
}

void sub_1425CEB60() {
    if (!(g_1425CEB60_flags & 0x8000000000000000ULL)) {
        fn_1425CEB60(g_1425CEB60_obj, &g_1425CEB60_arg, -6, 0);
    }
}

void sub_1425CEB90() {
    if (!(g_1425CEB90_flags & 0x8000000000000000ULL)) {
        fn_1425CEB90(g_1425CEB90_obj, &g_1425CEB90_arg, -6, 0);
    }
}

void sub_1425CEC40() {
    if (!(g_1425CEC40_flags & 0x8000000000000000ULL)) {
        fn_1425CEC40(g_1425CEC40_obj, &g_1425CEC40_arg, -6, 0);
    }
}

void sub_141E04600(S_141E04600* s) {
    s->vt = &g_vt_141E04600;
    if (s != g_cmp_141E04600) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E04600(&s->m_08);
    d2_141E04600(s);
}

void sub_141E04760(S_141E04760* s) {
    s->vt = &g_vt_141E04760;
    if (s != g_cmp_141E04760) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E04760(&s->m_08);
    d2_141E04760(s);
}

void sub_141E048C0(S_141E048C0* s) {
    s->vt = &g_vt_141E048C0;
    if (s != g_cmp_141E048C0) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E048C0(&s->m_08);
    d2_141E048C0(s);
}

void sub_141E04A90(S_141E04A90* s) {
    s->vt = &g_vt_141E04A90;
    if (s != g_cmp_141E04A90) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E04A90(&s->m_08);
    d2_141E04A90(s);
}

void sub_141E04AE0(S_141E04AE0* s) {
    s->vt = &g_vt_141E04AE0;
    if (s != g_cmp_141E04AE0) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E04AE0(&s->m_08);
    d2_141E04AE0(s);
}

void sub_141E04B30(S_141E04B30* s) {
    s->vt = &g_vt_141E04B30;
    if (s != g_cmp_141E04B30) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E04B30(&s->m_08);
    d2_141E04B30(s);
}

void sub_141E04BE0(S_141E04BE0* s) {
    s->vt = &g_vt_141E04BE0;
    if (s != g_cmp_141E04BE0) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E04BE0(&s->m_08);
    d2_141E04BE0(s);
}

void sub_141E04C80(S_141E04C80* s) {
    s->vt = &g_vt_141E04C80;
    if (s != g_cmp_141E04C80) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E04C80(&s->m_08);
    d2_141E04C80(s);
}

void sub_141E04ED0(S_141E04ED0* s) {
    s->vt = &g_vt_141E04ED0;
    if (s != g_cmp_141E04ED0) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E04ED0(&s->m_08);
    d2_141E04ED0(s);
}

void sub_141E05100(S_141E05100* s) {
    s->vt = &g_vt_141E05100;
    if (s != g_cmp_141E05100) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E05100(&s->m_08);
    d2_141E05100(s);
}

void sub_141E05150(S_141E05150* s) {
    s->vt = &g_vt_141E05150;
    if (s != g_cmp_141E05150) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E05150(&s->m_08);
    d2_141E05150(s);
}

void sub_141E051A0(S_141E051A0* s) {
    s->vt = &g_vt_141E051A0;
    if (s != g_cmp_141E051A0) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E051A0(&s->m_08);
    d2_141E051A0(s);
}

void sub_141E051F0(S_141E051F0* s) {
    s->vt = &g_vt_141E051F0;
    if (s != g_cmp_141E051F0) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E051F0(&s->m_08);
    d2_141E051F0(s);
}

void sub_141E05240(S_141E05240* s) {
    s->vt = &g_vt_141E05240;
    if (s != g_cmp_141E05240) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E05240(&s->m_08);
    d2_141E05240(s);
}

void sub_141E05370(S_141E05370* s) {
    s->vt = &g_vt_141E05370;
    if (s != g_cmp_141E05370) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E05370(&s->m_08);
    d2_141E05370(s);
}

void sub_141E575D0(S_141E575D0* s) {
    s->vt = &g_vt_141E575D0;
    if (s != g_cmp_141E575D0) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E575D0(&s->m_08);
    d2_141E575D0(s);
}

void sub_141E92C00(S_141E92C00* s) {
    s->vt = &g_vt_141E92C00;
    if (s != g_cmp_141E92C00) {
        void*** p = s->m_18;
        if (p) ((void (*)(void*, u32))(*p)[0])(p, 1);
    }
    d1_141E92C00(&s->m_08);
    d2_141E92C00(s);
}

void sub_1402A67E0(u8* s, u64* out) {
    fn_1402A67E0(s + 0x440, s);
    if (out) {
        out[0] = *(u64*)(s + 0x18);
        out[1] = *(u64*)(s + 0x20);
    }
}

void sub_140315A70(const u64* a1) {
    if (!a1) { fn1_140315A70(0); return; }
    fn2_140315A70(*a1);
}

void sub_140315A90(const u64* a1) {
    if (!a1) { fn1_140315A90(0); return; }
    fn2_140315A90(*a1);
}

void sub_140315EC0(const u64* a1) {
    if (!a1) { fn1_140315EC0(0); return; }
    fn2_140315EC0(*a1);
}

void sub_140316C80(const u64* a1) {
    if (!a1) { fn1_140316C80(0); return; }
    fn2_140316C80(*a1);
}

void sub_140316CA0(const u64* a1) {
    if (!a1) { fn1_140316CA0(0); return; }
    fn2_140316CA0(*a1);
}

void sub_140316CC0(const u64* a1) {
    if (!a1) { fn1_140316CC0(0); return; }
    fn2_140316CC0(*a1);
}

void sub_140316CE0(const u64* a1) {
    if (!a1) { fn1_140316CE0(0); return; }
    fn2_140316CE0(*a1);
}

void sub_140316D00(const u64* a1) {
    if (!a1) { fn1_140316D00(0); return; }
    fn2_140316D00(*a1);
}

void sub_1414A5C70(u8* s) {
    fn_1414A5C70(*(u64*)(s + 0x8));
    *(u64*)(s + 0x8) += 0x40;
}

void sub_1414A5C90(u8* s) {
    fn_1414A5C90(*(u64*)(s + 0x8));
    *(u64*)(s + 0x8) += 0x70;
}

void sub_1414A5CB0(u8* s) {
    fn_1414A5CB0(*(u64*)(s + 0x8));
    *(u64*)(s + 0x8) += 0x60;
}

void sub_1414A5CD0(u8* s) {
    fn_1414A5CD0(*(u64*)(s + 0x8));
    *(u64*)(s + 0x8) += 0x40;
}

void sub_1414A5D30(u8* s) {
    fn_1414A5D30(*(u64*)(s + 0x8));
    *(u64*)(s + 0x8) += 0x70;
}

void sub_1414A5D50(u8* s) {
    fn_1414A5D50(*(u64*)(s + 0x8));
    *(u64*)(s + 0x8) += 0x70;
}

void sub_1414A5D70(u8* s) {
    fn_1414A5D70(*(u64*)(s + 0x8));
    *(u64*)(s + 0x8) += 0x50;
}

void sub_1414A5D90(u8* s) {
    fn_1414A5D90(*(u64*)(s + 0x8));
    *(u64*)(s + 0x8) += 0x40;
}

void sub_1414A5DB0(u8* s) {
    fn_1414A5DB0(*(u64*)(s + 0x8));
    *(u64*)(s + 0x8) += 0x70;
}

u32 sub_141C782D0(void* a1, u32 a2) {
    if (!a1) return 0x25;
    return fn_141C782D0(a1, a2 != 0);
}

u32 sub_141C786D0(void* a1, u32 a2) {
    if (!a1) return 0x25;
    return fn_141C786D0(a1, a2 != 0);
}

u32 sub_141C787D0(void* a1, u32 a2) {
    if (!a1) return 0x25;
    return fn_141C787D0(a1, a2 != 0);
}

u32 sub_141C78800(void* a1, u32 a2) {
    if (!a1) return 0x25;
    return fn_141C78800(a1, a2 != 0);
}

u32 sub_141C78B40(void* a1, u32 a2) {
    if (!a1) return 0x25;
    return fn_141C78B40(a1, a2 != 0);
}

u32 sub_141C78B60(void* a1, u32 a2) {
    if (!a1) return 0x25;
    return fn_141C78B60(a1, a2 != 0);
}

u32 sub_141C78D30(void* a1, u32 a2) {
    if (!a1) return 0x25;
    return fn_141C78D30(a1, a2 != 0);
}

u32 sub_141C79060(void* a1, u32 a2) {
    if (!a1) return 0x25;
    return fn_141C79060(a1, a2 != 0);
}

void sub_1405E0F10(const u8* a1) {
    fn_1405E0F10(*(const u32*)(a1 + 0x58));
}

u64 sub_140A15950(void* a1) {
    if (!a1) return 0;
    return fn_140A15950(a1);
}

u64 sub_140A15960(void* a1) {
    if (!a1) return 0;
    return fn_140A15960(a1);
}

void sub_141384170(const u8* a1) {
    fn_141384170(*(const u32*)(a1 + 0x10));
}

void sub_14138BE10(u8* a1) {
    fn_14138BE10(a1 + (32), 0x400u, &g_14138BE10, 0x3cu);
}

void sub_14138BE30(u8* a1) {
    fn_14138BE30(a1 + (32), 0x400u, &g_14138BE30, 0x43u);
}

void sub_14138BE50(u8* a1) {
    fn_14138BE50(a1 + (32), 0x400u, &g_14138BE50, 0x27u);
}

void sub_14138BE70(u8* a1) {
    fn_14138BE70(a1 + (32), 0x400u, &g_14138BE70, 0x20u);
}

void sub_14138BE90(u8* a1) {
    fn_14138BE90(a1 + (32), 0x400u, &g_14138BE90, 0x35u);
}

void sub_14138BEB0(u8* a1) {
    fn_14138BEB0(a1 + (32), 0x400u, &g_14138BEB0, 0x2eu);
}

void sub_141419ED0(const u8* a1) {
    fn_141419ED0(*(const u32*)(a1 + 0x50));
}

void sub_14144C130(u64 a1) {
    fn_14144C130(a1, &g_14144C130_b, &g_14144C130_a);
}

void sub_14144C150(u64 a1) {
    fn_14144C150(a1, &g_14144C150_b, &g_14144C150_a);
}

void sub_14144C170(u64 a1) {
    fn_14144C170(a1, &g_14144C170_b, &g_14144C170_a);
}

void sub_14144C190(u64 a1) {
    fn_14144C190(a1, &g_14144C190_b, &g_14144C190_a);
}

void sub_14144C1B0(u64 a1) {
    fn_14144C1B0(a1, &g_14144C1B0_b, &g_14144C1B0_a);
}

void sub_14144C1D0(u64 a1) {
    fn_14144C1D0(a1, &g_14144C1D0_b, &g_14144C1D0_a);
}

void sub_141477BE0(u64 a1) {
    fn_141477BE0(a1, 0x10u);
}

void sub_141477BF0(u64 a1) {
    fn_141477BF0(a1, 0xcu);
}

void sub_141477C00(u64 a1) {
    fn_141477C00(a1, 0xeu);
}

void sub_141477C20(u64 a1) {
    fn_141477C20(a1, 0xdu);
}

void sub_141477C30(u64 a1) {
    fn_141477C30(a1, 0xfu);
}

void sub_141477C40(u64 a1) {
    fn_141477C40(a1, 0x12u);
}

void sub_141525C60(const u8* a1) {
    fn_141525C60(*(const u32*)(a1 + 0x2c));
}

void sub_141872580(const u8* a1) {
    fn_141872580(*(const u32*)(a1 + 0x28));
}

void sub_1418725A0(const u8* a1) {
    fn_1418725A0(*(const u32*)(a1 + 0x1c));
}

void sub_14192DC10(u64 a1, u64 a2, u64 a3) {
    (void)a1;
    fn_14192DC10(a2, a3);
}

void sub_14192DC20(u64 a1, u64 a2, u64 a3) {
    (void)a1;
    fn_14192DC20(a2, a3);
}

u64 sub_141A51F90(void* a1) {
    if (!a1) return 0;
    return fn_141A51F90(a1);
}

u64 sub_141A52120(void* a1) {
    if (!a1) return 0;
    return fn_141A52120(a1);
}

u64 sub_141A52130(void* a1) {
    if (!a1) return 0;
    return fn_141A52130(a1);
}

u64 sub_141A52190(void* a1) {
    if (!a1) return 0;
    return fn_141A52190(a1);
}

u64 sub_141A521A0(void* a1) {
    if (!a1) return 0;
    return fn_141A521A0(a1);
}

void sub_141CADF00(u8* a1) {
    fn_141CADF00(a1 ? a1 + (-56) : nullptr);
}

void sub_141CB3150(u8* a1) {
    fn_141CB3150(a1 ? a1 + (-56) : nullptr);
}

void sub_141CB3320(u8* a1) {
    fn_141CB3320(a1 ? a1 + (-56) : nullptr);
}

void sub_141CBECA0(u8* a1) {
    fn_141CBECA0(a1 ? a1 + (-56) : nullptr);
}

void sub_141CE9530(u8* a1) {
    fn_141CE9530(a1 ? a1 + (-56) : nullptr);
}

void sub_141CEE1C0(u8* a1) {
    fn_141CEE1C0(a1 ? a1 + (-56) : nullptr);
}

void sub_141D021B0(u8* a1) {
    fn_141D021B0(a1 ? a1 + (-56) : nullptr);
}

void sub_141D47C30(u8* a1) {
    fn_141D47C30(a1 ? a1 + (-56) : nullptr);
}

void sub_1420FA1E0(u64 a1, u64 a2) {
    fn_1420FA1E0(a1, a2, a1);
}

void sub_1420FA210(u64 a1, u64 a2) {
    fn_1420FA210(a1, a2, a1);
}

void sub_1420FA600(u64 a1, u64 a2) {
    fn_1420FA600(a1, a2, a1);
}

void sub_1420FA7D0(u64 a1, u64 a2) {
    fn_1420FA7D0(a1, a2, a1);
}

void sub_1420FA890(u64 a1, u64 a2) {
    fn_1420FA890(a1, a2, a1);
}

void sub_1420FA8C0(u64 a1, u64 a2) {
    fn_1420FA8C0(a1, a2, a1);
}

void sub_142146410(u64 a1, u64 a2, u64 a3) {
    (void)a1;
    fn_142146410(a2, a3);
}

void sub_1421B7FA0(u64 a1, u64 a2, u64 a3) {
    (void)a1;
    fn_1421B7FA0(a2, a3);
}

void sub_1421B7FB0(u64 a1, u64 a2, u64 a3) {
    (void)a1;
    fn_1421B7FB0(a2, a3);
}

void sub_1421B7FC0(u64 a1, u64 a2, u64 a3) {
    (void)a1;
    fn_1421B7FC0(a2, a3);
}

void sub_1403CF4E0(u64 a1, u64 a2, u32 a3) {
    fn_1403CF4E0(a2, a3, a1);
}

void sub_14169B1F0(const u8* a1, u64 a2) {
    fn_14169B1F0(a2, (*(const u16*)(a1 + 0x88) >> 13) & 1);
}

void sub_14169B210(const u8* a1, u64 a2) {
    fn_14169B210(a2, (*(const u16*)(a1 + 0x88) >> 10) & 1);
}

void sub_14169B250(const u8* a1, u64 a2) {
    fn_14169B250(a2, (*(const u16*)(a1 + 0x88) >> 11) & 1);
}

void sub_14169B270(const u8* a1, u64 a2) {
    fn_14169B270(a2, (*(const u16*)(a1 + 0x88) >> 9) & 1);
}

void sub_14169B290(const u8* a1, u64 a2) {
    fn_14169B290(a2, (*(const u16*)(a1 + 0x88) >> 12) & 1);
}

void sub_14169B330(const u8* a1, u64 a2) {
    fn_14169B330(a2, (*(const u16*)(a1 + 0x88) >> 14) & 1);
}

void sub_1418E0770(u64 a1, u8 a2) {
    (void)a1;
    fn_1418E0770(a2);
}

void sub_141938DE0(u64 a1, u8 a2) {
    (void)a1;
    fn_141938DE0(a2);
}

void sub_141938DF0(u64 a1, u8 a2) {
    (void)a1;
    fn_141938DF0(a2);
}

void sub_141938E00(u64 a1, u8 a2) {
    (void)a1;
    fn_141938E00(a2);
}

void sub_141938E10(u64 a1, u8 a2) {
    (void)a1;
    fn_141938E10(a2);
}

void sub_1420FA1F0(u64 a1, u64 a2, u32 a3) {
    fn_1420FA1F0(a2, a3, a1);
}

void sub_1420FA370(u64 a1, u64 a2, u64 a3) {
    fn_1420FA370(a2, a3, a1, 0);
}

void sub_1420FA7B0(u64 a1, u64 a2, u32 a3) {
    fn_1420FA7B0(a2, a3, a1);
}

void sub_1420FA8A0(u64 a1, u64 a2, u32 a3) {
    fn_1420FA8A0(a2, a3, a1);
}

void sub_142113AF0(u64 a1, u64 a2, u64 a3) {
    fn_142113AF0(a2, a3, a1, 0);
}

void sub_142113B10(u64 a1, u64 a2, u64 a3) {
    fn_142113B10(a2, a3, a1, 0);
}

void sub_142113B90(u64 a1, u64 a2, u64 a3) {
    fn_142113B90(a2, a3, a1, 0);
}

void sub_142113BB0(u64 a1, u64 a2, u64 a3) {
    fn_142113BB0(a2, a3, a1, 0);
}

void sub_142113BD0(u64 a1, u64 a2, u64 a3) {
    fn_142113BD0(a2, a3, a1, 0);
}

void sub_1401AE280() {
    fn1_1401AE280(&g_1401AE280_a, 0x2e0u, 0x164u);
    fn2_1401AE280(&g_1401AE280_b);
}

void sub_1401AEAD0() {
    fn1_1401AEAD0(&g_1401AEAD0_a, 0x3a0u, 0x8d3u);
    fn2_1401AEAD0(&g_1401AEAD0_b);
}

void sub_1401B1290() {
    fn1_1401B1290(&g_1401B1290_a, 0xc30u, 0x1eu);
    fn2_1401B1290(&g_1401B1290_b);
}

void sub_1401CF640() {
    fn1_1401CF640(&g_1401CF640_a, 0x138u, 0x10u);
    fn2_1401CF640(&g_1401CF640_b);
}

void sub_1401D0470() {
    fn1_1401D0470(&g_1401D0470_a, 0x168u, 0x40u);
    fn2_1401D0470(&g_1401D0470_b);
}

void sub_1401D49B0() {
    fn1_1401D49B0(&g_1401D49B0_a, 0x10u, 0x100u);
    fn2_1401D49B0(&g_1401D49B0_b);
}

u32 sub_140949370(u64 a1) {
    const u8* p = fn1_140949370(a1, 0);
    fn2_140949370(a1, (double)*(const f32*)(p + 0x1f0));
    return 1;
}

u32 sub_14094B8D0(u64 a1) {
    const u8* p = fn1_14094B8D0(a1, 0);
    fn2_14094B8D0(a1, (*(const u32*)(p + 0x1ec) >> 18) & 1);
    return 1;
}

u32 sub_14094B990(u64 a1) {
    const u8* p = fn1_14094B990(a1, 0);
    fn2_14094B990(a1, (*(const u32*)(p + 0x1ec) >> 17) & 1);
    return 1;
}

u32 sub_14094BEA0(u64 a1) {
    const u8* p = fn1_14094BEA0(a1, 0);
    fn2_14094BEA0(a1, (*(const u32*)(p + 0x1ec) >> 15) & 1);
    return 1;
}

u32 sub_14094BF70(u64 a1) {
    const u8* p = fn1_14094BF70(a1, 0);
    fn2_14094BF70(a1, (*(const u32*)(p + 0x1ec) >> 19) & 1);
    return 1;
}

u32 sub_14094C000(u64 a1) {
    const u8* p = fn1_14094C000(a1, 0);
    fn2_14094C000(a1, (*(const u32*)(p + 0x1ec) >> 21) & 1);
    return 1;
}

u32 sub_14094C070(u64 a1) {
    const u8* p = fn1_14094C070(a1, 0);
    fn2_14094C070(a1, (*(const u32*)(p + 0x1ec) >> 22) & 1);
    return 1;
}

u32 sub_14094C0E0(u64 a1) {
    const u8* p = fn1_14094C0E0(a1, 0);
    fn2_14094C0E0(a1, (*(const u32*)(p + 0x1ec) >> 23) & 1);
    return 1;
}

S_140A834F0* sub_140A834F0(S_140A834F0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140A834F0;
    ctor_140A834F0(&s->m_30);
    return s;
}

S_140A835E0* sub_140A835E0(S_140A835E0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140A835E0;
    ctor_140A835E0(&s->m_30);
    return s;
}

S_140A86400* sub_140A86400(S_140A86400* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140A86400;
    ctor_140A86400(&s->m_38);
    return s;
}

S_140A9B2F0* sub_140A9B2F0(S_140A9B2F0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140A9B2F0;
    ctor_140A9B2F0(&s->m_38);
    return s;
}

S_140ACB0C0* sub_140ACB0C0(S_140ACB0C0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140ACB0C0;
    ctor_140ACB0C0(&s->m_44);
    return s;
}

S_140ACC9B0* sub_140ACC9B0(S_140ACC9B0* s) {
    s->m_18 = 0;
    s->vt = &g_vt_140ACC9B0;
    ctor_140ACC9B0(&s->m_30);
    return s;
}

u32 sub_14244FC10(u64 a1) {
    const u8* p = fn1_14244FC10(a1, 0);
    fn2_14244FC10(a1, (double)*(const f32*)(p + 0x3cc));
    return 1;
}

u32 sub_14244FC40(u64 a1) {
    const u8* p = fn1_14244FC40(a1, 0);
    fn2_14244FC40(a1, (double)*(const f32*)(p + 0x3d0));
    return 1;
}

u32 sub_14244FC70(u64 a1) {
    const u8* p = fn1_14244FC70(a1, 0);
    fn2_14244FC70(a1, (double)*(const f32*)(p + 0x3d4));
    return 1;
}

u32 sub_14244FCA0(u64 a1) {
    const u8* p = fn1_14244FCA0(a1, 0);
    fn2_14244FCA0(a1, (double)*(const f32*)(p + 0x3d8));
    return 1;
}

u32 sub_1424507B0(u64 a1) {
    const u8* p = fn1_1424507B0(a1, 0);
    fn2_1424507B0(a1, (double)*(const f32*)(p + 0x3e0));
    return 1;
}

u32 sub_1424781B0(u64 a1) {
    const u8* p = fn1_1424781B0(a1, 0);
    fn2_1424781B0(a1, (double)*(const f32*)(p + 0x34c));
    return 1;
}

void sub_141E04650(S_141E04650* s) {
    s->vt = &g_vt_141E04650;
    if (s != g_cmp_141E04650) {
        void*** p1 = s->m_18;
        if (p1) ((void (*)(void*, u32))(*p1)[0])(p1, 1);
        void*** p2 = s->m_28;
        if (p2) ((void (*)(void*, u32))(*p2)[0])(p2, 1);
    }
    d1_141E04650(&s->m_08);
    d2_141E04650(s);
}

void sub_141E046B0(S_141E046B0* s) {
    s->vt = &g_vt_141E046B0;
    if (s != g_cmp_141E046B0) {
        void*** p1 = s->m_18;
        if (p1) ((void (*)(void*, u32))(*p1)[0])(p1, 1);
        void*** p2 = s->m_28;
        if (p2) ((void (*)(void*, u32))(*p2)[0])(p2, 1);
    }
    d1_141E046B0(&s->m_08);
    d2_141E046B0(s);
}

void sub_141E04860(S_141E04860* s) {
    s->vt = &g_vt_141E04860;
    if (s != g_cmp_141E04860) {
        void*** p1 = s->m_18;
        if (p1) ((void (*)(void*, u32))(*p1)[0])(p1, 1);
        void*** p2 = s->m_30;
        if (p2) ((void (*)(void*, u32))(*p2)[0])(p2, 1);
    }
    d1_141E04860(&s->m_08);
    d2_141E04860(s);
}

void sub_141E04910(S_141E04910* s) {
    s->vt = &g_vt_141E04910;
    if (s != g_cmp_141E04910) {
        void*** p1 = s->m_18;
        if (p1) ((void (*)(void*, u32))(*p1)[0])(p1, 1);
        void*** p2 = s->m_20;
        if (p2) ((void (*)(void*, u32))(*p2)[0])(p2, 1);
    }
    d1_141E04910(&s->m_08);
    d2_141E04910(s);
}

void sub_141E04B80(S_141E04B80* s) {
    s->vt = &g_vt_141E04B80;
    if (s != g_cmp_141E04B80) {
        void*** p1 = s->m_18;
        if (p1) ((void (*)(void*, u32))(*p1)[0])(p1, 1);
        void*** p2 = s->m_30;
        if (p2) ((void (*)(void*, u32))(*p2)[0])(p2, 1);
    }
    d1_141E04B80(&s->m_08);
    d2_141E04B80(s);
}

void sub_141E04E20(S_141E04E20* s) {
    s->vt = &g_vt_141E04E20;
    if (s != g_cmp_141E04E20) {
        void*** p1 = s->m_18;
        if (p1) ((void (*)(void*, u32))(*p1)[0])(p1, 1);
        void*** p2 = s->m_28;
        if (p2) ((void (*)(void*, u32))(*p2)[0])(p2, 1);
    }
    d1_141E04E20(&s->m_08);
    d2_141E04E20(s);
}

void sub_141E04FA0(S_141E04FA0* s) {
    s->vt = &g_vt_141E04FA0;
    if (s != g_cmp_141E04FA0) {
        void*** p1 = s->m_18;
        if (p1) ((void (*)(void*, u32))(*p1)[0])(p1, 1);
        void*** p2 = s->m_28;
        if (p2) ((void (*)(void*, u32))(*p2)[0])(p2, 1);
    }
    d1_141E04FA0(&s->m_08);
    d2_141E04FA0(s);
}

void sub_141E05310(S_141E05310* s) {
    s->vt = &g_vt_141E05310;
    if (s != g_cmp_141E05310) {
        void*** p1 = s->m_18;
        if (p1) ((void (*)(void*, u32))(*p1)[0])(p1, 1);
        void*** p2 = s->m_28;
        if (p2) ((void (*)(void*, u32))(*p2)[0])(p2, 1);
    }
    d1_141E05310(&s->m_08);
    d2_141E05310(s);
}

void sub_141E57540(S_141E57540* s) {
    s->vt = &g_vt_141E57540;
    if (s != g_cmp_141E57540) {
        void*** p1 = s->m_18;
        if (p1) ((void (*)(void*, u32))(*p1)[0])(p1, 1);
        void*** p2 = s->m_20;
        if (p2) ((void (*)(void*, u32))(*p2)[0])(p2, 1);
    }
    d1_141E57540(&s->m_08);
    d2_141E57540(s);
}

void sub_141E92BA0(S_141E92BA0* s) {
    s->vt = &g_vt_141E92BA0;
    if (s != g_cmp_141E92BA0) {
        void*** p1 = s->m_18;
        if (p1) ((void (*)(void*, u32))(*p1)[0])(p1, 1);
        void*** p2 = s->m_20;
        if (p2) ((void (*)(void*, u32))(*p2)[0])(p2, 1);
    }
    d1_141E92BA0(&s->m_08);
    d2_141E92BA0(s);
}

void sub_141E92C50(S_141E92C50* s) {
    s->vt = &g_vt_141E92C50;
    if (s != g_cmp_141E92C50) {
        void*** p1 = s->m_18;
        if (p1) ((void (*)(void*, u32))(*p1)[0])(p1, 1);
        void*** p2 = s->m_20;
        if (p2) ((void (*)(void*, u32))(*p2)[0])(p2, 1);
    }
    d1_141E92C50(&s->m_08);
    d2_141E92C50(s);
}

void sub_1403260E0() {
    fn_1403260E0();
}

void sub_1403F68D0(u8* a1, u32 a2) {
    fn_1403F68D0(a1 + (-2832), 3, a2);
}

void sub_1403FE610(u64 a1, u64 a2, u64 a3, u64 a4, u8 a5) {
    fn_1403FE610(a1, a2, a3, a4, a5);
}

void sub_140411220(u8* a1, u32 a2) {
    fn_140411220(a1 + (-9432), 3, a2);
}

void sub_140411260(u8* a1, u32 a2) {
    fn_140411260(a1 + (-9528), 3, a2);
}

void sub_140418E60(u8* a1, u64 a2, u64 a3, u64 a4, u8 a5) {
    fn_140418E60(a1 + (768), a2, a3, a4, a5);
}

void sub_140418E80(u8* a1, u64 a2, u64 a3, u64 a4, u8 a5) {
    fn_140418E80(a1 + (768), a2, a3, a4, a5);
}

void sub_14041C850(u8* a1, u64 a2, u64 a3, u64 a4, u8 a5) {
    fn_14041C850(a1 + (768), a2, a3, a4, a5);
}

void sub_14041C870(u8* a1, u64 a2, u64 a3, u64 a4, u8 a5) {
    fn_14041C870(a1 + (768), a2, a3, a4, a5);
}

void sub_14042B0D0(u8* a1, u32 a2) {
    fn_14042B0D0(a1 + (-4040), 3, a2);
}

void sub_1404C3B00(u64 a1, u64 a2, u64 a3, u64 a4, u8 a5) {
    fn_1404C3B00(a1, a2, a3, a4, a5);
}

void sub_1405A8F50(u64 a1, u64 a2, u64 a3) {
    fn_1405A8F50(a1, a2, a3, a1);
}

void sub_141041BF0() {
    fn_141041BF0();
}

void sub_141041C10() {
    fn_141041C10();
}

void sub_141041C30() {
    fn_141041C30();
}

void sub_141041C50() {
    fn_141041C50();
}

void sub_141042D00(u64 a1, u64 a2, u64 a3, u64 a4, u8 a5) {
    fn_141042D00(a1, a2, a3, a4, a5);
}

void sub_1410997C0() {
    fn_1410997C0();
}

void sub_14109A890() {
    fn_14109A890();
}

void sub_14109A8B0() {
    fn_14109A8B0();
}

void sub_14109B7E0(u64 a1, u64 a2, u64 a3, u64 a4, u8 a5) {
    fn_14109B7E0(a1, a2, a3, a4, a5);
}

void sub_14109CF90(u64 a1, u64 a2, u64 a3, u64 a4, u8 a5) {
    fn_14109CF90(a1, a2, a3, a4, a5);
}

void sub_141638B40(u64 a1, u64 a2, u64 a3, u64 a4, u8 a5) {
    fn_141638B40(a1, a2, a3, a4, a5);
}

void sub_1420FA7E0(u64 a1, u64 a2, u64 a3) {
    fn_1420FA7E0(a1, a2, a3, a1);
}

void sub_14213B5D0(u64 a1, u64 a2, u64 a3) {
    fn_14213B5D0(a1, a2, a3, a1);
}

void sub_142145460(u64 a1, u64 a2, u64 a3) {
    fn_142145460(a1, a2, a3, a1);
}

void sub_1401DE870() {
    g_1401DE870_dst = g_1401DE870_src;
    fn_1401DE870(&g_1401DE870_arg);
}

void sub_1401DE890() {
    g_1401DE890_dst = g_1401DE890_src;
    fn_1401DE890(&g_1401DE890_arg);
}

void sub_1401DE970() {
    g_1401DE970_dst = g_1401DE970_src;
    fn_1401DE970(&g_1401DE970_arg);
}

long long sub_1402951C0(const T_1402951C0* a1, const T_1402951C0* a2) {
    return a2 - a1;
}

void sub_1405198C0(u64 a1) {
    fn_1405198C0(a1, 0);
}

void sub_14052A490(u64 a1) {
    fn_14052A490(a1, 0);
}

void sub_14052A4A0(u64 a1) {
    fn_14052A4A0(a1, 0);
}

void sub_140533130(const u64* a1, const u64* a2) {
    fn_140533130(*a1, *a2);
}

void sub_140550170(const u64* a1, const u64* a2) {
    fn_140550170(*a1, *a2);
}

long long sub_140C2E770(const T_140C2E770* a1, const T_140C2E770* a2) {
    return a2 - a1;
}

void sub_1412CA550(u32 a1) {
    fn_1412CA550(&g_1412CA550, a1);
}

void sub_141423AB0(u32 a1) {
    fn_141423AB0(&g_141423AB0, a1);
}

void sub_1414733E0(u64 a1, u64 a2, u8* a3) {
    fn_1414733E0(a1, a2, a3 + (148));
}

void sub_141473460(u64 a1, u64 a2, u8* a3) {
    fn_141473460(a1, a2, a3 + (152));
}

void sub_141473470(u64 a1, u64 a2, u8* a3) {
    fn_141473470(a1, a2, a3 + (156));
}

void sub_141473540(u64 a1, u64 a2, u8* a3) {
    fn_141473540(a1, a2, a3 + (168));
}

void sub_141638B10(u32 a1) {
    fn_141638B10(&g_141638B10, a1);
}

void sub_141727A90(u32 a1) {
    fn_141727A90(&g_141727A90, a1);
}

void sub_141A57950(u64 a1, u8 a2) {
    fn_141A57950(a1, a2);
}

void sub_141A57CE0(u64 a1, u8 a2) {
    fn_141A57CE0(a1, a2);
}

void sub_141A57F50(u64 a1, u8 a2) {
    fn_141A57F50(a1, a2);
}

void sub_141A58040(u64 a1, u8 a2) {
    fn_141A58040(a1, a2);
}

long long sub_14214C940(const T_14214C940* a1, const T_14214C940* a2) {
    return a2 - a1;
}

u8* sub_142199560(u8* a1) {
    *(u64*)(a1 + 0xfc8) = 0;
    return a1;
}

u8* sub_14219A7D0(u8* a1) {
    *(u64*)(a1 + 0x98) = 0;
    return a1;
}

u8* sub_1421A7430(u8* a1) {
    *(u64*)(a1 + 0x170) = 0;
    return a1;
}

u8* sub_1421B69C0(u8* a1) {
    *(u64*)(a1 + 0x138) = 0;
    return a1;
}

void sub_14234B370(const u64* a1, const u64* a2) {
    fn_14234B370(*a1, *a2);
}

void sub_140298DB0() {
    g_140298DB0 = 0;
    fn_140298DB0();
}

void sub_1403268B0(u64 a1) {
    fn_1403268B0(a1, &g_1403268B0, 0x800u);
}

void sub_140334F40(u64 a1, u64 a2) {
    fn_140334F40(a1, a2, 0x112u);
}

void sub_14055F2C0(u64 a1) {
    fn_14055F2C0(a1, &g_14055F2C0, 0x1eu);
}

void sub_1405D1AC0(u64 a1, u64 a2) {
    fn_1405D1AC0(a1, a2, 0x1u);
}

void sub_140864060(u64 a1, u64 a2) {
    (void)a1;
    fn_140864060(a2, &g_140864060, 0x308u, 0);
}

void sub_14095B200(u64 a1) {
    fn_14095B200(a1, &g_14095B200, 0x7u);
}

void sub_14099CB90(u64 a1, u64 a2) {
    (void)a1;
    fn_14099CB90(a2, &g_14099CB90, 0x102u, 0);
}

void sub_140C9A560(u64 a1, u64 a2, u64 a3) {
    fn_140C9A560(a1, &g_140C9A560, a2, a3);
}

void sub_140C9A580(u64 a1, u64 a2, u64 a3) {
    fn_140C9A580(a1, &g_140C9A580, a2, a3);
}

void sub_140C9A5A0(u64 a1, u64 a2, u64 a3) {
    fn_140C9A5A0(a1, &g_140C9A5A0, a2, a3);
}

void sub_14109B860(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u8 a6, u8 a7) {
    fn_14109B860(a1, a2, a3, a4, a5, a6, a7);
}

void sub_14109B880(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u8 a6, u8 a7) {
    fn_14109B880(a1, a2, a3, a4, a5, a6, a7);
}

void sub_14109B8A0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u8 a6, u8 a7) {
    fn_14109B8A0(a1, a2, a3, a4, a5, a6, a7);
}

void sub_1411C76B0(u64 a1, u64 a2) {
    (void)a1;
    fn_1411C76B0(a2, &g_1411C76B0, 0x73fu, 0);
}

void sub_1413976A0() {
    fn_1413976A0(0x1);
}

void sub_141501C80() {
    fn_141501C80(0x1);
}

void sub_1415F4090() {
    fn_1415F4090(0x1);
}

void sub_14169B130(const u8* a1, u64 a2) {
    fn_14169B130(a2, a1[0x96] & 1);
}

void sub_14169B1B0(const u8* a1, u64 a2) {
    fn_14169B1B0(a2, a1[0x97] & 1);
}

void sub_14169B2D0(const u8* a1, u64 a2) {
    fn_14169B2D0(a2, a1[0x89] & 1);
}

void sub_1417777C0() {
    g_1417777C0 = 0;
    fn_1417777C0();
}

void sub_1417F9F80(u64 a1, u64 a2, u64 a3) {
    fn_1417F9F80(a1, a2, a3, 0x1u);
}

void sub_141D796D0(u64 a1, u64 a2, u64 a3) {
    fn_141D796D0(a1, a2, a3, 0x1u);
}

void sub_141F10CB0(u64 a1, u64 a2) {
    fn_141F10CB0(a1, a2, 0x811c9dc5u);
}

void sub_14211B400(u64 a1, u64 a2) {
    fn_14211B400(0x30u, a2, a1);
}

void sub_14211B410(u64 a1, u64 a2) {
    fn_14211B410(0x30u, a2, a1);
}

void sub_14211B420(u64 a1, u64 a2) {
    fn_14211B420(0x30u, a2, a1);
}

void sub_142166800(u64 a1, u64 a2, u64 a3) {
    fn_142166800(a1, a2, a3, 0x1u);
}

void sub_1425B4150() {
    fn_1425B4150(g_1425B4150_obj, &g_1425B4150_arg, -6, 0);
}

void sub_1425B6260() {
    fn_1425B6260(g_1425B6260_obj, &g_1425B6260_arg, -6, 0);
}

void sub_1425BC8C0() {
    fn_1425BC8C0(g_1425BC8C0_obj, &g_1425BC8C0_arg, -6, 0);
}

void sub_1403E8E20(u64 a1, u64 a2) {
    fn_1403E8E20(&g_1403E8E20, a1, a2);
}

void sub_1403E8E40(u64 a1, u64 a2) {
    fn_1403E8E40(&g_1403E8E40, a1, a2);
}

void sub_1403FCD50(u8 a1) {
    fn_1403FCD50(&g_1403FCD50, a1);
}

void sub_14040F920(u8* a1) {
    fn_14040F920(a1 + (768));
}

void sub_14040F930(u8* a1) {
    fn_14040F930(a1 + (1856));
}

void sub_14040F950(u8* a1) {
    fn_14040F950(a1 + (-8344));
}

void sub_140415C20(const u8* a1, const u64* a2) {
    fn_140415C20(*(const u64*)(a1 + 0x450), *a2);
}

void sub_140415C30(const u8* a1, const u64* a2) {
    fn_140415C30(*(const u64*)(a1 + 0x450), *a2);
}

void sub_140461FC0(u64 a1, u8* a2, u64 a3, u32 a4) {
    (void)a1;
    fn_140461FC0(a3, a2 + (-7504), a4);
}

void sub_140462000(u64 a1, u8* a2, u64 a3, u32 a4) {
    (void)a1;
    fn_140462000(a3, a2 + (-4040), a4);
}

u32 sub_1404D4110(u8 a1) {
    return g_1404D4110[a1];
}

void sub_14053E130(const u32* a1) {
    fn_14053E130(*a1);
}

void sub_1405AB430(u8* a1, i32 a2) {
    fn_1405AB430(&((E16_1405AB430*)(a1 + (24)))[a2]);
}

void sub_1405B5840(u8* a1, i32 a2) {
    fn_1405B5840(&((E16_1405B5840*)(a1 + (24)))[a2]);
}

void sub_1408A60E0(const u32* a1) {
    fn_1408A60E0(*a1);
}

void sub_1408A88B0(u64 a1) {
    fn_1408A88B0(a1, 0, 0);
}

void sub_1408AE030(u32 a1) {
    fn_1408AE030(g_1408AE030, a1);
}

void sub_140A021B0() {
    g_140A021B0 = 1;
    fn_140A021B0();
}

void sub_140A09B60(const u8* a1) {
    fn_140A09B60(**(const u32* const*)(a1 + 0x20));
}

u32 sub_1414C4BE0(u8 a1) {
    return g_1414C4BE0[a1];
}

void sub_14160B520(const u8* a1) {
    fn_14160B520(**(const u32* const*)(a1 + 0x20));
}

void sub_1416A37D0(u64 a1) {
    fn_1416A37D0(a1, 0, 0);
}

void sub_1417F0190(u8 a1) {
    fn_1417F0190(&g_1417F0190, a1);
}

void sub_1418C2C50() {
    g_1418C2C50 = 1;
    fn_1418C2C50();
}

void sub_141FDC9F0(u32 a1) {
    fn_141FDC9F0(g_141FDC9F0, a1);
}

S_140A82AA0* sub_140A82AA0(S_140A82AA0* s, const Vec4_212* a2) {
    s->m_18 = 0;
    s->vt = &g_vt_140A82AA0;
    s->m_20 = *a2;
    return s;
}

S_140A9A7C0* sub_140A9A7C0(S_140A9A7C0* s, const Vec4_212* a2) {
    s->m_18 = 0;
    s->vt = &g_vt_140A9A7C0;
    s->m_20 = *a2;
    return s;
}

void sub_140B27190(u8* a1, u64 a2) {
    fn_140B27190(a2, a1 + (32));
}

void sub_14116F320(const u8* a1) {
    fn_14116F320(g_14116F320, *(const u64*)(a1 + 0x3e8), 0x4);
}

void sub_14118E260(const u8* a1) {
    fn_14118E260(g_14118E260, *(const u64*)(a1 + 0x3c8), 0x4);
}

void sub_1411C31F0(u8* a1, u64 a2) {
    fn_1411C31F0(a2, a1 + (33));
}

void sub_1411C9780(u64 a1, u64 a2) {
    fn_1411C9780(a1, &g_1411C9780, a2);
}

void sub_1413A1F60(u64 a1, const u64* a2) {
    fn_1413A1F60(a1, *a2);
}

void sub_1413A1F70(u64 a1, const u64* a2) {
    fn_1413A1F70(a1, *a2);
}

void sub_1413E4940(u8* a1) {
    fn_1413E4940(a1 + (608), 0);
}

void sub_1413F1C00(u8* s, u32 a2) {
    u32 v = *(u32*)(s + 0x1d4);
    *(u32*)(s + 0x1d4) = a2 ? (v | 1) : (v & ~1u);
}

void sub_1413FCE30(u64 a1, u8 a2) {
    fn_1413FCE30(a1, 0x20000000u, a2);
}

void sub_1413FCE40(u64 a1, u8 a2) {
    fn_1413FCE40(a1, 0x10000000u, a2);
}

void sub_141412090(const u8* a1) {
    fn_141412090(*(const u32*)(a1 + 0x1b8));
}

void sub_141439C80(u64 a1, const u8* a2) {
    fn_141439C80(a1, *a2);
}

void sub_14143DEB0(u64 a1, u64 a2) {
    fn_14143DEB0(a1, &g_14143DEB0, a2);
}

void sub_14143FDB0(u64 a1, const u8* a2) {
    fn_14143FDB0(a1, *a2);
}

void sub_141CE1100(u8* a1) {
    fn_141CE1100(a1 + (424), 0);
}

void sub_14228B240(const u8* a1) {
    fn_14228B240(*(const u32*)(a1 + 0x8c));
}

void sub_14243F420(u8* s, u32 a2) {
    u32 v = *(u32*)(s + 0x318);
    *(u32*)(s + 0x318) = a2 ? (v | 1) : (v & ~1u);
}

void sub_14169B2B0(const u8* a1, u64 a2) {
    fn_14169B2B0(a2, *(const u16*)(a1 + 0x8a) & 1);
}

void sub_14169B2F0(const u8* a1, u64 a2) {
    fn_14169B2F0(a2, *(const u16*)(a1 + 0x94) & 1);
}

void sub_141920410(u8* a1, u64 a2) {
    fn_141920410(a1 + (8), a2, a1[0x10]);
}

void sub_141920420(u8* a1, u64 a2) {
    fn_141920420(a1 + (8), a2, a1[0x10]);
}

void sub_141A2F790(const u32* a1) {
    fn_141A2F790(&g_141A2F790, *a1);
}

void sub_141A2FEB0(const u32* a1) {
    fn_141A2FEB0(&g_141A2FEB0, *a1);
}

void sub_141A4EF40(const u8* a1, M64_141A4EF40* a2) {
    *a2 = *(const M64_141A4EF40*)(a1 + 0x65c);
}

void sub_141A4F1A0(const u8* a1, M64_141A4F1A0* a2) {
    *a2 = *(const M64_141A4F1A0*)(a1 + 0x61c);
}

void sub_141A78680(u64 a1, u64 a2, u32 a3) {
    (void)a1;
    fn_141A78680(a2, a3);
}

void sub_141B7A240(u8* a1, u64 a2) {
    fn_141B7A240(a1 + (1576), 0x1u, a2);
}

void sub_141B7A3D0(u8* a1, u64 a2) {
    fn_141B7A3D0(a1 + (1544), 0x1u, a2);
}

void sub_141C49EB0(u64 a1) {
    fn_141C49EB0(0x40u, a1);
}

void sub_141C49EC0(u64 a1) {
    fn_141C49EC0(0x80u, a1);
}

void sub_141F71200(u64 a1, u64 a2, u32 a3) {
    (void)a1;
    fn_141F71200(a2, a3);
}

void sub_141F8E9B0(const u8* a1, u64 a2, const u64* a3) {
    fn_141F8E9B0(*(const u64*)(a1 + 0x8), a2, *a3);
}

void sub_142055D70(u64 a1, u64 a2, u64 a3) {
    fn_142055D70(a1, a2, a3, 0);
}

void sub_1420F96D0(u64 a1, u64 a2, u64 a3) {
    fn_1420F96D0(a1, a2, a3, 0);
}

void sub_1420FA390(u64 a1, u64 a2) {
    fn_1420FA390(a1, a2, a1, 0);
}

void sub_1420FA3C0(u64 a1, u64 a2) {
    fn_1420FA3C0(a1, a2, a1, 0);
}

void sub_14238C530(u8* const* a1) {
    fn_14238C530(*a1 + (6136));
}

void sub_14238D5B0(u8* const* a1) {
    fn_14238D5B0(*a1 + (4944));
}

void sub_14242EEA0(const u8* a1, u64 a2, const u64* a3) {
    fn_14242EEA0(*(const u64*)(a1 + 0x8), a2, *a3);
}

void sub_142456A00(u64 a1) {
    fn_142456A00(a1, 0x2u, &g_142456A00);
}

void sub_142456C30(u64 a1) {
    fn_142456C30(a1, 0x2u, &g_142456C30);
}

void sub_1415696B0(u32 a1) {
    g_1415696B0 = a1;
    fn_1415696B0(a1);
}

void sub_1415F1660(u32 a1) {
    g_1415F1660 = a1;
    fn_1415F1660(a1);
}

void sub_141967AE0(u32 a1) {
    fn_141967AE0(&g_141967AE0[a1]);
}

void sub_141967B30(u32 a1) {
    fn_141967B30(&g_141967B30[a1]);
}

void sub_141D47590(u8* a1, u64 a2, u64 a3, u32 a4) {
    fn_141D47590(a1 ? a1 + (-56) : nullptr, a2, a3, a4 != 0);
}

void sub_141D49BB0(u8* a1, u64 a2, u64 a3, u32 a4) {
    fn_141D49BB0(a1 ? a1 + (-56) : nullptr, a2, a3, a4 != 0);
}

void sub_141F71190(u64 a1, u64 a2, u64 a3, u64 a4) {
    (void)a1;
    fn_141F71190(a2, a3, a4);
}

void sub_141F711E0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    (void)a1;
    fn_141F711E0(a2, a3, a4, a5);
}

void sub_141F71210(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    (void)a1;
    fn_141F71210(a2, a3, a4, a5);
}

f32 sub_141FE92D0() {
    const u8* p = g_141FE92D0;
    f32 v = *(const f32*)(p + 0x1674);
    return (v + v) + *(const f32*)(p + 0x1a80);
}

f32 sub_1420152C0() {
    const u8* p = g_1420152C0;
    f32 v = *(const f32*)(p + 0x1670);
    return (v + v) + *(const f32*)(p + 0x1a80);
}

void sub_1421B80B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    (void)a1;
    fn_1421B80B0(a2, a3, a4);
}

extern i32 g_1402789E0;
extern void fn_1402789E0(u64, double);
i32 sub_1402789E0(u64 a1);

extern i32 g_14027BDF0;
extern void fn_14027BDF0(u64, double);
i32 sub_14027BDF0(u64 a1);

using Fn_1404E0550 = void(*)(u64, u64, u64, u64, u32, u8*);
extern Fn_1404E0550 g_1404E0550;
void sub_1404E0550(u8* a1, const u64* a2);

using Fn_1404E0580 = void(*)(u64, u64, u64, u64, u32, u8*);
extern Fn_1404E0580 g_1404E0580;
void sub_1404E0580(u8* a1, const u64* a2);

using Fn_1404E05B0 = void(*)(u64, u64, u64, u64, u32, u8*);
extern Fn_1404E05B0 g_1404E05B0;
void sub_1404E05B0(u8* a1, const u64* a2);

using Fn_1404E05E0 = void(*)(u64, u64, u64, u64, u32, u8*);
extern Fn_1404E05E0 g_1404E05E0;
void sub_1404E05E0(u8* a1, const u64* a2);

using Fn_1404E0640 = void(*)(u64, u64, u64, u64, u32, u8*);
extern Fn_1404E0640 g_1404E0640;
void sub_1404E0640(u8* a1, const u64* a2);

using Fn_1404E0670 = void(*)(u64, u64, u64, u64, u32, u8*);
extern Fn_1404E0670 g_1404E0670;
void sub_1404E0670(u8* a1, const u64* a2);

extern void fn1_140D38460(u64);
extern void fn2_140D38460(u64);
extern void fn3_140D38460(u64);
extern void fn4_140D38460(u64);
void sub_140D38460();

extern void fn1_140E29830(u64);
extern void fn2_140E29830(u64);
extern void fn3_140E29830(u64);
extern void fn4_140E29830(u64);
void sub_140E29830();

extern void fn1_140EA3BD0(u64);
extern void fn2_140EA3BD0(u64);
extern void fn3_140EA3BD0(u64);
extern void fn4_140EA3BD0(u64);
void sub_140EA3BD0();

extern void fn1_140F3E040(u64);
extern void fn2_140F3E040(u64);
extern void fn3_140F3E040(u64);
extern void fn4_140F3E040(u64);
void sub_140F3E040();

extern void fn1_140F46280(u64);
extern void fn2_140F46280(u64);
extern void fn3_140F46280(u64);
extern void fn4_140F46280(u64);
void sub_140F46280();

extern void fn1_140F4E6C0(u64);
extern void fn2_140F4E6C0(u64);
extern void fn3_140F4E6C0(u64);
extern void fn4_140F4E6C0(u64);
void sub_140F4E6C0();

extern u64* fn1_14143A010(u64);
extern void fn2_14143A010(u64, u64);
extern void fn3_14143A010(u64*, u64, u64);
void sub_14143A010(u64 a1, u64 a2);

extern u64* fn1_141449720(u64);
extern void fn2_141449720(u64, u64);
extern void fn3_141449720(u64*, u64, u64);
void sub_141449720(u64 a1, u64 a2);

extern u64* fn1_141449770(u64);
extern void fn2_141449770(u64, u64);
extern void fn3_141449770(u64*, u64, u64);
void sub_141449770(u64 a1, u64 a2);

extern u64* fn1_1414497C0(u64);
extern void fn2_1414497C0(u64, u64);
extern void fn3_1414497C0(u64*, u64, u64);
void sub_1414497C0(u64 a1, u64 a2);

extern u64* fn1_1414498B0(u64);
extern void fn2_1414498B0(u64, u64);
extern void fn3_1414498B0(u64*, u64, u64);
void sub_1414498B0(u64 a1, u64 a2);

extern i32 g_1416D00E0;
extern void fn_1416D00E0(u64, double);
i32 sub_1416D00E0(u64 a1);

extern i32 g_1416D0100;
extern void fn_1416D0100(u64, double);
i32 sub_1416D0100(u64 a1);

extern i32 g_141845910;
extern void fn_141845910(u64, double);
i32 sub_141845910(u64 a1);

extern i32 g_1418666A0;
extern void fn_1418666A0(u64, double);
i32 sub_1418666A0(u64 a1);

extern void fn_142336180(u64, u64, u32, u64, u64);
void sub_142336180(u64 a1, u64 a2, u64 a3, u64 a4);

extern void fn_142336450(u64, u64, u32, u64, u64);
void sub_142336450(u64 a1, u64 a2, u64 a3, u64 a4);

extern void fn_142336560(u64, u64, u32, u64, u64);
void sub_142336560(u64 a1, u64 a2, u64 a3, u64 a4);

extern void fn_142336B70(u64, u64, u32, u64, u64);
void sub_142336B70(u64 a1, u64 a2, u64 a3, u64 a4);

extern void fn_142336BB0(u64, u64, u32, u64, u64);
void sub_142336BB0(u64 a1, u64 a2, u64 a3, u64 a4);

extern void fn_142336BD0(u64, u64, u32, u64, u64);
void sub_142336BD0(u64 a1, u64 a2, u64 a3, u64 a4);

extern void fn_142336BF0(u64, u64, u32, u64, u64);
void sub_142336BF0(u64 a1, u64 a2, u64 a3, u64 a4);

extern void fn_142336E80(u64, u64, u32, u64, u64);
void sub_142336E80(u64 a1, u64 a2, u64 a3, u64 a4);

extern void fn_142336EC0(u64, u64, u32, u64, u64);
void sub_142336EC0(u64 a1, u64 a2, u64 a3, u64 a4);

extern void fn_142336EE0(u64, u64, u32, u64, u64);
void sub_142336EE0(u64 a1, u64 a2, u64 a3, u64 a4);

i32 sub_1402789E0(u64 a1) {
    fn_1402789E0(a1, (double)g_1402789E0);
    return 1;
}

i32 sub_14027BDF0(u64 a1) {
    fn_14027BDF0(a1, (double)g_14027BDF0);
    return 1;
}

void sub_1404E0550(u8* a1, const u64* a2) {
    g_1404E0550(*(const u64*)(a1 + 0x18), *(const u64*)(a1 + 0x20), *a2, *(const u64*)a1, *(const u32*)(a1 + 8), a1 + 0xc);
}

void sub_1404E0580(u8* a1, const u64* a2) {
    g_1404E0580(*(const u64*)(a1 + 0x18), *(const u64*)(a1 + 0x20), *a2, *(const u64*)a1, *(const u32*)(a1 + 8), a1 + 0xc);
}

void sub_1404E05B0(u8* a1, const u64* a2) {
    g_1404E05B0(*(const u64*)(a1 + 0x18), *(const u64*)(a1 + 0x20), *a2, *(const u64*)a1, *(const u32*)(a1 + 8), a1 + 0xc);
}

void sub_1404E05E0(u8* a1, const u64* a2) {
    g_1404E05E0(*(const u64*)(a1 + 0x18), *(const u64*)(a1 + 0x20), *a2, *(const u64*)a1, *(const u32*)(a1 + 8), a1 + 0xc);
}

void sub_1404E0640(u8* a1, const u64* a2) {
    g_1404E0640(*(const u64*)(a1 + 0x18), *(const u64*)(a1 + 0x20), *a2, *(const u64*)a1, *(const u32*)(a1 + 8), a1 + 0xc);
}

void sub_1404E0670(u8* a1, const u64* a2) {
    g_1404E0670(*(const u64*)(a1 + 0x18), *(const u64*)(a1 + 0x20), *a2, *(const u64*)a1, *(const u32*)(a1 + 8), a1 + 0xc);
}

void sub_140D38460() {
    fn1_140D38460(0);
    fn2_140D38460(0);
    fn3_140D38460(0);
    fn4_140D38460(0);
}

void sub_140E29830() {
    fn1_140E29830(0);
    fn2_140E29830(0);
    fn3_140E29830(0);
    fn4_140E29830(0);
}

void sub_140EA3BD0() {
    fn1_140EA3BD0(0);
    fn2_140EA3BD0(0);
    fn3_140EA3BD0(0);
    fn4_140EA3BD0(0);
}

void sub_140F3E040() {
    fn1_140F3E040(0);
    fn2_140F3E040(0);
    fn3_140F3E040(0);
    fn4_140F3E040(0);
}

void sub_140F46280() {
    fn1_140F46280(0);
    fn2_140F46280(0);
    fn3_140F46280(0);
    fn4_140F46280(0);
}

void sub_140F4E6C0() {
    fn1_140F4E6C0(0);
    fn2_140F4E6C0(0);
    fn3_140F4E6C0(0);
    fn4_140F4E6C0(0);
}

void sub_14143A010(u64 a1, u64 a2) {
    u64* r = fn1_14143A010(a1);
    fn2_14143A010(a1, r[1]);
    fn3_14143A010(r, a1, a2);
}

void sub_141449720(u64 a1, u64 a2) {
    u64* r = fn1_141449720(a1);
    fn2_141449720(a1, r[1]);
    fn3_141449720(r, a1, a2);
}

void sub_141449770(u64 a1, u64 a2) {
    u64* r = fn1_141449770(a1);
    fn2_141449770(a1, r[1]);
    fn3_141449770(r, a1, a2);
}

void sub_1414497C0(u64 a1, u64 a2) {
    u64* r = fn1_1414497C0(a1);
    fn2_1414497C0(a1, r[1]);
    fn3_1414497C0(r, a1, a2);
}

void sub_1414498B0(u64 a1, u64 a2) {
    u64* r = fn1_1414498B0(a1);
    fn2_1414498B0(a1, r[1]);
    fn3_1414498B0(r, a1, a2);
}

i32 sub_1416D00E0(u64 a1) {
    fn_1416D00E0(a1, (double)g_1416D00E0);
    return 1;
}

i32 sub_1416D0100(u64 a1) {
    fn_1416D0100(a1, (double)g_1416D0100);
    return 1;
}

i32 sub_141845910(u64 a1) {
    fn_141845910(a1, (double)g_141845910);
    return 1;
}

i32 sub_1418666A0(u64 a1) {
    fn_1418666A0(a1, (double)g_1418666A0);
    return 1;
}

void sub_142336180(u64 a1, u64 a2, u64 a3, u64 a4) {
    fn_142336180(a1, a2, 0x10u, a3, a4);
}

void sub_142336450(u64 a1, u64 a2, u64 a3, u64 a4) {
    fn_142336450(a1, a2, 0x10u, a3, a4);
}

void sub_142336560(u64 a1, u64 a2, u64 a3, u64 a4) {
    fn_142336560(a1, a2, 0x10u, a3, a4);
}

void sub_142336B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    fn_142336B70(a1, a2, 0x10u, a3, a4);
}

void sub_142336BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    fn_142336BB0(a1, a2, 0x4u, a3, a4);
}

void sub_142336BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    fn_142336BD0(a1, a2, 0x8u, a3, a4);
}

void sub_142336BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    fn_142336BF0(a1, a2, 0x10u, a3, a4);
}

void sub_142336E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    fn_142336E80(a1, a2, 0x10u, a3, a4);
}

void sub_142336EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    fn_142336EC0(a1, a2, 0x4u, a3, a4);
}

void sub_142336EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    fn_142336EE0(a1, a2, 0x8u, a3, a4);
}

extern u32 gs_1401E0580_0;
extern u32 gd_1401E0580_0;
extern u32 gs_1401E0580_1;
extern u32 gd_1401E0580_1;
extern u32 gs_1401E0580_2;
extern u32 gd_1401E0580_2;
extern u32 gs_1401E0580_3;
extern u32 gd_1401E0580_3;
extern u32 gs_1401E0580_4;
extern u32 gd_1401E0580_4;
extern u32 gs_1401E0580_5;
extern u32 gd_1401E0580_5;
extern u32 gs_1401E0580_6;
extern u32 gd_1401E0580_6;
extern u32 gs_1401E0580_7;
extern u32 gd_1401E0580_7;
extern u32 gs_1401E0580_8;
extern u32 gd_1401E0580_8;
void sub_1401E0580();

extern u32 gs_1401E4080_0;
extern u32 gd_1401E4080_0;
extern u32 gs_1401E4080_1;
extern u32 gd_1401E4080_1;
extern u32 gs_1401E4080_2;
extern u32 gd_1401E4080_2;
extern u32 gs_1401E4080_3;
extern u32 gd_1401E4080_3;
extern u32 gs_1401E4080_4;
extern u32 gd_1401E4080_4;
extern u32 gs_1401E4080_5;
extern u32 gd_1401E4080_5;
extern u32 gs_1401E4080_6;
extern u32 gd_1401E4080_6;
extern u32 gs_1401E4080_7;
extern u32 gd_1401E4080_7;
extern u32 gs_1401E4080_8;
extern u32 gd_1401E4080_8;
void sub_1401E4080();

extern u32 gs_1401E5780_0;
extern u32 gd_1401E5780_0;
extern u32 gs_1401E5780_1;
extern u32 gd_1401E5780_1;
extern u32 gs_1401E5780_2;
extern u32 gd_1401E5780_2;
extern u32 gs_1401E5780_3;
extern u32 gd_1401E5780_3;
extern u32 gs_1401E5780_4;
extern u32 gd_1401E5780_4;
extern u32 gs_1401E5780_5;
extern u32 gd_1401E5780_5;
extern u32 gs_1401E5780_6;
extern u32 gd_1401E5780_6;
extern u32 gs_1401E5780_7;
extern u32 gd_1401E5780_7;
extern u32 gs_1401E5780_8;
extern u32 gd_1401E5780_8;
void sub_1401E5780();

extern u32 gs_1401E5BA0_0;
extern u32 gd_1401E5BA0_0;
extern u32 gs_1401E5BA0_1;
extern u32 gd_1401E5BA0_1;
extern u32 gs_1401E5BA0_2;
extern u32 gd_1401E5BA0_2;
extern u32 gs_1401E5BA0_3;
extern u32 gd_1401E5BA0_3;
extern u32 gs_1401E5BA0_4;
extern u32 gd_1401E5BA0_4;
extern u32 gs_1401E5BA0_5;
extern u32 gd_1401E5BA0_5;
extern u32 gs_1401E5BA0_6;
extern u32 gd_1401E5BA0_6;
extern u32 gs_1401E5BA0_7;
extern u32 gd_1401E5BA0_7;
extern u32 gs_1401E5BA0_8;
extern u32 gd_1401E5BA0_8;
void sub_1401E5BA0();

extern u32 gs_1401EFE90_0;
extern u32 gd_1401EFE90_0;
extern u32 gs_1401EFE90_1;
extern u32 gd_1401EFE90_1;
extern u32 gs_1401EFE90_2;
extern u32 gd_1401EFE90_2;
extern u32 gs_1401EFE90_3;
extern u32 gd_1401EFE90_3;
extern u32 gs_1401EFE90_4;
extern u32 gd_1401EFE90_4;
extern u32 gs_1401EFE90_5;
extern u32 gd_1401EFE90_5;
extern u32 gs_1401EFE90_6;
extern u32 gd_1401EFE90_6;
extern u32 gs_1401EFE90_7;
extern u32 gd_1401EFE90_7;
extern u32 gs_1401EFE90_8;
extern u32 gd_1401EFE90_8;
void sub_1401EFE90();

extern u8 ga_140C9A880, gb_140C9A880, gc_140C9A880, gd_140C9A880, ge_140C9A880, gf_140C9A880;
extern void fn_140C9A880(u64*, const u8*, const u8*, const u8*);
void sub_140C9A880(u64 a1);

extern u8 ga_140C9B690, gb_140C9B690, gc_140C9B690, gd_140C9B690, ge_140C9B690, gf_140C9B690;
extern void fn_140C9B690(u64*, const u8*, const u8*, const u8*);
void sub_140C9B690(u64 a1);

extern u8 ga_140D17650, gb_140D17650, gc_140D17650;
extern void fn_140D17650(u64*, const u8*, const u8*, const u8*);
void sub_140D17650(u64 a1);

extern u8 ga_140D18140, gb_140D18140, gc_140D18140;
extern void fn_140D18140(u64*, const u8*, const u8*, const u8*);
void sub_140D18140(u64 a1);

extern u8 ga_140F3B410, gb_140F3B410, gc_140F3B410;
extern void fn_140F3B410(u64*, const u8*, const u8*, const u8*);
void sub_140F3B410(u64 a1);

extern u8 ga_140F3BED0, gb_140F3BED0, gc_140F3BED0;
extern void fn_140F3BED0(u64*, const u8*, const u8*, const u8*);
void sub_140F3BED0(u64 a1);

extern u8 ga_140F43260, gb_140F43260, gc_140F43260, gd_140F43260, ge_140F43260, gf_140F43260;
extern void fn_140F43260(u64*, const u8*, const u8*, const u8*);
void sub_140F43260(u64 a1);

extern u8 ga_140F442B0, gb_140F442B0, gc_140F442B0, gd_140F442B0, ge_140F442B0, gf_140F442B0;
extern void fn_140F442B0(u64*, const u8*, const u8*, const u8*);
void sub_140F442B0(u64 a1);

extern u8 ga_140F9A850, gb_140F9A850, gc_140F9A850;
extern void fn_140F9A850(u64*, const u8*, const u8*, const u8*);
void sub_140F9A850(u64 a1);

extern u8 ga_140FEDB20, gb_140FEDB20, gc_140FEDB20, gd_140FEDB20, ge_140FEDB20, gf_140FEDB20;
extern void fn_140FEDB20(u64*, const u8*, const u8*, const u8*);
void sub_140FEDB20(u64 a1);

extern void fn1_14250D270(u8*, u32);
extern void fn2_14250D270(u8*, u32);
void sub_14250D270(u8* self, u32 a2);

extern void fn1_14250D2B0(u8*, u32);
extern void fn2_14250D2B0(u8*, u32);
void sub_14250D2B0(u8* self, u32 a2);

extern void fn1_14250D330(u8*, u32);
extern void fn2_14250D330(u8*, u32);
void sub_14250D330(u8* self, u32 a2);

extern void fn1_14250DBC0(u8*, u32);
extern void fn2_14250DBC0(u8*, u32);
void sub_14250DBC0(u8* self, u32 a2);

extern void fn1_14250DC00(u8*, u32);
extern void fn2_14250DC00(u8*, u32);
void sub_14250DC00(u8* self, u32 a2);

extern void fn1_14250DC80(u8*, u32);
extern void fn2_14250DC80(u8*, u32);
void sub_14250DC80(u8* self, u32 a2);

void sub_1401E0580() {
    gd_1401E0580_0 = gs_1401E0580_0;
    gd_1401E0580_1 = gs_1401E0580_1;
    gd_1401E0580_2 = gs_1401E0580_2;
    gd_1401E0580_3 = gs_1401E0580_3;
    gd_1401E0580_4 = gs_1401E0580_4;
    gd_1401E0580_5 = gs_1401E0580_5;
    gd_1401E0580_6 = gs_1401E0580_6;
    gd_1401E0580_7 = gs_1401E0580_7;
    gd_1401E0580_8 = gs_1401E0580_8;
}

void sub_1401E4080() {
    gd_1401E4080_0 = gs_1401E4080_0;
    gd_1401E4080_1 = gs_1401E4080_1;
    gd_1401E4080_2 = gs_1401E4080_2;
    gd_1401E4080_3 = gs_1401E4080_3;
    gd_1401E4080_4 = gs_1401E4080_4;
    gd_1401E4080_5 = gs_1401E4080_5;
    gd_1401E4080_6 = gs_1401E4080_6;
    gd_1401E4080_7 = gs_1401E4080_7;
    gd_1401E4080_8 = gs_1401E4080_8;
}

void sub_1401E5780() {
    gd_1401E5780_0 = gs_1401E5780_0;
    gd_1401E5780_1 = gs_1401E5780_1;
    gd_1401E5780_2 = gs_1401E5780_2;
    gd_1401E5780_3 = gs_1401E5780_3;
    gd_1401E5780_4 = gs_1401E5780_4;
    gd_1401E5780_5 = gs_1401E5780_5;
    gd_1401E5780_6 = gs_1401E5780_6;
    gd_1401E5780_7 = gs_1401E5780_7;
    gd_1401E5780_8 = gs_1401E5780_8;
}

void sub_1401E5BA0() {
    gd_1401E5BA0_0 = gs_1401E5BA0_0;
    gd_1401E5BA0_1 = gs_1401E5BA0_1;
    gd_1401E5BA0_2 = gs_1401E5BA0_2;
    gd_1401E5BA0_3 = gs_1401E5BA0_3;
    gd_1401E5BA0_4 = gs_1401E5BA0_4;
    gd_1401E5BA0_5 = gs_1401E5BA0_5;
    gd_1401E5BA0_6 = gs_1401E5BA0_6;
    gd_1401E5BA0_7 = gs_1401E5BA0_7;
    gd_1401E5BA0_8 = gs_1401E5BA0_8;
}

void sub_1401EFE90() {
    gd_1401EFE90_0 = gs_1401EFE90_0;
    gd_1401EFE90_1 = gs_1401EFE90_1;
    gd_1401EFE90_2 = gs_1401EFE90_2;
    gd_1401EFE90_3 = gs_1401EFE90_3;
    gd_1401EFE90_4 = gs_1401EFE90_4;
    gd_1401EFE90_5 = gs_1401EFE90_5;
    gd_1401EFE90_6 = gs_1401EFE90_6;
    gd_1401EFE90_7 = gs_1401EFE90_7;
    gd_1401EFE90_8 = gs_1401EFE90_8;
}

void sub_140C9A880(u64 a1) {
    u64 v = a1;
    fn_140C9A880(&v, &gb_140C9A880, &ga_140C9A880, &gc_140C9A880);
    fn_140C9A880(&v, &ge_140C9A880, &gd_140C9A880, &gf_140C9A880);
}

void sub_140C9B690(u64 a1) {
    u64 v = a1;
    fn_140C9B690(&v, &gb_140C9B690, &ga_140C9B690, &gc_140C9B690);
    fn_140C9B690(&v, &ge_140C9B690, &gd_140C9B690, &gf_140C9B690);
}

void sub_140D17650(u64 a1) {
    u64 v = a1;
    fn_140D17650(&v, &gb_140D17650, &ga_140D17650, &gc_140D17650);
}

void sub_140D18140(u64 a1) {
    u64 v = a1;
    fn_140D18140(&v, &gb_140D18140, &ga_140D18140, &gc_140D18140);
}

void sub_140F3B410(u64 a1) {
    u64 v = a1;
    fn_140F3B410(&v, &gb_140F3B410, &ga_140F3B410, &gc_140F3B410);
}

void sub_140F3BED0(u64 a1) {
    u64 v = a1;
    fn_140F3BED0(&v, &gb_140F3BED0, &ga_140F3BED0, &gc_140F3BED0);
}

void sub_140F43260(u64 a1) {
    u64 v = a1;
    fn_140F43260(&v, &gb_140F43260, &ga_140F43260, &gc_140F43260);
    fn_140F43260(&v, &ge_140F43260, &gd_140F43260, &gf_140F43260);
}

void sub_140F442B0(u64 a1) {
    u64 v = a1;
    fn_140F442B0(&v, &gb_140F442B0, &ga_140F442B0, &gc_140F442B0);
    fn_140F442B0(&v, &ge_140F442B0, &gd_140F442B0, &gf_140F442B0);
}

void sub_140F9A850(u64 a1) {
    u64 v = a1;
    fn_140F9A850(&v, &gb_140F9A850, &ga_140F9A850, &gc_140F9A850);
}

void sub_140FEDB20(u64 a1) {
    u64 v = a1;
    fn_140FEDB20(&v, &gb_140FEDB20, &ga_140FEDB20, &gc_140FEDB20);
    fn_140FEDB20(&v, &ge_140FEDB20, &gd_140FEDB20, &gf_140FEDB20);
}

void sub_14250D270(u8* self, u32 a2) {
    u8* p = self + 0x30;
    fn1_14250D270(p, 0x6u);
    fn2_14250D270(p, a2);
}

void sub_14250D2B0(u8* self, u32 a2) {
    u8* p = self + 0x30;
    fn1_14250D2B0(p, 0x6u);
    fn2_14250D2B0(p, a2);
}

void sub_14250D330(u8* self, u32 a2) {
    u8* p = self + 0x30;
    fn1_14250D330(p, 0x6u);
    fn2_14250D330(p, a2);
}

void sub_14250DBC0(u8* self, u32 a2) {
    u8* p = self + 0x30;
    fn1_14250DBC0(p, 0x6u);
    fn2_14250DBC0(p, a2);
}

void sub_14250DC00(u8* self, u32 a2) {
    u8* p = self + 0x30;
    fn1_14250DC00(p, 0x6u);
    fn2_14250DC00(p, a2);
}

void sub_14250DC80(u8* self, u32 a2) {
    u8* p = self + 0x30;
    fn1_14250DC80(p, 0x6u);
    fn2_14250DC80(p, a2);
}

extern u8 ga_1401D05B0, gb_1401D05B0;
extern void fn1_1401D05B0(u8*, u32, u32);
extern void fn2_1401D05B0(u8*);
void sub_1401D05B0();

extern u8 ga_1401D9C10, gb_1401D9C10;
extern void fn1_1401D9C10(u8*, u32, u32);
extern void fn2_1401D9C10(u8*);
void sub_1401D9C10();

extern u8 ga_1401DDCB0, gb_1401DDCB0;
extern void fn1_1401DDCB0(u8*, u32, u32);
extern void fn2_1401DDCB0(u8*);
void sub_1401DDCB0();

extern u8 ga_1401DDCE0, gb_1401DDCE0;
extern void fn1_1401DDCE0(u8*, u32, u32);
extern void fn2_1401DDCE0(u8*);
void sub_1401DDCE0();

extern u8 ga_1401DE040, gb_1401DE040;
extern void fn1_1401DE040(u8*, u32, u32);
extern void fn2_1401DE040(u8*);
void sub_1401DE040();

extern void* g_1424C2800;
extern void fn1_1424C2800(u8*);
extern void fn2_1424C2800(u8*, u64);
u8* sub_1424C2800(u8* self, u64 a2);

extern void* g_1424C33A0;
extern void fn1_1424C33A0(u8*);
extern void fn2_1424C33A0(u8*, u64);
u8* sub_1424C33A0(u8* self, u64 a2);

extern void* g_1424C3A40;
extern void fn1_1424C3A40(u8*);
extern void fn2_1424C3A40(u8*, u64);
u8* sub_1424C3A40(u8* self, u64 a2);

extern void* g_1424C3AC0;
extern void fn1_1424C3AC0(u8*);
extern void fn2_1424C3AC0(u8*, u64);
u8* sub_1424C3AC0(u8* self, u64 a2);

extern void* g_1424C3D90;
extern void fn1_1424C3D90(u8*);
extern void fn2_1424C3D90(u8*, u64);
u8* sub_1424C3D90(u8* self, u64 a2);

void sub_1401D05B0() {
    fn1_1401D05B0(&ga_1401D05B0, 0x80u, 0x80u);
    fn2_1401D05B0(&gb_1401D05B0);
}

void sub_1401D9C10() {
    fn1_1401D9C10(&ga_1401D9C10, 0x20u, 0x20u);
    fn2_1401D9C10(&gb_1401D9C10);
}

void sub_1401DDCB0() {
    fn1_1401DDCB0(&ga_1401DDCB0, 0x20u, 0x20u);
    fn2_1401DDCB0(&gb_1401DDCB0);
}

void sub_1401DDCE0() {
    fn1_1401DDCE0(&ga_1401DDCE0, 0x20u, 0x20u);
    fn2_1401DDCE0(&gb_1401DDCE0);
}

void sub_1401DE040() {
    fn1_1401DE040(&ga_1401DE040, 0x20u, 0x20u);
    fn2_1401DE040(&gb_1401DE040);
}

u8* sub_1424C2800(u8* self, u64 a2) {
    *(void**)self = &g_1424C2800;
    *(u32*)(self + 0x18) = 0;
    fn1_1424C2800(self + 0x20);
    fn2_1424C2800(self + 0x20, a2);
    return self;
}

u8* sub_1424C33A0(u8* self, u64 a2) {
    *(void**)self = &g_1424C33A0;
    *(u32*)(self + 0x18) = 0;
    fn1_1424C33A0(self + 0x20);
    fn2_1424C33A0(self + 0x20, a2);
    return self;
}

u8* sub_1424C3A40(u8* self, u64 a2) {
    *(void**)self = &g_1424C3A40;
    *(u32*)(self + 0x18) = 0;
    fn1_1424C3A40(self + 0x20);
    fn2_1424C3A40(self + 0x20, a2);
    return self;
}

u8* sub_1424C3AC0(u8* self, u64 a2) {
    *(void**)self = &g_1424C3AC0;
    *(u32*)(self + 0x18) = 0;
    fn1_1424C3AC0(self + 0x20);
    fn2_1424C3AC0(self + 0x20, a2);
    return self;
}

u8* sub_1424C3D90(u8* self, u64 a2) {
    *(void**)self = &g_1424C3D90;
    *(u32*)(self + 0x18) = 0;
    fn1_1424C3D90(self + 0x20);
    fn2_1424C3D90(self + 0x20, a2);
    return self;
}

extern void fn_140983D40(u8*, u8**);
void sub_140983D40(u8* a1, u8** a2);

extern void fn_140983EF0(u8*, u8**);
void sub_140983EF0(u8* a1, u8** a2);

extern void fn_140984230(u8*, u8**);
void sub_140984230(u8* a1, u8** a2);

extern void fn_1409842F0(u8*, u8**);
void sub_1409842F0(u8* a1, u8** a2);

extern void fn_140984590(u8*, u8**);
void sub_140984590(u8* a1, u8** a2);

extern void fn_140984730(u8*, u8**);
void sub_140984730(u8* a1, u8** a2);

extern void fn_140984880(u8*, u8**);
void sub_140984880(u8* a1, u8** a2);

extern void fn_140984950(u8*, u8**);
void sub_140984950(u8* a1, u8** a2);

extern void fn_140984AF0(u8*, u8**);
void sub_140984AF0(u8* a1, u8** a2);

extern void fn_140984B70(u8*, u8**);
void sub_140984B70(u8* a1, u8** a2);

extern void fn_1409850F0(u8*, u8**);
void sub_1409850F0(u8* a1, u8** a2);

extern void fn_140985110(u8*, u8**);
void sub_140985110(u8* a1, u8** a2);

extern void fn_140985560(u8*, u8**);
void sub_140985560(u8* a1, u8** a2);

extern void fn_140985580(u8*, u8**);
void sub_140985580(u8* a1, u8** a2);

extern void fn_1409856E0(u8*, u8**);
void sub_1409856E0(u8* a1, u8** a2);

extern void fn_140985B30(u8*, u8**);
void sub_140985B30(u8* a1, u8** a2);

extern void fn_140986170(u8*, u8**);
void sub_140986170(u8* a1, u8** a2);

extern void fn_140986190(u8*, u8**);
void sub_140986190(u8* a1, u8** a2);

extern void fn_1409861B0(u8*, u8**);
void sub_1409861B0(u8* a1, u8** a2);

extern void fn_140986250(u8*, u8**);
void sub_140986250(u8* a1, u8** a2);

extern void fn_140986270(u8*, u8**);
void sub_140986270(u8* a1, u8** a2);

extern void fn_140986290(u8*, u8**);
void sub_140986290(u8* a1, u8** a2);

extern void fn_1409862B0(u8*, u8**);
void sub_1409862B0(u8* a1, u8** a2);

extern void fn_1409862D0(u8*, u8**);
void sub_1409862D0(u8* a1, u8** a2);

extern void fn_140986310(u8*, u8**);
void sub_140986310(u8* a1, u8** a2);

extern void fn_140986390(u8*, u8**);
void sub_140986390(u8* a1, u8** a2);

extern void fn_140986650(u8*, u8**);
void sub_140986650(u8* a1, u8** a2);

extern void fn_140986670(u8*, u8**);
void sub_140986670(u8* a1, u8** a2);

extern void fn_140986800(u8*, u8**);
void sub_140986800(u8* a1, u8** a2);

extern void fn_140987180(u8*, u8**);
void sub_140987180(u8* a1, u8** a2);

extern void fn_1409871A0(u8*, u8**);
void sub_1409871A0(u8* a1, u8** a2);

extern void fn_140987280(u8*, u8**);
void sub_140987280(u8* a1, u8** a2);

struct S_141D95280 { void* a; void* b; u8 c; };
struct Out_141D95280 { u64 x; u64 y; };
extern volatile u64 gs_141D95280;
extern u8 gi_141D95280;
extern u8 ga_141D95280, gb_141D95280;
extern u64 gx_141D95280, gy_141D95280;
extern void fn1_141D95280(u8*, S_141D95280*);
extern void fn2_141D95280(S_141D95280*);
Out_141D95280* sub_141D95280(u64 a1, Out_141D95280* out);

struct S_141D952F0 { void* a; void* b; u8 c; };
struct Out_141D952F0 { u64 x; u64 y; };
extern volatile u64 gs_141D952F0;
extern u8 gi_141D952F0;
extern u8 ga_141D952F0, gb_141D952F0;
extern u64 gx_141D952F0, gy_141D952F0;
extern void fn1_141D952F0(u8*, S_141D952F0*);
extern void fn2_141D952F0(S_141D952F0*);
Out_141D952F0* sub_141D952F0(u64 a1, Out_141D952F0* out);

struct S_141D953D0 { void* a; void* b; u8 c; };
struct Out_141D953D0 { u64 x; u64 y; };
extern volatile u64 gs_141D953D0;
extern u8 gi_141D953D0;
extern u8 ga_141D953D0, gb_141D953D0;
extern u64 gx_141D953D0, gy_141D953D0;
extern void fn1_141D953D0(u8*, S_141D953D0*);
extern void fn2_141D953D0(S_141D953D0*);
Out_141D953D0* sub_141D953D0(u64 a1, Out_141D953D0* out);

struct S_141D95440 { void* a; void* b; u8 c; };
struct Out_141D95440 { u64 x; u64 y; };
extern volatile u64 gs_141D95440;
extern u8 gi_141D95440;
extern u8 ga_141D95440, gb_141D95440;
extern u64 gx_141D95440, gy_141D95440;
extern void fn1_141D95440(u8*, S_141D95440*);
extern void fn2_141D95440(S_141D95440*);
Out_141D95440* sub_141D95440(u64 a1, Out_141D95440* out);

struct S_141DDC670 { void* a; void* b; u8 c; };
struct Out_141DDC670 { u64 x; u64 y; };
extern volatile u64 gs_141DDC670;
extern u8 gi_141DDC670;
extern u8 ga_141DDC670, gb_141DDC670;
extern u64 gx_141DDC670, gy_141DDC670;
extern void fn1_141DDC670(u8*, S_141DDC670*);
extern void fn2_141DDC670(S_141DDC670*);
Out_141DDC670* sub_141DDC670(u64 a1, Out_141DDC670* out);

struct S_141E0EE40 { void* a; void* b; u8 c; };
struct Out_141E0EE40 { u64 x; u64 y; };
extern volatile u64 gs_141E0EE40;
extern u8 gi_141E0EE40;
extern u8 ga_141E0EE40, gb_141E0EE40;
extern u64 gx_141E0EE40, gy_141E0EE40;
extern void fn1_141E0EE40(u8*, S_141E0EE40*);
extern void fn2_141E0EE40(S_141E0EE40*);
Out_141E0EE40* sub_141E0EE40(u64 a1, Out_141E0EE40* out);

struct S_141E0EEB0 { void* a; void* b; u8 c; };
struct Out_141E0EEB0 { u64 x; u64 y; };
extern volatile u64 gs_141E0EEB0;
extern u8 gi_141E0EEB0;
extern u8 ga_141E0EEB0, gb_141E0EEB0;
extern u64 gx_141E0EEB0, gy_141E0EEB0;
extern void fn1_141E0EEB0(u8*, S_141E0EEB0*);
extern void fn2_141E0EEB0(S_141E0EEB0*);
Out_141E0EEB0* sub_141E0EEB0(u64 a1, Out_141E0EEB0* out);

struct S_141E0EF20 { void* a; void* b; u8 c; };
struct Out_141E0EF20 { u64 x; u64 y; };
extern volatile u64 gs_141E0EF20;
extern u8 gi_141E0EF20;
extern u8 ga_141E0EF20, gb_141E0EF20;
extern u64 gx_141E0EF20, gy_141E0EF20;
extern void fn1_141E0EF20(u8*, S_141E0EF20*);
extern void fn2_141E0EF20(S_141E0EF20*);
Out_141E0EF20* sub_141E0EF20(u64 a1, Out_141E0EF20* out);

struct S_141E0EF90 { void* a; void* b; u8 c; };
struct Out_141E0EF90 { u64 x; u64 y; };
extern volatile u64 gs_141E0EF90;
extern u8 gi_141E0EF90;
extern u8 ga_141E0EF90, gb_141E0EF90;
extern u64 gx_141E0EF90, gy_141E0EF90;
extern void fn1_141E0EF90(u8*, S_141E0EF90*);
extern void fn2_141E0EF90(S_141E0EF90*);
Out_141E0EF90* sub_141E0EF90(u64 a1, Out_141E0EF90* out);

struct S_141E0F000 { void* a; void* b; u8 c; };
struct Out_141E0F000 { u64 x; u64 y; };
extern volatile u64 gs_141E0F000;
extern u8 gi_141E0F000;
extern u8 ga_141E0F000, gb_141E0F000;
extern u64 gx_141E0F000, gy_141E0F000;
extern void fn1_141E0F000(u8*, S_141E0F000*);
extern void fn2_141E0F000(S_141E0F000*);
Out_141E0F000* sub_141E0F000(u64 a1, Out_141E0F000* out);

struct S_141E0F070 { void* a; void* b; u8 c; };
struct Out_141E0F070 { u64 x; u64 y; };
extern volatile u64 gs_141E0F070;
extern u8 gi_141E0F070;
extern u8 ga_141E0F070, gb_141E0F070;
extern u64 gx_141E0F070, gy_141E0F070;
extern void fn1_141E0F070(u8*, S_141E0F070*);
extern void fn2_141E0F070(S_141E0F070*);
Out_141E0F070* sub_141E0F070(u64 a1, Out_141E0F070* out);

struct S_141E0F0E0 { void* a; void* b; u8 c; };
struct Out_141E0F0E0 { u64 x; u64 y; };
extern volatile u64 gs_141E0F0E0;
extern u8 gi_141E0F0E0;
extern u8 ga_141E0F0E0, gb_141E0F0E0;
extern u64 gx_141E0F0E0, gy_141E0F0E0;
extern void fn1_141E0F0E0(u8*, S_141E0F0E0*);
extern void fn2_141E0F0E0(S_141E0F0E0*);
Out_141E0F0E0* sub_141E0F0E0(u64 a1, Out_141E0F0E0* out);

struct S_141E0F150 { void* a; void* b; u8 c; };
struct Out_141E0F150 { u64 x; u64 y; };
extern volatile u64 gs_141E0F150;
extern u8 gi_141E0F150;
extern u8 ga_141E0F150, gb_141E0F150;
extern u64 gx_141E0F150, gy_141E0F150;
extern void fn1_141E0F150(u8*, S_141E0F150*);
extern void fn2_141E0F150(S_141E0F150*);
Out_141E0F150* sub_141E0F150(u64 a1, Out_141E0F150* out);

struct S_141E0F1C0 { void* a; void* b; u8 c; };
struct Out_141E0F1C0 { u64 x; u64 y; };
extern volatile u64 gs_141E0F1C0;
extern u8 gi_141E0F1C0;
extern u8 ga_141E0F1C0, gb_141E0F1C0;
extern u64 gx_141E0F1C0, gy_141E0F1C0;
extern void fn1_141E0F1C0(u8*, S_141E0F1C0*);
extern void fn2_141E0F1C0(S_141E0F1C0*);
Out_141E0F1C0* sub_141E0F1C0(u64 a1, Out_141E0F1C0* out);

struct S_141E0F230 { void* a; void* b; u8 c; };
struct Out_141E0F230 { u64 x; u64 y; };
extern volatile u64 gs_141E0F230;
extern u8 gi_141E0F230;
extern u8 ga_141E0F230, gb_141E0F230;
extern u64 gx_141E0F230, gy_141E0F230;
extern void fn1_141E0F230(u8*, S_141E0F230*);
extern void fn2_141E0F230(S_141E0F230*);
Out_141E0F230* sub_141E0F230(u64 a1, Out_141E0F230* out);

struct S_141E0F2A0 { void* a; void* b; u8 c; };
struct Out_141E0F2A0 { u64 x; u64 y; };
extern volatile u64 gs_141E0F2A0;
extern u8 gi_141E0F2A0;
extern u8 ga_141E0F2A0, gb_141E0F2A0;
extern u64 gx_141E0F2A0, gy_141E0F2A0;
extern void fn1_141E0F2A0(u8*, S_141E0F2A0*);
extern void fn2_141E0F2A0(S_141E0F2A0*);
Out_141E0F2A0* sub_141E0F2A0(u64 a1, Out_141E0F2A0* out);

struct S_141E0F310 { void* a; void* b; u8 c; };
struct Out_141E0F310 { u64 x; u64 y; };
extern volatile u64 gs_141E0F310;
extern u8 gi_141E0F310;
extern u8 ga_141E0F310, gb_141E0F310;
extern u64 gx_141E0F310, gy_141E0F310;
extern void fn1_141E0F310(u8*, S_141E0F310*);
extern void fn2_141E0F310(S_141E0F310*);
Out_141E0F310* sub_141E0F310(u64 a1, Out_141E0F310* out);

struct S_141E0F380 { void* a; void* b; u8 c; };
struct Out_141E0F380 { u64 x; u64 y; };
extern volatile u64 gs_141E0F380;
extern u8 gi_141E0F380;
extern u8 ga_141E0F380, gb_141E0F380;
extern u64 gx_141E0F380, gy_141E0F380;
extern void fn1_141E0F380(u8*, S_141E0F380*);
extern void fn2_141E0F380(S_141E0F380*);
Out_141E0F380* sub_141E0F380(u64 a1, Out_141E0F380* out);

struct S_141E0F3F0 { void* a; void* b; u8 c; };
struct Out_141E0F3F0 { u64 x; u64 y; };
extern volatile u64 gs_141E0F3F0;
extern u8 gi_141E0F3F0;
extern u8 ga_141E0F3F0, gb_141E0F3F0;
extern u64 gx_141E0F3F0, gy_141E0F3F0;
extern void fn1_141E0F3F0(u8*, S_141E0F3F0*);
extern void fn2_141E0F3F0(S_141E0F3F0*);
Out_141E0F3F0* sub_141E0F3F0(u64 a1, Out_141E0F3F0* out);

struct S_141E0F460 { void* a; void* b; u8 c; };
struct Out_141E0F460 { u64 x; u64 y; };
extern volatile u64 gs_141E0F460;
extern u8 gi_141E0F460;
extern u8 ga_141E0F460, gb_141E0F460;
extern u64 gx_141E0F460, gy_141E0F460;
extern void fn1_141E0F460(u8*, S_141E0F460*);
extern void fn2_141E0F460(S_141E0F460*);
Out_141E0F460* sub_141E0F460(u64 a1, Out_141E0F460* out);

struct S_141E0F4D0 { void* a; void* b; u8 c; };
struct Out_141E0F4D0 { u64 x; u64 y; };
extern volatile u64 gs_141E0F4D0;
extern u8 gi_141E0F4D0;
extern u8 ga_141E0F4D0, gb_141E0F4D0;
extern u64 gx_141E0F4D0, gy_141E0F4D0;
extern void fn1_141E0F4D0(u8*, S_141E0F4D0*);
extern void fn2_141E0F4D0(S_141E0F4D0*);
Out_141E0F4D0* sub_141E0F4D0(u64 a1, Out_141E0F4D0* out);

struct S_141E0F540 { void* a; void* b; u8 c; };
struct Out_141E0F540 { u64 x; u64 y; };
extern volatile u64 gs_141E0F540;
extern u8 gi_141E0F540;
extern u8 ga_141E0F540, gb_141E0F540;
extern u64 gx_141E0F540, gy_141E0F540;
extern void fn1_141E0F540(u8*, S_141E0F540*);
extern void fn2_141E0F540(S_141E0F540*);
Out_141E0F540* sub_141E0F540(u64 a1, Out_141E0F540* out);

struct S_141E0F5B0 { void* a; void* b; u8 c; };
struct Out_141E0F5B0 { u64 x; u64 y; };
extern volatile u64 gs_141E0F5B0;
extern u8 gi_141E0F5B0;
extern u8 ga_141E0F5B0, gb_141E0F5B0;
extern u64 gx_141E0F5B0, gy_141E0F5B0;
extern void fn1_141E0F5B0(u8*, S_141E0F5B0*);
extern void fn2_141E0F5B0(S_141E0F5B0*);
Out_141E0F5B0* sub_141E0F5B0(u64 a1, Out_141E0F5B0* out);

struct S_141E0F620 { void* a; void* b; u8 c; };
struct Out_141E0F620 { u64 x; u64 y; };
extern volatile u64 gs_141E0F620;
extern u8 gi_141E0F620;
extern u8 ga_141E0F620, gb_141E0F620;
extern u64 gx_141E0F620, gy_141E0F620;
extern void fn1_141E0F620(u8*, S_141E0F620*);
extern void fn2_141E0F620(S_141E0F620*);
Out_141E0F620* sub_141E0F620(u64 a1, Out_141E0F620* out);

struct S_141E0F690 { void* a; void* b; u8 c; };
struct Out_141E0F690 { u64 x; u64 y; };
extern volatile u64 gs_141E0F690;
extern u8 gi_141E0F690;
extern u8 ga_141E0F690, gb_141E0F690;
extern u64 gx_141E0F690, gy_141E0F690;
extern void fn1_141E0F690(u8*, S_141E0F690*);
extern void fn2_141E0F690(S_141E0F690*);
Out_141E0F690* sub_141E0F690(u64 a1, Out_141E0F690* out);

struct S_141E0F700 { void* a; void* b; u8 c; };
struct Out_141E0F700 { u64 x; u64 y; };
extern volatile u64 gs_141E0F700;
extern u8 gi_141E0F700;
extern u8 ga_141E0F700, gb_141E0F700;
extern u64 gx_141E0F700, gy_141E0F700;
extern void fn1_141E0F700(u8*, S_141E0F700*);
extern void fn2_141E0F700(S_141E0F700*);
Out_141E0F700* sub_141E0F700(u64 a1, Out_141E0F700* out);

struct S_141E0F770 { void* a; void* b; u8 c; };
struct Out_141E0F770 { u64 x; u64 y; };
extern volatile u64 gs_141E0F770;
extern u8 gi_141E0F770;
extern u8 ga_141E0F770, gb_141E0F770;
extern u64 gx_141E0F770, gy_141E0F770;
extern void fn1_141E0F770(u8*, S_141E0F770*);
extern void fn2_141E0F770(S_141E0F770*);
Out_141E0F770* sub_141E0F770(u64 a1, Out_141E0F770* out);

struct S_141E0F7E0 { void* a; void* b; u8 c; };
struct Out_141E0F7E0 { u64 x; u64 y; };
extern volatile u64 gs_141E0F7E0;
extern u8 gi_141E0F7E0;
extern u8 ga_141E0F7E0, gb_141E0F7E0;
extern u64 gx_141E0F7E0, gy_141E0F7E0;
extern void fn1_141E0F7E0(u8*, S_141E0F7E0*);
extern void fn2_141E0F7E0(S_141E0F7E0*);
Out_141E0F7E0* sub_141E0F7E0(u64 a1, Out_141E0F7E0* out);

struct S_141E0F850 { void* a; void* b; u8 c; };
struct Out_141E0F850 { u64 x; u64 y; };
extern volatile u64 gs_141E0F850;
extern u8 gi_141E0F850;
extern u8 ga_141E0F850, gb_141E0F850;
extern u64 gx_141E0F850, gy_141E0F850;
extern void fn1_141E0F850(u8*, S_141E0F850*);
extern void fn2_141E0F850(S_141E0F850*);
Out_141E0F850* sub_141E0F850(u64 a1, Out_141E0F850* out);

struct S_141E0F8C0 { void* a; void* b; u8 c; };
struct Out_141E0F8C0 { u64 x; u64 y; };
extern volatile u64 gs_141E0F8C0;
extern u8 gi_141E0F8C0;
extern u8 ga_141E0F8C0, gb_141E0F8C0;
extern u64 gx_141E0F8C0, gy_141E0F8C0;
extern void fn1_141E0F8C0(u8*, S_141E0F8C0*);
extern void fn2_141E0F8C0(S_141E0F8C0*);
Out_141E0F8C0* sub_141E0F8C0(u64 a1, Out_141E0F8C0* out);

struct S_141E0F930 { void* a; void* b; u8 c; };
struct Out_141E0F930 { u64 x; u64 y; };
extern volatile u64 gs_141E0F930;
extern u8 gi_141E0F930;
extern u8 ga_141E0F930, gb_141E0F930;
extern u64 gx_141E0F930, gy_141E0F930;
extern void fn1_141E0F930(u8*, S_141E0F930*);
extern void fn2_141E0F930(S_141E0F930*);
Out_141E0F930* sub_141E0F930(u64 a1, Out_141E0F930* out);

struct S_141E0F9A0 { void* a; void* b; u8 c; };
struct Out_141E0F9A0 { u64 x; u64 y; };
extern volatile u64 gs_141E0F9A0;
extern u8 gi_141E0F9A0;
extern u8 ga_141E0F9A0, gb_141E0F9A0;
extern u64 gx_141E0F9A0, gy_141E0F9A0;
extern void fn1_141E0F9A0(u8*, S_141E0F9A0*);
extern void fn2_141E0F9A0(S_141E0F9A0*);
Out_141E0F9A0* sub_141E0F9A0(u64 a1, Out_141E0F9A0* out);

struct S_141E0FA10 { void* a; void* b; u8 c; };
struct Out_141E0FA10 { u64 x; u64 y; };
extern volatile u64 gs_141E0FA10;
extern u8 gi_141E0FA10;
extern u8 ga_141E0FA10, gb_141E0FA10;
extern u64 gx_141E0FA10, gy_141E0FA10;
extern void fn1_141E0FA10(u8*, S_141E0FA10*);
extern void fn2_141E0FA10(S_141E0FA10*);
Out_141E0FA10* sub_141E0FA10(u64 a1, Out_141E0FA10* out);

struct S_141E0FA80 { void* a; void* b; u8 c; };
struct Out_141E0FA80 { u64 x; u64 y; };
extern volatile u64 gs_141E0FA80;
extern u8 gi_141E0FA80;
extern u8 ga_141E0FA80, gb_141E0FA80;
extern u64 gx_141E0FA80, gy_141E0FA80;
extern void fn1_141E0FA80(u8*, S_141E0FA80*);
extern void fn2_141E0FA80(S_141E0FA80*);
Out_141E0FA80* sub_141E0FA80(u64 a1, Out_141E0FA80* out);

struct S_141E0FAF0 { void* a; void* b; u8 c; };
struct Out_141E0FAF0 { u64 x; u64 y; };
extern volatile u64 gs_141E0FAF0;
extern u8 gi_141E0FAF0;
extern u8 ga_141E0FAF0, gb_141E0FAF0;
extern u64 gx_141E0FAF0, gy_141E0FAF0;
extern void fn1_141E0FAF0(u8*, S_141E0FAF0*);
extern void fn2_141E0FAF0(S_141E0FAF0*);
Out_141E0FAF0* sub_141E0FAF0(u64 a1, Out_141E0FAF0* out);

struct S_141E0FB60 { void* a; void* b; u8 c; };
struct Out_141E0FB60 { u64 x; u64 y; };
extern volatile u64 gs_141E0FB60;
extern u8 gi_141E0FB60;
extern u8 ga_141E0FB60, gb_141E0FB60;
extern u64 gx_141E0FB60, gy_141E0FB60;
extern void fn1_141E0FB60(u8*, S_141E0FB60*);
extern void fn2_141E0FB60(S_141E0FB60*);
Out_141E0FB60* sub_141E0FB60(u64 a1, Out_141E0FB60* out);

struct S_141E0FBD0 { void* a; void* b; u8 c; };
struct Out_141E0FBD0 { u64 x; u64 y; };
extern volatile u64 gs_141E0FBD0;
extern u8 gi_141E0FBD0;
extern u8 ga_141E0FBD0, gb_141E0FBD0;
extern u64 gx_141E0FBD0, gy_141E0FBD0;
extern void fn1_141E0FBD0(u8*, S_141E0FBD0*);
extern void fn2_141E0FBD0(S_141E0FBD0*);
Out_141E0FBD0* sub_141E0FBD0(u64 a1, Out_141E0FBD0* out);

struct S_141E0FC40 { void* a; void* b; u8 c; };
struct Out_141E0FC40 { u64 x; u64 y; };
extern volatile u64 gs_141E0FC40;
extern u8 gi_141E0FC40;
extern u8 ga_141E0FC40, gb_141E0FC40;
extern u64 gx_141E0FC40, gy_141E0FC40;
extern void fn1_141E0FC40(u8*, S_141E0FC40*);
extern void fn2_141E0FC40(S_141E0FC40*);
Out_141E0FC40* sub_141E0FC40(u64 a1, Out_141E0FC40* out);

struct S_141E0FCB0 { void* a; void* b; u8 c; };
struct Out_141E0FCB0 { u64 x; u64 y; };
extern volatile u64 gs_141E0FCB0;
extern u8 gi_141E0FCB0;
extern u8 ga_141E0FCB0, gb_141E0FCB0;
extern u64 gx_141E0FCB0, gy_141E0FCB0;
extern void fn1_141E0FCB0(u8*, S_141E0FCB0*);
extern void fn2_141E0FCB0(S_141E0FCB0*);
Out_141E0FCB0* sub_141E0FCB0(u64 a1, Out_141E0FCB0* out);

struct S_141E0FD20 { void* a; void* b; u8 c; };
struct Out_141E0FD20 { u64 x; u64 y; };
extern volatile u64 gs_141E0FD20;
extern u8 gi_141E0FD20;
extern u8 ga_141E0FD20, gb_141E0FD20;
extern u64 gx_141E0FD20, gy_141E0FD20;
extern void fn1_141E0FD20(u8*, S_141E0FD20*);
extern void fn2_141E0FD20(S_141E0FD20*);
Out_141E0FD20* sub_141E0FD20(u64 a1, Out_141E0FD20* out);

struct S_141E0FD90 { void* a; void* b; u8 c; };
struct Out_141E0FD90 { u64 x; u64 y; };
extern volatile u64 gs_141E0FD90;
extern u8 gi_141E0FD90;
extern u8 ga_141E0FD90, gb_141E0FD90;
extern u64 gx_141E0FD90, gy_141E0FD90;
extern void fn1_141E0FD90(u8*, S_141E0FD90*);
extern void fn2_141E0FD90(S_141E0FD90*);
Out_141E0FD90* sub_141E0FD90(u64 a1, Out_141E0FD90* out);

struct S_141E0FE00 { void* a; void* b; u8 c; };
struct Out_141E0FE00 { u64 x; u64 y; };
extern volatile u64 gs_141E0FE00;
extern u8 gi_141E0FE00;
extern u8 ga_141E0FE00, gb_141E0FE00;
extern u64 gx_141E0FE00, gy_141E0FE00;
extern void fn1_141E0FE00(u8*, S_141E0FE00*);
extern void fn2_141E0FE00(S_141E0FE00*);
Out_141E0FE00* sub_141E0FE00(u64 a1, Out_141E0FE00* out);

struct S_141E0FE70 { void* a; void* b; u8 c; };
struct Out_141E0FE70 { u64 x; u64 y; };
extern volatile u64 gs_141E0FE70;
extern u8 gi_141E0FE70;
extern u8 ga_141E0FE70, gb_141E0FE70;
extern u64 gx_141E0FE70, gy_141E0FE70;
extern void fn1_141E0FE70(u8*, S_141E0FE70*);
extern void fn2_141E0FE70(S_141E0FE70*);
Out_141E0FE70* sub_141E0FE70(u64 a1, Out_141E0FE70* out);

struct S_141E0FEE0 { void* a; void* b; u8 c; };
struct Out_141E0FEE0 { u64 x; u64 y; };
extern volatile u64 gs_141E0FEE0;
extern u8 gi_141E0FEE0;
extern u8 ga_141E0FEE0, gb_141E0FEE0;
extern u64 gx_141E0FEE0, gy_141E0FEE0;
extern void fn1_141E0FEE0(u8*, S_141E0FEE0*);
extern void fn2_141E0FEE0(S_141E0FEE0*);
Out_141E0FEE0* sub_141E0FEE0(u64 a1, Out_141E0FEE0* out);

struct S_141E0FF50 { void* a; void* b; u8 c; };
struct Out_141E0FF50 { u64 x; u64 y; };
extern volatile u64 gs_141E0FF50;
extern u8 gi_141E0FF50;
extern u8 ga_141E0FF50, gb_141E0FF50;
extern u64 gx_141E0FF50, gy_141E0FF50;
extern void fn1_141E0FF50(u8*, S_141E0FF50*);
extern void fn2_141E0FF50(S_141E0FF50*);
Out_141E0FF50* sub_141E0FF50(u64 a1, Out_141E0FF50* out);

struct S_141E0FFC0 { void* a; void* b; u8 c; };
struct Out_141E0FFC0 { u64 x; u64 y; };
extern volatile u64 gs_141E0FFC0;
extern u8 gi_141E0FFC0;
extern u8 ga_141E0FFC0, gb_141E0FFC0;
extern u64 gx_141E0FFC0, gy_141E0FFC0;
extern void fn1_141E0FFC0(u8*, S_141E0FFC0*);
extern void fn2_141E0FFC0(S_141E0FFC0*);
Out_141E0FFC0* sub_141E0FFC0(u64 a1, Out_141E0FFC0* out);

struct S_141E10030 { void* a; void* b; u8 c; };
struct Out_141E10030 { u64 x; u64 y; };
extern volatile u64 gs_141E10030;
extern u8 gi_141E10030;
extern u8 ga_141E10030, gb_141E10030;
extern u64 gx_141E10030, gy_141E10030;
extern void fn1_141E10030(u8*, S_141E10030*);
extern void fn2_141E10030(S_141E10030*);
Out_141E10030* sub_141E10030(u64 a1, Out_141E10030* out);

struct S_141E100A0 { void* a; void* b; u8 c; };
struct Out_141E100A0 { u64 x; u64 y; };
extern volatile u64 gs_141E100A0;
extern u8 gi_141E100A0;
extern u8 ga_141E100A0, gb_141E100A0;
extern u64 gx_141E100A0, gy_141E100A0;
extern void fn1_141E100A0(u8*, S_141E100A0*);
extern void fn2_141E100A0(S_141E100A0*);
Out_141E100A0* sub_141E100A0(u64 a1, Out_141E100A0* out);

struct S_141E10110 { void* a; void* b; u8 c; };
struct Out_141E10110 { u64 x; u64 y; };
extern volatile u64 gs_141E10110;
extern u8 gi_141E10110;
extern u8 ga_141E10110, gb_141E10110;
extern u64 gx_141E10110, gy_141E10110;
extern void fn1_141E10110(u8*, S_141E10110*);
extern void fn2_141E10110(S_141E10110*);
Out_141E10110* sub_141E10110(u64 a1, Out_141E10110* out);

struct S_141E10180 { void* a; void* b; u8 c; };
struct Out_141E10180 { u64 x; u64 y; };
extern volatile u64 gs_141E10180;
extern u8 gi_141E10180;
extern u8 ga_141E10180, gb_141E10180;
extern u64 gx_141E10180, gy_141E10180;
extern void fn1_141E10180(u8*, S_141E10180*);
extern void fn2_141E10180(S_141E10180*);
Out_141E10180* sub_141E10180(u64 a1, Out_141E10180* out);

struct S_141E101F0 { void* a; void* b; u8 c; };
struct Out_141E101F0 { u64 x; u64 y; };
extern volatile u64 gs_141E101F0;
extern u8 gi_141E101F0;
extern u8 ga_141E101F0, gb_141E101F0;
extern u64 gx_141E101F0, gy_141E101F0;
extern void fn1_141E101F0(u8*, S_141E101F0*);
extern void fn2_141E101F0(S_141E101F0*);
Out_141E101F0* sub_141E101F0(u64 a1, Out_141E101F0* out);

struct S_141E106C0 { void* a; void* b; u8 c; };
struct Out_141E106C0 { u64 x; u64 y; };
extern volatile u64 gs_141E106C0;
extern u8 gi_141E106C0;
extern u8 ga_141E106C0, gb_141E106C0;
extern u64 gx_141E106C0, gy_141E106C0;
extern void fn1_141E106C0(u8*, S_141E106C0*);
extern void fn2_141E106C0(S_141E106C0*);
Out_141E106C0* sub_141E106C0(u64 a1, Out_141E106C0* out);

struct S_141E41EB0 { void* a; void* b; u8 c; };
struct Out_141E41EB0 { u64 x; u64 y; };
extern volatile u64 gs_141E41EB0;
extern u8 gi_141E41EB0;
extern u8 ga_141E41EB0, gb_141E41EB0;
extern u64 gx_141E41EB0, gy_141E41EB0;
extern void fn1_141E41EB0(u8*, S_141E41EB0*);
extern void fn2_141E41EB0(S_141E41EB0*);
Out_141E41EB0* sub_141E41EB0(u64 a1, Out_141E41EB0* out);

struct S_141E41F20 { void* a; void* b; u8 c; };
struct Out_141E41F20 { u64 x; u64 y; };
extern volatile u64 gs_141E41F20;
extern u8 gi_141E41F20;
extern u8 ga_141E41F20, gb_141E41F20;
extern u64 gx_141E41F20, gy_141E41F20;
extern void fn1_141E41F20(u8*, S_141E41F20*);
extern void fn2_141E41F20(S_141E41F20*);
Out_141E41F20* sub_141E41F20(u64 a1, Out_141E41F20* out);

struct S_141E5E3C0 { void* a; void* b; u8 c; };
struct Out_141E5E3C0 { u64 x; u64 y; };
extern volatile u64 gs_141E5E3C0;
extern u8 gi_141E5E3C0;
extern u8 ga_141E5E3C0, gb_141E5E3C0;
extern u64 gx_141E5E3C0, gy_141E5E3C0;
extern void fn1_141E5E3C0(u8*, S_141E5E3C0*);
extern void fn2_141E5E3C0(S_141E5E3C0*);
Out_141E5E3C0* sub_141E5E3C0(u64 a1, Out_141E5E3C0* out);

struct S_141E5E430 { void* a; void* b; u8 c; };
struct Out_141E5E430 { u64 x; u64 y; };
extern volatile u64 gs_141E5E430;
extern u8 gi_141E5E430;
extern u8 ga_141E5E430, gb_141E5E430;
extern u64 gx_141E5E430, gy_141E5E430;
extern void fn1_141E5E430(u8*, S_141E5E430*);
extern void fn2_141E5E430(S_141E5E430*);
Out_141E5E430* sub_141E5E430(u64 a1, Out_141E5E430* out);

struct S_141E5E510 { void* a; void* b; u8 c; };
struct Out_141E5E510 { u64 x; u64 y; };
extern volatile u64 gs_141E5E510;
extern u8 gi_141E5E510;
extern u8 ga_141E5E510, gb_141E5E510;
extern u64 gx_141E5E510, gy_141E5E510;
extern void fn1_141E5E510(u8*, S_141E5E510*);
extern void fn2_141E5E510(S_141E5E510*);
Out_141E5E510* sub_141E5E510(u64 a1, Out_141E5E510* out);

struct S_141E5E580 { void* a; void* b; u8 c; };
struct Out_141E5E580 { u64 x; u64 y; };
extern volatile u64 gs_141E5E580;
extern u8 gi_141E5E580;
extern u8 ga_141E5E580, gb_141E5E580;
extern u64 gx_141E5E580, gy_141E5E580;
extern void fn1_141E5E580(u8*, S_141E5E580*);
extern void fn2_141E5E580(S_141E5E580*);
Out_141E5E580* sub_141E5E580(u64 a1, Out_141E5E580* out);

struct S_141E70240 { void* a; void* b; u8 c; };
struct Out_141E70240 { u64 x; u64 y; };
extern volatile u64 gs_141E70240;
extern u8 gi_141E70240;
extern u8 ga_141E70240, gb_141E70240;
extern u64 gx_141E70240, gy_141E70240;
extern void fn1_141E70240(u8*, S_141E70240*);
extern void fn2_141E70240(S_141E70240*);
Out_141E70240* sub_141E70240(u64 a1, Out_141E70240* out);

struct S_141E702B0 { void* a; void* b; u8 c; };
struct Out_141E702B0 { u64 x; u64 y; };
extern volatile u64 gs_141E702B0;
extern u8 gi_141E702B0;
extern u8 ga_141E702B0, gb_141E702B0;
extern u64 gx_141E702B0, gy_141E702B0;
extern void fn1_141E702B0(u8*, S_141E702B0*);
extern void fn2_141E702B0(S_141E702B0*);
Out_141E702B0* sub_141E702B0(u64 a1, Out_141E702B0* out);

struct S_141E8CCC0 { void* a; void* b; u8 c; };
struct Out_141E8CCC0 { u64 x; u64 y; };
extern volatile u64 gs_141E8CCC0;
extern u8 gi_141E8CCC0;
extern u8 ga_141E8CCC0, gb_141E8CCC0;
extern u64 gx_141E8CCC0, gy_141E8CCC0;
extern void fn1_141E8CCC0(u8*, S_141E8CCC0*);
extern void fn2_141E8CCC0(S_141E8CCC0*);
Out_141E8CCC0* sub_141E8CCC0(u64 a1, Out_141E8CCC0* out);

struct S_141E8CD30 { void* a; void* b; u8 c; };
struct Out_141E8CD30 { u64 x; u64 y; };
extern volatile u64 gs_141E8CD30;
extern u8 gi_141E8CD30;
extern u8 ga_141E8CD30, gb_141E8CD30;
extern u64 gx_141E8CD30, gy_141E8CD30;
extern void fn1_141E8CD30(u8*, S_141E8CD30*);
extern void fn2_141E8CD30(S_141E8CD30*);
Out_141E8CD30* sub_141E8CD30(u64 a1, Out_141E8CD30* out);

struct S_141E8CDA0 { void* a; void* b; u8 c; };
struct Out_141E8CDA0 { u64 x; u64 y; };
extern volatile u64 gs_141E8CDA0;
extern u8 gi_141E8CDA0;
extern u8 ga_141E8CDA0, gb_141E8CDA0;
extern u64 gx_141E8CDA0, gy_141E8CDA0;
extern void fn1_141E8CDA0(u8*, S_141E8CDA0*);
extern void fn2_141E8CDA0(S_141E8CDA0*);
Out_141E8CDA0* sub_141E8CDA0(u64 a1, Out_141E8CDA0* out);

struct S_141E93BD0 { void* a; void* b; u8 c; };
struct Out_141E93BD0 { u64 x; u64 y; };
extern volatile u64 gs_141E93BD0;
extern u8 gi_141E93BD0;
extern u8 ga_141E93BD0, gb_141E93BD0;
extern u64 gx_141E93BD0, gy_141E93BD0;
extern void fn1_141E93BD0(u8*, S_141E93BD0*);
extern void fn2_141E93BD0(S_141E93BD0*);
Out_141E93BD0* sub_141E93BD0(u64 a1, Out_141E93BD0* out);

struct S_141E93C40 { void* a; void* b; u8 c; };
struct Out_141E93C40 { u64 x; u64 y; };
extern volatile u64 gs_141E93C40;
extern u8 gi_141E93C40;
extern u8 ga_141E93C40, gb_141E93C40;
extern u64 gx_141E93C40, gy_141E93C40;
extern void fn1_141E93C40(u8*, S_141E93C40*);
extern void fn2_141E93C40(S_141E93C40*);
Out_141E93C40* sub_141E93C40(u64 a1, Out_141E93C40* out);

struct S_141E93D20 { void* a; void* b; u8 c; };
struct Out_141E93D20 { u64 x; u64 y; };
extern volatile u64 gs_141E93D20;
extern u8 gi_141E93D20;
extern u8 ga_141E93D20, gb_141E93D20;
extern u64 gx_141E93D20, gy_141E93D20;
extern void fn1_141E93D20(u8*, S_141E93D20*);
extern void fn2_141E93D20(S_141E93D20*);
Out_141E93D20* sub_141E93D20(u64 a1, Out_141E93D20* out);

struct S_141E93D90 { void* a; void* b; u8 c; };
struct Out_141E93D90 { u64 x; u64 y; };
extern volatile u64 gs_141E93D90;
extern u8 gi_141E93D90;
extern u8 ga_141E93D90, gb_141E93D90;
extern u64 gx_141E93D90, gy_141E93D90;
extern void fn1_141E93D90(u8*, S_141E93D90*);
extern void fn2_141E93D90(S_141E93D90*);
Out_141E93D90* sub_141E93D90(u64 a1, Out_141E93D90* out);

struct S_141EABC40 { void* a; void* b; u8 c; };
struct Out_141EABC40 { u64 x; u64 y; };
extern volatile u64 gs_141EABC40;
extern u8 gi_141EABC40;
extern u8 ga_141EABC40, gb_141EABC40;
extern u64 gx_141EABC40, gy_141EABC40;
extern void fn1_141EABC40(u8*, S_141EABC40*);
extern void fn2_141EABC40(S_141EABC40*);
Out_141EABC40* sub_141EABC40(u64 a1, Out_141EABC40* out);

struct S_141EBAB20 { void* a; void* b; u8 c; };
struct Out_141EBAB20 { u64 x; u64 y; };
extern volatile u64 gs_141EBAB20;
extern u8 gi_141EBAB20;
extern u8 ga_141EBAB20, gb_141EBAB20;
extern u64 gx_141EBAB20, gy_141EBAB20;
extern void fn1_141EBAB20(u8*, S_141EBAB20*);
extern void fn2_141EBAB20(S_141EBAB20*);
Out_141EBAB20* sub_141EBAB20(u64 a1, Out_141EBAB20* out);

struct S_141EBADC0 { void* a; void* b; u8 c; };
struct Out_141EBADC0 { u64 x; u64 y; };
extern volatile u64 gs_141EBADC0;
extern u8 gi_141EBADC0;
extern u8 ga_141EBADC0, gb_141EBADC0;
extern u64 gx_141EBADC0, gy_141EBADC0;
extern void fn1_141EBADC0(u8*, S_141EBADC0*);
extern void fn2_141EBADC0(S_141EBADC0*);
Out_141EBADC0* sub_141EBADC0(u64 a1, Out_141EBADC0* out);

struct S_141EBAE30 { void* a; void* b; u8 c; };
struct Out_141EBAE30 { u64 x; u64 y; };
extern volatile u64 gs_141EBAE30;
extern u8 gi_141EBAE30;
extern u8 ga_141EBAE30, gb_141EBAE30;
extern u64 gx_141EBAE30, gy_141EBAE30;
extern void fn1_141EBAE30(u8*, S_141EBAE30*);
extern void fn2_141EBAE30(S_141EBAE30*);
Out_141EBAE30* sub_141EBAE30(u64 a1, Out_141EBAE30* out);

struct S_141EBAFF0 { void* a; void* b; u8 c; };
struct Out_141EBAFF0 { u64 x; u64 y; };
extern volatile u64 gs_141EBAFF0;
extern u8 gi_141EBAFF0;
extern u8 ga_141EBAFF0, gb_141EBAFF0;
extern u64 gx_141EBAFF0, gy_141EBAFF0;
extern void fn1_141EBAFF0(u8*, S_141EBAFF0*);
extern void fn2_141EBAFF0(S_141EBAFF0*);
Out_141EBAFF0* sub_141EBAFF0(u64 a1, Out_141EBAFF0* out);

struct S_141EBB0D0 { void* a; void* b; u8 c; };
struct Out_141EBB0D0 { u64 x; u64 y; };
extern volatile u64 gs_141EBB0D0;
extern u8 gi_141EBB0D0;
extern u8 ga_141EBB0D0, gb_141EBB0D0;
extern u64 gx_141EBB0D0, gy_141EBB0D0;
extern void fn1_141EBB0D0(u8*, S_141EBB0D0*);
extern void fn2_141EBB0D0(S_141EBB0D0*);
Out_141EBB0D0* sub_141EBB0D0(u64 a1, Out_141EBB0D0* out);

struct S_141EBB140 { void* a; void* b; u8 c; };
struct Out_141EBB140 { u64 x; u64 y; };
extern volatile u64 gs_141EBB140;
extern u8 gi_141EBB140;
extern u8 ga_141EBB140, gb_141EBB140;
extern u64 gx_141EBB140, gy_141EBB140;
extern void fn1_141EBB140(u8*, S_141EBB140*);
extern void fn2_141EBB140(S_141EBB140*);
Out_141EBB140* sub_141EBB140(u64 a1, Out_141EBB140* out);

struct S_141EEA3E0 { void* a; void* b; u8 c; };
struct Out_141EEA3E0 { u64 x; u64 y; };
extern volatile u64 gs_141EEA3E0;
extern u8 gi_141EEA3E0;
extern u8 ga_141EEA3E0, gb_141EEA3E0;
extern u64 gx_141EEA3E0, gy_141EEA3E0;
extern void fn1_141EEA3E0(u8*, S_141EEA3E0*);
extern void fn2_141EEA3E0(S_141EEA3E0*);
Out_141EEA3E0* sub_141EEA3E0(u64 a1, Out_141EEA3E0* out);

struct S_141EEA450 { void* a; void* b; u8 c; };
struct Out_141EEA450 { u64 x; u64 y; };
extern volatile u64 gs_141EEA450;
extern u8 gi_141EEA450;
extern u8 ga_141EEA450, gb_141EEA450;
extern u64 gx_141EEA450, gy_141EEA450;
extern void fn1_141EEA450(u8*, S_141EEA450*);
extern void fn2_141EEA450(S_141EEA450*);
Out_141EEA450* sub_141EEA450(u64 a1, Out_141EEA450* out);

struct S_141EF83D0 { void* a; void* b; u8 c; };
struct Out_141EF83D0 { u64 x; u64 y; };
extern volatile u64 gs_141EF83D0;
extern u8 gi_141EF83D0;
extern u8 ga_141EF83D0, gb_141EF83D0;
extern u64 gx_141EF83D0, gy_141EF83D0;
extern void fn1_141EF83D0(u8*, S_141EF83D0*);
extern void fn2_141EF83D0(S_141EF83D0*);
Out_141EF83D0* sub_141EF83D0(u64 a1, Out_141EF83D0* out);

struct S_141EF8440 { void* a; void* b; u8 c; };
struct Out_141EF8440 { u64 x; u64 y; };
extern volatile u64 gs_141EF8440;
extern u8 gi_141EF8440;
extern u8 ga_141EF8440, gb_141EF8440;
extern u64 gx_141EF8440, gy_141EF8440;
extern void fn1_141EF8440(u8*, S_141EF8440*);
extern void fn2_141EF8440(S_141EF8440*);
Out_141EF8440* sub_141EF8440(u64 a1, Out_141EF8440* out);

struct S_141EF8600 { void* a; void* b; u8 c; };
struct Out_141EF8600 { u64 x; u64 y; };
extern volatile u64 gs_141EF8600;
extern u8 gi_141EF8600;
extern u8 ga_141EF8600, gb_141EF8600;
extern u64 gx_141EF8600, gy_141EF8600;
extern void fn1_141EF8600(u8*, S_141EF8600*);
extern void fn2_141EF8600(S_141EF8600*);
Out_141EF8600* sub_141EF8600(u64 a1, Out_141EF8600* out);

struct S_141EF8670 { void* a; void* b; u8 c; };
struct Out_141EF8670 { u64 x; u64 y; };
extern volatile u64 gs_141EF8670;
extern u8 gi_141EF8670;
extern u8 ga_141EF8670, gb_141EF8670;
extern u64 gx_141EF8670, gy_141EF8670;
extern void fn1_141EF8670(u8*, S_141EF8670*);
extern void fn2_141EF8670(S_141EF8670*);
Out_141EF8670* sub_141EF8670(u64 a1, Out_141EF8670* out);

struct S_141F23150 { void* a; void* b; u8 c; };
struct Out_141F23150 { u64 x; u64 y; };
extern volatile u64 gs_141F23150;
extern u8 gi_141F23150;
extern u8 ga_141F23150, gb_141F23150;
extern u64 gx_141F23150, gy_141F23150;
extern void fn1_141F23150(u8*, S_141F23150*);
extern void fn2_141F23150(S_141F23150*);
Out_141F23150* sub_141F23150(u64 a1, Out_141F23150* out);

extern u8* fn1_142456890(u64, u32);
extern void fn2_142456890(u64, u64);
void sub_142456890(u64 a1);

extern u8* fn1_1424569D0(u64, u32);
extern void fn2_1424569D0(u64, u64);
void sub_1424569D0(u64 a1);

extern u8* fn1_142457930(u64, u32);
extern void fn2_142457930(u64, u64);
void sub_142457930(u64 a1);

extern u8* fn1_14247DFD0(u64, u32);
extern void fn2_14247DFD0(u64, u64);
void sub_14247DFD0(u64 a1);

extern u8* fn1_14247E430(u64, u32);
extern void fn2_14247E430(u64, u64);
void sub_14247E430(u64 a1);

void sub_140983D40(u8* a1, u8** a2) {
    u8* p = a1 + 0x130;
    *(u32*)(a1 + 0x98) = 0x93u;
    a2[1] = p;
    fn_140983D40(a1, a2);
}

void sub_140983EF0(u8* a1, u8** a2) {
    u8* p = a1 + 0x110;
    *(u32*)(a1 + 0x98) = 0xa6u;
    a2[1] = p;
    fn_140983EF0(a1, a2);
}

void sub_140984230(u8* a1, u8** a2) {
    u8* p = a1 + 0x188;
    *(u32*)(a1 + 0x128) = 0x78u;
    a2[1] = p;
    fn_140984230(a1, a2);
}

void sub_1409842F0(u8* a1, u8** a2) {
    u8* p = a1 + 0x188;
    *(u32*)(a1 + 0x128) = 0x65u;
    a2[1] = p;
    fn_1409842F0(a1, a2);
}

void sub_140984590(u8* a1, u8** a2) {
    u8* p = a1 + 0x170;
    *(u32*)(a1 + 0x98) = 0x87u;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    fn_140984590(a1, a2);
}

void sub_140984730(u8* a1, u8** a2) {
    u8* p = a1 + 0x168;
    *(u32*)(a1 + 0x128) = 0x68u;
    a2[1] = p;
    fn_140984730(a1, a2);
}

void sub_140984880(u8* a1, u8** a2) {
    u8* p = a1 + 0x180;
    *(u32*)(a1 + 0x128) = 0x6au;
    a2[1] = p;
    fn_140984880(a1, a2);
}

void sub_140984950(u8* a1, u8** a2) {
    u8* p = a1 + 0xf0;
    *(u32*)(a1 + 0x98) = 0x51u;
    a2[1] = p;
    fn_140984950(a1, a2);
}

void sub_140984AF0(u8* a1, u8** a2) {
    u8* p = a1 + 0x158;
    *(u32*)(a1 + 0x98) = 0x6bu;
    a2[1] = p;
    fn_140984AF0(a1, a2);
}

void sub_140984B70(u8* a1, u8** a2) {
    u8* p = a1 + 0x160;
    *(u32*)(a1 + 0x128) = 0x52u;
    a2[1] = p;
    fn_140984B70(a1, a2);
}

void sub_1409850F0(u8* a1, u8** a2) {
    u8* p = a1 + 0x178;
    *(u32*)(a1 + 0x128) = 0xd2u;
    a2[1] = p;
    fn_1409850F0(a1, a2);
}

void sub_140985110(u8* a1, u8** a2) {
    u8* p = a1 + 0x178;
    *(u32*)(a1 + 0x98) = 0xd2u;
    a2[1] = p;
    fn_140985110(a1, a2);
}

void sub_140985560(u8* a1, u8** a2) {
    u8* p = a1 + 0x218;
    *(u32*)(a1 + 0x128) = 0x6eu;
    a2[1] = p;
    fn_140985560(a1, a2);
}

void sub_140985580(u8* a1, u8** a2) {
    u8* p = a1 + 0x180;
    *(u32*)(a1 + 0x128) = 0x6fu;
    a2[1] = p;
    fn_140985580(a1, a2);
}

void sub_1409856E0(u8* a1, u8** a2) {
    u8* p = a1 + 0xe8;
    *(u32*)(a1 + 0x98) = 0x71u;
    a2[1] = p;
    fn_1409856E0(a1, a2);
}

void sub_140985B30(u8* a1, u8** a2) {
    u8* p = a1 + 0xe8;
    *(u32*)(a1 + 0x98) = 0x4du;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    fn_140985B30(a1, a2);
}

void sub_140986170(u8* a1, u8** a2) {
    u8* p = a1 + 0xe8;
    *(u32*)(a1 + 0x98) = 0x5u;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    fn_140986170(a1, a2);
}

void sub_140986190(u8* a1, u8** a2) {
    u8* p = a1 + 0xe8;
    *(u32*)(a1 + 0x98) = 0x2du;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    fn_140986190(a1, a2);
}

void sub_1409861B0(u8* a1, u8** a2) {
    u8* p = a1 + 0xe8;
    *(u32*)(a1 + 0x98) = 0x30u;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    fn_1409861B0(a1, a2);
}

void sub_140986250(u8* a1, u8** a2) {
    u8* p = a1 + 0xe8;
    *(u32*)(a1 + 0x98) = 0x7u;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    fn_140986250(a1, a2);
}

void sub_140986270(u8* a1, u8** a2) {
    u8* p = a1 + 0xe8;
    *(u32*)(a1 + 0x98) = 0xfu;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    fn_140986270(a1, a2);
}

void sub_140986290(u8* a1, u8** a2) {
    u8* p = a1 + 0xe8;
    *(u32*)(a1 + 0x98) = 0x10u;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    fn_140986290(a1, a2);
}

void sub_1409862B0(u8* a1, u8** a2) {
    u8* p = a1 + 0xe8;
    *(u32*)(a1 + 0x98) = 0xbu;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    fn_1409862B0(a1, a2);
}

void sub_1409862D0(u8* a1, u8** a2) {
    u8* p = a1 + 0xe8;
    *(u32*)(a1 + 0x98) = 0xdu;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    fn_1409862D0(a1, a2);
}

void sub_140986310(u8* a1, u8** a2) {
    u8* p = a1 + 0xe8;
    *(u32*)(a1 + 0x98) = 0xau;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    fn_140986310(a1, a2);
}

void sub_140986390(u8* a1, u8** a2) {
    u8* p = a1 + 0xe8;
    *(u32*)(a1 + 0x98) = 0x9cu;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    fn_140986390(a1, a2);
}

void sub_140986650(u8* a1, u8** a2) {
    u8* p = a1 + 0xb0;
    *(u32*)(a1 + 0x98) = 0xb3u;
    a2[1] = p;
    fn_140986650(a1, a2);
}

void sub_140986670(u8* a1, u8** a2) {
    u8* p = a1 + 0xb8;
    *(u32*)(a1 + 0x98) = 0xafu;
    a2[1] = p;
    fn_140986670(a1, a2);
}

void sub_140986800(u8* a1, u8** a2) {
    u8* p = a1 + 0x130;
    *(u32*)(a1 + 0x98) = 0xb9u;
    a2[1] = p;
    fn_140986800(a1, a2);
}

void sub_140987180(u8* a1, u8** a2) {
    u8* p = a1 + 0x170;
    *(u32*)(a1 + 0x128) = 0x82u;
    a2[1] = p;
    fn_140987180(a1, a2);
}

void sub_1409871A0(u8* a1, u8** a2) {
    u8* p = a1 + 0x170;
    *(u32*)(a1 + 0x98) = 0x82u;
    a2[1] = p;
    fn_1409871A0(a1, a2);
}

void sub_140987280(u8* a1, u8** a2) {
    u8* p = a1 + 0x120;
    *(u32*)(a1 + 0x98) = 0xa8u;
    a2[1] = p;
    fn_140987280(a1, a2);
}

Out_141D95280* sub_141D95280(u64 a1, Out_141D95280* out) {
    (void)a1;
    if (gs_141D95280 != 2) {
        S_141D95280 s;
        s.c = 0;
        s.a = &ga_141D95280;
        s.b = &gb_141D95280;
        fn1_141D95280(&gi_141D95280, &s);
        fn2_141D95280(&s);
    }
    out->x = gx_141D95280;
    out->y = gy_141D95280;
    return out;
}

Out_141D952F0* sub_141D952F0(u64 a1, Out_141D952F0* out) {
    (void)a1;
    if (gs_141D952F0 != 2) {
        S_141D952F0 s;
        s.c = 0;
        s.a = &ga_141D952F0;
        s.b = &gb_141D952F0;
        fn1_141D952F0(&gi_141D952F0, &s);
        fn2_141D952F0(&s);
    }
    out->x = gx_141D952F0;
    out->y = gy_141D952F0;
    return out;
}

Out_141D953D0* sub_141D953D0(u64 a1, Out_141D953D0* out) {
    (void)a1;
    if (gs_141D953D0 != 2) {
        S_141D953D0 s;
        s.c = 0;
        s.a = &ga_141D953D0;
        s.b = &gb_141D953D0;
        fn1_141D953D0(&gi_141D953D0, &s);
        fn2_141D953D0(&s);
    }
    out->x = gx_141D953D0;
    out->y = gy_141D953D0;
    return out;
}

Out_141D95440* sub_141D95440(u64 a1, Out_141D95440* out) {
    (void)a1;
    if (gs_141D95440 != 2) {
        S_141D95440 s;
        s.c = 0;
        s.a = &ga_141D95440;
        s.b = &gb_141D95440;
        fn1_141D95440(&gi_141D95440, &s);
        fn2_141D95440(&s);
    }
    out->x = gx_141D95440;
    out->y = gy_141D95440;
    return out;
}

Out_141DDC670* sub_141DDC670(u64 a1, Out_141DDC670* out) {
    (void)a1;
    if (gs_141DDC670 != 2) {
        S_141DDC670 s;
        s.c = 0;
        s.a = &ga_141DDC670;
        s.b = &gb_141DDC670;
        fn1_141DDC670(&gi_141DDC670, &s);
        fn2_141DDC670(&s);
    }
    out->x = gx_141DDC670;
    out->y = gy_141DDC670;
    return out;
}

Out_141E0EE40* sub_141E0EE40(u64 a1, Out_141E0EE40* out) {
    (void)a1;
    if (gs_141E0EE40 != 2) {
        S_141E0EE40 s;
        s.c = 0;
        s.a = &ga_141E0EE40;
        s.b = &gb_141E0EE40;
        fn1_141E0EE40(&gi_141E0EE40, &s);
        fn2_141E0EE40(&s);
    }
    out->x = gx_141E0EE40;
    out->y = gy_141E0EE40;
    return out;
}

Out_141E0EEB0* sub_141E0EEB0(u64 a1, Out_141E0EEB0* out) {
    (void)a1;
    if (gs_141E0EEB0 != 2) {
        S_141E0EEB0 s;
        s.c = 0;
        s.a = &ga_141E0EEB0;
        s.b = &gb_141E0EEB0;
        fn1_141E0EEB0(&gi_141E0EEB0, &s);
        fn2_141E0EEB0(&s);
    }
    out->x = gx_141E0EEB0;
    out->y = gy_141E0EEB0;
    return out;
}

Out_141E0EF20* sub_141E0EF20(u64 a1, Out_141E0EF20* out) {
    (void)a1;
    if (gs_141E0EF20 != 2) {
        S_141E0EF20 s;
        s.c = 0;
        s.a = &ga_141E0EF20;
        s.b = &gb_141E0EF20;
        fn1_141E0EF20(&gi_141E0EF20, &s);
        fn2_141E0EF20(&s);
    }
    out->x = gx_141E0EF20;
    out->y = gy_141E0EF20;
    return out;
}

Out_141E0EF90* sub_141E0EF90(u64 a1, Out_141E0EF90* out) {
    (void)a1;
    if (gs_141E0EF90 != 2) {
        S_141E0EF90 s;
        s.c = 0;
        s.a = &ga_141E0EF90;
        s.b = &gb_141E0EF90;
        fn1_141E0EF90(&gi_141E0EF90, &s);
        fn2_141E0EF90(&s);
    }
    out->x = gx_141E0EF90;
    out->y = gy_141E0EF90;
    return out;
}

Out_141E0F000* sub_141E0F000(u64 a1, Out_141E0F000* out) {
    (void)a1;
    if (gs_141E0F000 != 2) {
        S_141E0F000 s;
        s.c = 0;
        s.a = &ga_141E0F000;
        s.b = &gb_141E0F000;
        fn1_141E0F000(&gi_141E0F000, &s);
        fn2_141E0F000(&s);
    }
    out->x = gx_141E0F000;
    out->y = gy_141E0F000;
    return out;
}

Out_141E0F070* sub_141E0F070(u64 a1, Out_141E0F070* out) {
    (void)a1;
    if (gs_141E0F070 != 2) {
        S_141E0F070 s;
        s.c = 0;
        s.a = &ga_141E0F070;
        s.b = &gb_141E0F070;
        fn1_141E0F070(&gi_141E0F070, &s);
        fn2_141E0F070(&s);
    }
    out->x = gx_141E0F070;
    out->y = gy_141E0F070;
    return out;
}

Out_141E0F0E0* sub_141E0F0E0(u64 a1, Out_141E0F0E0* out) {
    (void)a1;
    if (gs_141E0F0E0 != 2) {
        S_141E0F0E0 s;
        s.c = 0;
        s.a = &ga_141E0F0E0;
        s.b = &gb_141E0F0E0;
        fn1_141E0F0E0(&gi_141E0F0E0, &s);
        fn2_141E0F0E0(&s);
    }
    out->x = gx_141E0F0E0;
    out->y = gy_141E0F0E0;
    return out;
}

Out_141E0F150* sub_141E0F150(u64 a1, Out_141E0F150* out) {
    (void)a1;
    if (gs_141E0F150 != 2) {
        S_141E0F150 s;
        s.c = 0;
        s.a = &ga_141E0F150;
        s.b = &gb_141E0F150;
        fn1_141E0F150(&gi_141E0F150, &s);
        fn2_141E0F150(&s);
    }
    out->x = gx_141E0F150;
    out->y = gy_141E0F150;
    return out;
}

Out_141E0F1C0* sub_141E0F1C0(u64 a1, Out_141E0F1C0* out) {
    (void)a1;
    if (gs_141E0F1C0 != 2) {
        S_141E0F1C0 s;
        s.c = 0;
        s.a = &ga_141E0F1C0;
        s.b = &gb_141E0F1C0;
        fn1_141E0F1C0(&gi_141E0F1C0, &s);
        fn2_141E0F1C0(&s);
    }
    out->x = gx_141E0F1C0;
    out->y = gy_141E0F1C0;
    return out;
}

Out_141E0F230* sub_141E0F230(u64 a1, Out_141E0F230* out) {
    (void)a1;
    if (gs_141E0F230 != 2) {
        S_141E0F230 s;
        s.c = 0;
        s.a = &ga_141E0F230;
        s.b = &gb_141E0F230;
        fn1_141E0F230(&gi_141E0F230, &s);
        fn2_141E0F230(&s);
    }
    out->x = gx_141E0F230;
    out->y = gy_141E0F230;
    return out;
}

Out_141E0F2A0* sub_141E0F2A0(u64 a1, Out_141E0F2A0* out) {
    (void)a1;
    if (gs_141E0F2A0 != 2) {
        S_141E0F2A0 s;
        s.c = 0;
        s.a = &ga_141E0F2A0;
        s.b = &gb_141E0F2A0;
        fn1_141E0F2A0(&gi_141E0F2A0, &s);
        fn2_141E0F2A0(&s);
    }
    out->x = gx_141E0F2A0;
    out->y = gy_141E0F2A0;
    return out;
}

Out_141E0F310* sub_141E0F310(u64 a1, Out_141E0F310* out) {
    (void)a1;
    if (gs_141E0F310 != 2) {
        S_141E0F310 s;
        s.c = 0;
        s.a = &ga_141E0F310;
        s.b = &gb_141E0F310;
        fn1_141E0F310(&gi_141E0F310, &s);
        fn2_141E0F310(&s);
    }
    out->x = gx_141E0F310;
    out->y = gy_141E0F310;
    return out;
}

Out_141E0F380* sub_141E0F380(u64 a1, Out_141E0F380* out) {
    (void)a1;
    if (gs_141E0F380 != 2) {
        S_141E0F380 s;
        s.c = 0;
        s.a = &ga_141E0F380;
        s.b = &gb_141E0F380;
        fn1_141E0F380(&gi_141E0F380, &s);
        fn2_141E0F380(&s);
    }
    out->x = gx_141E0F380;
    out->y = gy_141E0F380;
    return out;
}

Out_141E0F3F0* sub_141E0F3F0(u64 a1, Out_141E0F3F0* out) {
    (void)a1;
    if (gs_141E0F3F0 != 2) {
        S_141E0F3F0 s;
        s.c = 0;
        s.a = &ga_141E0F3F0;
        s.b = &gb_141E0F3F0;
        fn1_141E0F3F0(&gi_141E0F3F0, &s);
        fn2_141E0F3F0(&s);
    }
    out->x = gx_141E0F3F0;
    out->y = gy_141E0F3F0;
    return out;
}

Out_141E0F460* sub_141E0F460(u64 a1, Out_141E0F460* out) {
    (void)a1;
    if (gs_141E0F460 != 2) {
        S_141E0F460 s;
        s.c = 0;
        s.a = &ga_141E0F460;
        s.b = &gb_141E0F460;
        fn1_141E0F460(&gi_141E0F460, &s);
        fn2_141E0F460(&s);
    }
    out->x = gx_141E0F460;
    out->y = gy_141E0F460;
    return out;
}

Out_141E0F4D0* sub_141E0F4D0(u64 a1, Out_141E0F4D0* out) {
    (void)a1;
    if (gs_141E0F4D0 != 2) {
        S_141E0F4D0 s;
        s.c = 0;
        s.a = &ga_141E0F4D0;
        s.b = &gb_141E0F4D0;
        fn1_141E0F4D0(&gi_141E0F4D0, &s);
        fn2_141E0F4D0(&s);
    }
    out->x = gx_141E0F4D0;
    out->y = gy_141E0F4D0;
    return out;
}

Out_141E0F540* sub_141E0F540(u64 a1, Out_141E0F540* out) {
    (void)a1;
    if (gs_141E0F540 != 2) {
        S_141E0F540 s;
        s.c = 0;
        s.a = &ga_141E0F540;
        s.b = &gb_141E0F540;
        fn1_141E0F540(&gi_141E0F540, &s);
        fn2_141E0F540(&s);
    }
    out->x = gx_141E0F540;
    out->y = gy_141E0F540;
    return out;
}

Out_141E0F5B0* sub_141E0F5B0(u64 a1, Out_141E0F5B0* out) {
    (void)a1;
    if (gs_141E0F5B0 != 2) {
        S_141E0F5B0 s;
        s.c = 0;
        s.a = &ga_141E0F5B0;
        s.b = &gb_141E0F5B0;
        fn1_141E0F5B0(&gi_141E0F5B0, &s);
        fn2_141E0F5B0(&s);
    }
    out->x = gx_141E0F5B0;
    out->y = gy_141E0F5B0;
    return out;
}

Out_141E0F620* sub_141E0F620(u64 a1, Out_141E0F620* out) {
    (void)a1;
    if (gs_141E0F620 != 2) {
        S_141E0F620 s;
        s.c = 0;
        s.a = &ga_141E0F620;
        s.b = &gb_141E0F620;
        fn1_141E0F620(&gi_141E0F620, &s);
        fn2_141E0F620(&s);
    }
    out->x = gx_141E0F620;
    out->y = gy_141E0F620;
    return out;
}

Out_141E0F690* sub_141E0F690(u64 a1, Out_141E0F690* out) {
    (void)a1;
    if (gs_141E0F690 != 2) {
        S_141E0F690 s;
        s.c = 0;
        s.a = &ga_141E0F690;
        s.b = &gb_141E0F690;
        fn1_141E0F690(&gi_141E0F690, &s);
        fn2_141E0F690(&s);
    }
    out->x = gx_141E0F690;
    out->y = gy_141E0F690;
    return out;
}

Out_141E0F700* sub_141E0F700(u64 a1, Out_141E0F700* out) {
    (void)a1;
    if (gs_141E0F700 != 2) {
        S_141E0F700 s;
        s.c = 0;
        s.a = &ga_141E0F700;
        s.b = &gb_141E0F700;
        fn1_141E0F700(&gi_141E0F700, &s);
        fn2_141E0F700(&s);
    }
    out->x = gx_141E0F700;
    out->y = gy_141E0F700;
    return out;
}

Out_141E0F770* sub_141E0F770(u64 a1, Out_141E0F770* out) {
    (void)a1;
    if (gs_141E0F770 != 2) {
        S_141E0F770 s;
        s.c = 0;
        s.a = &ga_141E0F770;
        s.b = &gb_141E0F770;
        fn1_141E0F770(&gi_141E0F770, &s);
        fn2_141E0F770(&s);
    }
    out->x = gx_141E0F770;
    out->y = gy_141E0F770;
    return out;
}

Out_141E0F7E0* sub_141E0F7E0(u64 a1, Out_141E0F7E0* out) {
    (void)a1;
    if (gs_141E0F7E0 != 2) {
        S_141E0F7E0 s;
        s.c = 0;
        s.a = &ga_141E0F7E0;
        s.b = &gb_141E0F7E0;
        fn1_141E0F7E0(&gi_141E0F7E0, &s);
        fn2_141E0F7E0(&s);
    }
    out->x = gx_141E0F7E0;
    out->y = gy_141E0F7E0;
    return out;
}

Out_141E0F850* sub_141E0F850(u64 a1, Out_141E0F850* out) {
    (void)a1;
    if (gs_141E0F850 != 2) {
        S_141E0F850 s;
        s.c = 0;
        s.a = &ga_141E0F850;
        s.b = &gb_141E0F850;
        fn1_141E0F850(&gi_141E0F850, &s);
        fn2_141E0F850(&s);
    }
    out->x = gx_141E0F850;
    out->y = gy_141E0F850;
    return out;
}

Out_141E0F8C0* sub_141E0F8C0(u64 a1, Out_141E0F8C0* out) {
    (void)a1;
    if (gs_141E0F8C0 != 2) {
        S_141E0F8C0 s;
        s.c = 0;
        s.a = &ga_141E0F8C0;
        s.b = &gb_141E0F8C0;
        fn1_141E0F8C0(&gi_141E0F8C0, &s);
        fn2_141E0F8C0(&s);
    }
    out->x = gx_141E0F8C0;
    out->y = gy_141E0F8C0;
    return out;
}

Out_141E0F930* sub_141E0F930(u64 a1, Out_141E0F930* out) {
    (void)a1;
    if (gs_141E0F930 != 2) {
        S_141E0F930 s;
        s.c = 0;
        s.a = &ga_141E0F930;
        s.b = &gb_141E0F930;
        fn1_141E0F930(&gi_141E0F930, &s);
        fn2_141E0F930(&s);
    }
    out->x = gx_141E0F930;
    out->y = gy_141E0F930;
    return out;
}

Out_141E0F9A0* sub_141E0F9A0(u64 a1, Out_141E0F9A0* out) {
    (void)a1;
    if (gs_141E0F9A0 != 2) {
        S_141E0F9A0 s;
        s.c = 0;
        s.a = &ga_141E0F9A0;
        s.b = &gb_141E0F9A0;
        fn1_141E0F9A0(&gi_141E0F9A0, &s);
        fn2_141E0F9A0(&s);
    }
    out->x = gx_141E0F9A0;
    out->y = gy_141E0F9A0;
    return out;
}

Out_141E0FA10* sub_141E0FA10(u64 a1, Out_141E0FA10* out) {
    (void)a1;
    if (gs_141E0FA10 != 2) {
        S_141E0FA10 s;
        s.c = 0;
        s.a = &ga_141E0FA10;
        s.b = &gb_141E0FA10;
        fn1_141E0FA10(&gi_141E0FA10, &s);
        fn2_141E0FA10(&s);
    }
    out->x = gx_141E0FA10;
    out->y = gy_141E0FA10;
    return out;
}

Out_141E0FA80* sub_141E0FA80(u64 a1, Out_141E0FA80* out) {
    (void)a1;
    if (gs_141E0FA80 != 2) {
        S_141E0FA80 s;
        s.c = 0;
        s.a = &ga_141E0FA80;
        s.b = &gb_141E0FA80;
        fn1_141E0FA80(&gi_141E0FA80, &s);
        fn2_141E0FA80(&s);
    }
    out->x = gx_141E0FA80;
    out->y = gy_141E0FA80;
    return out;
}

Out_141E0FAF0* sub_141E0FAF0(u64 a1, Out_141E0FAF0* out) {
    (void)a1;
    if (gs_141E0FAF0 != 2) {
        S_141E0FAF0 s;
        s.c = 0;
        s.a = &ga_141E0FAF0;
        s.b = &gb_141E0FAF0;
        fn1_141E0FAF0(&gi_141E0FAF0, &s);
        fn2_141E0FAF0(&s);
    }
    out->x = gx_141E0FAF0;
    out->y = gy_141E0FAF0;
    return out;
}

Out_141E0FB60* sub_141E0FB60(u64 a1, Out_141E0FB60* out) {
    (void)a1;
    if (gs_141E0FB60 != 2) {
        S_141E0FB60 s;
        s.c = 0;
        s.a = &ga_141E0FB60;
        s.b = &gb_141E0FB60;
        fn1_141E0FB60(&gi_141E0FB60, &s);
        fn2_141E0FB60(&s);
    }
    out->x = gx_141E0FB60;
    out->y = gy_141E0FB60;
    return out;
}

Out_141E0FBD0* sub_141E0FBD0(u64 a1, Out_141E0FBD0* out) {
    (void)a1;
    if (gs_141E0FBD0 != 2) {
        S_141E0FBD0 s;
        s.c = 0;
        s.a = &ga_141E0FBD0;
        s.b = &gb_141E0FBD0;
        fn1_141E0FBD0(&gi_141E0FBD0, &s);
        fn2_141E0FBD0(&s);
    }
    out->x = gx_141E0FBD0;
    out->y = gy_141E0FBD0;
    return out;
}

Out_141E0FC40* sub_141E0FC40(u64 a1, Out_141E0FC40* out) {
    (void)a1;
    if (gs_141E0FC40 != 2) {
        S_141E0FC40 s;
        s.c = 0;
        s.a = &ga_141E0FC40;
        s.b = &gb_141E0FC40;
        fn1_141E0FC40(&gi_141E0FC40, &s);
        fn2_141E0FC40(&s);
    }
    out->x = gx_141E0FC40;
    out->y = gy_141E0FC40;
    return out;
}

Out_141E0FCB0* sub_141E0FCB0(u64 a1, Out_141E0FCB0* out) {
    (void)a1;
    if (gs_141E0FCB0 != 2) {
        S_141E0FCB0 s;
        s.c = 0;
        s.a = &ga_141E0FCB0;
        s.b = &gb_141E0FCB0;
        fn1_141E0FCB0(&gi_141E0FCB0, &s);
        fn2_141E0FCB0(&s);
    }
    out->x = gx_141E0FCB0;
    out->y = gy_141E0FCB0;
    return out;
}

Out_141E0FD20* sub_141E0FD20(u64 a1, Out_141E0FD20* out) {
    (void)a1;
    if (gs_141E0FD20 != 2) {
        S_141E0FD20 s;
        s.c = 0;
        s.a = &ga_141E0FD20;
        s.b = &gb_141E0FD20;
        fn1_141E0FD20(&gi_141E0FD20, &s);
        fn2_141E0FD20(&s);
    }
    out->x = gx_141E0FD20;
    out->y = gy_141E0FD20;
    return out;
}

Out_141E0FD90* sub_141E0FD90(u64 a1, Out_141E0FD90* out) {
    (void)a1;
    if (gs_141E0FD90 != 2) {
        S_141E0FD90 s;
        s.c = 0;
        s.a = &ga_141E0FD90;
        s.b = &gb_141E0FD90;
        fn1_141E0FD90(&gi_141E0FD90, &s);
        fn2_141E0FD90(&s);
    }
    out->x = gx_141E0FD90;
    out->y = gy_141E0FD90;
    return out;
}

Out_141E0FE00* sub_141E0FE00(u64 a1, Out_141E0FE00* out) {
    (void)a1;
    if (gs_141E0FE00 != 2) {
        S_141E0FE00 s;
        s.c = 0;
        s.a = &ga_141E0FE00;
        s.b = &gb_141E0FE00;
        fn1_141E0FE00(&gi_141E0FE00, &s);
        fn2_141E0FE00(&s);
    }
    out->x = gx_141E0FE00;
    out->y = gy_141E0FE00;
    return out;
}

Out_141E0FE70* sub_141E0FE70(u64 a1, Out_141E0FE70* out) {
    (void)a1;
    if (gs_141E0FE70 != 2) {
        S_141E0FE70 s;
        s.c = 0;
        s.a = &ga_141E0FE70;
        s.b = &gb_141E0FE70;
        fn1_141E0FE70(&gi_141E0FE70, &s);
        fn2_141E0FE70(&s);
    }
    out->x = gx_141E0FE70;
    out->y = gy_141E0FE70;
    return out;
}

Out_141E0FEE0* sub_141E0FEE0(u64 a1, Out_141E0FEE0* out) {
    (void)a1;
    if (gs_141E0FEE0 != 2) {
        S_141E0FEE0 s;
        s.c = 0;
        s.a = &ga_141E0FEE0;
        s.b = &gb_141E0FEE0;
        fn1_141E0FEE0(&gi_141E0FEE0, &s);
        fn2_141E0FEE0(&s);
    }
    out->x = gx_141E0FEE0;
    out->y = gy_141E0FEE0;
    return out;
}

Out_141E0FF50* sub_141E0FF50(u64 a1, Out_141E0FF50* out) {
    (void)a1;
    if (gs_141E0FF50 != 2) {
        S_141E0FF50 s;
        s.c = 0;
        s.a = &ga_141E0FF50;
        s.b = &gb_141E0FF50;
        fn1_141E0FF50(&gi_141E0FF50, &s);
        fn2_141E0FF50(&s);
    }
    out->x = gx_141E0FF50;
    out->y = gy_141E0FF50;
    return out;
}

Out_141E0FFC0* sub_141E0FFC0(u64 a1, Out_141E0FFC0* out) {
    (void)a1;
    if (gs_141E0FFC0 != 2) {
        S_141E0FFC0 s;
        s.c = 0;
        s.a = &ga_141E0FFC0;
        s.b = &gb_141E0FFC0;
        fn1_141E0FFC0(&gi_141E0FFC0, &s);
        fn2_141E0FFC0(&s);
    }
    out->x = gx_141E0FFC0;
    out->y = gy_141E0FFC0;
    return out;
}

Out_141E10030* sub_141E10030(u64 a1, Out_141E10030* out) {
    (void)a1;
    if (gs_141E10030 != 2) {
        S_141E10030 s;
        s.c = 0;
        s.a = &ga_141E10030;
        s.b = &gb_141E10030;
        fn1_141E10030(&gi_141E10030, &s);
        fn2_141E10030(&s);
    }
    out->x = gx_141E10030;
    out->y = gy_141E10030;
    return out;
}

Out_141E100A0* sub_141E100A0(u64 a1, Out_141E100A0* out) {
    (void)a1;
    if (gs_141E100A0 != 2) {
        S_141E100A0 s;
        s.c = 0;
        s.a = &ga_141E100A0;
        s.b = &gb_141E100A0;
        fn1_141E100A0(&gi_141E100A0, &s);
        fn2_141E100A0(&s);
    }
    out->x = gx_141E100A0;
    out->y = gy_141E100A0;
    return out;
}

Out_141E10110* sub_141E10110(u64 a1, Out_141E10110* out) {
    (void)a1;
    if (gs_141E10110 != 2) {
        S_141E10110 s;
        s.c = 0;
        s.a = &ga_141E10110;
        s.b = &gb_141E10110;
        fn1_141E10110(&gi_141E10110, &s);
        fn2_141E10110(&s);
    }
    out->x = gx_141E10110;
    out->y = gy_141E10110;
    return out;
}

Out_141E10180* sub_141E10180(u64 a1, Out_141E10180* out) {
    (void)a1;
    if (gs_141E10180 != 2) {
        S_141E10180 s;
        s.c = 0;
        s.a = &ga_141E10180;
        s.b = &gb_141E10180;
        fn1_141E10180(&gi_141E10180, &s);
        fn2_141E10180(&s);
    }
    out->x = gx_141E10180;
    out->y = gy_141E10180;
    return out;
}

Out_141E101F0* sub_141E101F0(u64 a1, Out_141E101F0* out) {
    (void)a1;
    if (gs_141E101F0 != 2) {
        S_141E101F0 s;
        s.c = 0;
        s.a = &ga_141E101F0;
        s.b = &gb_141E101F0;
        fn1_141E101F0(&gi_141E101F0, &s);
        fn2_141E101F0(&s);
    }
    out->x = gx_141E101F0;
    out->y = gy_141E101F0;
    return out;
}

Out_141E106C0* sub_141E106C0(u64 a1, Out_141E106C0* out) {
    (void)a1;
    if (gs_141E106C0 != 2) {
        S_141E106C0 s;
        s.c = 0;
        s.a = &ga_141E106C0;
        s.b = &gb_141E106C0;
        fn1_141E106C0(&gi_141E106C0, &s);
        fn2_141E106C0(&s);
    }
    out->x = gx_141E106C0;
    out->y = gy_141E106C0;
    return out;
}

Out_141E41EB0* sub_141E41EB0(u64 a1, Out_141E41EB0* out) {
    (void)a1;
    if (gs_141E41EB0 != 2) {
        S_141E41EB0 s;
        s.c = 0;
        s.a = &ga_141E41EB0;
        s.b = &gb_141E41EB0;
        fn1_141E41EB0(&gi_141E41EB0, &s);
        fn2_141E41EB0(&s);
    }
    out->x = gx_141E41EB0;
    out->y = gy_141E41EB0;
    return out;
}

Out_141E41F20* sub_141E41F20(u64 a1, Out_141E41F20* out) {
    (void)a1;
    if (gs_141E41F20 != 2) {
        S_141E41F20 s;
        s.c = 0;
        s.a = &ga_141E41F20;
        s.b = &gb_141E41F20;
        fn1_141E41F20(&gi_141E41F20, &s);
        fn2_141E41F20(&s);
    }
    out->x = gx_141E41F20;
    out->y = gy_141E41F20;
    return out;
}

Out_141E5E3C0* sub_141E5E3C0(u64 a1, Out_141E5E3C0* out) {
    (void)a1;
    if (gs_141E5E3C0 != 2) {
        S_141E5E3C0 s;
        s.c = 0;
        s.a = &ga_141E5E3C0;
        s.b = &gb_141E5E3C0;
        fn1_141E5E3C0(&gi_141E5E3C0, &s);
        fn2_141E5E3C0(&s);
    }
    out->x = gx_141E5E3C0;
    out->y = gy_141E5E3C0;
    return out;
}

Out_141E5E430* sub_141E5E430(u64 a1, Out_141E5E430* out) {
    (void)a1;
    if (gs_141E5E430 != 2) {
        S_141E5E430 s;
        s.c = 0;
        s.a = &ga_141E5E430;
        s.b = &gb_141E5E430;
        fn1_141E5E430(&gi_141E5E430, &s);
        fn2_141E5E430(&s);
    }
    out->x = gx_141E5E430;
    out->y = gy_141E5E430;
    return out;
}

Out_141E5E510* sub_141E5E510(u64 a1, Out_141E5E510* out) {
    (void)a1;
    if (gs_141E5E510 != 2) {
        S_141E5E510 s;
        s.c = 0;
        s.a = &ga_141E5E510;
        s.b = &gb_141E5E510;
        fn1_141E5E510(&gi_141E5E510, &s);
        fn2_141E5E510(&s);
    }
    out->x = gx_141E5E510;
    out->y = gy_141E5E510;
    return out;
}

Out_141E5E580* sub_141E5E580(u64 a1, Out_141E5E580* out) {
    (void)a1;
    if (gs_141E5E580 != 2) {
        S_141E5E580 s;
        s.c = 0;
        s.a = &ga_141E5E580;
        s.b = &gb_141E5E580;
        fn1_141E5E580(&gi_141E5E580, &s);
        fn2_141E5E580(&s);
    }
    out->x = gx_141E5E580;
    out->y = gy_141E5E580;
    return out;
}

Out_141E70240* sub_141E70240(u64 a1, Out_141E70240* out) {
    (void)a1;
    if (gs_141E70240 != 2) {
        S_141E70240 s;
        s.c = 0;
        s.a = &ga_141E70240;
        s.b = &gb_141E70240;
        fn1_141E70240(&gi_141E70240, &s);
        fn2_141E70240(&s);
    }
    out->x = gx_141E70240;
    out->y = gy_141E70240;
    return out;
}

Out_141E702B0* sub_141E702B0(u64 a1, Out_141E702B0* out) {
    (void)a1;
    if (gs_141E702B0 != 2) {
        S_141E702B0 s;
        s.c = 0;
        s.a = &ga_141E702B0;
        s.b = &gb_141E702B0;
        fn1_141E702B0(&gi_141E702B0, &s);
        fn2_141E702B0(&s);
    }
    out->x = gx_141E702B0;
    out->y = gy_141E702B0;
    return out;
}

Out_141E8CCC0* sub_141E8CCC0(u64 a1, Out_141E8CCC0* out) {
    (void)a1;
    if (gs_141E8CCC0 != 2) {
        S_141E8CCC0 s;
        s.c = 0;
        s.a = &ga_141E8CCC0;
        s.b = &gb_141E8CCC0;
        fn1_141E8CCC0(&gi_141E8CCC0, &s);
        fn2_141E8CCC0(&s);
    }
    out->x = gx_141E8CCC0;
    out->y = gy_141E8CCC0;
    return out;
}

Out_141E8CD30* sub_141E8CD30(u64 a1, Out_141E8CD30* out) {
    (void)a1;
    if (gs_141E8CD30 != 2) {
        S_141E8CD30 s;
        s.c = 0;
        s.a = &ga_141E8CD30;
        s.b = &gb_141E8CD30;
        fn1_141E8CD30(&gi_141E8CD30, &s);
        fn2_141E8CD30(&s);
    }
    out->x = gx_141E8CD30;
    out->y = gy_141E8CD30;
    return out;
}

Out_141E8CDA0* sub_141E8CDA0(u64 a1, Out_141E8CDA0* out) {
    (void)a1;
    if (gs_141E8CDA0 != 2) {
        S_141E8CDA0 s;
        s.c = 0;
        s.a = &ga_141E8CDA0;
        s.b = &gb_141E8CDA0;
        fn1_141E8CDA0(&gi_141E8CDA0, &s);
        fn2_141E8CDA0(&s);
    }
    out->x = gx_141E8CDA0;
    out->y = gy_141E8CDA0;
    return out;
}

Out_141E93BD0* sub_141E93BD0(u64 a1, Out_141E93BD0* out) {
    (void)a1;
    if (gs_141E93BD0 != 2) {
        S_141E93BD0 s;
        s.c = 0;
        s.a = &ga_141E93BD0;
        s.b = &gb_141E93BD0;
        fn1_141E93BD0(&gi_141E93BD0, &s);
        fn2_141E93BD0(&s);
    }
    out->x = gx_141E93BD0;
    out->y = gy_141E93BD0;
    return out;
}

Out_141E93C40* sub_141E93C40(u64 a1, Out_141E93C40* out) {
    (void)a1;
    if (gs_141E93C40 != 2) {
        S_141E93C40 s;
        s.c = 0;
        s.a = &ga_141E93C40;
        s.b = &gb_141E93C40;
        fn1_141E93C40(&gi_141E93C40, &s);
        fn2_141E93C40(&s);
    }
    out->x = gx_141E93C40;
    out->y = gy_141E93C40;
    return out;
}

Out_141E93D20* sub_141E93D20(u64 a1, Out_141E93D20* out) {
    (void)a1;
    if (gs_141E93D20 != 2) {
        S_141E93D20 s;
        s.c = 0;
        s.a = &ga_141E93D20;
        s.b = &gb_141E93D20;
        fn1_141E93D20(&gi_141E93D20, &s);
        fn2_141E93D20(&s);
    }
    out->x = gx_141E93D20;
    out->y = gy_141E93D20;
    return out;
}

Out_141E93D90* sub_141E93D90(u64 a1, Out_141E93D90* out) {
    (void)a1;
    if (gs_141E93D90 != 2) {
        S_141E93D90 s;
        s.c = 0;
        s.a = &ga_141E93D90;
        s.b = &gb_141E93D90;
        fn1_141E93D90(&gi_141E93D90, &s);
        fn2_141E93D90(&s);
    }
    out->x = gx_141E93D90;
    out->y = gy_141E93D90;
    return out;
}

Out_141EABC40* sub_141EABC40(u64 a1, Out_141EABC40* out) {
    (void)a1;
    if (gs_141EABC40 != 2) {
        S_141EABC40 s;
        s.c = 0;
        s.a = &ga_141EABC40;
        s.b = &gb_141EABC40;
        fn1_141EABC40(&gi_141EABC40, &s);
        fn2_141EABC40(&s);
    }
    out->x = gx_141EABC40;
    out->y = gy_141EABC40;
    return out;
}

Out_141EBAB20* sub_141EBAB20(u64 a1, Out_141EBAB20* out) {
    (void)a1;
    if (gs_141EBAB20 != 2) {
        S_141EBAB20 s;
        s.c = 0;
        s.a = &ga_141EBAB20;
        s.b = &gb_141EBAB20;
        fn1_141EBAB20(&gi_141EBAB20, &s);
        fn2_141EBAB20(&s);
    }
    out->x = gx_141EBAB20;
    out->y = gy_141EBAB20;
    return out;
}

Out_141EBADC0* sub_141EBADC0(u64 a1, Out_141EBADC0* out) {
    (void)a1;
    if (gs_141EBADC0 != 2) {
        S_141EBADC0 s;
        s.c = 0;
        s.a = &ga_141EBADC0;
        s.b = &gb_141EBADC0;
        fn1_141EBADC0(&gi_141EBADC0, &s);
        fn2_141EBADC0(&s);
    }
    out->x = gx_141EBADC0;
    out->y = gy_141EBADC0;
    return out;
}

Out_141EBAE30* sub_141EBAE30(u64 a1, Out_141EBAE30* out) {
    (void)a1;
    if (gs_141EBAE30 != 2) {
        S_141EBAE30 s;
        s.c = 0;
        s.a = &ga_141EBAE30;
        s.b = &gb_141EBAE30;
        fn1_141EBAE30(&gi_141EBAE30, &s);
        fn2_141EBAE30(&s);
    }
    out->x = gx_141EBAE30;
    out->y = gy_141EBAE30;
    return out;
}

Out_141EBAFF0* sub_141EBAFF0(u64 a1, Out_141EBAFF0* out) {
    (void)a1;
    if (gs_141EBAFF0 != 2) {
        S_141EBAFF0 s;
        s.c = 0;
        s.a = &ga_141EBAFF0;
        s.b = &gb_141EBAFF0;
        fn1_141EBAFF0(&gi_141EBAFF0, &s);
        fn2_141EBAFF0(&s);
    }
    out->x = gx_141EBAFF0;
    out->y = gy_141EBAFF0;
    return out;
}

Out_141EBB0D0* sub_141EBB0D0(u64 a1, Out_141EBB0D0* out) {
    (void)a1;
    if (gs_141EBB0D0 != 2) {
        S_141EBB0D0 s;
        s.c = 0;
        s.a = &ga_141EBB0D0;
        s.b = &gb_141EBB0D0;
        fn1_141EBB0D0(&gi_141EBB0D0, &s);
        fn2_141EBB0D0(&s);
    }
    out->x = gx_141EBB0D0;
    out->y = gy_141EBB0D0;
    return out;
}

Out_141EBB140* sub_141EBB140(u64 a1, Out_141EBB140* out) {
    (void)a1;
    if (gs_141EBB140 != 2) {
        S_141EBB140 s;
        s.c = 0;
        s.a = &ga_141EBB140;
        s.b = &gb_141EBB140;
        fn1_141EBB140(&gi_141EBB140, &s);
        fn2_141EBB140(&s);
    }
    out->x = gx_141EBB140;
    out->y = gy_141EBB140;
    return out;
}

Out_141EEA3E0* sub_141EEA3E0(u64 a1, Out_141EEA3E0* out) {
    (void)a1;
    if (gs_141EEA3E0 != 2) {
        S_141EEA3E0 s;
        s.c = 0;
        s.a = &ga_141EEA3E0;
        s.b = &gb_141EEA3E0;
        fn1_141EEA3E0(&gi_141EEA3E0, &s);
        fn2_141EEA3E0(&s);
    }
    out->x = gx_141EEA3E0;
    out->y = gy_141EEA3E0;
    return out;
}

Out_141EEA450* sub_141EEA450(u64 a1, Out_141EEA450* out) {
    (void)a1;
    if (gs_141EEA450 != 2) {
        S_141EEA450 s;
        s.c = 0;
        s.a = &ga_141EEA450;
        s.b = &gb_141EEA450;
        fn1_141EEA450(&gi_141EEA450, &s);
        fn2_141EEA450(&s);
    }
    out->x = gx_141EEA450;
    out->y = gy_141EEA450;
    return out;
}

Out_141EF83D0* sub_141EF83D0(u64 a1, Out_141EF83D0* out) {
    (void)a1;
    if (gs_141EF83D0 != 2) {
        S_141EF83D0 s;
        s.c = 0;
        s.a = &ga_141EF83D0;
        s.b = &gb_141EF83D0;
        fn1_141EF83D0(&gi_141EF83D0, &s);
        fn2_141EF83D0(&s);
    }
    out->x = gx_141EF83D0;
    out->y = gy_141EF83D0;
    return out;
}

Out_141EF8440* sub_141EF8440(u64 a1, Out_141EF8440* out) {
    (void)a1;
    if (gs_141EF8440 != 2) {
        S_141EF8440 s;
        s.c = 0;
        s.a = &ga_141EF8440;
        s.b = &gb_141EF8440;
        fn1_141EF8440(&gi_141EF8440, &s);
        fn2_141EF8440(&s);
    }
    out->x = gx_141EF8440;
    out->y = gy_141EF8440;
    return out;
}

Out_141EF8600* sub_141EF8600(u64 a1, Out_141EF8600* out) {
    (void)a1;
    if (gs_141EF8600 != 2) {
        S_141EF8600 s;
        s.c = 0;
        s.a = &ga_141EF8600;
        s.b = &gb_141EF8600;
        fn1_141EF8600(&gi_141EF8600, &s);
        fn2_141EF8600(&s);
    }
    out->x = gx_141EF8600;
    out->y = gy_141EF8600;
    return out;
}

Out_141EF8670* sub_141EF8670(u64 a1, Out_141EF8670* out) {
    (void)a1;
    if (gs_141EF8670 != 2) {
        S_141EF8670 s;
        s.c = 0;
        s.a = &ga_141EF8670;
        s.b = &gb_141EF8670;
        fn1_141EF8670(&gi_141EF8670, &s);
        fn2_141EF8670(&s);
    }
    out->x = gx_141EF8670;
    out->y = gy_141EF8670;
    return out;
}

Out_141F23150* sub_141F23150(u64 a1, Out_141F23150* out) {
    (void)a1;
    if (gs_141F23150 != 2) {
        S_141F23150 s;
        s.c = 0;
        s.a = &ga_141F23150;
        s.b = &gb_141F23150;
        fn1_141F23150(&gi_141F23150, &s);
        fn2_141F23150(&s);
    }
    out->x = gx_141F23150;
    out->y = gy_141F23150;
    return out;
}

void sub_142456890(u64 a1) {
    u8* r = fn1_142456890(a1, 0);
    fn2_142456890(a1, *(const u64*)(r + 0x320));
}

void sub_1424569D0(u64 a1) {
    u8* r = fn1_1424569D0(a1, 0);
    fn2_1424569D0(a1, *(const u64*)(r + 0x350));
}

void sub_142457930(u64 a1) {
    u8* r = fn1_142457930(a1, 0);
    fn2_142457930(a1, *(const u64*)(r + 0x308));
}

void sub_14247DFD0(u64 a1) {
    u8* r = fn1_14247DFD0(a1, 0);
    fn2_14247DFD0(a1, *(const u64*)(r + 0x308));
}

void sub_14247E430(u64 a1) {
    u8* r = fn1_14247E430(a1, 0);
    fn2_14247E430(a1, *(const u64*)(r + 0x318));
}

extern u8 ga_1401CF610, gb_1401CF610;
extern void fn1_1401CF610(u8*, u32, u32);
extern void fn2_1401CF610(u8*);
void sub_1401CF610();

extern const char s1_1408E2B10[], s2_1408E2B10[];
extern int fn_1408E2B10(const char*, const char*);
bool sub_1408E2B10(u64 a1, const char* a2);

extern const char s1_140941E50[], s2_140941E50[];
extern int fn_140941E50(const char*, const char*);
bool sub_140941E50(u64 a1, const char* a2);

extern const char s1_140941F20[], s2_140941F20[];
extern int fn_140941F20(const char*, const char*);
bool sub_140941F20(u64 a1, const char* a2);

extern const char s1_140941FF0[], s2_140941FF0[];
extern int fn_140941FF0(const char*, const char*);
bool sub_140941FF0(u64 a1, const char* a2);

extern void fn_140984830(u8*, u8**);
void sub_140984830(u8* a1, u8** a2);

extern void fn_1409848A0(u8*, u8**);
void sub_1409848A0(u8* a1, u8** a2);

extern void fn_140986DE0(u8*, u8**);
void sub_140986DE0(u8* a1, u8** a2);

extern void fn_140986F50(u8*, u8**);
void sub_140986F50(u8* a1, u8** a2);

extern void fn_1409872F0(u8*, u8**);
void sub_1409872F0(u8* a1, u8** a2);

extern const char s1_141721060[], s2_141721060[];
extern int fn_141721060(const char*, const char*);
bool sub_141721060(u64 a1, const char* a2);

extern int gi_1425BBCD0;
extern void* ga_1425BBCD0;
extern void* gb_1425BBCD0;
extern u64 gc_1425BBCD0;
extern u8 gv1_1425BBCD0[], gv2_1425BBCD0[];
extern void fn1_1425BBCD0(int, u64);
extern void fn2_1425BBCD0(void*);
void sub_1425BBCD0();

extern int gi_1425BBD60;
extern void* ga_1425BBD60;
extern void* gb_1425BBD60;
extern u64 gc_1425BBD60;
extern u8 gv1_1425BBD60[], gv2_1425BBD60[];
extern void fn1_1425BBD60(int, u64);
extern void fn2_1425BBD60(void*);
void sub_1425BBD60();

extern int gi_1425BC690;
extern void* ga_1425BC690;
extern void* gb_1425BC690;
extern u64 gc_1425BC690;
extern u8 gv1_1425BC690[], gv2_1425BC690[];
extern void fn1_1425BC690(int, u64);
extern void fn2_1425BC690(void*);
void sub_1425BC690();

extern int gi_1425BC6E0;
extern void* ga_1425BC6E0;
extern void* gb_1425BC6E0;
extern u64 gc_1425BC6E0;
extern u8 gv1_1425BC6E0[], gv2_1425BC6E0[];
extern void fn1_1425BC6E0(int, u64);
extern void fn2_1425BC6E0(void*);
void sub_1425BC6E0();

extern int gi_1425BDDC0;
extern void* ga_1425BDDC0;
extern void* gb_1425BDDC0;
extern u64 gc_1425BDDC0;
extern u8 gv1_1425BDDC0[], gv2_1425BDDC0[];
extern void fn1_1425BDDC0(int, u64);
extern void fn2_1425BDDC0(void*);
void sub_1425BDDC0();

void sub_1401CF610() {
    fn1_1401CF610(&ga_1401CF610, 0x20u, 0x10u);
    fn2_1401CF610(&gb_1401CF610);
}

bool sub_1408E2B10(u64 a1, const char* a2) {
    (void)a1;
    return fn_1408E2B10(a2, s1_1408E2B10) == 0 || fn_1408E2B10(a2, s2_1408E2B10) == 0;
}

bool sub_140941E50(u64 a1, const char* a2) {
    (void)a1;
    return fn_140941E50(a2, s1_140941E50) == 0 || fn_140941E50(a2, s2_140941E50) == 0;
}

bool sub_140941F20(u64 a1, const char* a2) {
    (void)a1;
    return fn_140941F20(a2, s1_140941F20) == 0 || fn_140941F20(a2, s2_140941F20) == 0;
}

bool sub_140941FF0(u64 a1, const char* a2) {
    (void)a1;
    return fn_140941FF0(a2, s1_140941FF0) == 0 || fn_140941FF0(a2, s2_140941FF0) == 0;
}

void sub_140984830(u8* a1, u8** a2) {
    u8* p = a1 + 0x180;
    *(u32*)(a1 + 0x128) = 0x69u;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    *(u32*)(a1 + 0x70) = *(u32*)(a2 + 1) - (u32)(uintptr_t)a1;
    fn_140984830(a1, a2);
}

void sub_1409848A0(u8* a1, u8** a2) {
    u8* p = a1 + 0xe0;
    *(u32*)(a1 + 0x98) = 0x8cu;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    *(u32*)(a1 + 0x70) = *(u32*)(a2 + 1) - (u32)(uintptr_t)a1;
    fn_1409848A0(a1, a2);
}

void sub_140986DE0(u8* a1, u8** a2) {
    u8* p = a1 + 0xe0;
    *(u32*)(a1 + 0x98) = 0x8bu;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    *(u32*)(a1 + 0x70) = *(u32*)(a2 + 1) - (u32)(uintptr_t)a1;
    fn_140986DE0(a1, a2);
}

void sub_140986F50(u8* a1, u8** a2) {
    u8* p = a1 + 0x180;
    *(u32*)(a1 + 0x128) = 0x7fu;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    *(u32*)(a1 + 0x70) = *(u32*)(a2 + 1) - (u32)(uintptr_t)a1;
    fn_140986F50(a1, a2);
}

void sub_1409872F0(u8* a1, u8** a2) {
    u8* p = a1 + 0x180;
    *(u32*)(a1 + 0x128) = 0x81u;
    a2[1] = p;
    *(u32*)(a1 + 0x70) = (u32)(p - a1);
    *(u32*)(a1 + 0x70) = *(u32*)(a2 + 1) - (u32)(uintptr_t)a1;
    fn_1409872F0(a1, a2);
}

bool sub_141721060(u64 a1, const char* a2) {
    (void)a1;
    return fn_141721060(a2, s1_141721060) == 0 || fn_141721060(a2, s2_141721060) == 0;
}

void sub_1425BBCD0() {
    int c = gi_1425BBCD0;
    ga_1425BBCD0 = gv1_1425BBCD0;
    if (c != -1) {
        fn1_1425BBCD0(c, gc_1425BBCD0);
    }
    gb_1425BBCD0 = gv2_1425BBCD0;
    fn2_1425BBCD0(&gb_1425BBCD0);
}

void sub_1425BBD60() {
    int c = gi_1425BBD60;
    ga_1425BBD60 = gv1_1425BBD60;
    if (c != -1) {
        fn1_1425BBD60(c, gc_1425BBD60);
    }
    gb_1425BBD60 = gv2_1425BBD60;
    fn2_1425BBD60(&gb_1425BBD60);
}

void sub_1425BC690() {
    int c = gi_1425BC690;
    ga_1425BC690 = gv1_1425BC690;
    if (c != -1) {
        fn1_1425BC690(c, gc_1425BC690);
    }
    gb_1425BC690 = gv2_1425BC690;
    fn2_1425BC690(&gb_1425BC690);
}

void sub_1425BC6E0() {
    int c = gi_1425BC6E0;
    ga_1425BC6E0 = gv1_1425BC6E0;
    if (c != -1) {
        fn1_1425BC6E0(c, gc_1425BC6E0);
    }
    gb_1425BC6E0 = gv2_1425BC6E0;
    fn2_1425BC6E0(&gb_1425BC6E0);
}

void sub_1425BDDC0() {
    int c = gi_1425BDDC0;
    ga_1425BDDC0 = gv1_1425BDDC0;
    if (c != -1) {
        fn1_1425BDDC0(c, gc_1425BDDC0);
    }
    gb_1425BDDC0 = gv2_1425BDDC0;
    fn2_1425BDDC0(&gb_1425BDDC0);
}

extern const char* gs_141F7D080;
extern void fn_141F7D080(u64, const char*, u64);
u64 sub_141F7D080(u64 a1, u64 a2);

extern const char* gs_141F7D0D0;
extern void fn_141F7D0D0(u64, const char*, u64);
u64 sub_141F7D0D0(u64 a1, u64 a2);

extern const char* gs_141F7D120;
extern void fn_141F7D120(u64, const char*, u64);
u64 sub_141F7D120(u64 a1, u64 a2);

extern const char* gs_141F7D170;
extern void fn_141F7D170(u64, const char*, u64);
u64 sub_141F7D170(u64 a1, u64 a2);

extern const char* gs_141F7D210;
extern void fn_141F7D210(u64, const char*, u64);
u64 sub_141F7D210(u64 a1, u64 a2);

extern const char* gs_141F7D260;
extern void fn_141F7D260(u64, const char*, u64);
u64 sub_141F7D260(u64 a1, u64 a2);

extern const char* gs_141F7D2B0;
extern void fn_141F7D2B0(u64, const char*, u64);
u64 sub_141F7D2B0(u64 a1, u64 a2);

extern const char* gs_141F7D300;
extern void fn_141F7D300(u64, const char*, u64);
u64 sub_141F7D300(u64 a1, u64 a2);

extern const char* gs_141F7D350;
extern void fn_141F7D350(u64, const char*, u64);
u64 sub_141F7D350(u64 a1, u64 a2);

extern const char* gs_141F7D3A0;
extern void fn_141F7D3A0(u64, const char*, u64);
u64 sub_141F7D3A0(u64 a1, u64 a2);

u64 sub_141F7D080(u64 a1, u64 a2) {
    (void)a1;
    const char* s = gs_141F7D080;
    if (*s) {
        fn_141F7D080(a2, s, strlen(s));
        return a2;
    }
    fn_141F7D080(a2, s, 0);
    return a2;
}

u64 sub_141F7D0D0(u64 a1, u64 a2) {
    (void)a1;
    const char* s = gs_141F7D0D0;
    if (*s) {
        fn_141F7D0D0(a2, s, strlen(s));
        return a2;
    }
    fn_141F7D0D0(a2, s, 0);
    return a2;
}

u64 sub_141F7D120(u64 a1, u64 a2) {
    (void)a1;
    const char* s = gs_141F7D120;
    if (*s) {
        fn_141F7D120(a2, s, strlen(s));
        return a2;
    }
    fn_141F7D120(a2, s, 0);
    return a2;
}

u64 sub_141F7D170(u64 a1, u64 a2) {
    (void)a1;
    const char* s = gs_141F7D170;
    if (*s) {
        fn_141F7D170(a2, s, strlen(s));
        return a2;
    }
    fn_141F7D170(a2, s, 0);
    return a2;
}

u64 sub_141F7D210(u64 a1, u64 a2) {
    (void)a1;
    const char* s = gs_141F7D210;
    if (*s) {
        fn_141F7D210(a2, s, strlen(s));
        return a2;
    }
    fn_141F7D210(a2, s, 0);
    return a2;
}

u64 sub_141F7D260(u64 a1, u64 a2) {
    (void)a1;
    const char* s = gs_141F7D260;
    if (*s) {
        fn_141F7D260(a2, s, strlen(s));
        return a2;
    }
    fn_141F7D260(a2, s, 0);
    return a2;
}

u64 sub_141F7D2B0(u64 a1, u64 a2) {
    (void)a1;
    const char* s = gs_141F7D2B0;
    if (*s) {
        fn_141F7D2B0(a2, s, strlen(s));
        return a2;
    }
    fn_141F7D2B0(a2, s, 0);
    return a2;
}

u64 sub_141F7D300(u64 a1, u64 a2) {
    (void)a1;
    const char* s = gs_141F7D300;
    if (*s) {
        fn_141F7D300(a2, s, strlen(s));
        return a2;
    }
    fn_141F7D300(a2, s, 0);
    return a2;
}

u64 sub_141F7D350(u64 a1, u64 a2) {
    (void)a1;
    const char* s = gs_141F7D350;
    if (*s) {
        fn_141F7D350(a2, s, strlen(s));
        return a2;
    }
    fn_141F7D350(a2, s, 0);
    return a2;
}

u64 sub_141F7D3A0(u64 a1, u64 a2) {
    (void)a1;
    const char* s = gs_141F7D3A0;
    if (*s) {
        fn_141F7D3A0(a2, s, strlen(s));
        return a2;
    }
    fn_141F7D3A0(a2, s, 0);
    return a2;
}

} // namespace wow
