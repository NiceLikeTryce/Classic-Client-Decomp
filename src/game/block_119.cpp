#include "wow/types.h"

namespace wow {

struct ObjAny {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
};
extern void copy_from(ObjAny* dst, ObjAny* src);

void sub_141DCA0E0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DCA120(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

struct D41_119 { void* vtbl; u8 m[8]; };
extern void* g_vt41_119[];
extern void dm41_119(void* p);
extern void db41_119(void* p);
void sub_141DD7C70(D41_119* s) { s->vtbl = g_vt41_119; dm41_119(s->m); db41_119(s); }

struct OnceTmp108_119 { void* vt; void* fn; u8 flag; ~OnceTmp108_119(); };
struct Ret108_119 { u64 a, b; };
extern volatile u64 g_state108_119;
extern Ret108_119 g_val108_119;
extern void* g_vt108_119[];
extern void fn108_119();
extern void call_once108_119(volatile u64* s, OnceTmp108_119* t);
#define DEF_ONCE108_119(name) Ret108_119* name(void*, Ret108_119* out) { if (g_state108_119 != 2) { OnceTmp108_119 t; t.vt = g_vt108_119; t.flag = 0; t.fn = reinterpret_cast<void*>(&fn108_119); call_once108_119(&g_state108_119, &t); } out->a = g_val108_119.a; out->b = g_val108_119.b; return out; }
DEF_ONCE108_119(sub_141DC16F0)
DEF_ONCE108_119(sub_141DCA160)
DEF_ONCE108_119(sub_141DCA320)
DEF_ONCE108_119(sub_141DCA4E0)
DEF_ONCE108_119(sub_141DDB590)
DEF_ONCE108_119(sub_141DDB750)
DEF_ONCE108_119(sub_141DF1E70)
DEF_ONCE108_119(sub_141DF2030)

struct LogMsg119 { u8 buf[0x40]; LogMsg119(int level, const char* file, int line); ~LogMsg119(); LogMsg119& operator<<(const char* s); };
struct LogFin119 { int x; LogFin119() = default; void operator=(LogMsg119& m); };
extern const char g_file121_119[];
extern void tail121_119(void* b, void* a);
void sub_141DDC150(void* a, void* b) { { LogFin119 fin; (b != a) ? (void)0 : (fin = LogMsg119(3, g_file121_119, 0x4fc) << "CHECK failed: a != b: "); } tail121_119(b, a); }
void sub_141DF2500(void* a, void* b) { { LogFin119 fin; (b != a) ? (void)0 : (fin = LogMsg119(3, g_file121_119, 0x22d) << "CHECK failed: a != b: "); } tail121_119(b, a); }


struct LogMsg119b { u8 buf[0x40]; LogMsg119b(int level, const char* file, int line); ~LogMsg119b(); LogMsg119b& operator<<(const char* s); };
struct LogFin119b { int x; LogFin119b() = default; void operator=(LogMsg119b& m); };
extern const char g_file121b_119[];
extern void tail121b_119(void* b, void* a);
void sub_141DCBA80(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x7d2) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DCC540(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0xf7c) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DCC6F0(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x344) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DCCCF0(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x17e6) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DCCFB0(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x12eb) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DDC600(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0xb92) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DDD030(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x187f) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DDDC70(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x3c6) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DEA900(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x8d9) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DF2B00(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x75b) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DFA780(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x7d5) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DFA930(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0xa20) << "CHECK failed: a != b: "); } tail121b_119(b, a); }

extern void T_sub_141DC5CD0();
void sub_141DC5CD0() { T_sub_141DC5CD0(); }

extern u8 vt_sub_141DC70F0; extern void* g_sub_141DC70F0; extern void A_sub_141DC70F0(void*); extern void T_sub_141DC70F0(void*);
void sub_141DC70F0(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141DC70F0; if (p != g_sub_141DC70F0) { void* o = *reinterpret_cast<void**>(p + 0x28); if (o) (*reinterpret_cast<void(***)(void*, u32)>(o))[0](o, 1); } A_sub_141DC70F0(p + 8); T_sub_141DC70F0(p); }

extern u8 vt_sub_141DC6F40; extern void A_sub_141DC6F40(void*); extern void B_sub_141DC6F40(void*); extern void T_sub_141DC6F40(void*);
void sub_141DC6F40(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141DC6F40; A_sub_141DC6F40(*reinterpret_cast<void**>(p + 0x18)); B_sub_141DC6F40(p + 8); T_sub_141DC6F40(p); }

extern u8 g_sub_141DC31F0; extern void A_sub_141DC31F0(void*, void*, i32, u32); extern void B_sub_141DC31F0(void*, u32);

extern u8 vt_sub_141DD8320; extern void* g_sub_141DD8320; extern void A_sub_141DD8320(void*); extern void B_sub_141DD8320(void*); extern void T_sub_141DD8320(void*); void sub_141DD8320(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141DD8320; if (p != g_sub_141DD8320) { u8* c = *reinterpret_cast<u8**>(p + 0x30); if (c) (*reinterpret_cast<void(***)(void*, u32)>(c))[0](c, 1); for (i32 i = 0; i < *reinterpret_cast<i32*>(p + 0x24); ++i) { u8* d = (*reinterpret_cast<u8***>(p + 0x18))[i]; if (d) (*reinterpret_cast<void(***)(void*, u32)>(d))[0](d, 1); } A_sub_141DD8320(*reinterpret_cast<void**>(p + 0x18)); } B_sub_141DD8320(p + 8); T_sub_141DD8320(p); }


extern u8* g_sub_141DD2E70; void sub_141DD2E70(u8* p) { if (p != g_sub_141DD2E70) { u8* q = *reinterpret_cast<u8**>(p + 0x28); if (q) { void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(q); vt[0](q, 1); } } }

extern u8* g_sub_141DE4530; void sub_141DE4530(u8* p) { if (p != g_sub_141DE4530) { u8* q = *reinterpret_cast<u8**>(p + 0x30); if (q) { void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(q); vt[0](q, 1); } } }

extern u8* g_sub_141DE4790; void sub_141DE4790(u8* p) { if (p != g_sub_141DE4790) { u8* q = *reinterpret_cast<u8**>(p + 0x20); if (q) { void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(q); vt[0](q, 1); } } }

extern u8* g_sub_141DF45F0; extern void A_sub_141DF45F0(u32, void*, void*); extern void B_sub_141DF45F0(u8*, void*); void sub_141DF45F0(u8* p, void* q) { if (p[0x10] & 1) { void* r = *reinterpret_cast<void**>(p + 0x18); if (!r) r = *reinterpret_cast<void**>(g_sub_141DF45F0 + 0x18); A_sub_141DF45F0(1, r, q); } if (*reinterpret_cast<u8**>(p + 8) && *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 8) + 8)) B_sub_141DF45F0(p + 8, q); }

void sub_141DF4CB0(u8* p) { *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x48) = 0; *reinterpret_cast<u64*>(p + 0x50) = 0; }

extern u8* g_sub_141EC12A0; extern void A_sub_141EC12A0(u32, void*, void*); extern void B_sub_141EC12A0(u8*, void*); void sub_141EC12A0(u8* p, void* q) { if (p[0x10] & 1) { void* r = *reinterpret_cast<void**>(p + 0x18); if (!r) r = *reinterpret_cast<void**>(g_sub_141EC12A0 + 0x18); A_sub_141EC12A0(1, r, q); } if (*reinterpret_cast<u8**>(p + 8) && *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 8) + 8)) B_sub_141EC12A0(p + 8, q); }
extern u8* g_sub_141EC1740; extern void A_sub_141EC1740(u32, void*, void*); extern void B_sub_141EC1740(u8*, void*); void sub_141EC1740(u8* p, void* q) { if (p[0x10] & 1) { void* r = *reinterpret_cast<void**>(p + 0x18); if (!r) r = *reinterpret_cast<void**>(g_sub_141EC1740 + 0x18); A_sub_141EC1740(1, r, q); } if (*reinterpret_cast<u8**>(p + 8) && *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 8) + 8)) B_sub_141EC1740(p + 8, q); }
extern u8* g_sub_141EFAA00; extern void A_sub_141EFAA00(u32, void*, void*); extern void B_sub_141EFAA00(u8*, void*); void sub_141EFAA00(u8* p, void* q) { if (p[0x10] & 1) { void* r = *reinterpret_cast<void**>(p + 0x18); if (!r) r = *reinterpret_cast<void**>(g_sub_141EFAA00 + 0x18); A_sub_141EFAA00(1, r, q); } if (*reinterpret_cast<u8**>(p + 8) && *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 8) + 8)) B_sub_141EFAA00(p + 8, q); }
extern u8* g_sub_141EFAB20; extern void A_sub_141EFAB20(u32, void*, void*); extern void B_sub_141EFAB20(u8*, void*); void sub_141EFAB20(u8* p, void* q) { if (p[0x10] & 1) { void* r = *reinterpret_cast<void**>(p + 0x18); if (!r) r = *reinterpret_cast<void**>(g_sub_141EFAB20 + 0x18); A_sub_141EFAB20(1, r, q); } if (*reinterpret_cast<u8**>(p + 8) && *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 8) + 8)) B_sub_141EFAB20(p + 8, q); }

extern u8 g_sub_141DC31F0; extern void A_sub_141DC31F0(u64, u8*, u32, u32); extern void B_sub_141DC31F0(u8*, u32); void sub_141DC31F0(u8* p) { u32 t = *reinterpret_cast<u32*>(p + 0x20); if (t == 4 || t == 5) { u8* q = *reinterpret_cast<u8**>(p + 0x18); if (q) { if (*reinterpret_cast<long long*>(q + 0x10) >= 0) A_sub_141DC31F0(*reinterpret_cast<u64*>(q), &g_sub_141DC31F0, (u32)-6, 0); B_sub_141DC31F0(q, 0x28); } *reinterpret_cast<u32*>(p + 0x20) = 0; } }

extern u8 g_rip_143299D10;
extern u8 g_rip_142888810;
u64 F_14020A000_sub_141DC0D70(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DC0D70(u64, u64, u64, u64);
u64 F_14220F380_sub_141DC0D70(u64, u64, u64, u64);
u64 F_140209E60_sub_141DC0E40(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DC0E40(u64, u64, u64, u64);
u64 F_14220F380_sub_141DC0E40(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
u64 F_140209E60_sub_141DC14D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141DC14D0(u64, u64, u64, u64);
u64 F_14220FC90_sub_141DC14D0(u64, u64, u64, u64);
extern u8 g_rip_143299D78;
extern u8 g_rip_141DC3740;
extern u8 g_rip_143299D80;
extern u8 g_rip_143299D88;
extern u8 g_rip_143299D98;
u64 F_1403CC660_sub_141DC169E(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DC169E(u64, u64, u64, u64);
extern u8 g_rip_143299D58;
extern u8 g_rip_143299D60;
u64 F_1403CC660_sub_141DC1720(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DC1720(u64, u64, u64, u64);
extern u8 g_rip_143299D30;
u64 F_1401FFF20_sub_141DC18D4(u64, u64, u64, u64);
u64 F_1419312B0_sub_141DC18D4(u64, u64, u64, u64);
u64 F_141DC1BA0_sub_141DC18D4(u64, u64, u64, u64);
u64 F_142210220_sub_141DC18D4(u64, u64, u64, u64);
extern u8 g_rip_1426A9598;
extern u8 g_rip_1428888F0;
u64 F_1403CC540_sub_141DC1940(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DC1940(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DC1940(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DC1940(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DC1940(u64, u64, u64, u64);
u64 F_142210220_sub_141DC1AF0(u64, u64, u64, u64);
extern u8 g_rip_1403CC420;
extern u8 g_rip_1426A9388;
extern u8 g_rip_142CB0008;
extern u8 g_rip_142CB0010;
u64 F_1403CC660_sub_141DC3080(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DC3080(u64, u64, u64, u64);
extern u8 g_rip_141DC3B70;
extern u8 g_rip_143299D28;
extern u8 g_rip_143299D38;
extern u8 g_rip_143299D68;
u64 F_140210370_sub_141DC36B0(u64, u64, u64, u64);
u64 F_1403CD170_sub_141DC36B0(u64, u64, u64, u64);
u64 F_141DC3400_sub_141DC36B0(u64, u64, u64, u64);
u64 F_141DC3400_sub_141DC3B40(u64, u64, u64, u64);
u64 F_14220E640_sub_141DC3B40(u64, u64, u64, u64);
u64 F_142219C60_sub_141DC3EE0(u64, u64, u64, u64);
extern u8 g_rip_143299DE0;
extern u8 g_rip_143299DE8;
u64 F_1403CC660_sub_141DC40B0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DC40B0(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DC4240(u64, u64, u64, u64);
extern u8 g_rip_142888CF0;
u64 F_1403CC540_sub_141DC425A(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DC425A(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DC425A(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DC425A(u64, u64, u64, u64);
u64 F_142210220_sub_141DC42E4(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DC4370(u64, u64, u64, u64);
u64 F_1403D0750_sub_141DC4780(u64, u64, u64, u64);
u64 F_1403D0870_sub_141DC4780(u64, u64, u64, u64);
u64 F_141D9B810_sub_141DC4780(u64, u64, u64, u64);
u64 F_14221C820_sub_141DC4780(u64, u64, u64, u64);
u64 F_1403CF070_sub_141DC5810(u64, u64, u64, u64);
u64 F_1403CF130_sub_141DC5810(u64, u64, u64, u64);
u64 F_1403CF940_sub_141DC5810(u64, u64, u64, u64);
u64 F_141D96DB0_sub_141DC5810(u64, u64, u64, u64);
u64 F_1403D0750_sub_141DC5D70(u64, u64, u64, u64);
u64 F_141DD1960_sub_141DC5D70(u64, u64, u64, u64);
u64 F_141DCCD70_sub_141DC69D0(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DC6B20(u64, u64, u64, u64);
u64 F_14220F380_sub_141DC6B20(u64, u64, u64, u64);
extern u8 g_rip_143299E38;
u64 F_14220DC20_sub_141DC6C60(u64, u64, u64, u64);
u64 F_14220F380_sub_141DC6C60(u64, u64, u64, u64);
u64 F_14020A000_sub_141DC6D60(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DC6D60(u64, u64, u64, u64);
u64 F_14220F380_sub_141DC6D60(u64, u64, u64, u64);
extern u8 g_rip_142889058;
extern u8 g_rip_143299E20;
u64 F_140209E60_sub_141DC6E30(u64, u64, u64, u64);
u64 F_14020A000_sub_141DC6E30(u64, u64, u64, u64);
u64 F_14020AD90_sub_141DC6E30(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DC6E30(u64, u64, u64, u64);
u64 F_14220F380_sub_141DC6E30(u64, u64, u64, u64);
u64 F_14020A000_sub_141DC6F17(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DC6F17(u64, u64, u64, u64);
u64 F_14220F380_sub_141DC6F17(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DC7010(u64, u64, u64, u64);
u64 F_14020A000_sub_141DC71B0(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DC71B0(u64, u64, u64, u64);
u64 F_14220F380_sub_141DC71B0(u64, u64, u64, u64);
u64 F_14020A000_sub_141DC71D7(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DC71D7(u64, u64, u64, u64);
u64 F_14220F380_sub_141DC71D7(u64, u64, u64, u64);
extern u8 g_rip_142889778;
u64 F_140209E60_sub_141DC7727(u64, u64, u64, u64);
extern u8 g_rip_142888F28;
extern u8 g_rip_143299E78;
u64 F_14220F380_sub_141DC7CF7(u64, u64, u64, u64);
extern u8 g_rip_143299E48;
u64 F_1403D0320_sub_141DC8290(u64, u64, u64, u64);
u64 F_1403D0360_sub_141DC8290(u64, u64, u64, u64);
u64 F_141DC55E0_sub_141DC8290(u64, u64, u64, u64);
u64 F_141E66620_sub_141DC8290(u64, u64, u64, u64);
u64 F_142219C60_sub_141DC8290(u64, u64, u64, u64);
u64 F_1403D0320_sub_141DC83D0(u64, u64, u64, u64);
u64 F_142219C60_sub_141DC8580(u64, u64, u64, u64);
u64 F_1403D0320_sub_141DC8660(u64, u64, u64, u64);
u64 F_1403D0320_sub_141DC877F(u64, u64, u64, u64);
u64 F_1403D0320_sub_141DC8890(u64, u64, u64, u64);
u64 F_1403D0320_sub_141DC8F7A(u64, u64, u64, u64);
extern u8 g_rip_143299E80;
u64 F_1403D0320_sub_141DC9197(u64, u64, u64, u64);
u64 F_141DC10D0_sub_141DC9197(u64, u64, u64, u64);
u64 F_141DC5730_sub_141DC9197(u64, u64, u64, u64);
u64 F_142219C60_sub_141DC9197(u64, u64, u64, u64);
u64 F_14220FC90_sub_141DC9B90(u64, u64, u64, u64);
u64 F_14220FC90_sub_141DC9C7F(u64, u64, u64, u64);
extern u8 g_rip_143299F38;
extern u8 g_rip_143299EE8;
extern u8 g_rip_141DD5340;
extern u8 g_rip_143299F80;
extern u8 g_rip_143299F88;
extern u8 g_rip_143299FD0;
u64 F_1403CC660_sub_141DCA560(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DCA560(u64, u64, u64, u64);
extern u8 g_rip_143299F50;
extern u8 g_rip_143299F58;
u64 F_1403CC660_sub_141DCA5D0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DCA5D0(u64, u64, u64, u64);
extern u8 g_rip_143299F90;
extern u8 g_rip_143299F98;
u64 F_1403CC660_sub_141DCA640(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DCA640(u64, u64, u64, u64);
extern u8 g_rip_143299F40;
extern u8 g_rip_143299F48;
u64 F_1403CC660_sub_141DCA6B0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DCA6B0(u64, u64, u64, u64);
extern u8 g_rip_143299EB0;
extern u8 g_rip_143299EB8;
u64 F_1403CC660_sub_141DCA720(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DCA720(u64, u64, u64, u64);
extern u8 g_rip_143299FB0;
extern u8 g_rip_143299FB8;
u64 F_1403CC660_sub_141DCA790(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DCA790(u64, u64, u64, u64);
extern u8 g_rip_143299FA0;
extern u8 g_rip_143299FA8;
u64 F_1403CC660_sub_141DCA800(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DCA800(u64, u64, u64, u64);
extern u8 g_rip_143299FC0;
extern u8 g_rip_143299FC8;
u64 F_1403CC660_sub_141DCA870(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DCA870(u64, u64, u64, u64);
extern u8 g_rip_143299F60;
extern u8 g_rip_143299F68;
u64 F_1403CC660_sub_141DCA8E0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DCA8E0(u64, u64, u64, u64);
u64 F_142210220_sub_141DCB040(u64, u64, u64, u64);
extern u8 g_rip_142889A90;
u64 F_1403CC540_sub_141DCB060(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DCB060(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DCB060(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DCB060(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DCB060(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DCB561(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DCB561(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DCB561(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DCB561(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DCB561(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DCBBC0(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DCBBC0(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DCBBC0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DCBBC0(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DCBBC0(u64, u64, u64, u64);
u64 F_142210220_sub_141DCBF90(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DCC050(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DCC050(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DCC050(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DCC050(u64, u64, u64, u64);
extern u8 g_rip_143299E58;
u64 F_141DCC3F0_sub_141DCC1D6(u64, u64, u64, u64);
u64 F_142210220_sub_141DCC1D6(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DCC210(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DCC210(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DCC210(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DCC210(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DCC27A(u64, u64, u64, u64);
u64 F_141DC4250_sub_141DCC320(u64, u64, u64, u64);
u64 F_141DD4340_sub_141DCC320(u64, u64, u64, u64);
u64 F_142210220_sub_141DCC320(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141DCC690(u64, u64, u64, u64);
u64 F_141BDECE0_sub_141DCC690(u64, u64, u64, u64);
u64 F_142210220_sub_141DCC690(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DCCA00(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DCCA00(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DCCA00(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DCCA00(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DCCA00(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DCCE80(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DCCE80(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DCCE80(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DCCE80(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DCCE80(u64, u64, u64, u64);
extern u8 g_rip_143299E60;
u64 F_1403CC670_sub_141DCCF05(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DCCF05(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DCCF05(u64, u64, u64, u64);
u64 F_141BE5D70_sub_141DCCF05(u64, u64, u64, u64);
u64 F_141DC4250_sub_141DCCF05(u64, u64, u64, u64);
u64 F_142210220_sub_141DCCF05(u64, u64, u64, u64);
u64 F_1403D1610_sub_141DD07E0(u64, u64, u64, u64);
u64 F_1403D16A0_sub_141DD07E0(u64, u64, u64, u64);
u64 F_1403D1860_sub_141DD07E0(u64, u64, u64, u64);
u64 F_14221C6C0_sub_141DD07E0(u64, u64, u64, u64);
u64 F_1403D1610_sub_141DD0870(u64, u64, u64, u64);
u64 F_1403D16A0_sub_141DD0870(u64, u64, u64, u64);
u64 F_1403D1860_sub_141DD0870(u64, u64, u64, u64);
u64 F_14221C6C0_sub_141DD0870(u64, u64, u64, u64);
u64 F_1403D1610_sub_141DD0910(u64, u64, u64, u64);
u64 F_14221C6C0_sub_141DD0910(u64, u64, u64, u64);
u64 F_1403D1410_sub_141DD0CE6(u64, u64, u64, u64);
u64 F_1403D1610_sub_141DD0CE6(u64, u64, u64, u64);
u64 F_14221C6C0_sub_141DD0CE6(u64, u64, u64, u64);
u64 F_1403D16A0_sub_141DD0EE0(u64, u64, u64, u64);
u64 F_14221C6C0_sub_141DD117E(u64, u64, u64, u64);
u64 F_1403D16A0_sub_141DD13C0(u64, u64, u64, u64);
u64 F_1403D1860_sub_141DD13C0(u64, u64, u64, u64);
u64 F_1403D1610_sub_141DD1505(u64, u64, u64, u64);
u64 F_1403D0750_sub_141DD1610(u64, u64, u64, u64);
u64 F_141DD1FC0_sub_141DD1610(u64, u64, u64, u64);
u64 F_14221C820_sub_141DD1610(u64, u64, u64, u64);
extern u8 g_rip_143299E88;
u64 F_1403D0750_sub_141DD2320(u64, u64, u64, u64);
u64 F_141D9B710_sub_141DD2320(u64, u64, u64, u64);
u64 F_141D9B790_sub_141DD2320(u64, u64, u64, u64);
u64 F_141DC2D40_sub_141DD2320(u64, u64, u64, u64);
u64 F_141DC5E60_sub_141DD2320(u64, u64, u64, u64);
u64 F_14221C820_sub_141DD2320(u64, u64, u64, u64);
u64 F_140210370_sub_141DD4590(u64, u64, u64, u64);
extern u8 g_rip_142889A68;
extern u8 g_rip_143299E30;
u64 F_1403CF070_sub_141DD6E00(u64, u64, u64, u64);
u64 F_1403CF130_sub_141DD6E00(u64, u64, u64, u64);
u64 F_1403CF940_sub_141DD6E00(u64, u64, u64, u64);
u64 F_141DDE0E0_sub_141DD6E00(u64, u64, u64, u64);
u64 F_141DD702B_sub_141DD6FF3(u64, u64, u64, u64);
u64 F_1403D0750_sub_141DD7090(u64, u64, u64, u64);
u64 F_14221C820_sub_141DD7090(u64, u64, u64, u64);
u64 F_1403D0750_sub_141DD72C0(u64, u64, u64, u64);
u64 F_141DD2240_sub_141DD72C0(u64, u64, u64, u64);
u64 F_141DD2240_sub_141DD7330(u64, u64, u64, u64);
extern u8 g_rip_143299FF0;
u64 F_140209E60_sub_141DD7CD0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141DD7CD0(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DD7CD0(u64, u64, u64, u64);
u64 F_14220F380_sub_141DD7CD0(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DD7D10(u64, u64, u64, u64);
u64 F_14220F380_sub_141DD7D10(u64, u64, u64, u64);
extern u8 g_rip_14329A010;
u64 F_140209E60_sub_141DD8130(u64, u64, u64, u64);
u64 F_14020A000_sub_141DD8130(u64, u64, u64, u64);
u64 F_14020AD90_sub_141DD8130(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DD8130(u64, u64, u64, u64);
u64 F_14220F380_sub_141DD8130(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DD8280(u64, u64, u64, u64);
u64 F_14020A000_sub_141DD82BD(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DD82BD(u64, u64, u64, u64);
u64 F_14220F380_sub_141DD82BD(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DD8690(u64, u64, u64, u64);
u64 F_14220F380_sub_141DD8690(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DD86CA(u64, u64, u64, u64);
u64 F_14220F380_sub_141DD86CA(u64, u64, u64, u64);
u64 F_140209E60_sub_141DD87B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141DD87B0(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DD87B0(u64, u64, u64, u64);
u64 F_14220F380_sub_141DD87B0(u64, u64, u64, u64);
u64 F_140209E60_sub_141DD88CD(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DD88CD(u64, u64, u64, u64);
u64 F_14220F380_sub_141DD88CD(u64, u64, u64, u64);
u64 F_140209E60_sub_141DD9071(u64, u64, u64, u64);
u64 F_1403D0320_sub_141DD92F0(u64, u64, u64, u64);
u64 F_1403D0360_sub_141DD92F0(u64, u64, u64, u64);
u64 F_141D92AC0_sub_141DD92F0(u64, u64, u64, u64);
u64 F_142219C60_sub_141DD92F0(u64, u64, u64, u64);
u64 F_1403D0320_sub_141DD9B40(u64, u64, u64, u64);
u64 F_141D92AC0_sub_141DD9B40(u64, u64, u64, u64);
u64 F_142219C60_sub_141DD9B40(u64, u64, u64, u64);
u64 F_1403D0320_sub_141DD9FB0(u64, u64, u64, u64);
u64 F_1403D0320_sub_141DDA19F(u64, u64, u64, u64);
u64 F_141DC10D0_sub_141DDA19F(u64, u64, u64, u64);
u64 F_142219C60_sub_141DDA19F(u64, u64, u64, u64);
u64 F_14220FC90_sub_141DDAAE0(u64, u64, u64, u64);
u64 F_141DC9890_sub_141DDAF34(u64, u64, u64, u64);
u64 F_14220FC90_sub_141DDAF34(u64, u64, u64, u64);
extern u8 g_rip_14329A090;
extern u8 g_rip_14329A120;
extern u8 g_rip_141DE6CB0;
extern u8 g_rip_14329A0E8;
extern u8 g_rip_14329A0F0;
extern u8 g_rip_14329A148;
u64 F_1403CC660_sub_141DDB7D0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DDB7D0(u64, u64, u64, u64);
extern u8 g_rip_14329A0D8;
extern u8 g_rip_14329A0E0;
u64 F_1403CC660_sub_141DDB840(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DDB840(u64, u64, u64, u64);
extern u8 g_rip_14329A078;
extern u8 g_rip_14329A080;
u64 F_1403CC660_sub_141DDB8B0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DDB8B0(u64, u64, u64, u64);
extern u8 g_rip_14329A108;
extern u8 g_rip_14329A110;
u64 F_1403CC660_sub_141DDB920(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DDB920(u64, u64, u64, u64);
extern u8 g_rip_14329A098;
extern u8 g_rip_14329A0A0;
u64 F_1403CC660_sub_141DDB990(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DDB990(u64, u64, u64, u64);
extern u8 g_rip_1426A52A0;
extern u8 g_rip_1426A5320;
u64 F_1403CC540_sub_141DDBDF0(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DDBDF0(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DDBDF0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DDBDF0(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_141DDBDF0(u64, u64, u64, u64);
u64 F_141BC05A0_sub_141DDBDF0(u64, u64, u64, u64);
u64 F_141D94FE0_sub_141DDBDF0(u64, u64, u64, u64);
extern u8 g_rip_14288B010;
u64 F_1403CC540_sub_141DDBF40(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DDBF40(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DDBF40(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DDBF40(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DDBF40(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DDC1B0(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DDCE20(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DDCE20(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DDCE20(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DDCE20(u64, u64, u64, u64);
u64 F_141D94930_sub_141DDCE20(u64, u64, u64, u64);
u64 F_141DD6850_sub_141DDCE20(u64, u64, u64, u64);
u64 F_142210220_sub_141DDCE20(u64, u64, u64, u64);
extern u8 g_rip_14329A048;
u64 F_1403CC540_sub_141DDCF70(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DDCF70(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DDCF70(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DDCF70(u64, u64, u64, u64);
u64 F_141DD6850_sub_141DDCF70(u64, u64, u64, u64);
u64 F_141DDCE20_sub_141DDCF70(u64, u64, u64, u64);
u64 F_141DE5D80_sub_141DDCF70(u64, u64, u64, u64);
u64 F_142210220_sub_141DDCF70(u64, u64, u64, u64);
extern u8 g_rip_14329A040;
u64 F_1403CC670_sub_141DDD0F8(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DDD0F8(u64, u64, u64, u64);
u64 F_141DD6850_sub_141DDD0F8(u64, u64, u64, u64);
u64 F_141DDCE20_sub_141DDD0F8(u64, u64, u64, u64);
u64 F_141DE5E40_sub_141DDD0F8(u64, u64, u64, u64);
u64 F_142210220_sub_141DDD0F8(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DDD1A0(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DDD1A0(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DDD1A0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DDD1A0(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DDD1A0(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DDD970(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DDD970(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DDD970(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DDD970(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DDD970(u64, u64, u64, u64);
u64 F_142210220_sub_141DDDD60(u64, u64, u64, u64);
u64 F_141DE3E60_sub_141DE1720(u64, u64, u64, u64);
u64 F_140210370_sub_141DE1A00(u64, u64, u64, u64);
u64 F_141DE3FC0_sub_141DE1A00(u64, u64, u64, u64);
u64 F_1403D1930_sub_141DE1D00(u64, u64, u64, u64);
u64 F_14221C6C0_sub_141DE1D00(u64, u64, u64, u64);
extern u8 g_rip_14329A028;
u64 F_141D9B790_sub_141DE380D(u64, u64, u64, u64);
u64 F_141DD7090_sub_141DE380D(u64, u64, u64, u64);
u64 F_141DD7140_sub_141DE380D(u64, u64, u64, u64);
u64 F_141D9B790_sub_141DE39DA(u64, u64, u64, u64);
u64 F_1403CDC70_sub_141DE4A70(u64, u64, u64, u64);
u64 F_140210370_sub_141DE5840(u64, u64, u64, u64);
u64 F_140210370_sub_141DE6546(u64, u64, u64, u64);
u64 F_141DE3D30_sub_141DE6546(u64, u64, u64, u64);
u64 F_1403D0750_sub_141DE7DD0(u64, u64, u64, u64);
u64 F_141DE3160_sub_141DE7DD0(u64, u64, u64, u64);
extern u8 g_rip_14288BFC8;
extern u8 g_rip_14329A178;
u64 F_14020A000_sub_141DE84E0(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DE84E0(u64, u64, u64, u64);
u64 F_14220F380_sub_141DE84E0(u64, u64, u64, u64);
u64 F_14020A000_sub_141DE8540(u64, u64, u64, u64);
u64 F_14220F380_sub_141DE8540(u64, u64, u64, u64);
extern u8 g_rip_14288C0F8;
extern u8 g_rip_14329A188;
u64 F_140209E60_sub_141DE85A0(u64, u64, u64, u64);
u64 F_14020A000_sub_141DE85A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141DE85A0(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DE85A0(u64, u64, u64, u64);
u64 F_14220F380_sub_141DE85A0(u64, u64, u64, u64);
extern u8 g_rip_14288C060;
extern u8 g_rip_14329A180;
u64 F_14020A000_sub_141DE8690(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DE8690(u64, u64, u64, u64);
u64 F_14220F380_sub_141DE8690(u64, u64, u64, u64);
extern u8 g_rip_14288BF30;
extern u8 g_rip_14329A170;
u64 F_14020A000_sub_141DE87D0(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DE87D0(u64, u64, u64, u64);
u64 F_14220F380_sub_141DE87D0(u64, u64, u64, u64);
u64 F_142219C60_sub_141DE93E6(u64, u64, u64, u64);
u64 F_1403D0320_sub_141DE946A(u64, u64, u64, u64);
u64 F_1403D0360_sub_141DE946A(u64, u64, u64, u64);
u64 F_141DC10D0_sub_141DE946A(u64, u64, u64, u64);
u64 F_142219C60_sub_141DE946A(u64, u64, u64, u64);
u64 F_1403D0320_sub_141DE95D8(u64, u64, u64, u64);
u64 F_1403D0320_sub_141DE9630(u64, u64, u64, u64);
u64 F_141D8FAC0_sub_141DE9630(u64, u64, u64, u64);
u64 F_141DC10D0_sub_141DE9630(u64, u64, u64, u64);
u64 F_141DE7C50_sub_141DE9630(u64, u64, u64, u64);
u64 F_142219C60_sub_141DE9630(u64, u64, u64, u64);
extern u8 g_rip_14329A208;
extern u8 g_rip_14329A210;
u64 F_1403CC660_sub_141DE9F07(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DE9F07(u64, u64, u64, u64);
extern u8 g_rip_141DEF290;
extern u8 g_rip_14329A218;
u64 F_1403CC660_sub_141DE9F5E(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DE9F5E(u64, u64, u64, u64);
extern u8 g_rip_14329A1F8;
extern u8 g_rip_14329A200;
extern u8 g_rip_14329A1C0;
extern u8 g_rip_14329A158;
u64 F_141D9B920_sub_141DEA0C0(u64, u64, u64, u64);
u64 F_141DEECF0_sub_141DEA0C0(u64, u64, u64, u64);
extern u8 g_rip_14329A168;
u64 F_141D94FE0_sub_141DEA5A0(u64, u64, u64, u64);
u64 F_142210220_sub_141DEA5A0(u64, u64, u64, u64);
extern u8 g_rip_14288C260;
u64 F_1403CC540_sub_141DEA5E0(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DEA5E0(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DEA5E0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DEA5E0(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DEA5E0(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DEA780(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DEA780(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DEA780(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DEA780(u64, u64, u64, u64);
u64 F_141D94930_sub_141DEA780(u64, u64, u64, u64);
u64 F_141D94FE0_sub_141DEA780(u64, u64, u64, u64);
u64 F_141DEA650_sub_141DEA780(u64, u64, u64, u64);
u64 F_141DEE760_sub_141DEA780(u64, u64, u64, u64);
u64 F_141DEEA20_sub_141DEA780(u64, u64, u64, u64);
u64 F_141DEEB40_sub_141DEA780(u64, u64, u64, u64);
u64 F_142210220_sub_141DEA780(u64, u64, u64, u64);
u64 F_142210220_sub_141DEAD00(u64, u64, u64, u64);
u64 F_141DEA650_sub_141DEAFD0(u64, u64, u64, u64);
u64 F_141DEE970_sub_141DEAFD0(u64, u64, u64, u64);
u64 F_142210220_sub_141DEAFD0(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DEB050(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DEB050(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DEB050(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DEB050(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DEB050(u64, u64, u64, u64);
u64 F_14221C6C0_sub_141DEC9C0(u64, u64, u64, u64);
u64 F_1403CDC70_sub_141DEDCC0(u64, u64, u64, u64);
u64 F_140210370_sub_141DEE720(u64, u64, u64, u64);
extern u8 g_rip_1426A9540;
extern u8 g_rip_14288C2D0;
u64 F_1403CC540_sub_141DEED8A(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DEED8A(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DEED8A(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DEED8A(u64, u64, u64, u64);
u64 F_1403CD550_sub_141DEED8A(u64, u64, u64, u64);
u64 F_141D9C960_sub_141DEED8A(u64, u64, u64, u64);
u64 F_141DC3400_sub_141DEED8A(u64, u64, u64, u64);
u64 F_141DE62C0_sub_141DEED8A(u64, u64, u64, u64);
u64 F_142200770_sub_141DEED8A(u64, u64, u64, u64);
u64 F_140209CE0_sub_141DEF0F0(u64, u64, u64, u64);
extern u8 g_rip_14329A160;
extern u8 g_rip_14329A1A8;
extern u8 g_rip_14329A1B8;
extern u8 g_rip_14329A1C8;
extern u8 g_rip_14329A1D8;
extern u8 g_rip_14329A1E8;
u64 F_141583840_sub_141DEF8D0(u64, u64, u64, u64);
u64 F_141DEECF0_sub_141DEF8D0(u64, u64, u64, u64);
u64 F_14220E640_sub_141DEF8D0(u64, u64, u64, u64);
extern u8 g_rip_14288CEA8;
u64 F_140210370_sub_141DF07C0(u64, u64, u64, u64);
u64 F_140210370_sub_141DF0850(u64, u64, u64, u64);
extern u8 g_rip_14288CBB0;
u64 F_14220DC20_sub_141DF0890(u64, u64, u64, u64);
u64 F_14220F380_sub_141DF0890(u64, u64, u64, u64);
extern u8 g_rip_14288C9E8;
extern u8 g_rip_14329A228;
extern u8 g_rip_14288CC48;
u64 F_14220DC20_sub_141DF0B40(u64, u64, u64, u64);
u64 F_14220F380_sub_141DF0B40(u64, u64, u64, u64);
extern u8 g_rip_14329A258;
u64 F_14220DC20_sub_141DF0B70(u64, u64, u64, u64);
u64 F_14220F380_sub_141DF0B70(u64, u64, u64, u64);
extern u8 g_rip_14329A268;
u64 F_14220F380_sub_141DF0BC0(u64, u64, u64, u64);
u64 F_140209E60_sub_141DF0C70(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DF0C70(u64, u64, u64, u64);
u64 F_14220F380_sub_141DF0C70(u64, u64, u64, u64);
u64 F_142219C60_sub_141DF12F1(u64, u64, u64, u64);
extern u8 g_rip_14329A2C0;
extern u8 g_rip_14329A2E0;
extern u8 g_rip_14329A2F8;
extern u8 g_rip_14329A300;
u64 F_1403CC660_sub_141DF2070(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DF23C0(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DF23C0(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DF23C0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DF23C0(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DF23C0(u64, u64, u64, u64);
u64 F_CEDFCD74_sub_141DF23C0(u64, u64, u64, u64);
u64 F_141DDDE20_sub_141DF24D0(u64, u64, u64, u64);
u64 F_142210220_sub_141DF24D0(u64, u64, u64, u64);
extern u8 g_rip_14288CFB0;
u64 F_1403CC540_sub_141DF2580(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DF2580(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DF2580(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DF2580(u64, u64, u64, u64);
u64 F_141DEFFE0_sub_141DF2580(u64, u64, u64, u64);
u64 F_142210220_sub_141DF2580(u64, u64, u64, u64);
u64 F_142210220_sub_141DF25F0(u64, u64, u64, u64);
u64 F_142210220_sub_141DF2820(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DF2840(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DF2840(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DF2840(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DF2840(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DF2840(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DF2980(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DF2980(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DF2980(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DF2980(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DF2980(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DF2A10(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DF2A10(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DF2A10(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DF2A10(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141DF2A10(u64, u64, u64, u64);
u64 F_141BDECE0_sub_141DF2A10(u64, u64, u64, u64);
u64 F_142210220_sub_141DF2A10(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DF2B80(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DF2B80(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DF2B80(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DF2B80(u64, u64, u64, u64);
u64 F_141DF29D0_sub_141DF2B80(u64, u64, u64, u64);
u64 F_141DF5440_sub_141DF2B80(u64, u64, u64, u64);
u64 F_142210220_sub_141DF2B80(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DF2C40(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DF2C40(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DF2C40(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DF2C40(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DF2C40(u64, u64, u64, u64);
u64 F_142210220_sub_141DF2D50(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DF2DD0(u64, u64, u64, u64);
extern u8 g_rip_14329A260;
u64 F_1403CC540_sub_141DF2DE0(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DF2DE0(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DF2DE0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DF2DE0(u64, u64, u64, u64);
u64 F_141DF29D0_sub_141DF2DE0(u64, u64, u64, u64);
u64 F_141DF55A0_sub_141DF2DE0(u64, u64, u64, u64);
u64 F_142210220_sub_141DF2DE0(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DF2F00(u64, u64, u64, u64);
u64 F_1403CF070_sub_141DF3310(u64, u64, u64, u64);
u64 F_1403CF130_sub_141DF3310(u64, u64, u64, u64);
u64 F_1403CF700_sub_141DF3310(u64, u64, u64, u64);
u64 F_1403CF940_sub_141DF3310(u64, u64, u64, u64);
u64 F_14191A600_sub_141DF3310(u64, u64, u64, u64);
u64 F_141DF3110_sub_141DF3310(u64, u64, u64, u64);
u64 F_14221CEB0_sub_141DF3310(u64, u64, u64, u64);
extern u8 g_rip_14329A248;
u64 F_1403D16A0_sub_141DF44C0(u64, u64, u64, u64);
u64 F_14221C6C0_sub_141DF44C0(u64, u64, u64, u64);
u64 F_1403D16A0_sub_141DF4550(u64, u64, u64, u64);
u64 F_14221C6C0_sub_141DF4550(u64, u64, u64, u64);
u64 F_14221C820_sub_141DF4BD4(u64, u64, u64, u64);
extern u8 g_rip_141DF5E70;
extern u8 g_rip_14329A288;
extern u8 g_rip_14329A318;
u64 F_1403CC660_sub_141DF50C0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DF50C0(u64, u64, u64, u64);
u64 F_140210370_sub_141DF54B0(u64, u64, u64, u64);
extern u8 g_rip_14329A230;
extern u8 g_rip_14329A238;
extern u8 g_rip_14329A240;
extern u8 g_rip_14329A250;
extern u8 g_rip_14329A298;
extern u8 g_rip_14329A2A8;
extern u8 g_rip_14329A2B8;
extern u8 g_rip_14329A2C8;
extern u8 g_rip_14329A2D8;
extern u8 g_rip_14329A2E8;
extern u8 g_rip_14329A308;
u64 F_141583840_sub_141DF6610(u64, u64, u64, u64);
u64 F_141DF5830_sub_141DF6610(u64, u64, u64, u64);
u64 F_14220E640_sub_141DF6610(u64, u64, u64, u64);
extern u8 g_rip_14329A330;
u64 F_141DF8D40_sub_141DF70C0(u64, u64, u64, u64);
extern u8 g_rip_14288D6E0;
extern u8 g_rip_1821790EB;
u64 F_140209E60_sub_141DF9670(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DF9670(u64, u64, u64, u64);
u64 F_14220F380_sub_141DF9670(u64, u64, u64, u64);
extern u8 g_rip_14329A358;
extern u8 g_rip_14329A360;
u64 F_1403CC660_sub_141DFA095(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141DFA095(u64, u64, u64, u64);
u64 F_142210220_sub_141DFA5F0(u64, u64, u64, u64);
extern u8 g_rip_14288D910;
u64 F_1403CC540_sub_141DFA800(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DFA800(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DFA800(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DFA800(u64, u64, u64, u64);
u64 F_141DFA1F0_sub_141DFA800(u64, u64, u64, u64);
u64 F_141DFE890_sub_141DFA800(u64, u64, u64, u64);
u64 F_141DFE920_sub_141DFA800(u64, u64, u64, u64);
u64 F_141EA59A0_sub_141DFA800(u64, u64, u64, u64);
u64 F_142210220_sub_141DFA800(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141DFAB80(u64, u64, u64, u64);
u64 F_142210220_sub_141DFAB80(u64, u64, u64, u64);
u64 F_1403D1210_sub_141DFD280(u64, u64, u64, u64);
extern u8 g_rip_14288D911;
extern u8 g_rip_14329A380;
u64 F_142211C60_sub_141DFEFC0(u64, u64, u64, u64);

u64 sub_141DC0A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rbx + 0x20));
    *(u16*)(&g_rip_143299D10) = (u16)(rax);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC0D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142888810));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x24)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DC0DC7;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rbx));
    L_141DC0DA0:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC0DB7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DC0DB7:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DC0DA0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141DC0DC7:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = F_14020A000_sub_141DC0D70(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_141DC0D70(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DC0D70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC0E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rax)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rax)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rax)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141DC0E40(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DC0E40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DC0E40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC0E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141DC0F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC1320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_141DC14D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x20));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rcx = (u64)(u32)((((u32)(rcx)) - (4ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(4ULL)); cf = ((u32)((u32)(rcx)) < (u32)(4ULL)); sf = ((u32)((((u32)(rcx)) - (4ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141DC14EE;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141DC1521;
    L_141DC14EE:;
    rdi = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC1521;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141DC1514;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141DC14D0(rcx, rdx, r8, r9);
    L_141DC1514:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141DC14D0(rcx, rdx, r8, r9);
    L_141DC1521:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DC1549;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220FC90_sub_141DC14D0(rcx, rdx, r8, r9);
    L_141DC1549:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DC1660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x14d870bULL)));
    zf = ((u32)((((u32)(rax)) + (0x14d870bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x14d870bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299D78));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC169E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DC3740));
    rcx = (u64)((u64)(&g_rip_143299D98));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DC169E(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DC169E(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_143299D80));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299D88));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC1720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x14d866eULL)));
    zf = ((u32)((((u32)(rax)) | (0x14d866eULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x14d866eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DC1720(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DC1720(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_143299D58));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299D60));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC18D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141DC18DC;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DC18DC:;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DC18F1;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_141DC18D4(rcx, rdx, r8, r9);
    L_141DC18F1:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC1926;
    rcx = (u64)(rbx);
    rax = F_1419312B0_sub_141DC18D4(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DC1921;
    rax = (u64)(*(u16*)(&g_rip_143299D30));
    rdx = (u64)(*(u16*)(rax + 0x20));
    L_141DC1921:;
    rax = F_141DC1BA0_sub_141DC18D4(rcx, rdx, r8, r9);
    L_141DC1926:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DC18D4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC1940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DC1996;
    r9 = (u64)(u32)(0x369ULL);
    r8 = (u64)((u64)(&g_rip_1428888F0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DC1940(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DC1940(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DC1940(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DC1996:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC19A4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DC1940(rcx, rdx, r8, r9);
    L_141DC19A4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DC1940(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC1AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp + 8);
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DC1AF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC3080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DC30BE;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1403CC420));
    rcx = (u64)((u64)(&g_rip_142CB0010));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DC3080(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DC3080(rcx, rdx, r8, r9);
    L_141DC30BE:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x14) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rcx);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC36B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DC36B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(rbp);
    *(u16*)(rbx + 0x20) = (u16)(rbp);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rbp));
    goto L_141DC36D3;
    rbx = (u64)(rbp);
    L_141DC36D3:;
    rcx = (u64)(*(u16*)(&g_rip_143299D68));
    *(u16*)(&g_rip_143299D38) = (u16)(rbx);
    *(u8*)(rcx) = (u8)((u8)(rbp));
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx + 0x28) = (u16)(rbp);
    rax = (u64)(*(u16*)(&g_rip_143299D28));
    rbx = (u64)(*(u16*)(&g_rip_143299D30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DC3725;
    rax = F_141DC3400_sub_141DC36B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_143299D28));
    L_141DC3725:;
    rcx = (u64)((u64)(&g_rip_141DC3B70));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = F_1403CD170_sub_141DC36B0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC3B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(&g_rip_143299D38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DC3B57;
    rax = F_141DC3400_sub_141DC3B40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299D38));
    L_141DC3B57:;
    rcx = (u64)(*(u16*)(&g_rip_143299D80));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220E640_sub_141DC3B40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC3EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC3EFF;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DC3EFF;
    rax = F_142219C60_sub_141DC3EE0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DC3EFF:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC4070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC40B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x14d5d3eULL)));
    zf = ((u32)((((u32)(rax)) | (0x14d5d3eULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x14d5d3eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DC40B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DC40B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_143299DE0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299DE8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC40F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141DC4240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x60ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x60ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x60ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DC4240(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC4250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141DC425A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DC42A6;
    r9 = (u64)(u32)(0x2e5ULL);
    r8 = (u64)((u64)(&g_rip_142888CF0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DC425A(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DC425A(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DC425A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DC42A6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC42B4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DC425A(rcx, rdx, r8, r9);
    L_141DC42B4:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC42E0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC42CE;
    rax = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DC42CE:;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC42E0;
    rax = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    L_141DC42E0:;
    rdx = (u64)(rdi + 8);
    return rax;
}

u64 sub_141DC42E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DC42E4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC4300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_141DC4370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x60ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x60ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x60ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DC4370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC4780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(rcx);
    if (zf) goto L_141DC47A3;
    r8 = (u64)(rdx);
    rdx = (u64)(*(u16*)(rcx + 0x18));
    rcx = (u64)(u32)(1ULL);
    rax = F_141D9B810_sub_141DC4780(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    L_141DC47A3:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC47C5;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(2ULL);
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_141D9B810_sub_141DC4780(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DC47C5:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC47F1;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    *(u8*)(rdx) = (u8)(0x18ULL);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC47E6;
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    goto L_141DC47EE;
    L_141DC47E6:;
    rax = F_1403D0750_sub_141DC4780(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    L_141DC47EE:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DC47F1:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC4825;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0x2c)));
    *(u8*)(rdx) = (u8)(0x20ULL);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141DC480E;
    rax = F_1403D0870_sub_141DC4780(rcx, rdx, r8, r9);
    goto L_141DC4822;
    L_141DC480E:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC481D;
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    goto L_141DC4825;
    L_141DC481D:;
    rax = F_1403D0750_sub_141DC4780(rcx, rdx, r8, r9);
    L_141DC4822:;
    rdx = (u64)(rax);
    L_141DC4825:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC4843;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DC4843;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C820_sub_141DC4780(rcx, rdx, r8, r9);
    L_141DC4843:;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC5810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DC5846;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_141DC5846;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    goto L_141DC585B;
    L_141DC5846:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1403CF940_sub_141DC5810(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC58AD;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    L_141DC585B:;
    *(u16*)(rbx + 0x38) = (u16)((*(u16*)(rbx + 0x38)) + 1); zf = ((u16)(*(u16*)(rbx + 0x38)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x3c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141DC58AD;
    rcx = (u64)(rbx);
    rax = F_1403CF130_sub_141DC5810(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_141D96DB0_sub_141DC5810(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC58AD;
    { u8 _a = (u8)(*(u8*)(rbx + 0x24)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141DC58AD;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1403CF070_sub_141DC5810(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DC589B;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    L_141DC589B:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DC58AD:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC5CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC5D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (2ULL)));
    zf = ((u32)((((u32)(rcx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC5D84;
    *(u8*)(r8) = (u8)((u8)(rcx));
    rax = (u64)(r8 + 1);
    goto L_141DC5DA9;
    L_141DC5D84:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC5DA1;
    rax = (u64)(u32)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)((u8)(rax));
    rax = (u64)(r8 + 2);
    *(u8*)(r8 + 1) = (u8)((u8)(rcx));
    goto L_141DC5DA9;
    L_141DC5DA1:;
    rdx = (u64)(r8);
    rax = F_1403D0750_sub_141DC5D70(rcx, rdx, r8, r9);
    L_141DC5DA9:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC5DC7;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rdx = (u64)(rax + 1);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141DD1960_sub_141DC5D70(rcx, rdx, r8, r9);
    L_141DC5DC7:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_141DC5D70(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141DD1960_sub_141DC5D70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC69D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rax = F_141DCCD70_sub_141DC69D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC6B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_141DC6B20(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DC6B20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC6C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141DC6C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + rdi*8 + 0x48) = (u16)(((*(u16*)(rsi + rdi*8 + 0x48)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsi + rdi*8 + 0x48)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsi + rdi*8 + 0x48)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_143299E38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141DC6C7F;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC6C7F;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DC6C7F:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DC6C60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DC6C60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC6D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141DC6D60:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC6D77;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DC6D77:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DC6D60;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = F_14020A000_sub_141DC6D60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DC6D60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DC6D60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC6E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x40));
    rax = (u64)((u64)(&g_rip_142889058));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DC6E8D;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC6E8D;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141DC6E79;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141DC6E30(rcx, rdx, r8, r9);
    L_141DC6E79:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141DC6E30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_141DC6E8D:;
    rdi = (u64)(*(u16*)(rbx + 0x48));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DC6EC5;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC6EC5;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141DC6EB8;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141DC6E30(rcx, rdx, r8, r9);
    L_141DC6EB8:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141DC6E30(rcx, rdx, r8, r9);
    L_141DC6EC5:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_143299E20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DC6EE1;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC6EE1;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DC6EE1:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x34)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DC6F17;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_141DC6EF0:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC6F07;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DC6F07:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x34)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DC6EF0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141DC6F17:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_14020A000_sub_141DC6E30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DC6E30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DC6E30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC6F17(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_14020A000_sub_141DC6F17(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DC6F17(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DC6F17(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC7010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DC7010(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC71B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141DC71B0:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC71C7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DC71C7:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x34)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DC71B0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_14020A000_sub_141DC71B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DC71B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DC71B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC71D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_14020A000_sub_141DC71D7(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DC71D7(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DC71D7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC7350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x30));
    rax = (u64)((u64)(&g_rip_142889778));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    return rax;
}

u64 sub_141DC7727(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC773A;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141DC7727(rcx, rdx, r8, r9);
    L_141DC773A:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DC7A81(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142888F28));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_141DC7CF7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_143299E78)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DC7D15;
    rcx = (u64)(*(u16*)(rcx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC7D15;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DC7D15:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DC7CF7(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141DC8290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rdi = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rbp));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC8317;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC82D9;
    rbx = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC82C5;
    rdx = (u64)(u32)(rbp + 1);
    goto L_141DC82D4;
    L_141DC82C5:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_141DC8290(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    L_141DC82D4:;
    rbx = (u64)(u32)(rdx + 1);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DC82D9:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC8302;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DC82F6;
    rax = (u64)(*(u16*)(&g_rip_143299E48));
    rcx = (u64)(*(u16*)(rax + 0x38));
    L_141DC82F6:;
    rax = F_141DC55E0_sub_141DC8290(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DC8302:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC8317;
    rcx = (u64)(*(u16*)(rdi + 0x40));
    rax = F_1403D0360_sub_141DC8290(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DC8317:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DC836D;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(rbp);
    L_141DC8330:;
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(*(u16*)(r14 + rax));
    rax = F_141E66620_sub_141DC8290(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC834D;
    rax = (u64)(u32)(1ULL);
    goto L_141DC8354;
    L_141DC834D:;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1403D0320_sub_141DC8290(rcx, rdx, r8, r9);
    L_141DC8354:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DC8330;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_141DC836D:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC838D;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DC838D;
    rax = F_142219C60_sub_141DC8290(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DC838D:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC83D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403D0320_sub_141DC83D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    return rax;
}

u64 sub_141DC8580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DC858D;
    rax = F_142219C60_sub_141DC8580(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DC858D:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC85F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 2) = (u8)(((*(u8*)(rbx + rcx*4 - 2)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 2)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 2)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DC8660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(r12));
    goto L_141DC866A;
    rax = F_1403D0320_sub_141DC8660(rcx, rdx, r8, r9);
    L_141DC866A:;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r14 = (u64)(((r14) + (4ULL)));
    zf = ((u64)(((r14) + (4ULL))) == 0); sf = ((u64)(((r14) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DC877F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141DC8792;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_141DC877F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    L_141DC8792:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DC8890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rbx));
    rbp = (u64)(u32)((u32)(rbx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DC890B;
    *(u16*)(rsp + 0x50) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(u32)(rbx + 1);
    L_141DC88C0:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(u32)(*(u16*)(r14 + rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC88D5;
    rax = (u64)(u32)((u32)(r15));
    goto L_141DC88DA;
    L_141DC88D5:;
    rax = F_1403D0320_sub_141DC8890(rcx, rdx, r8, r9);
    L_141DC88DA:;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r14 = (u64)(((r14) + (4ULL)));
    zf = ((u64)(((r14) + (4ULL))) == 0); sf = ((u64)(((r14) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DC88C0;
    r14 = (u64)(*(u16*)(rsp + 0x50));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DC8906;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141DC8902;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1403D0320_sub_141DC8890(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((u32)(rax));
    L_141DC8902:;
    rbx = (u64)(u32)(r15 + 1);
    L_141DC8906:;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    L_141DC890B:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rsi));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141DC8F7A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DC8F9C;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC8F92;
    rax = (u64)(u32)(1ULL);
    goto L_141DC8F99;
    L_141DC8F92:;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1403D0320_sub_141DC8F7A(rcx, rdx, r8, r9);
    L_141DC8F99:;
    rbx = (u64)(u32)(rax + 1);
    L_141DC8F9C:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rdi + 8);
    return rax;
}

u64 sub_141DC9197(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x57172e3f) = (u8)(((*(u8*)(rbx - 0x57172e3f)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x57172e3f)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x57172e3f)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0 + 0x48) = (u16)(((*(u16*)(rdi + 0 + 0x48)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdi + 0 + 0x48)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0 + 0x48)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC91B5;
    rdx = (u64)(u32)(rbp + 1);
    goto L_141DC91C4;
    L_141DC91B5:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_141DC9197(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    L_141DC91C4:;
    rbx = (u64)(u32)(rdx + 1);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC91FC;
    rsi = (u64)(*(u16*)(rdi + 0x38));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC91E7;
    rdx = (u64)(u32)(1ULL);
    goto L_141DC91F6;
    L_141DC91E7:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_141DC9197(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    L_141DC91F6:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DC91FC:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC9225;
    rcx = (u64)(*(u16*)(rdi + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DC9219;
    rax = (u64)(*(u16*)(&g_rip_143299E80));
    rcx = (u64)(*(u16*)(rax + 0x40));
    L_141DC9219:;
    rax = F_141DC5730_sub_141DC9197(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DC9225:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC9253;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x48));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141DC923B;
    rax = (u64)(u32)(0xaULL);
    goto L_141DC924F;
    L_141DC923B:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC924A;
    rax = (u64)(u32)(1ULL);
    goto L_141DC924F;
    L_141DC924A:;
    rax = F_1403D0320_sub_141DC9197(rcx, rdx, r8, r9);
    L_141DC924F:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DC9253:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DC92A8;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(rbp);
    L_141DC9270:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(*(u16*)(r14 + rax));
    rax = F_141DC10D0_sub_141DC9197(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC928D;
    rax = (u64)(u32)(1ULL);
    goto L_141DC9294;
    L_141DC928D:;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1403D0320_sub_141DC9197(rcx, rdx, r8, r9);
    L_141DC9294:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DC9270;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    L_141DC92A8:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC92CD;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DC92CD;
    rax = F_142219C60_sub_141DC9197(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DC92CD:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC96FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_141DC9888(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DC98E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141DC9B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(0x7dULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    if (zf) goto L_141DC9C28;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x50) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rbp);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC9BDE;
    rdx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DC9BDE;
    rax = (u64)(*(u16*)(rdx));
    *(u8*)(rax) = (u8)((u8)(rbp));
    *(u16*)(rdx + 8) = (u16)(rbp);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DC9BDE:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC9C01;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DC9C01;
    rax = (u64)(*(u16*)(rdx));
    *(u8*)(rax) = (u8)((u8)(rbp));
    *(u16*)(rdx + 8) = (u16)(rbp);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DC9C01:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC9C28;
    rax = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC9C28;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x20) = (u16)((u32)(rbp));
    *(u16*)(rax + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(rax + 8);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DC9C28;
    rax = F_14220FC90_sub_141DC9B90(rcx, rdx, r8, r9);
    L_141DC9C28:;
    rdi = (u64)(u32)((u32)(rbp));
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DC9C5E;
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(rbp);
    L_141DC9C40:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(*(u16*)(rsi + rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(rsi + 8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DC9C40;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    L_141DC9C5E:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rbp));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DC9C87;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220FC90_sub_141DC9B90(rcx, rdx, r8, r9);
    L_141DC9C87:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DC9C7F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14220FC90_sub_141DC9C7F(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DC9CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141DCA220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x14cfd0bULL)));
    zf = ((u32)((((u32)(rax)) + (0x14cfd0bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x14cfd0bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299F38));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCA2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCA3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x14cfafbULL)));
    zf = ((u32)((((u32)(rax)) + (0x14cfafbULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x14cfafbULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299EE8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCA460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCA560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DCA59E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DD5340));
    rcx = (u64)((u64)(&g_rip_143299FD0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DCA560(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DCA560(rcx, rdx, r8, r9);
    L_141DCA59E:;
    rax = (u64)(*(u16*)(&g_rip_143299F80));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299F88));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCA5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DCA60E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DD5340));
    rcx = (u64)((u64)(&g_rip_143299FD0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DCA5D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DCA5D0(rcx, rdx, r8, r9);
    L_141DCA60E:;
    rax = (u64)(*(u16*)(&g_rip_143299F50));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299F58));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCA640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DCA67E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DD5340));
    rcx = (u64)((u64)(&g_rip_143299FD0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DCA640(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DCA640(rcx, rdx, r8, r9);
    L_141DCA67E:;
    rax = (u64)(*(u16*)(&g_rip_143299F90));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299F98));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCA6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DCA6EE;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DD5340));
    rcx = (u64)((u64)(&g_rip_143299FD0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DCA6B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DCA6B0(rcx, rdx, r8, r9);
    L_141DCA6EE:;
    rax = (u64)(*(u16*)(&g_rip_143299F40));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299F48));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCA720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DCA75E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DD5340));
    rcx = (u64)((u64)(&g_rip_143299FD0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DCA720(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DCA720(rcx, rdx, r8, r9);
    L_141DCA75E:;
    rax = (u64)(*(u16*)(&g_rip_143299EB0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299EB8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCA790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DCA7CE;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DD5340));
    rcx = (u64)((u64)(&g_rip_143299FD0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DCA790(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DCA790(rcx, rdx, r8, r9);
    L_141DCA7CE:;
    rax = (u64)(*(u16*)(&g_rip_143299FB0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299FB8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCA800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DCA83E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DD5340));
    rcx = (u64)((u64)(&g_rip_143299FD0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DCA800(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DCA800(rcx, rdx, r8, r9);
    L_141DCA83E:;
    rax = (u64)(*(u16*)(&g_rip_143299FA0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299FA8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCA870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DCA8AE;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DD5340));
    rcx = (u64)((u64)(&g_rip_143299FD0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DCA870(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DCA870(rcx, rdx, r8, r9);
    L_141DCA8AE:;
    rax = (u64)(*(u16*)(&g_rip_143299FC0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299FC8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCA8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DCA91E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DD5340));
    rcx = (u64)((u64)(&g_rip_143299FD0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DCA8E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DCA8E0(rcx, rdx, r8, r9);
    L_141DCA91E:;
    rax = (u64)(*(u16*)(&g_rip_143299F60));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143299F68));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCADB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_141DCAE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_141DCB040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DCB040(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCB060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DCB0B6;
    r9 = (u64)(u32)(0xdc4ULL);
    r8 = (u64)((u64)(&g_rip_142889A90));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DCB060(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DCB060(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DCB060(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DCB0B6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCB0C4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DCB060(rcx, rdx, r8, r9);
    L_141DCB0C4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DCB060(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCB561(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_142889A90));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DCB561(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DCB561(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DCB561(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCB5A4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DCB561(rcx, rdx, r8, r9);
    L_141DCB5A4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DCB561(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCBBC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_141DCBBC0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DCBBC0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DCBBC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCBBF4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DCBBC0(rcx, rdx, r8, r9);
    L_141DCBBF4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DCBBC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCBF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCBFB0;
    rax = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    L_141DCBFB0:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DCBF90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCC050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DCC0A6;
    r9 = (u64)(u32)(0x119aULL);
    r8 = (u64)((u64)(&g_rip_142889A90));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DCC050(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DCC050(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DCC050(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DCC0A6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCC0B4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DCC050(rcx, rdx, r8, r9);
    L_141DCC0B4:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_141DCC1D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DCC1E8;
    rax = (u64)(*(u16*)(&g_rip_143299E58));
    rdx = (u64)(*(u16*)(rax + 0x48));
    L_141DCC1E8:;
    rax = F_141DCC3F0_sub_141DCC1D6(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DCC1D6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCC210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DCC266;
    r9 = (u64)(u32)(0x118eULL);
    r8 = (u64)((u64)(&g_rip_142889A90));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DCC210(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DCC210(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DCC210(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DCC266:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCC274;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DCC210(rcx, rdx, r8, r9);
    L_141DCC274:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141DCC27A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DCC27A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCC320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCC352;
    rcx = (u64)(rbx);
    rax = F_141DD4340_sub_141DCC320(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DCC34D;
    rax = (u64)(*(u16*)(&g_rip_143299E78));
    rdx = (u64)(*(u16*)(rax + 0x28));
    L_141DCC34D:;
    rax = F_141DC4250_sub_141DCC320(rcx, rdx, r8, r9);
    L_141DCC352:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DCC320(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCC690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 8));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCC6C7;
    rdx = (u64)(u32)(*(u16*)(r14 + 8));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_141BDECE0_sub_141DCC690(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(r14 + 8)));
    rax = (u64)(*(u16*)(r14));
    r8 = (u64)((long long)(short)(*(u16*)(rdi + 8)));
    rdx = (u64)(*(u16*)(rdi));
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rcx*8);
    rax = F_1404FEE30_sub_141DCC690(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(r14 + 8)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_141DCC6C7:;
    rdx = (u64)(rsi + 8);
    rcx = (u64)(rbp + 8);
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DCC690(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCCA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DCCA56;
    r9 = (u64)(u32)(0x19d3ULL);
    r8 = (u64)((u64)(&g_rip_142889A90));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DCCA00(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DCCA00(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DCCA00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DCCA56:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCCA64;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DCCA00(rcx, rdx, r8, r9);
    L_141DCCA64:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DCCA00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCCE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_141DCCE80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DCCE80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DCCE80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCCEB4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DCCE80(rcx, rdx, r8, r9);
    L_141DCCEB4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DCCE80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCCF05(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DCCF05(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DCCF05(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCCF34;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DCCF05(rcx, rdx, r8, r9);
    L_141DCCF34:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCCF92;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCCF4F;
    rax = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DCCF4F:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCCF66;
    rax = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DCCF66:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCCF92;
    rcx = (u64)(rbx);
    rax = F_141BE5D70_sub_141DCCF05(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DCCF8D;
    rax = (u64)(*(u16*)(&g_rip_143299E60));
    rdx = (u64)(*(u16*)(rax + 0x28));
    L_141DCCF8D:;
    rax = F_141DC4250_sub_141DCCF05(rcx, rdx, r8, r9);
    L_141DCCF92:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DCCF05(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD03D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD0500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD0620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD06B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD07E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbp = (u64)(rdx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DD0835;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rbx));
    L_141DD0810:;
    rdx = (u64)(*(u16*)(rdi + 0x18));
    r8 = (u64)(rbp);
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(*(u16*)(rdx + rsi));
    rax = F_1403D16A0_sub_141DD07E0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)(rsi + 8);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DD0810;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_141DD0835:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD0860;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DD0860;
    rdx = (u64)(rbp);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_141DD07E0(rcx, rdx, r8, r9);
    L_141DD0860:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x40be277dLL));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (*(u8*)(rcx + rsi*2 + 0x5640a9ac))));
    zf = ((u8)((((u8)(rax)) | (*(u8*)(rcx + rsi*2 + 0x5640a9ac)))) == 0); sf = ((u8)((((u8)(rax)) | (*(u8*)(rcx + rsi*2 + 0x5640a9ac)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    if (zf) goto L_141DD089D;
    r8 = (u64)(rdx);
    rdx = (u64)(*(u16*)(rcx + 0x18));
    rcx = (u64)(u32)(5ULL);
    rax = F_1403D1860_sub_141DD07E0(rcx, rdx, r8, r9);
    L_141DD089D:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DD08D5;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rdi));
    L_141DD08B0:;
    rdx = (u64)(*(u16*)(rbx + 0x20));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(6ULL);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403D16A0_sub_141DD07E0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DD08B0;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    L_141DD08D5:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD090A;
    rdx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD08FA;
    rax = (u64)(*(u16*)(&g_rip_143299E48));
    rdx = (u64)(*(u16*)(rax + 0x38));
    L_141DD08FA:;
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(7ULL);
    rax = F_1403D16A0_sub_141DD07E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DD090A:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD0923;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(8ULL);
    rax = F_1403D1610_sub_141DD07E0(rcx, rdx, r8, r9);
    L_141DD0923:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD0949;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DD0949;
    rdx = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_141DD07E0(rcx, rdx, r8, r9);
    L_141DD0949:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD0870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    if (zf) goto L_141DD089D;
    r8 = (u64)(rdx);
    rdx = (u64)(*(u16*)(rcx + 0x18));
    rcx = (u64)(u32)(5ULL);
    rax = F_1403D1860_sub_141DD0870(rcx, rdx, r8, r9);
    L_141DD089D:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DD08D5;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rdi));
    L_141DD08B0:;
    rdx = (u64)(*(u16*)(rbx + 0x20));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(6ULL);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403D16A0_sub_141DD0870(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DD08B0;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    L_141DD08D5:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD090A;
    rdx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD08FA;
    rax = (u64)(*(u16*)(&g_rip_143299E48));
    rdx = (u64)(*(u16*)(rax + 0x38));
    L_141DD08FA:;
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(7ULL);
    rax = F_1403D16A0_sub_141DD0870(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DD090A:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD0923;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(8ULL);
    rax = F_1403D1610_sub_141DD0870(rcx, rdx, r8, r9);
    L_141DD0923:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD0949;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DD0949;
    rdx = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_141DD0870(rcx, rdx, r8, r9);
    L_141DD0949:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD0910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141DD0923;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(8ULL);
    rax = F_1403D1610_sub_141DD0910(rcx, rdx, r8, r9);
    L_141DD0923:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD0949;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DD0949;
    rdx = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_141DD0910(rcx, rdx, r8, r9);
    L_141DD0949:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD0CE6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403D1410_sub_141DD0CE6(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD0D09;
    rdx = (u64)(*(u16*)(rbx + 0x58));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(8ULL);
    rax = F_1403D1610_sub_141DD0CE6(rcx, rdx, r8, r9);
    L_141DD0D09:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD0D2F;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DD0D2F;
    rdx = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_141DD0CE6(rcx, rdx, r8, r9);
    L_141DD0D2F:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD0EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(4ULL);
    rax = F_1403D16A0_sub_141DD0EE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD117E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD1196;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DD1196;
    rdx = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_141DD117E(rcx, rdx, r8, r9);
    L_141DD1196:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD13C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141DD13C0:;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403D16A0_sub_141DD13C0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DD13C0;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD1409;
    rdx = (u64)(*(u16*)(rbx + 0x30));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(2ULL);
    rax = F_1403D1860_sub_141DD13C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DD1409:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD1426;
    rdx = (u64)(*(u16*)(rbx + 0x38));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(3ULL);
    rax = F_1403D1860_sub_141DD13C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DD1426:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD1453;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD1443;
    rax = (u64)(*(u16*)(&g_rip_143299E80));
    rdx = (u64)(*(u16*)(rax + 0x40));
    L_141DD1443:;
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(4ULL);
    rax = F_1403D16A0_sub_141DD13C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DD1453:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DD146D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DD1505(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403D1610_sub_141DD1505(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    return rax;
}

u64 sub_141DD1610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141DD1610:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rbp = (u64)(*(u16*)(rsi + rax));
    rax = (u64)(rdx + 1);
    *(u8*)(rdx) = (u8)(0xaULL);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DD1631;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_141DD1639;
    L_141DD1631:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_141DD1610(rcx, rdx, r8, r9);
    L_141DD1639:;
    rdx = (u64)(rax);
    rcx = (u64)(rbp);
    rax = F_141DD1FC0_sub_141DD1610(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DD1610;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD1684;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DD1684;
    rax = F_14221C820_sub_141DD1610(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141DD1684:;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DD1684(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DD1796(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DD1C38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DD1D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141DD1D68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141DD1EB8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141DD2320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141DD2320:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rbp = (u64)(*(u16*)(rsi + rax));
    rax = (u64)(rdx + 1);
    *(u8*)(rdx) = (u8)(0x12ULL);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DD2341;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_141DD2349;
    L_141DD2341:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_141DD2320(rcx, rdx, r8, r9);
    L_141DD2349:;
    rdx = (u64)(rax);
    rcx = (u64)(rbp);
    rax = F_141DC2D40_sub_141DD2320(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DD2320;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD2394;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(3ULL);
    rdx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_141D9B790_sub_141DD2320(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DD2394:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD23B4;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(4ULL);
    rdx = (u64)(*(u16*)(rbx + 0x40));
    rax = F_141D9B790_sub_141DD2320(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DD23B4:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD23E7;
    rax = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD23D1;
    rax = (u64)(*(u16*)(&g_rip_143299E88));
    rax = (u64)(*(u16*)(rax + 0x48));
    L_141DD23D1:;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(5ULL);
    rdx = (u64)(rax);
    rax = F_141DC5E60_sub_141DD2320(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DD23E7:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD2406;
    rax = (u64)(u32)(*(u8*)(rbx + 0x50));
    *(u8*)(rdx) = (u8)(0x30ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rdx + 1) = (u8)((u8)(rax));
    rdx = (u64)(((rdx) + (2ULL)));
    zf = ((u64)(((rdx) + (2ULL))) == 0); sf = ((u64)(((rdx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DD2406:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD2421;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(7ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x54));
    rax = F_141D9B710_sub_141DD2320(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    L_141DD2421:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD2444;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DD2444;
    rax = F_14221C820_sub_141DD2320(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141DD2444:;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DD258A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_141DD2BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141DD2C47;
    rcx = (u64)(*(u16*)(rcx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD2BF5;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DD2BF5:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD2C08;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DD2C08:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD2C1B;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DD2C1B:;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD2C2E;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DD2C2E:;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD2C47;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DD2C47:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD3F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x50) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD4500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(rax);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD4590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DD4590(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x44) = (u16)((u16)(rax));
    rax = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(rax);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD4917(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142889A68));
    return rax;
}

u64 sub_141DD49D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbp + 0xe83048))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbp + 0xe83048)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbp + 0xe83048)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DD4B31(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x4cea75c0) = (u16)((*(u16*)(rbp + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_142889A90));
    return rax;
}

u64 sub_141DD4BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x20) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x28) = (u16)((u32)(r14));
    *(u16*)(rdi + 0x30) = (u16)(r14);
    *(u16*)(rdi + 0x38) = (u16)(r14);
    *(u16*)(rdi + 0x10) = (u16)(r14);
    *(u16*)(rdi + 0x44) = (u16)((u16)(r14));
    goto L_141DD4BFD;
    rdi = (u64)(r14);
    L_141DD4BFD:;
    *(u16*)(&g_rip_143299E30) = (u16)(rdi);
    return rax;
}

u64 sub_141DD4C04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_141DD6E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 + 0x4815ebd1) = (u8)(((*(u8*)(r11 + 0x4815ebd1)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r11 + 0x4815ebd1)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r11 + 0x4815ebd1)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1403CF940_sub_141DD6E00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD6E6D;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x38) = (u16)((*(u16*)(rbx + 0x38)) + 1); zf = ((u16)(*(u16*)(rbx + 0x38)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x3c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141DD6E6D;
    rcx = (u64)(rbx);
    rax = F_1403CF130_sub_141DD6E00(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_141DDE0E0_sub_141DD6E00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD6E6D;
    { u8 _a = (u8)(*(u8*)(rbx + 0x24)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141DD6E6D;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1403CF070_sub_141DD6E00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DD6E5B;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    L_141DD6E5B:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DD6E6D:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD6FF3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DD7016;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_141DD7016;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    return F_141DD702B_sub_141DD6FF3(rcx, rdx, r8, r9);
    L_141DD7016:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141DD7090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(rcx*8);
    rbx = (u64)(rdx);
    rcx = (u64)(u32)((((u32)(rcx)) | (2ULL)));
    zf = ((u32)((((u32)(rcx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DD70B4;
    *(u8*)(r8) = (u8)((u8)(rcx));
    rax = (u64)(r8 + 1);
    goto L_141DD70D9;
    L_141DD70B4:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DD70D1;
    rax = (u64)(u32)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)((u8)(rax));
    rax = (u64)(r8 + 2);
    *(u8*)(r8 + 1) = (u8)((u8)(rcx));
    goto L_141DD70D9;
    L_141DD70D1:;
    rdx = (u64)(r8);
    rax = F_1403D0750_sub_141DD7090(rcx, rdx, r8, r9);
    L_141DD70D9:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DD70EB;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_141DD70F3;
    L_141DD70EB:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_141DD7090(rcx, rdx, r8, r9);
    L_141DD70F3:;
    { u8 _r = (u8)(*(u8*)(rbx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD7118;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x18));
    rdx = (u64)(rax + 1);
    *(u8*)(rax) = (u8)(8ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DD7113;
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rax = (u64)(rdx + 1);
    goto L_141DD7118;
    L_141DD7113:;
    rax = F_1403D0750_sub_141DD7090(rcx, rdx, r8, r9);
    L_141DD7118:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD7139;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DD7139;
    rdx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C820_sub_141DD7090(rcx, rdx, r8, r9);
    L_141DD7139:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD72C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(rcx*8);
    rbx = (u64)(rdx);
    rcx = (u64)(u32)((((u32)(rcx)) | (2ULL)));
    zf = ((u32)((((u32)(rcx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DD72E4;
    *(u8*)(r8) = (u8)((u8)(rcx));
    rax = (u64)(r8 + 1);
    goto L_141DD7309;
    L_141DD72E4:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DD7301;
    rax = (u64)(u32)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)((u8)(rax));
    rax = (u64)(r8 + 2);
    *(u8*)(r8 + 1) = (u8)((u8)(rcx));
    goto L_141DD7309;
    L_141DD7301:;
    rdx = (u64)(r8);
    rax = F_1403D0750_sub_141DD72C0(rcx, rdx, r8, r9);
    L_141DD7309:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DD7327;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rdx = (u64)(rax + 1);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141DD2240_sub_141DD72C0(rcx, rdx, r8, r9);
    L_141DD7327:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_141DD72C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD7330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141DD2240_sub_141DD7330(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD7CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141DD7CD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141DD7CD0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_143299FF0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DD7D0F;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD7D0F;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DD7D0F:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DD7CD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DD7CD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD7D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 8);
    rax = F_14220F380_sub_141DD7D10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DD7D10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD8130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 6);
    rax = F_14020AD90_sub_141DD8130(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141DD8130(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_14329A010)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DD8174;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD8161;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DD8161:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD8174;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DD8174:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x54)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DD81A9;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_141DD8182:;
    rax = (u64)(*(u16*)(rbx + 0x48));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD8199;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DD8199:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x54)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DD8182;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141DD81A9:;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rax = F_14020A000_sub_141DD8130(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DD8130(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DD8130(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD8280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DD8280(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD82BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x24)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DD82F8;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_141DD82D1:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD82E8;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DD82E8:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DD82D1;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141DD82F8:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = F_14020A000_sub_141DD82BD(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DD82BD(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DD82BD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD8627(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141DD8633;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DD8633:;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD8646;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DD8646:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x24)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DD8687;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_141DD8660:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD8677;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DD8677:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DD8660;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141DD8687:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    return rax;
}

u64 sub_141DD8690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DD8690(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DD8690(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD86CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141DD86DF;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD86DF;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DD86DF:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DD86CA(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DD86CA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD87B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xab207bULL)));
    zf = ((u32)((((u32)(rax)) + (0xab207bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xab207bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DD87F3;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD87F3;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141DD87E6;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141DD87B0(rcx, rdx, r8, r9);
    L_141DD87E6:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141DD87B0(rcx, rdx, r8, r9);
    L_141DD87F3:;
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_141DD87B0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DD87B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD88CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DD88CD(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14220DC20_sub_141DD88CD(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD88FA;
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141DD88CD(rcx, rdx, r8, r9);
    L_141DD88FA:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141DD8907(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD8EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141DD9071(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x68ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141DD9071(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD9090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_141DD92F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD93A5;
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r14 = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD9341;
    rbx = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DD932D;
    rdx = (u64)(u32)((u32)(r14));
    goto L_141DD933C;
    L_141DD932D:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_141DD92F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    L_141DD933C:;
    rbx = (u64)(u32)(rdx + 1);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DD9341:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD938B;
    rcx = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD9363;
    rax = (u64)(*(u16*)(&g_rip_143299FF0));
    rcx = (u64)(*(u16*)(rax + 0x20));
    L_141DD9363:;
    rax = F_141D92AC0_sub_141DD92F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141DD937B;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_141DD92F0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    L_141DD937B:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)(r14 + rsi);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DD938B:;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD93A5;
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rax = F_1403D0360_sub_141DD92F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DD93A5:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD93C0;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DD93C0;
    rax = F_142219C60_sub_141DD92F0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DD93C0:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD9B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141DD9B40:;
    rax = (u64)(*(u16*)(rdi + 0x48));
    rcx = (u64)(*(u16*)(r14 + rax));
    rax = F_141D92AC0_sub_141DD9B40(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DD9B5D;
    rax = (u64)(u32)(1ULL);
    goto L_141DD9B64;
    L_141DD9B5D:;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1403D0320_sub_141DD9B40(rcx, rdx, r8, r9);
    L_141DD9B64:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DD9B40;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD9B9D;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DD9B9D;
    rax = F_142219C60_sub_141DD9B40(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DD9B9D:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD9FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403D0320_sub_141DD9FB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DDA19F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(1ULL);
    goto L_141DDA1B2;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_141DDA19F(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    L_141DDA1B2:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DDA208;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(rbp);
    L_141DDA1D0:;
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(*(u16*)(r14 + rax));
    rax = F_141DC10D0_sub_141DDA19F(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DDA1ED;
    rax = (u64)(u32)(1ULL);
    goto L_141DDA1F4;
    L_141DDA1ED:;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1403D0320_sub_141DDA19F(rcx, rdx, r8, r9);
    L_141DDA1F4:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DDA1D0;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    L_141DDA208:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDA22D;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DDA22D;
    rax = F_142219C60_sub_141DDA19F(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DDA22D:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DDA6D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3d) = (u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DDAAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141DDAAE0:;
    rax = (u64)(*(u16*)(rbx + 0x48));
    rcx = (u64)(*(u16*)(rsi + rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(rsi + 8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DDAAE0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rbp));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DDAB27;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220FC90_sub_141DDAAE0(rcx, rdx, r8, r9);
    L_141DDAB27:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DDAF34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDAF43;
    rax = F_141DC9890_sub_141DDAF34(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DDAF43:;
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDAF62;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DDAF62;
    rax = (u64)(*(u16*)(rcx));
    *(u8*)(rax) = (u8)((u8)(rbp));
    *(u16*)(rcx + 8) = (u16)(rbp);
    L_141DDAF62:;
    rdi = (u64)(u32)((u32)(rbp));
    { u16 _a = (u16)(*(u16*)(rbx + 0x20)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DDAF8F;
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(rbp);
    L_141DDAF71:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(*(u16*)(rsi + rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(rsi + 8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DDAF71;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    L_141DDAF8F:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rbp));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DDAFB8;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220FC90_sub_141DDAF34(rcx, rdx, r8, r9);
    L_141DDAFB8:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DDB490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x14bebf3ULL)));
    zf = ((u32)((((u32)(rax)) + (0x14bebf3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x14bebf3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A090));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DDB510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DDB650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x14beac3ULL)));
    zf = ((u32)((((u32)(rax)) + (0x14beac3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x14beac3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A120));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DDB6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DDB7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DDB80E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DE6CB0));
    rcx = (u64)((u64)(&g_rip_14329A148));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DDB7D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DDB7D0(rcx, rdx, r8, r9);
    L_141DDB80E:;
    rax = (u64)(*(u16*)(&g_rip_14329A0E8));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A0F0));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DDB840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DDB87E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DE6CB0));
    rcx = (u64)((u64)(&g_rip_14329A148));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DDB840(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DDB840(rcx, rdx, r8, r9);
    L_141DDB87E:;
    rax = (u64)(*(u16*)(&g_rip_14329A0D8));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A0E0));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DDB8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DDB8EE;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DE6CB0));
    rcx = (u64)((u64)(&g_rip_14329A148));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DDB8B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DDB8B0(rcx, rdx, r8, r9);
    L_141DDB8EE:;
    rax = (u64)(*(u16*)(&g_rip_14329A078));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A080));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DDB920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DDB95E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DE6CB0));
    rcx = (u64)((u64)(&g_rip_14329A148));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DDB920(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DDB920(rcx, rdx, r8, r9);
    L_141DDB95E:;
    rax = (u64)(*(u16*)(&g_rip_14329A108));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A110));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DDB990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DDB9CE;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DE6CB0));
    rcx = (u64)((u64)(&g_rip_14329A148));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DDB990(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DDB990(rcx, rdx, r8, r9);
    L_141DDB9CE:;
    rax = (u64)(*(u16*)(&g_rip_14329A098));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A0A0));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DDBDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rbx));
    rbp = (u64)(rcx);
    rax = (u64)(u32)((u32)(rbx));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DDBE4D;
    r9 = (u64)(u32)(0x3a3ULL);
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    rdx = (u64)(u32)(rbx + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DDBDF0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A5320));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DDBDF0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DDBDF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DDBE4D:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDBE5B;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DDBDF0(rcx, rdx, r8, r9);
    L_141DDBE5B:;
    rdx = (u64)(u32)(*(u16*)(rbp + 8));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rsi + 8))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rsi + 8)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rsi + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403CDBB0_sub_141DDBDF0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DDBE9D;
    *(u16*)(rsp + 0x78) = (u16)(rdi);
    rdi = (u64)(rbx);
    L_141DDBE76:;
    rcx = (u64)(rbp);
    rax = F_141BC05A0_sub_141DDBDF0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rdx + rdi));
    rax = F_141D94FE0_sub_141DDBDF0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(rdi + 8);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DDBE76;
    rdi = (u64)(*(u16*)(rsp + 0x78));
    L_141DDBE9D:;
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DDBF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DDBF96;
    r9 = (u64)(u32)(0x2ddULL);
    r8 = (u64)((u64)(&g_rip_14288B010));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DDBF40(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DDBF40(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DDBF40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DDBF96:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDBFA4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DDBF40(rcx, rdx, r8, r9);
    L_141DDBFA4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DDBF40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DDC1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x48fe5f04ULL);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DDC1B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DDCE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DDCE76;
    r9 = (u64)(u32)(0x1646ULL);
    r8 = (u64)((u64)(&g_rip_14288B010));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DDCE20(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DDCE20(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DDCE20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DDCE76:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCE84;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DDCE20(rcx, rdx, r8, r9);
    L_141DDCE84:;
    rdx = (u64)(rdi + 0x18);
    rcx = (u64)(rbx + 0x18);
    rax = F_141DD6850_sub_141DDCE20(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x30);
    rcx = (u64)(rbx + 0x30);
    rax = F_141D94930_sub_141DDCE20(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0x1feULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCED2;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCEBF;
    rax = (u64)(u32)(*(u8*)(rdi + 0x48));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x48) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DDCEBF:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCED2;
    rax = (u64)(u32)(*(u8*)(rdi + 0x49));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x49) = (u8)((u8)(rax));
    L_141DDCED2:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DDCE20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DDCF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DDCFC6;
    r9 = (u64)(u32)(0x188bULL);
    r8 = (u64)((u64)(&g_rip_14288B010));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DDCF70(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DDCF70(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DDCF70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DDCFC6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCFD4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DDCF70(rcx, rdx, r8, r9);
    L_141DDCFD4:;
    rdx = (u64)(rbx + 0x18);
    rcx = (u64)(rdi + 0x18);
    rax = F_141DD6850_sub_141DDCF70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x1feULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDD015;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDD015;
    rcx = (u64)(rdi);
    rax = F_141DE5D80_sub_141DDCF70(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DDD010;
    rax = (u64)(*(u16*)(&g_rip_14329A048));
    rdx = (u64)(*(u16*)(rax + 0x30));
    L_141DDD010:;
    rax = F_141DDCE20_sub_141DDCF70(rcx, rdx, r8, r9);
    L_141DDD015:;
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DDCF70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DDD0F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x70);
    rax = F_1403CC730_sub_141DDD0F8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDD114;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DDD0F8(rcx, rdx, r8, r9);
    L_141DDD114:;
    rdx = (u64)(rdi + 0x18);
    rcx = (u64)(rbx + 0x18);
    rax = F_141DD6850_sub_141DDD0F8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0x1feULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDD16D;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDD15B;
    rcx = (u64)(rbx);
    rax = F_141DE5E40_sub_141DDD0F8(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DDD153;
    rax = (u64)(*(u16*)(&g_rip_14329A040));
    rdx = (u64)(*(u16*)(rax + 0x30));
    L_141DDD153:;
    rax = F_141DDCE20_sub_141DDD0F8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DDD15B:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDD16D;
    rax = (u64)(u32)(*(u16*)(rdi + 0x38));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    L_141DDD16D:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DDD0F8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DDD1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DDD1E6;
    r9 = (u64)(u32)(0x1770ULL);
    r8 = (u64)((u64)(&g_rip_14288B010));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DDD1A0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DDD1A0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DDD1A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DDD1E6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDD1F4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DDD1A0(rcx, rdx, r8, r9);
    L_141DDD1F4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DDD1A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DDD5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141DDD970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DDD9B6;
    r9 = (u64)(u32)(0x1160ULL);
    r8 = (u64)((u64)(&g_rip_14288B010));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DDD970(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DDD970(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DDD970(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DDD9B6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDD9C4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DDD970(rcx, rdx, r8, r9);
    L_141DDD9C4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DDD970(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DDDD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDDD7E;
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    L_141DDDD7E:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DDDD60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DE1720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = F_141DE3E60_sub_141DE1720(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE1A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DE1A00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = F_141DE3FC0_sub_141DE1A00(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE1AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE1D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_141DE1D26;
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x18));
    rcx = (u64)(u32)(1ULL);
    rax = F_1403D1930_sub_141DE1D00(rcx, rdx, r8, r9);
    L_141DE1D26:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE1D42;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DE1D42;
    rdx = (u64)(rdi);
    rax = F_14221C6C0_sub_141DE1D00(rcx, rdx, r8, r9);
    L_141DE1D42:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE2976(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x172eefbd) = (u8)((*(u8*)(rbx - 0x172eefbd)) - 1); zf = ((u8)(*(u8*)(rbx - 0x172eefbd)) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141DE2BD6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x7b) = (u8)(((*(u8*)(r8 - 0x7b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x7b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x7b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DE3560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x7b) = (u8)(((*(u8*)(r8 - 0x7b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x7b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x7b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DE3750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141DE380D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(4ULL);
    rdx = (u64)(*(u16*)(rbx + 0x40));
    rax = F_141D9B790_sub_141DE380D(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE3857;
    rax = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE3841;
    rax = (u64)(*(u16*)(&g_rip_14329A028));
    rax = (u64)(*(u16*)(rax + 0x48));
    L_141DE3841:;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(5ULL);
    rdx = (u64)(rax);
    rax = F_141DD7140_sub_141DE380D(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DE3857:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE388A;
    rax = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE3874;
    rax = (u64)(*(u16*)(&g_rip_14329A028));
    rax = (u64)(*(u16*)(rax + 0x50));
    L_141DE3874:;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(6ULL);
    rdx = (u64)(rax);
    rax = F_141DD7090_sub_141DE380D(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DE388A:;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_141DE39DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(3ULL);
    rdx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_141D9B790_sub_141DE39DA(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DE40B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x14) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    *(u16*)(rbx + 0x40) = (u16)(rcx);
    *(u16*)(rbx + 0x48) = (u16)(rcx);
    *(u16*)(rbx + 0x60) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x50) = (u16)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE4A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi + 0x48);
    rax = F_1403CDC70_sub_141DE4A70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x60));
    rcx = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rdi + 0x60) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx + 0x60) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x14));
    *(u16*)(rbx + 8) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x14) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE5660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE5840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DE5840(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x14) = (u16)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    *(u16*)(rdi + 0x50) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x50) = (u16)(rbx);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE5900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    *(u16*)(rdi + 0x48) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x48) = (u16)(rbx);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE5A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x48) = (u16)(rbx);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141DE5F26(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x44ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DE6546(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140210370_sub_141DE6546(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141DE3D30_sub_141DE6546(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DE66A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x14b395dULL)));
    zf = ((u32)((((u32)(rax)) + (0x14b395dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x14b395dULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_141DE7DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(rcx*8);
    rbx = (u64)(rdx);
    rcx = (u64)(u32)((((u32)(rcx)) | (2ULL)));
    zf = ((u32)((((u32)(rcx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DE7DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x4000f981ULL)));
    zf = ((u32)((((u32)(rax)) & (0x4000f981ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x4000f981ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!cf) goto L_141DE7DF1;
    rax = (u64)(u32)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)((u8)(rax));
    rax = (u64)(r8 + 2);
    *(u8*)(r8 + 1) = (u8)((u8)(rcx));
    goto L_141DE7DF9;
    L_141DE7DF1:;
    rdx = (u64)(r8);
    rax = F_1403D0750_sub_141DE7DD0(rcx, rdx, r8, r9);
    L_141DE7DF9:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DE7E17;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rdx = (u64)(rax + 1);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141DE3160_sub_141DE7DD0(rcx, rdx, r8, r9);
    L_141DE7E17:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_141DE7DD0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141DE3160_sub_141DE7DD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DE83D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_141DE84E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14288BFC8));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_14329A178)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DE8539;
    rcx = (u64)(*(u16*)(rcx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE8513;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DE8513:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE8526;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DE8526:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE8539;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DE8539:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x4c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DE8577;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_141DE8550:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE8567;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DE8567:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x4c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DE8550;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141DE8577:;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rax = F_14020A000_sub_141DE84E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DE84E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DE84E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DE8540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_141DE8550:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE8567;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DE8567:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x4c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DE8550;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rax = F_14020A000_sub_141DE8540(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DE8540(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141DE85A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)((u64)(&g_rip_14288C0F8));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DE85F3;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE85F3;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141DE85E6;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141DE85A0(rcx, rdx, r8, r9);
    L_141DE85E6:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141DE85A0(rcx, rdx, r8, r9);
    L_141DE85F3:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_14329A188)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DE8635;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE860F;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DE860F:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE8622;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DE8622:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE8635;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DE8635:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x44)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DE866A;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_141DE8643:;
    rax = (u64)(*(u16*)(rbx + 0x38));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE865A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DE865A:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x44)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DE8643;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141DE866A:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_14020A000_sub_141DE85A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DE85A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DE85A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DE8690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14288C060));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_14329A180)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DE86C3;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE86C3;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DE86C3:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x2c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DE86F8;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_141DE86D1:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE86E8;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DE86E8:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x2c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DE86D1;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141DE86F8:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_14020A000_sub_141DE8690(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DE8690(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DE8690(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DE87D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14288BF30));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_14329A170)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DE8816;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE8803;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DE8803:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE8816;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DE8816:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x34)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DE8857;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_141DE8830:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE8847;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DE8847:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x34)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DE8830;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141DE8857:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_14020A000_sub_141DE87D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DE87D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DE87D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DE8D71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = (u64)((u64)(&g_rip_14288BF30));
    *(u16*)(rcx) = (u16)(rax);
    rbp = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141DE9057(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE9170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141DE91F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (*(u8*)(rbx))));
    zf = ((u8)((((u8)(rax)) | (*(u8*)(rbx)))) == 0); sf = ((u8)((((u8)(rax)) | (*(u8*)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE93E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE940D;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DE940D;
    rax = F_142219C60_sub_141DE93E6(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DE940D:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE946A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x40));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DE947B;
    rax = (u64)(u32)(1ULL);
    goto L_141DE9485;
    L_141DE947B:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_141DE946A(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DE9485:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE949E;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rax = F_1403D0360_sub_141DE946A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DE949E:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DE94FD;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(rbp);
    L_141DE94C0:;
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(*(u16*)(r14 + rax));
    rax = F_141DC10D0_sub_141DE946A(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DE94DD;
    rax = (u64)(u32)(1ULL);
    goto L_141DE94E4;
    L_141DE94DD:;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1403D0320_sub_141DE946A(rcx, rdx, r8, r9);
    L_141DE94E4:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DE94C0;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_141DE94FD:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE951D;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DE951D;
    rax = F_142219C60_sub_141DE946A(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DE951D:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE95D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141DE95E5;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1403D0320_sub_141DE95D8(rcx, rdx, r8, r9);
    L_141DE95E5:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DE9630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rbp));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE96AB;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE9688;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE9665;
    rax = (u64)(*(u16*)(&g_rip_14329A170));
    rcx = (u64)(*(u16*)(rax + 0x18));
    L_141DE9665:;
    rax = F_141D8FAC0_sub_141DE9630(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DE967A;
    rax = (u64)(u32)(1ULL);
    goto L_141DE9681;
    L_141DE967A:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1403D0320_sub_141DE9630(rcx, rdx, r8, r9);
    L_141DE9681:;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DE9688:;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE96AB;
    rcx = (u64)(*(u16*)(rdi + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE96A2;
    rax = (u64)(*(u16*)(&g_rip_14329A170));
    rcx = (u64)(*(u16*)(rax + 0x20));
    L_141DE96A2:;
    rax = F_141DE7C50_sub_141DE9630(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DE96AB:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DE96FE;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(rbp);
    L_141DE96C1:;
    rax = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(*(u16*)(r14 + rax));
    rax = F_141DC10D0_sub_141DE9630(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DE96DE;
    rax = (u64)(u32)(1ULL);
    goto L_141DE96E5;
    L_141DE96DE:;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1403D0320_sub_141DE9630(rcx, rdx, r8, r9);
    L_141DE96E5:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DE96C1;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_141DE96FE:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE971E;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DE971E;
    rax = F_142219C60_sub_141DE9630(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DE971E:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE99FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x38));
    rcx = (u64)(*(u16*)(rsi + rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    return rax;
}

u64 sub_141DE9C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141DE9F07(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbx + 1))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + 1)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + 1)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DE9F07(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DE9F07(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329A208));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A210));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE9F5E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DEF290));
    rcx = (u64)((u64)(&g_rip_14329A218));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DE9F5E(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DE9F5E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DE9F8E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329A1F8));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A200));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DEA000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x14b01b3ULL)));
    zf = ((u32)((((u32)(rax)) + (0x14b01b3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x14b01b3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A1C0));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DEA080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DEA0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141DEECF0_sub_141DEA0C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329A158));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = F_141D9B920_sub_141DEA0C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x68) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DEA5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEA5B3;
    rax = (u64)(*(u16*)(&g_rip_14329A168));
    rdx = (u64)(*(u16*)(rax + 0x68));
    L_141DEA5B3:;
    rax = F_141D94FE0_sub_141DEA5A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DEA5A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DEA5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DEA626;
    r9 = (u64)(u32)(0x582ULL);
    r8 = (u64)((u64)(&g_rip_14288C260));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DEA5E0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DEA5E0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DEA5E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DEA626:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA634;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DEA5E0(rcx, rdx, r8, r9);
    L_141DEA634:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DEA5E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DEA780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DEA7D6;
    r9 = (u64)(u32)(0x8e5ULL);
    r8 = (u64)((u64)(&g_rip_14288C260));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DEA780(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DEA780(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DEA780(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DEA7D6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA7E4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DEA780(rcx, rdx, r8, r9);
    L_141DEA7E4:;
    rdx = (u64)(rdi + 0x40);
    rcx = (u64)(rbx + 0x40);
    rax = F_141D94930_sub_141DEA780(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA8E6;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA810;
    rax = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEA810:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA827;
    rax = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEA827:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA857;
    rcx = (u64)(rbx);
    rax = F_141DEEB40_sub_141DEA780(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEA84F;
    rax = (u64)(*(u16*)(&g_rip_14329A178));
    rdx = (u64)(*(u16*)(rax + 0x28));
    L_141DEA84F:;
    rax = F_141D94FE0_sub_141DEA780(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEA857:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA887;
    rcx = (u64)(rbx);
    rax = F_141DEEA20_sub_141DEA780(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEA87F;
    rax = (u64)(*(u16*)(&g_rip_14329A178));
    rdx = (u64)(*(u16*)(rax + 0x30));
    L_141DEA87F:;
    rax = F_141D94FE0_sub_141DEA780(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEA887:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA8B7;
    rcx = (u64)(rbx);
    rax = F_141DEE760_sub_141DEA780(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x38));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEA8AF;
    rax = (u64)(*(u16*)(&g_rip_14329A178));
    rdx = (u64)(*(u16*)(rax + 0x38));
    L_141DEA8AF:;
    rax = F_141DEA650_sub_141DEA780(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEA8B7:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA8CF;
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEA8CF:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA8E6;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x60) = (u16)(rax);
    L_141DEA8E6:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DEA780(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DEAD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEAD1E;
    rax = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)(rax);
    L_141DEAD1E:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DEAD00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DEAFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEAFFD;
    rcx = (u64)(rdi);
    rax = F_141DEE970_sub_141DEAFD0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEAFF8;
    rax = (u64)(*(u16*)(&g_rip_14329A170));
    rdx = (u64)(*(u16*)(rax + 0x20));
    L_141DEAFF8:;
    rax = F_141DEA650_sub_141DEAFD0(rcx, rdx, r8, r9);
    L_141DEAFFD:;
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DEAFD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DEB050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_141DEB050(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DEB050(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DEB050(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEB084;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DEB050(rcx, rdx, r8, r9);
    L_141DEB084:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DEB050(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DEC9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141DEC9D6;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DEC9D6;
    rdx = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_141DEC9C0(rcx, rdx, r8, r9);
    L_141DEC9D6:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DED0ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(7ULL);
    return rax;
}

u64 sub_141DED388(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_141DED750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DED9DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DEDCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + r9*4 + 0x42) = (u8)(((*(u8*)(rcx + r9*4 + 0x42)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rcx + r9*4 + 0x42)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rcx + r9*4 + 0x42)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rcx + r9*4 + 0x42)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) - ((u8)(r9))));
    zf = ((u8)(*(u8*)(r8 - 0x75)) == (u8)((u8)(r9))); cf = ((u8)(*(u8*)(r8 - 0x75)) < (u8)((u8)(r9))); sf = ((u8)(((*(u8*)(r8 - 0x75)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r8 - 0x77)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u8 _a = (u8)(*(u8*)(r8 - 0x77)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u8 _a = (u8)(*(u8*)(rax - 0x7d)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
    rcx = (u64)(u32)(rdi + 0x40);
    rax = F_1403CDC70_sub_141DEDCC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rdi + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rbx + 0x58) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rdi + 0x60) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx + 0x60) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x14));
    return rax;
}

u64 sub_141DEE720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DEE720(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rdi + 0x38) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(rax);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DEE970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 0x20));
    return rax;
}

u64 sub_141DEECB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbp + 0x20e82848))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbp + 0x20e82848)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbp + 0x20e82848)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DEED8A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0xfbULL);
    r8 = (u64)((u64)(&g_rip_14288C260));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403CC540_sub_141DEED8A(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9540));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DEED8A(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_141DEED8A(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEEDD7;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_141DEED8A(rcx, rdx, r8, r9);
    L_141DEEDD7:;
    rdx = (u64)(u32)(0x1e9bf0ULL);
    r8 = (u64)((u64)(&g_rip_14288C260));
    rcx = (u64)(u32)(rdx + 1);
    rax = F_1403CD550_sub_141DEED8A(rcx, rdx, r8, r9);
    rax = F_141DE62C0_sub_141DEED8A(rcx, rdx, r8, r9);
    rax = F_141D9C960_sub_141DEED8A(rcx, rdx, r8, r9);
    rax = F_141DC3400_sub_141DEED8A(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x70cULL);
    rcx = (u64)((u64)(&g_rip_14288C2D0));
    rax = F_142200770_sub_141DEED8A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DEF0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_14288C260));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x68);
    rax = F_140209CE0_sub_141DEF0F0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0xa0));
    rbx = (u64)(rax);
    rbp = (u64)(*(u16*)(rsp + 0x98));
    return rax;
}

u64 sub_141DEF8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)((u64)(&g_rip_141DEF290));
    rcx = (u64)((u64)(&g_rip_14329A218));
    rax = F_141583840_sub_141DEF8D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A158));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEF8FF;
    rax = F_141DEECF0_sub_141DEF8D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A158));
    L_141DEF8FF:;
    rcx = (u64)(*(u16*)(&g_rip_14329A1A8));
    rax = F_14220E640_sub_141DEF8D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A160));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEF923;
    rax = F_141DEECF0_sub_141DEF8D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A160));
    L_141DEF923:;
    rcx = (u64)(*(u16*)(&g_rip_14329A1B8));
    rax = F_14220E640_sub_141DEF8D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A168));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEF947;
    rax = F_141DEECF0_sub_141DEF8D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A168));
    L_141DEF947:;
    rcx = (u64)(*(u16*)(&g_rip_14329A1C8));
    rax = F_14220E640_sub_141DEF8D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A170));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEF96B;
    rax = F_141DEECF0_sub_141DEF8D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A170));
    L_141DEF96B:;
    rcx = (u64)(*(u16*)(&g_rip_14329A1D8));
    rax = F_14220E640_sub_141DEF8D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A178));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEF98F;
    rax = F_141DEECF0_sub_141DEF8D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A178));
    L_141DEF98F:;
    rcx = (u64)(*(u16*)(&g_rip_14329A1E8));
    rax = F_14220E640_sub_141DEF8D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A180));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEF9B3;
    rax = F_141DEECF0_sub_141DEF8D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A180));
    L_141DEF9B3:;
    rcx = (u64)(*(u16*)(&g_rip_14329A1F8));
    rax = F_14220E640_sub_141DEF8D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A188));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEF9D7;
    rax = F_141DEECF0_sub_141DEF8D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A188));
    L_141DEF9D7:;
    rcx = (u64)(*(u16*)(&g_rip_14329A208));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220E640_sub_141DEF8D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF07C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14288CEA8));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_141DF07C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DF0850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_141DF0850(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DF0870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14288CBB0));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_141DF0890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF089F;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DF089F:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF08B2;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DF08B2:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DF0890(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DF0890(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF08D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14288C9E8));
    return rax;
}

u64 sub_141DF08E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_14329A228)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DF0912;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF08FF;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DF08FF:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF0912;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DF0912:;
    rcx = (u64)(rbx + 8);
    return rax;
}

u64 sub_141DF09B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14288CC48));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141DF0AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141DF0B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14220F380_sub_141DF0B40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DF0B40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF0B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_14329A258)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DF0B8F;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF0B8F;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DF0B8F:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DF0B70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141DF0B70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF0BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141DF0BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_14329A268)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DF0BDF;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF0BDF;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DF0BDF:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DF0BC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DF0C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141DF0C98;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF0C85;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DF0C85:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF0C98;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DF0C98:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DF0C70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14220DC20_sub_141DF0C70(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF0CBC;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141DF0C70(rcx, rdx, r8, r9);
    L_141DF0CBC:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DF12F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF1304;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DF1304;
    rax = F_142219C60_sub_141DF12F1(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DF1304:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_141DF16E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141DF1D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x14a85b3ULL)));
    zf = ((u32)((((u32)(rax)) + (0x14a85b3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x14a85b3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A2C0));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DF1F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x14a83a3ULL)));
    zf = ((u32)((((u32)(rax)) + (0x14a83a3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x14a83a3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A2E0));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DF1FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DF2070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xe9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x73) = (u8)((*(u8*)(rax - 0x73)) - 1); zf = ((u8)(*(u8*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403CC660_sub_141DF2070(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329A2F8));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A300));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DF23C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 5) = (u8)(((*(u8*)(rbp + rcx*4 + 5)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 5)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 5)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_CEDFCD74_sub_141DF23C0(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403CC540_sub_141DF23C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DF23C0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DF23C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF2404;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DF23C0(rcx, rdx, r8, r9);
    L_141DF2404:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DF23C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF2420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141DF24D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329A228));
    rdx = (u64)(*(u16*)(rax + 0x20));
    rax = F_141DDDE20_sub_141DF24D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DF24D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF2580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DF25D6;
    r9 = (u64)(u32)(0x3fbULL);
    r8 = (u64)((u64)(&g_rip_14288CFB0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DF2580(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DF2580(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DF2580(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DF25D6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF25E4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DF2580(rcx, rdx, r8, r9);
    L_141DF25E4:;
    rdx = (u64)(rbx + 0x18);
    rcx = (u64)(rdi + 0x18);
    rax = F_141DEFFE0_sub_141DF2580(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DF2580(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF25F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DF25F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF2820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 0x5c) = (u8)(((*(u8*)(rbp + rcx*4 + 0x5c)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x5c)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x5c)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DF2820(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF2840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DF2896;
    r9 = (u64)(u32)(0x65bULL);
    r8 = (u64)((u64)(&g_rip_14288CFB0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DF2840(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DF2840(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DF2840(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DF2896:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF28A4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DF2840(rcx, rdx, r8, r9);
    L_141DF28A4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DF2840(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF2980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_141DF2980(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DF2980(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DF2980(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF29B4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DF2980(rcx, rdx, r8, r9);
    L_141DF29B4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DF2980(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF2A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DF2A10(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_141DF2A10(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF2A46;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DF2A10(rcx, rdx, r8, r9);
    L_141DF2A46:;
    r14 = (u64)(rbp + 0x18);
    rdi = (u64)(rsi + 0x18);
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DF2A91;
    r9 = (u64)(u32)(0x2ddULL);
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsp + 0x20);
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403CC540_sub_141DF2A10(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A5320));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DF2A10(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_141DF2A10(rcx, rdx, r8, r9);
    L_141DF2A91:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF2AA0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DF2A10(rcx, rdx, r8, r9);
    L_141DF2AA0:;
    rcx = (u64)(u32)(*(u16*)(rdi + 8));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF2AD7;
    rdx = (u64)(u32)(*(u16*)(r14 + 8));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_141BDECE0_sub_141DF2A10(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(r14 + 8)));
    rax = (u64)(*(u16*)(r14));
    r8 = (u64)((long long)(short)(*(u16*)(rdi + 8)));
    rdx = (u64)(*(u16*)(rdi));
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rcx*8);
    rax = F_1404FEE30_sub_141DF2A10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(r14 + 8)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_141DF2AD7:;
    rdx = (u64)(rsi + 8);
    rcx = (u64)(rbp + 8);
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DF2A10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF2B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DF2BD6;
    r9 = (u64)(u32)(0x846ULL);
    r8 = (u64)((u64)(&g_rip_14288CFB0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DF2B80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DF2B80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DF2B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DF2BD6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF2BE4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DF2B80(rcx, rdx, r8, r9);
    L_141DF2BE4:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF2C13;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF2C13;
    rcx = (u64)(rdi);
    rax = F_141DF5440_sub_141DF2B80(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF2C0E;
    rax = (u64)(*(u16*)(&g_rip_14329A258));
    rdx = (u64)(*(u16*)(rax + 0x18));
    L_141DF2C0E:;
    rax = F_141DF29D0_sub_141DF2B80(rcx, rdx, r8, r9);
    L_141DF2C13:;
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DF2B80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF2C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_141DF2C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DF2C86;
    r9 = (u64)(u32)(0x83aULL);
    r8 = (u64)((u64)(&g_rip_14288CFB0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DF2C40(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DF2C40(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DF2C40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DF2C86:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF2C94;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DF2C40(rcx, rdx, r8, r9);
    L_141DF2C94:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DF2C40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF2D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DF2D50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF2DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x60ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x60ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x60ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DF2DD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF2DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DF2E36;
    r9 = (u64)(u32)(0x929ULL);
    r8 = (u64)((u64)(&g_rip_14288CFB0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DF2DE0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DF2DE0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DF2DE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DF2E36:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF2E44;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DF2DE0(rcx, rdx, r8, r9);
    L_141DF2E44:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF2E73;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF2E73;
    rcx = (u64)(rdi);
    rax = F_141DF55A0_sub_141DF2DE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF2E6E;
    rax = (u64)(*(u16*)(&g_rip_14329A260));
    rdx = (u64)(*(u16*)(rax + 0x18));
    L_141DF2E6E:;
    rax = F_141DF29D0_sub_141DF2DE0(rcx, rdx, r8, r9);
    L_141DF2E73:;
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DF2DE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF2F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x60ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x60ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x60ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DF2F00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF3310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r14 = (u64)(rcx);
    L_141DF3330:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DF334D;
    rdx = (u64)(u32)(*(u8*)(rax));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DF334D;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rdx));
    *(u16*)(rbx + 8) = (u16)(rax);
    goto L_141DF3365;
    L_141DF334D:;
    rcx = (u64)(rbx);
    rax = F_1403CF700_sub_141DF3310(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DF3467;
    L_141DF3365:;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141DF3467;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141DF3467;
    L_141DF3380:;
    rcx = (u64)(r14 + 0x18);
    rax = F_14191A600_sub_141DF3310(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DF33AB;
    rdx = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_141DF33AB;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rdx));
    *(u16*)(rbx + 8) = (u16)(rcx);
    goto L_141DF33C4;
    L_141DF33AB:;
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(rbx);
    rax = F_1403CF940_sub_141DF3310(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF3487;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x48));
    L_141DF33C4:;
    *(u16*)(rbx + 0x38) = (u16)((*(u16*)(rbx + 0x38)) + 1); zf = ((u16)(*(u16*)(rbx + 0x38)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x3c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141DF3487;
    rcx = (u64)(rbx);
    rax = F_1403CF130_sub_141DF3310(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_141DF3110_sub_141DF3310(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF3487;
    { u8 _a = (u8)(*(u8*)(rbx + 0x24)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141DF3487;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1403CF070_sub_141DF3310(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DF3410;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    L_141DF3410:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DF342F;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141DF3330;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 8) = (u16)(rax);
    goto L_141DF3380;
    L_141DF342F:;
    if (!zf) goto L_141DF3330;
    { u16 _a = (u16)(*(u16*)(rbx + 0x2c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141DF3447;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141DF3330;
    L_141DF3447:;
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    *(u8*)(rbx + 0x24) = (u8)(1ULL);
    L_141DF3452:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141DF3454:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DF3467:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF3452;
    rax = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141DF3452;
    r8 = (u64)(r14 + 8);
    rcx = (u64)(rbx);
    rax = F_14221CEB0_sub_141DF3310(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF3330;
    L_141DF3487:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141DF3454;
    return rax;
}

u64 sub_141DF44C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_14329A248));
    rdx = (u64)(*(u16*)(rax + 0x48));
    r8 = (u64)(rbp);
    rcx = (u64)(u32)(3ULL);
    rax = F_1403D16A0_sub_141DF44C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF4503;
    rdx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF44F6;
    rax = (u64)(*(u16*)(&g_rip_14329A248));
    rdx = (u64)(*(u16*)(rax + 0x50));
    L_141DF44F6:;
    r8 = (u64)(rbp);
    rcx = (u64)(u32)(4ULL);
    rax = F_1403D16A0_sub_141DF44C0(rcx, rdx, r8, r9);
    L_141DF4503:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF4529;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DF4529;
    rdx = (u64)(rbp);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_141DF44C0(rcx, rdx, r8, r9);
    L_141DF4529:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DF4550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_14329A258));
    rdx = (u64)(*(u16*)(rax + 0x18));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(1ULL);
    rax = F_1403D16A0_sub_141DF4550(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF4583;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DF4583;
    rdx = (u64)(rdi);
    rax = F_14221C6C0_sub_141DF4550(rcx, rdx, r8, r9);
    L_141DF4583:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DF45E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + (0x48ULL)));
    zf = ((u8)(((*(u8*)(rdx)) + (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rdx)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DF4BD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DF4BE4;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C820_sub_141DF4BD4(rcx, rdx, r8, r9);
    L_141DF4BE4:;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141DF50C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x8b42c0ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8b42c0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8b42c0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141DF5E70));
    rcx = (u64)((u64)(&g_rip_14329A318));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DF50C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DF50C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329A288));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DF54B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DF54B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rdi + 0x18) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(rax);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DF5998(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_14288CFB0));
    return rax;
}

u64 sub_141DF6610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)((u64)(&g_rip_141DF5E70));
    rcx = (u64)((u64)(&g_rip_14329A318));
    rax = F_141583840_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A228));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF663F;
    rax = F_141DF5830_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A228));
    L_141DF663F:;
    rcx = (u64)(*(u16*)(&g_rip_14329A288));
    rax = F_14220E640_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A230));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF6663;
    rax = F_141DF5830_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A230));
    L_141DF6663:;
    rcx = (u64)(*(u16*)(&g_rip_14329A298));
    rax = F_14220E640_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A238));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF6687;
    rax = F_141DF5830_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A238));
    L_141DF6687:;
    rcx = (u64)(*(u16*)(&g_rip_14329A2A8));
    rax = F_14220E640_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A240));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF66AB;
    rax = F_141DF5830_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A240));
    L_141DF66AB:;
    rcx = (u64)(*(u16*)(&g_rip_14329A2B8));
    rax = F_14220E640_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A248));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF66CF;
    rax = F_141DF5830_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A248));
    L_141DF66CF:;
    rcx = (u64)(*(u16*)(&g_rip_14329A2C8));
    rax = F_14220E640_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A250));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF66F3;
    rax = F_141DF5830_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A250));
    L_141DF66F3:;
    rcx = (u64)(*(u16*)(&g_rip_14329A2D8));
    rax = F_14220E640_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A258));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF6717;
    rax = F_141DF5830_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A258));
    L_141DF6717:;
    rcx = (u64)(*(u16*)(&g_rip_14329A2E8));
    rax = F_14220E640_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A260));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF673B;
    rax = F_141DF5830_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A260));
    L_141DF673B:;
    rcx = (u64)(*(u16*)(&g_rip_14329A2F8));
    rax = F_14220E640_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A268));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF675F;
    rax = F_141DF5830_sub_141DF6610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A268));
    L_141DF675F:;
    rcx = (u64)(*(u16*)(&g_rip_14329A308));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220E640_sub_141DF6610(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DF6A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r11 + 0x10) = (u16)(((*(u16*)(r11 + 0x10)) | (3ULL)));
    zf = ((u16)(((*(u16*)(r11 + 0x10)) | (3ULL))) == 0); sf = ((u16)(((*(u16*)(r11 + 0x10)) | (3ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(r11 + 0x18) = (u16)(rdx);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DF6E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141DF6E20:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x20)));
    r8 = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rax + rcx*8);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DF6E69;
    L_141DF6E34:;
    rdx = (u64)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rdx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141DF6E48;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DF6E34;
    goto L_141DF6E69;
    L_141DF6E48:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF6E69;
    rcx = (u64)(*(u16*)(rdx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF6E61;
    rax = (u64)(*(u16*)(&g_rip_14329A330));
    rcx = (u64)(*(u16*)(rax + 0x20));
    L_141DF6E61:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r14 + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF6E8A;
    L_141DF6E69:;
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DF6E20;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DF6E74:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DF6E8A:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141DF6E74;
    return rax;
}

u64 sub_141DF70C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rdx));
    rax = (u64)((long long)(short)(*(u16*)(rdx + 8)));
    rsi = (u64)(rdi + rax*4);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DF7147;
    r14 = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x20)));
    rbp = (u64)(*(u16*)(&g_rip_14329A330));
    rbx = (u64)(r14 + rax*8);
    L_141DF7100:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = (u64)(r14);
    { u64 _a = (u64)(r14), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DF713E;
    L_141DF7110:;
    rcx = (u64)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141DF7123;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DF7110;
    goto L_141DF713E;
    L_141DF7123:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF713E;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF7135;
    rcx = (u64)(*(u16*)(rbp + 0x20));
    L_141DF7135:;
    rax = F_141DF8D40_sub_141DF70C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF7164;
    L_141DF713E:;
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DF7100;
    L_141DF7147:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DF7149:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DF7164:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141DF7149;
    return rax;
}

u64 sub_141DF71F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rcx*2) = (u16)(0xb975fe3bULL);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DF71F9:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141DF71F9;
    return rax;
}

u64 sub_141DF9670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141DF9698;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF9685;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DF9685:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF9698;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DF9698:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DF9670(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14220DC20_sub_141DF9670(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF96BC;
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141DF9670(rcx, rdx, r8, r9);
    L_141DF96BC:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(&g_rip_1821790EB) = (u16)(((*(u16*)(&g_rip_1821790EB)) | ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(&g_rip_1821790EB)) | ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(&g_rip_1821790EB)) | ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = (u64)((u64)(&g_rip_14288D6E0));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(*(u16*)(rcx + 0x48));
    return rax;
}

u64 sub_141DFA095(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x14a02eeULL)));
    zf = ((u32)((((u32)(rax)) | (0x14a02eeULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x14a02eeULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141DFA095(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141DFA095(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329A358));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A360));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DFA420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA435;
    rax = (u64)(u32)(*(u8*)(rdi + 0x29));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x20000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x29) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DFA435:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x12ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x12ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x12ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA44F;
    rax = (u64)(u32)(*(u8*)(rdi + 0x2a));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x40000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x2a) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DFA44F:;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_141DFA5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(r11 - 0x3e74ebb1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA60C;
    rax = (u64)(u32)(*(u8*)(rdi + 0x3b));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3b) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    L_141DFA60C:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA623;
    rax = (u64)(u32)(*(u8*)(rdi + 0x3c));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3c) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    L_141DFA623:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA63A;
    rax = (u64)(u32)(*(u8*)(rdi + 0x3d));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3d) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    L_141DFA63A:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA651;
    rax = (u64)(u32)(*(u8*)(rdi + 0x3e));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3e) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    L_141DFA651:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA66B;
    rax = (u64)(u32)(*(u8*)(rdi + 0x3f));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3f) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    L_141DFA66B:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0xff00ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA748;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA692;
    rax = (u64)(u32)(*(u8*)(rdi + 0x40));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) | (0x100ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x100ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x100ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x40) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x14));
    L_141DFA692:;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) >> (9ULL)));
    zf = ((u32)((((u32)(rax)) >> (9ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA6AC;
    rax = (u64)(u32)(*(u8*)(rdi + 0x41));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) | (0x200ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x200ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x200ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x41) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    L_141DFA6AC:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xaULL)));
    zf = ((u32)((((u32)(rax)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA6C6;
    rax = (u64)(u32)(*(u8*)(rdi + 0x42));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x42) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    L_141DFA6C6:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA6E0;
    rax = (u64)(u32)(*(u8*)(rdi + 0x43));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) | (0x800ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x800ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x800ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x43) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    L_141DFA6E0:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA6FA;
    rax = (u64)(u32)(*(u8*)(rdi + 0x44));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) | (0x1000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x1000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x1000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x44) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    L_141DFA6FA:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xdULL)));
    zf = ((u32)((((u32)(rax)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA714;
    rax = (u64)(u32)(*(u8*)(rdi + 0x45));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) | (0x2000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x2000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x2000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x45) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    L_141DFA714:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xeULL)));
    zf = ((u32)((((u32)(rax)) >> (0xeULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA72E;
    rax = (u64)(u32)(*(u8*)(rdi + 0x46));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) | (0x4000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x4000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x4000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x46) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    L_141DFA72E:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xfULL)));
    zf = ((u32)((((u32)(rax)) >> (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA748;
    rax = (u64)(u32)(*(u8*)(rdi + 0x47));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) | (0x8000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x8000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x8000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x47) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    L_141DFA748:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0xff0000ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA766;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA766;
    rax = (u64)(u32)(*(u8*)(rdi + 0x48));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) | (0x10000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x10000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) | (0x10000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x48) = (u8)((u8)(rax));
    L_141DFA766:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DFA5F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DFA800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DFA856;
    r9 = (u64)(u32)(0xa2cULL);
    r8 = (u64)((u64)(&g_rip_14288D910));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DFA800(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DFA800(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DFA800(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DFA856:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA864;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DFA800(rcx, rdx, r8, r9);
    L_141DFA864:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA90A;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA881;
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DFA881:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA8B0;
    rcx = (u64)(rbx);
    rax = F_141DFE920_sub_141DFA800(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DFA8A8;
    rax = (u64)(*(u16*)(&g_rip_14329A330));
    rdx = (u64)(*(u16*)(rax + 0x18));
    L_141DFA8A8:;
    rax = F_141EA59A0_sub_141DFA800(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DFA8B0:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA8E0;
    rcx = (u64)(rbx);
    rax = F_141DFE890_sub_141DFA800(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DFA8D8;
    rax = (u64)(*(u16*)(&g_rip_14329A330));
    rdx = (u64)(*(u16*)(rax + 0x20));
    L_141DFA8D8:;
    rax = F_141DFA1F0_sub_141DFA800(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DFA8E0:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA8F7;
    rax = (u64)(u32)(*(u8*)(rdi + 0x2c));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x2c) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DFA8F7:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFA90A;
    rax = (u64)(u32)(*(u8*)(rdi + 0x2d));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x2d) = (u8)((u8)(rax));
    L_141DFA90A:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DFA800(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DFAB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DFAB93;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_141DFAB80(rcx, rdx, r8, r9);
    L_141DFAB93:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DFAB80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DFCE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DFD280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x48ULL);
    rax = F_1403D1210_sub_141DFD280(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x15ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x15ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x15ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFD2AA;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x2d));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x49ULL);
    rax = F_1403D1210_sub_141DFD280(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DFD2AA:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x16ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x16ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x16ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFD2C7;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x2e));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x4aULL);
    rax = F_1403D1210_sub_141DFD280(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DFD2C7:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x17ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x17ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x17ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFD2E4;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x2f));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x5aULL);
    rax = F_1403D1210_sub_141DFD280(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DFD2E4:;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_141DFE360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rcx + 0x29));
    return rax;
}

u64 sub_141DFE364(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + 0x29) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2a));
    return rax;
}

u64 sub_141DFE36C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 0x29) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(r9 + 0x2a));
    *(u8*)(r9 + 0x2a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2b));
    *(u8*)(rdx + 0x2a) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(r9 + 0x2b));
    return rax;
}

u64 sub_141DFE384(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + 0x2b) = (u8)((u8)(rax));
    *(u8*)(rdx + 0x2b) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(r9 + 0x2c));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2c));
    *(u8*)(r9 + 0x2c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2d));
    *(u8*)(rdx + 0x2c) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(r9 + 0x2d));
    *(u8*)(r9 + 0x2d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2e));
    *(u8*)(rdx + 0x2d) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(r9 + 0x2e));
    *(u8*)(r9 + 0x2e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2f));
    *(u8*)(rdx + 0x2e) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(r9 + 0x2f));
    *(u8*)(r9 + 0x2f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x30));
    *(u8*)(rdx + 0x2f) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(r9 + 0x30));
    *(u8*)(r9 + 0x30) = (u8)((u8)(rax));
    return rax;
}

u64 sub_141DFEDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx - 0x75) = (u8)((*(u8*)(rcx - 0x75)) - 1); zf = ((u8)(*(u8*)(rcx - 0x75)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rsi = (u64)((u64)(&g_rip_14288D911));
    rbp = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(&g_rip_14329A358) = (u16)(rax);
    rdi = (u64)(u32)(0x44ULL);
    rax = (u64)(rsi);
    r9 = (u64)(u32)((u32)(rbp));
    return rax;
}

u64 sub_141DFEFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DFEFC0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_14329A380) = (u16)(rax);
    goto L_141DFEFE1;
    *(u16*)(&g_rip_14329A380) = (u16)(0ULL);
    L_141DFEFE1:;
    r11 = (u64)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DFF530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141DFF534;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DFF534:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0xc) = (u16)((*(u16*)(rbx + 0xc)) + 1); zf = ((u16)(*(u16*)(rbx + 0xc)) == 0);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142888778;
u64 F_140209CE0_sub_141DC35F0(u64, u64, u64, u64);
u64 F_140210370_sub_141DC35F0(u64, u64, u64, u64);
u64 F_141DC3070_sub_141DC35F0(u64, u64, u64, u64);
u64 F_1403CD170_sub_141DC36E0(u64, u64, u64, u64);
u64 F_141DC3400_sub_141DC36E0(u64, u64, u64, u64);
u64 F_142210220_sub_141DC41A0(u64, u64, u64, u64);
extern u8 g_rip_142888B70;
u64 F_140209CE0_sub_141DC45D0(u64, u64, u64, u64);
u64 F_140210370_sub_141DC45D0(u64, u64, u64, u64);
u64 F_14220DC20_sub_141DC76F8(u64, u64, u64, u64);
u64 F_14220F380_sub_141DC76F8(u64, u64, u64, u64);
extern u8 g_rip_142889188;
u64 F_140209E60_sub_141DC7860(u64, u64, u64, u64);
u64 F_1403D0320_sub_141DC8A39(u64, u64, u64, u64);
u64 F_141D92AC0_sub_141DC8A39(u64, u64, u64, u64);
u64 F_141DC0090_sub_141DC8A39(u64, u64, u64, u64);
extern u8 g_rip_143299E50;
u64 F_141D92AC0_sub_141DC8D26(u64, u64, u64, u64);
u64 F_1403D0320_sub_141DC907E(u64, u64, u64, u64);
u64 F_141DC10D0_sub_141DC907E(u64, u64, u64, u64);
u64 F_141DC5730_sub_141DC907E(u64, u64, u64, u64);
u64 F_142219C60_sub_141DC907E(u64, u64, u64, u64);
u64 F_14220FC90_sub_141DC9AA6(u64, u64, u64, u64);
extern u8 g_rip_14281E1F0;
extern u8 g_rip_14281E1F1;
u64 F_1401FFF20_sub_141DCAEE0(u64, u64, u64, u64);
u64 F_140209CE0_sub_141DCAEE0(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DCAEE0(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DCAEE0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DCAEE0(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_141DCAEE0(u64, u64, u64, u64);
u64 F_141BC04F0_sub_141DCAEE0(u64, u64, u64, u64);
u64 F_141DCB5C0_sub_141DCAEE0(u64, u64, u64, u64);
u64 F_141DD4460_sub_141DCAEE0(u64, u64, u64, u64);
u64 F_141E672A0_sub_141DCAEE0(u64, u64, u64, u64);
u64 F_142210220_sub_141DCAEE0(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141DCB0E0(u64, u64, u64, u64);
u64 F_140209CE0_sub_141DCB0E0(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DCB0E0(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DCB0E0(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DCB0E0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DCB0E0(u64, u64, u64, u64);
u64 F_141DCB5C0_sub_141DCB0E0(u64, u64, u64, u64);
u64 F_141DD4520_sub_141DCB0E0(u64, u64, u64, u64);
u64 F_142210220_sub_141DCB0E0(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DCC010(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DCC010(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DCC010(u64, u64, u64, u64);
u64 F_142210220_sub_141DCC9C0(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141DCCBF2(u64, u64, u64, u64);
u64 F_140209CE0_sub_141DCCBF2(u64, u64, u64, u64);
u64 F_141DCBB00_sub_141DCCBF2(u64, u64, u64, u64);
u64 F_141DD4050_sub_141DCCBF2(u64, u64, u64, u64);
u64 F_142210220_sub_141DCCBF2(u64, u64, u64, u64);
u64 F_140209CE0_sub_141DCE450(u64, u64, u64, u64);
u64 F_1403CF700_sub_141DCE450(u64, u64, u64, u64);
u64 F_1403CFA70_sub_141DCE450(u64, u64, u64, u64);
u64 F_1403D0BA0_sub_141DCE450(u64, u64, u64, u64);
u64 F_14221CEB0_sub_141DCE450(u64, u64, u64, u64);
u64 F_14221D430_sub_141DCE450(u64, u64, u64, u64);
extern u8 g_rip_142889480;
extern u8 g_rip_142889A91;
u64 F_140209CE0_sub_141DD0340(u64, u64, u64, u64);
u64 F_140210370_sub_141DD0340(u64, u64, u64, u64);
extern u8 g_rip_1428893E8;
u64 F_140209CE0_sub_141DD0470(u64, u64, u64, u64);
u64 F_140210370_sub_141DD0470(u64, u64, u64, u64);
u64 F_1B5DEB478_sub_141DD0C70(u64, u64, u64, u64);
extern u8 g_rip_143299E18;
u64 F_141D9B710_sub_141DD18A0(u64, u64, u64, u64);
u64 F_141D9B790_sub_141DD18A0(u64, u64, u64, u64);
u64 F_141DC5E60_sub_141DD18A0(u64, u64, u64, u64);
u64 F_141D9B790_sub_141DD1B85(u64, u64, u64, u64);
u64 F_141D9B710_sub_141DD1BA0(u64, u64, u64, u64);
u64 F_141D9B810_sub_141DD1BA0(u64, u64, u64, u64);
u64 F_141DC5E60_sub_141DD1BA0(u64, u64, u64, u64);
u64 F_140209CE0_sub_141DD4050(u64, u64, u64, u64);
u64 F_140210370_sub_141DD4050(u64, u64, u64, u64);
extern u8 g_rip_142889980;
extern u8 g_rip_142889988;
extern u8 g_rip_142889998;
extern u8 g_rip_1428899A0;
extern u8 g_rip_1428899A8;
extern u8 g_rip_1428899B8;
extern u8 g_rip_1428899D0;
extern u8 g_rip_1428899F0;
extern u8 g_rip_142889A00;
extern u8 g_rip_142889A08;
extern u8 g_rip_142889A10;
extern u8 g_rip_142889A20;
extern u8 g_rip_142889A38;
extern u8 g_rip_142889A58;
extern u8 g_rip_143299E08;
extern u8 g_rip_143299E10;
extern u8 g_rip_143299E28;
extern u8 g_rip_143299E40;
extern u8 g_rip_143299E68;
extern u8 g_rip_143299E70;
extern u8 g_rip_143299E90;
extern u8 g_rip_143299EC0;
extern u8 g_rip_143299ED0;
extern u8 g_rip_143299EE0;
extern u8 g_rip_143299EF0;
extern u8 g_rip_143299EF8;
extern u8 g_rip_143299F00;
extern u8 g_rip_143299F08;
extern u8 g_rip_143299F10;
extern u8 g_rip_143299F18;
extern u8 g_rip_143299F20;
extern u8 g_rip_143299F28;
extern u8 g_rip_143299F30;
extern u8 g_rip_143299F70;
extern u8 g_rip_143299F78;
u64 F_140209CE0_sub_141DD5740(u64, u64, u64, u64);
u64 F_141583840_sub_141DD5740(u64, u64, u64, u64);
u64 F_141DD47E0_sub_141DD5740(u64, u64, u64, u64);
u64 F_14220A7A0_sub_141DD5740(u64, u64, u64, u64);
u64 F_14220E640_sub_141DD5740(u64, u64, u64, u64);
u64 F_14220ED30_sub_141DD5740(u64, u64, u64, u64);
u64 F_142211C60_sub_141DD5740(u64, u64, u64, u64);
extern u8 g_rip_14329A0F8;
extern u8 g_rip_14329A100;
u64 F_1403CC660_sub_141DDB790(u64, u64, u64, u64);
extern u8 g_rip_14281E260;
extern u8 g_rip_14281E261;
u64 F_1401FFF20_sub_141DDC020(u64, u64, u64, u64);
u64 F_140209CE0_sub_141DDC020(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DDC020(u64, u64, u64, u64);
u64 F_141D94FE0_sub_141DDC020(u64, u64, u64, u64);
u64 F_141DE5B40_sub_141DDC020(u64, u64, u64, u64);
u64 F_142210220_sub_141DDC020(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141DDCB02(u64, u64, u64, u64);
u64 F_140209CE0_sub_141DDCB02(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DDCB02(u64, u64, u64, u64);
u64 F_141DDBDF0_sub_141DDCB02(u64, u64, u64, u64);
u64 F_141DDBEB0_sub_141DDCB02(u64, u64, u64, u64);
u64 F_141DDDE20_sub_141DDCB02(u64, u64, u64, u64);
u64 F_141DE5720_sub_141DDCB02(u64, u64, u64, u64);
u64 F_141DE6210_sub_141DDCB02(u64, u64, u64, u64);
u64 F_142210220_sub_141DDCB02(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DDCF22(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DDCF22(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DDCF22(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DDCF22(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141DDDB20(u64, u64, u64, u64);
u64 F_140209CE0_sub_141DDDB20(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DDDB20(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DDDB20(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DDDB20(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DDDB20(u64, u64, u64, u64);
u64 F_142210220_sub_141DDDB20(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141DDDF20(u64, u64, u64, u64);
u64 F_142210220_sub_141DDDF20(u64, u64, u64, u64);
u64 F_140209CE0_sub_141DE0E00(u64, u64, u64, u64);
u64 F_1403CF070_sub_141DE0E00(u64, u64, u64, u64);
u64 F_1403CF130_sub_141DE0E00(u64, u64, u64, u64);
u64 F_1403CF700_sub_141DE0E00(u64, u64, u64, u64);
u64 F_1403CF940_sub_141DE0E00(u64, u64, u64, u64);
u64 F_1403CFA70_sub_141DE0E00(u64, u64, u64, u64);
u64 F_141DC02E0_sub_141DE0E00(u64, u64, u64, u64);
u64 F_141DC3D00_sub_141DE0E00(u64, u64, u64, u64);
u64 F_14221CEB0_sub_141DE0E00(u64, u64, u64, u64);
u64 F_140209CE0_sub_141DE1010(u64, u64, u64, u64);
u64 F_1403CF700_sub_141DE1010(u64, u64, u64, u64);
u64 F_1403D0BA0_sub_141DE1010(u64, u64, u64, u64);
u64 F_14221CEB0_sub_141DE1010(u64, u64, u64, u64);
u64 F_14221D430_sub_141DE1010(u64, u64, u64, u64);
extern u8 g_rip_14288A9F8;
extern u8 g_rip_14288B011;
u64 F_140209CE0_sub_141DE1740(u64, u64, u64, u64);
u64 F_140210370_sub_141DE1740(u64, u64, u64, u64);
u64 F_141DE3F00_sub_141DE1740(u64, u64, u64, u64);
extern u8 g_rip_14329A000;
u64 F_1403D1410_sub_141DE2070(u64, u64, u64, u64);
u64 F_1403D16A0_sub_141DE2070(u64, u64, u64, u64);
u64 F_1403D1860_sub_141DE2070(u64, u64, u64, u64);
u64 F_14221C6C0_sub_141DE2070(u64, u64, u64, u64);
u64 F_14221C6C0_sub_141DE2485(u64, u64, u64, u64);
u64 F_1403D1460_sub_141DE2AA5(u64, u64, u64, u64);
u64 F_1403D0750_sub_141DE2F60(u64, u64, u64, u64);
u64 F_141D99D20_sub_141DE2F60(u64, u64, u64, u64);
u64 F_141D9B710_sub_141DE2F60(u64, u64, u64, u64);
u64 F_141D9B790_sub_141DE2F60(u64, u64, u64, u64);
u64 F_141DC2D40_sub_141DE2F60(u64, u64, u64, u64);
u64 F_141DD1820_sub_141DE2F60(u64, u64, u64, u64);
u64 F_141DD7090_sub_141DE2F60(u64, u64, u64, u64);
u64 F_141DD7340_sub_141DE2F60(u64, u64, u64, u64);
u64 F_14221C820_sub_141DE2F60(u64, u64, u64, u64);
extern u8 g_rip_14288A668;
u64 F_140209CE0_sub_141DE5720(u64, u64, u64, u64);
u64 F_140210370_sub_141DE5720(u64, u64, u64, u64);
extern u8 g_rip_14288AEBC;
extern u8 g_rip_14288AEC0;
extern u8 g_rip_14288AED0;
extern u8 g_rip_143299FE8;
extern u8 g_rip_143299FF8;
extern u8 g_rip_14329A070;
extern u8 g_rip_14329A088;
u64 F_140209CE0_sub_141DE6E69(u64, u64, u64, u64);
u64 F_14220A7A0_sub_141DE6E69(u64, u64, u64, u64);
u64 F_14220ED30_sub_141DE6E69(u64, u64, u64, u64);
u64 F_142211C60_sub_141DE6E69(u64, u64, u64, u64);
extern u8 g_rip_14288AED8;
extern u8 g_rip_14288AF00;
extern u8 g_rip_14288AF40;
extern u8 g_rip_14288AF68;
extern u8 g_rip_14288AF70;
extern u8 g_rip_14288AF90;
extern u8 g_rip_14288AFB8;
extern u8 g_rip_14288AFC0;
extern u8 g_rip_14288AFD0;
extern u8 g_rip_14288AFE0;
extern u8 g_rip_14329A008;
extern u8 g_rip_14329A018;
extern u8 g_rip_14329A020;
extern u8 g_rip_14329A030;
extern u8 g_rip_14329A038;
extern u8 g_rip_14329A0A8;
extern u8 g_rip_14329A0B0;
extern u8 g_rip_14329A0B8;
extern u8 g_rip_14329A0C0;
extern u8 g_rip_14329A0C8;
extern u8 g_rip_14329A0D0;
extern u8 g_rip_14329A118;
extern u8 g_rip_14329A128;
extern u8 g_rip_14329A130;
extern u8 g_rip_14329A138;
extern u8 g_rip_14329A140;
u64 F_140209CE0_sub_141DE70B0(u64, u64, u64, u64);
u64 F_14220A7A0_sub_141DE70B0(u64, u64, u64, u64);
u64 F_14220ED30_sub_141DE70B0(u64, u64, u64, u64);
u64 F_142211C60_sub_141DE70B0(u64, u64, u64, u64);
extern u8 g_rip_143299FE0;
extern u8 g_rip_14329A068;
u64 F_141583840_sub_141DE77B0(u64, u64, u64, u64);
u64 F_141DE62C0_sub_141DE77B0(u64, u64, u64, u64);
u64 F_14220E640_sub_141DE77B0(u64, u64, u64, u64);
u64 F_141DEA650_sub_141DE9C1E(u64, u64, u64, u64);
u64 F_1530B4002_sub_141DE9C1E(u64, u64, u64, u64);
extern u8 g_rip_14329A1F0;
u64 F_1403CC660_sub_141DE9EA1(u64, u64, u64, u64);
u64 F_141D94FE0_sub_141DEA800(u64, u64, u64, u64);
u64 F_141DEA650_sub_141DEA800(u64, u64, u64, u64);
u64 F_141DEE760_sub_141DEA800(u64, u64, u64, u64);
u64 F_141DEEA20_sub_141DEA800(u64, u64, u64, u64);
u64 F_141DEEB40_sub_141DEA800(u64, u64, u64, u64);
u64 F_142210220_sub_141DEA800(u64, u64, u64, u64);
u64 F_141DDCAA0_sub_141DEAB00(u64, u64, u64, u64);
u64 F_141DEA650_sub_141DEAB00(u64, u64, u64, u64);
u64 F_141DEE810_sub_141DEAB00(u64, u64, u64, u64);
u64 F_142210220_sub_141DEAB00(u64, u64, u64, u64);
u64 F_142210220_sub_141DEAB80(u64, u64, u64, u64);
u64 F_140209CE0_sub_141DEC5E0(u64, u64, u64, u64);
u64 F_140210370_sub_141DEC5E0(u64, u64, u64, u64);
u64 F_141DED8C0_sub_141DEC5E0(u64, u64, u64, u64);
u64 F_1403D1610_sub_141DECAF0(u64, u64, u64, u64);
u64 F_14221C6C0_sub_141DECAF0(u64, u64, u64, u64);
u64 F_1B5E072FB_sub_141DECAF0(u64, u64, u64, u64);
u64 F_141DE7E30_sub_141DED565(u64, u64, u64, u64);
extern u8 g_rip_14281E2D0;
extern u8 g_rip_14281E2D1;
u64 F_140209CE0_sub_141DEEA20(u64, u64, u64, u64);
u64 F_141D90F70_sub_141DEEA20(u64, u64, u64, u64);
u64 F_140209CE0_sub_141DEEFD0(u64, u64, u64, u64);
u64 F_141DE80E0_sub_141DEEFD0(u64, u64, u64, u64);
extern u8 g_rip_1426A52A1;
u64 F_140209CE0_sub_141DEFBF0(u64, u64, u64, u64);
u64 F_140210370_sub_141DEFBF0(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_141DEFBF0(u64, u64, u64, u64);
extern u8 g_rip_14281E340;
extern u8 g_rip_14281E341;
extern u8 g_rip_14288CCE0;
u64 F_140209CE0_sub_141DF3A20(u64, u64, u64, u64);
u64 F_140210370_sub_141DF3A20(u64, u64, u64, u64);
u64 F_1403CF070_sub_141DF3A20(u64, u64, u64, u64);
u64 F_1403CF130_sub_141DF3A20(u64, u64, u64, u64);
u64 F_1403CF700_sub_141DF3A20(u64, u64, u64, u64);
u64 F_1403CF940_sub_141DF3A20(u64, u64, u64, u64);
u64 F_141DCEF50_sub_141DF3A20(u64, u64, u64, u64);
u64 F_14221CEB0_sub_141DF3A20(u64, u64, u64, u64);
extern u8 g_rip_14288CFB1;
u64 F_140209CE0_sub_141DF41E0(u64, u64, u64, u64);
u64 F_140210370_sub_141DF41E0(u64, u64, u64, u64);
extern u8 g_rip_14288CE10;
u64 F_140209CE0_sub_141DF4270(u64, u64, u64, u64);
u64 F_140210370_sub_141DF4270(u64, u64, u64, u64);
extern u8 g_rip_14288CF58;
extern u8 g_rip_14288CF68;
extern u8 g_rip_14288CF6C;
extern u8 g_rip_14288CF70;
extern u8 g_rip_14288CF74;
extern u8 g_rip_14329A2D0;
extern u8 g_rip_14329A2F0;
extern u8 g_rip_14329A310;
u64 F_140209CE0_sub_141DF6270(u64, u64, u64, u64);
u64 F_14220A7A0_sub_141DF6270(u64, u64, u64, u64);
u64 F_14220ED30_sub_141DF6270(u64, u64, u64, u64);
u64 F_142211C60_sub_141DF6270(u64, u64, u64, u64);
u64 F_141D9B6A0_sub_141DFDBD0(u64, u64, u64, u64);
u64 F_14221C820_sub_141DFDBD0(u64, u64, u64, u64);
u64 F_140209E60_sub_141DFE218(u64, u64, u64, u64);
u64 F_14020AD90_sub_141DFE218(u64, u64, u64, u64);

u64 sub_141DC18D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141DC35F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141DC35F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DC35F0;
    r8 = (u64)((u64)(&g_rip_1428888F0));
    *(u16*)(rsp + 0x20) = (u16)(0xadULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141DC35F0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC3645;
    rax = (u64)((u64)(&g_rip_142888778));
    rcx = (u64)(r14 + 8);
    *(u16*)(r14) = (u16)(rax);
    rax = F_140210370_sub_141DC35F0(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_141DC3070_sub_141DC35F0(rcx, rdx, r8, r9);
    goto L_141DC3648;
    L_141DC3645:;
    r14 = (u64)(rbp);
    L_141DC3648:;
    *(u16*)(&g_rip_143299D30) = (u16)(r14);
    return rax;
}

u64 sub_141DC36E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x78) = (u16)(((*(u16*)(rax - 0x78)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax - 0x78)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x78)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(rax - 0x77)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(rax - 0x77)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(rax - 0x77)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x10698948ULL)));
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx + 0x28) = (u16)(rbp);
    rax = (u64)(*(u16*)(&g_rip_143299D28));
    rbx = (u64)(*(u16*)(&g_rip_143299D30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DC3725;
    rax = F_141DC3400_sub_141DC36E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_143299D28));
    L_141DC3725:;
    rcx = (u64)((u64)(&g_rip_141DC3B70));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = F_1403CD170_sub_141DC36E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC41A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((0x74ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((0x74ULL) & 15)) & 15))));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rbx + 0x4b832c47))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rbx + 0x4b832c47)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rbx + 0x4b832c47)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DC41A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC45D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141DC45D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DC45D0;
    r8 = (u64)((u64)(&g_rip_142888CF0));
    *(u16*)(rsp + 0x20) = (u16)(0xddULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x30);
    rax = F_140209CE0_sub_141DC45D0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC4636;
    rax = (u64)((u64)(&g_rip_142888B70));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DC45D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DC4636:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC76F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x3b) = (u8)((*(u8*)(rax + 0x3b)) - 1); zf = ((u8)(*(u8*)(rax + 0x3b)) == 0);
    rax = (u64)(u32)((((u32)(rax)) - (0x14d2737ULL) - (cf ? 1 : 0)));
    if (zf) goto L_141DC7716;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC7716;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141DC7716:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141DC76F8(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14220DC20_sub_141DC76F8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DC7860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) goto L_141DC7889;
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141DC787E;
    rdx = (u64)(u32)(0x50ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141DC7860(rcx, rdx, r8, r9);
    L_141DC787E:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) & ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rax)) & ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rax)) & ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    L_141DC7889:;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    *(u16*)(rcx - 0xb) = (u16)(((*(u16*)(rcx - 0xb)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rcx - 0xb)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx - 0xb)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rax + 0x53)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142889188));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_141DC8A39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_143299E58));
    rcx = (u64)(*(u16*)(rax + 0x28));
    rax = F_141DC0090_sub_141DC8A39(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC8A55;
    rax = (u64)(u32)((u32)(rsi));
    goto L_141DC8A5C;
    L_141DC8A55:;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1403D0320_sub_141DC8A39(rcx, rdx, r8, r9);
    L_141DC8A5C:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC8AA5;
    rcx = (u64)(*(u16*)(rdi + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DC8A83;
    rax = (u64)(*(u16*)(&g_rip_143299E58));
    rcx = (u64)(*(u16*)(rax + 0x30));
    L_141DC8A83:;
    rax = F_141D92AC0_sub_141DC8A39(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC8A95;
    rax = (u64)(u32)((u32)(rsi));
    goto L_141DC8A9C;
    L_141DC8A95:;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1403D0320_sub_141DC8A39(rcx, rdx, r8, r9);
    L_141DC8A9C:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DC8AA5:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(rbx + 2);
    if (zf) { rax = (u64)(u32)((u32)(rbx)); }
    rbx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_141DC8D26(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (!zf) goto L_141DC8D34;
    rax = (u64)(*(u16*)(&g_rip_143299E50));
    rcx = (u64)(*(u16*)(rax + 0x40));
    L_141DC8D34:;
    rax = F_141D92AC0_sub_141DC8D26(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141DC907E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC90A9;
    rcx = (u64)(*(u16*)(rdi + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DC909D;
    rax = (u64)(*(u16*)(&g_rip_143299E88));
    rcx = (u64)(*(u16*)(rax + 0x48));
    L_141DC909D:;
    rax = F_141DC5730_sub_141DC907E(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DC90A9:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(rbx + 2);
    if (zf) { rax = (u64)(u32)((u32)(rbx)); }
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC90E6;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x54));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141DC90CE;
    rax = (u64)(u32)(0xaULL);
    goto L_141DC90E2;
    L_141DC90CE:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC90DD;
    rax = (u64)(u32)(1ULL);
    goto L_141DC90E2;
    L_141DC90DD:;
    rax = F_1403D0320_sub_141DC907E(rcx, rdx, r8, r9);
    L_141DC90E2:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DC90E6:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DC9138;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(rbp);
    L_141DC9100:;
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(*(u16*)(r14 + rax));
    rax = F_141DC10D0_sub_141DC907E(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DC911D;
    rax = (u64)(u32)(1ULL);
    goto L_141DC9124;
    L_141DC911D:;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1403D0320_sub_141DC907E(rcx, rdx, r8, r9);
    L_141DC9124:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DC9100;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    L_141DC9138:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DC915D;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DC915D;
    rax = F_142219C60_sub_141DC907E(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141DC915D:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DC9AA6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x39) = (u8)(((*(u8*)(rax + 0x39)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rdx + rcx + 0x48) = (u16)(((*(u16*)(rdx + rcx + 0x48)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdx + rcx + 0x48)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdx + rcx + 0x48)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220FC90_sub_141DC9AA6(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCAEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DCAEE0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_141DCAEE0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbp)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCAF08;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_141DCAEE0(rcx, rdx, r8, r9);
    L_141DCAF08:;
    rdx = (u64)(u32)(*(u16*)(r15 + 8));
    rcx = (u64)(r15);
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rsi + 8))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rsi + 8)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rsi + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403CDBB0_sub_141DCAEE0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DCAF46;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DCAF22:;
    rcx = (u64)(r15);
    rax = F_141BC04F0_sub_141DCAEE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rdx + rbp));
    rax = F_141E672A0_sub_141DCAEE0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rbp = (u64)(rbp + 8);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DCAF22;
    L_141DCAF46:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCB038;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCAFF1;
    rsi = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DCAFE0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14281E1F1));
    rax = (u64)(u32)(0x44ULL);
    L_141DCAF80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DCAF80;
    r8 = (u64)((u64)(&g_rip_14281E1F0));
    *(u16*)(rsp + 0x20) = (u16)(0xc50ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141DCAEE0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCAFDA;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_141DCAFDC;
    L_141DCAFDA:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DCAFDC:;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    L_141DCAFE0:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DCAFF1;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_141DCAEE0(rcx, rdx, r8, r9);
    L_141DCAFF1:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCB024;
    rcx = (u64)(rbx);
    rax = F_141DD4460_sub_141DCAEE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x38));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DCB01C;
    rax = (u64)(*(u16*)(&g_rip_143299E48));
    rdx = (u64)(*(u16*)(rax + 0x38));
    L_141DCB01C:;
    rax = F_141DCB5C0_sub_141DCAEE0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DCB024:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCB038;
    rax = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)(rax);
    L_141DCB038:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DCAEE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCB0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DCB13C;
    r9 = (u64)(u32)(0xb92ULL);
    r8 = (u64)((u64)(&g_rip_142889A90));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_141DCB0E0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DCB0E0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_141DCB0E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DCB13C:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCB14A;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_141DCB0E0(rcx, rdx, r8, r9);
    L_141DCB14A:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCB236;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCB209;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DCB1F0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14281E1F1));
    rax = (u64)(u32)(0x44ULL);
    L_141DCB190:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DCB190;
    r8 = (u64)((u64)(&g_rip_14281E1F0));
    *(u16*)(rsp + 0x20) = (u16)(0xbb5ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141DCB0E0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCB1EA;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_141DCB1EC;
    L_141DCB1EA:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DCB1EC:;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    L_141DCB1F0:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DCB201;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_141DCB0E0(rcx, rdx, r8, r9);
    L_141DCB201:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    L_141DCB209:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCB236;
    rcx = (u64)(rbx);
    rax = F_141DD4520_sub_141DCB0E0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DCB231;
    rax = (u64)(*(u16*)(&g_rip_143299E38));
    rdx = (u64)(*(u16*)(rax + 0x20));
    L_141DCB231:;
    rax = F_141DCB5C0_sub_141DCB0E0(rcx, rdx, r8, r9);
    L_141DCB236:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DCB0E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCC010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) | (0x8b48fe60ULL)));
    zf = ((u32)((((u32)(rax)) | (0x8b48fe60ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x8b48fe60ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((1ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403CC730_sub_141DCC010(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCC034;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DCC010(rcx, rdx, r8, r9);
    L_141DCC034:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DCC010(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCC9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xe8ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xe8ULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)(rax)) + (0xe7401a8ULL)));
    zf = ((u32)((((u32)(rax)) + (0xe7401a8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xe7401a8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdi + 0x50));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x50) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCC9E8;
    rax = (u64)(u32)(*(u16*)(rdi + 0x54));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x54) = (u16)((u32)(rax));
    L_141DCC9E8:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DCC9C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCCBF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141DCCC59;
    L_141DCCC00:;
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbp + 1);
    r14 = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x1000193ULL)));
    rsi = (u64)(u32)(*(u8*)(rbp - 1));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DCCC00;
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(0x1071ULL);
    r8 = (u64)((u64)(&g_rip_14281E1F0));
    rdx = (u64)(u32)(rsi + 0xb);
    rcx = (u64)(u32)(rsi + 0x28);
    rax = F_140209CE0_sub_141DCCBF2(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCCC53;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(rsi));
    goto L_141DCCC55;
    L_141DCCC53:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DCCC55:;
    *(u16*)(rbx + 0x38) = (u16)(rcx);
    L_141DCCC59:;
    { u64 _a = (u64)(rcx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DCCC6A;
    r8 = (u64)(*(u16*)(r15 + 8));
    rdx = (u64)(*(u16*)(r15));
    rax = F_1401FFF20_sub_141DCCBF2(rcx, rdx, r8, r9);
    L_141DCCC6A:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    r15 = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    r13 = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0xb0));
    rbp = (u64)(*(u16*)(rsp + 0xa8));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCCCBF;
    rcx = (u64)(rbx);
    rax = F_141DD4050_sub_141DCCBF2(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x40));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DCCCB7;
    rax = (u64)(*(u16*)(&g_rip_143299E80));
    rdx = (u64)(*(u16*)(rax + 0x40));
    L_141DCCCB7:;
    rax = F_141DCBB00_sub_141DCCBF2(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DCCCBF:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCCCD1;
    rax = (u64)(u32)(*(u16*)(rdi + 0x48));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    L_141DCCCD1:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DCCBF2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DCE450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rbp = (u64)((u64)(&g_rip_14281E1F1));
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(0x800000000000000fULL);
    L_141DCE483:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DCE4A2;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DCE4A2;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    goto L_141DCE4B6;
    L_141DCE4A2:;
    rcx = (u64)(rbx);
    rax = F_1403CF700_sub_141DCE450(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DCE4CA;
    L_141DCE4B6:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141DCE4F5;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141DCE4CA;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x22ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141DCE547;
    L_141DCE4CA:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCE610;
    rax = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141DCE610;
    r8 = (u64)(rdi + 8);
    rcx = (u64)(rbx);
    rax = F_14221CEB0_sub_141DCE450(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DCE483;
    L_141DCE4EE:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141DCE612;
    L_141DCE4F5:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141DCE4CA;
    rax = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rdi + 0x18);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DCE519;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_141DCE519;
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    goto L_141DCE525;
    L_141DCE519:;
    rcx = (u64)(rbx);
    rax = F_1403CFA70_sub_141DCE450(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCE4EE;
    L_141DCE525:;
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DCE483;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0x22ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141DCE483;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_141DCE547:;
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 0x20));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DCE5C3;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(rbp);
    rax = (u64)(u32)(0x44ULL);
    L_141DCE570:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DCE570;
    r8 = (u64)((u64)(&g_rip_14281E1F0));
    *(u16*)(rsp + 0x20) = (u16)(0xb0dULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141DCE450(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCE5BC;
    *(u16*)(rax + 8) = (u16)(rsi);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(r14);
    *(u8*)(rax) = (u8)((u8)(rsi));
    goto L_141DCE5BF;
    L_141DCE5BC:;
    rdx = (u64)(rsi);
    L_141DCE5BF:;
    *(u16*)(rdi + 0x20) = (u16)(rdx);
    L_141DCE5C3:;
    rcx = (u64)(rbx);
    rax = F_1403D0BA0_sub_141DCE450(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCE4EE;
    rax = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(u32)(*(u16*)(rax + 8));
    rcx = (u64)(*(u16*)(rax));
    rax = F_14221D430_sub_141DCE450(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCE4EE;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141DCE483;
    { u16 _a = (u16)(*(u16*)(rbx + 0x2c)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141DCE609;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141DCE483;
    L_141DCE609:;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rsi));
    *(u8*)(rbx + 0x24) = (u8)(1ULL);
    L_141DCE610:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141DCE612:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD0340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_142889A91));
    rax = (u64)(u32)(0x44ULL);
    L_141DD0360:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD0360;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0x101dULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x58);
    rax = F_140209CE0_sub_141DD0340(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD03D9;
    rax = (u64)((u64)(&g_rip_142889480));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DD0340(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u8*)(rbx + 0x50) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    *(u16*)(rbx + 0x40) = (u16)(rax);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DD03D9:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD0470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_142889A91));
    rax = (u64)(u32)(0x44ULL);
    L_141DD0490:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD0490;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0xe50ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x58);
    rax = F_140209CE0_sub_141DD0470(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD0508;
    rax = (u64)((u64)(&g_rip_1428893E8));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DD0470(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x40) = (u16)(rax);
    *(u8*)(rbx + 0x50) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DD0508:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD0C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1B5DEB478_sub_141DD0C70(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL) + (cf ? 1 : 0)));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x40));
    r8 = (u64)(rdi);
    return rax;
}

u64 sub_141DD18A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> ((0x7cULL) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - ((0x7cULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD18C3;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(2ULL);
    rdx = (u64)(*(u16*)(rbx + 0x30));
    rax = F_141D9B790_sub_141DD18A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DD18C3:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD18E3;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(3ULL);
    rdx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_141D9B790_sub_141DD18A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DD18E3:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD1916;
    rax = (u64)(*(u16*)(rbx + 0x40));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD1900;
    rax = (u64)(*(u16*)(&g_rip_143299E18));
    rax = (u64)(*(u16*)(rax + 0x40));
    L_141DD1900:;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(4ULL);
    rdx = (u64)(rax);
    rax = F_141DC5E60_sub_141DD18A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DD1916:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD1931;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(5ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x48));
    rax = F_141D9B710_sub_141DD18A0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    L_141DD1931:;
    rax = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_141DD1B85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xe8ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xe8ULL) & 31)) & 31))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xa8ULL)));
    zf = ((u8)((((u8)(rax)) + (0xa8ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xa8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + rdx + 0x4c) = (u16)(((*(u16*)(rdi + rdx + 0x4c)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdi + rdx + 0x4c)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdi + rdx + 0x4c)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(5ULL);
    rdx = (u64)(*(u16*)(rbx + 0x48));
    rax = F_141D9B790_sub_141DD1B85(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD1BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rbx + 0x5e8c1c1) = (u8)((((u8)(*(u8*)(rbx + 0x5e8c1c1)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rbx + 0x5e8c1c1)) << ((8 - ((1ULL) & 7)) & 7))));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD1BD7;
    rax = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD1BC1;
    rax = (u64)(*(u16*)(&g_rip_143299E20));
    rax = (u64)(*(u16*)(rax + 0x50));
    L_141DD1BC1:;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(6ULL);
    rdx = (u64)(rax);
    rax = F_141DC5E60_sub_141DD1BA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DD1BD7:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD1BF6;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(7ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x60));
    rax = F_141D9B710_sub_141DD1BA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DD1BF6:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD1C12;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(8ULL);
    rdx = (u64)(*(u16*)(rbx + 0x58));
    rax = F_141D9B810_sub_141DD1BA0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    L_141DD1C12:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    return rax;
}

u64 sub_141DD243C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(0x48c328c483480044) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DD4050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 0x40));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD40F8;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rdx = (u64)((u64)(&g_rip_14281E1F1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_141DD4081:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD4081;
    r8 = (u64)((u64)(&g_rip_14281E1F0));
    *(u16*)(rsp + 0x20) = (u16)(0x10baULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x30);
    rax = F_140209CE0_sub_141DD4050(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD40EC;
    rax = (u64)((u64)(&g_rip_142888F28));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DD4050(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rdi + 0x40) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DD40EC:;
    rbx = (u64)(rax);
    *(u16*)(rdi + 0x40) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_141DD40F8:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD5740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x14c47a6ULL)));
    zf = ((u32)((((u32)(rax)) + (0x14c47a6ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x14c47a6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    L_141DD5750:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD5750;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0xacULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DD5740(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD57DC;
    rax = F_14220ED30_sub_141DD5740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DD5740(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299E28));
    r9 = (u64)((u64)(&g_rip_142889980));
    rdx = (u64)(*(u16*)(&g_rip_143299EF0));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(0x28ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DD5740(rcx, rdx, r8, r9);
    L_141DD57DC:;
    *(u16*)(&g_rip_143299EF8) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x2a8ULL)));
    zf = ((u64)(((rax) + (0x2a8ULL))) == 0); sf = ((u64)(((rax) + (0x2a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143299F00) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DD5800:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD5800;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0xbeULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DD5740(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD588C;
    rax = F_14220ED30_sub_141DD5740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DD5740(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299E30));
    r9 = (u64)((u64)(&g_rip_142889988));
    rdx = (u64)(*(u16*)(&g_rip_143299F00));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(0x48ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DD5740(rcx, rdx, r8, r9);
    L_141DD588C:;
    *(u16*)(&g_rip_143299F08) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x330ULL)));
    zf = ((u64)(((rax) + (0x330ULL))) == 0); sf = ((u64)(((rax) + (0x330ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143299F10) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DD58B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD58B0;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0xceULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DD5740(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD593C;
    rax = F_14220ED30_sub_141DD5740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DD5740(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299E38));
    r9 = (u64)((u64)(&g_rip_142889998));
    rdx = (u64)(*(u16*)(&g_rip_143299F10));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(0x28ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DD5740(rcx, rdx, r8, r9);
    L_141DD593C:;
    *(u16*)(&g_rip_143299F18) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x3b8ULL)));
    zf = ((u64)(((rax) + (0x3b8ULL))) == 0); sf = ((u64)(((rax) + (0x3b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143299F20) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DD5960:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD5960;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0xddULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DD5740(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD59EC;
    rax = F_14220ED30_sub_141DD5740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DD5740(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299E40));
    r9 = (u64)((u64)(&g_rip_1428899A0));
    rdx = (u64)(*(u16*)(&g_rip_143299F20));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DD5740(rcx, rdx, r8, r9);
    L_141DD59EC:;
    *(u16*)(&g_rip_143299F28) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x440ULL)));
    zf = ((u64)(((rax) + (0x440ULL))) == 0); sf = ((u64)(((rax) + (0x440ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143299F30) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DD5A10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD5A10;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0xefULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DD5740(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD5A9C;
    rax = F_14220ED30_sub_141DD5740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DD5740(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299E48));
    r9 = (u64)((u64)(&g_rip_1428899A8));
    rdx = (u64)(*(u16*)(&g_rip_143299F30));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(0x48ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DD5740(rcx, rdx, r8, r9);
    L_141DD5A9C:;
    *(u16*)(&g_rip_143299F38) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x4c8ULL)));
    zf = ((u64)(((rax) + (0x4c8ULL))) == 0); sf = ((u64)(((rax) + (0x4c8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143299F40) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DD5AC0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD5AC0;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0x103ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DD5740(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD5B4C;
    rax = F_14220ED30_sub_141DD5740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DD5740(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299E50));
    r9 = (u64)((u64)(&g_rip_1428899B8));
    rdx = (u64)(*(u16*)(&g_rip_143299F40));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(0x58ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DD5740(rcx, rdx, r8, r9);
    L_141DD5B4C:;
    *(u16*)(&g_rip_143299F48) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x550ULL)));
    zf = ((u64)(((rax) + (0x550ULL))) == 0); sf = ((u64)(((rax) + (0x550ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143299F50) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DD5B70:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD5B70;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0x119ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DD5740(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD5BFC;
    rax = F_14220ED30_sub_141DD5740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DD5740(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299E58));
    r9 = (u64)((u64)(&g_rip_1428899D0));
    rdx = (u64)(*(u16*)(&g_rip_143299F50));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(0x58ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DD5740(rcx, rdx, r8, r9);
    L_141DD5BFC:;
    *(u16*)(&g_rip_143299F58) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x5d8ULL)));
    zf = ((u64)(((rax) + (0x5d8ULL))) == 0); sf = ((u64)(((rax) + (0x5d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143299F60) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DD5C20:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD5C20;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0x12aULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DD5740(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD5CAC;
    rax = F_14220ED30_sub_141DD5740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DD5740(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299E60));
    r9 = (u64)((u64)(&g_rip_1428899F0));
    rdx = (u64)(*(u16*)(&g_rip_143299F60));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DD5740(rcx, rdx, r8, r9);
    L_141DD5CAC:;
    *(u16*)(&g_rip_143299F68) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x660ULL)));
    zf = ((u64)(((rax) + (0x660ULL))) == 0); sf = ((u64)(((rax) + (0x660ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143299F70) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DD5CD0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD5CD0;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0x13aULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DD5740(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD5D5C;
    rax = F_14220ED30_sub_141DD5740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DD5740(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299E68));
    r9 = (u64)((u64)(&g_rip_142889A00));
    rdx = (u64)(*(u16*)(&g_rip_143299F70));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(0x28ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DD5740(rcx, rdx, r8, r9);
    L_141DD5D5C:;
    *(u16*)(&g_rip_143299F78) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x6e8ULL)));
    zf = ((u64)(((rax) + (0x6e8ULL))) == 0); sf = ((u64)(((rax) + (0x6e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143299F80) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DD5D80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD5D80;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0x14aULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DD5740(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD5E0C;
    rax = F_14220ED30_sub_141DD5740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DD5740(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299E70));
    r9 = (u64)((u64)(&g_rip_142889A08));
    rdx = (u64)(*(u16*)(&g_rip_143299F80));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(0x28ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DD5740(rcx, rdx, r8, r9);
    L_141DD5E0C:;
    *(u16*)(&g_rip_143299F88) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x770ULL)));
    zf = ((u64)(((rax) + (0x770ULL))) == 0); sf = ((u64)(((rax) + (0x770ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143299F90) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DD5E30:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD5E30;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0x15bULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DD5740(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD5EBC;
    rax = F_14220ED30_sub_141DD5740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DD5740(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299E78));
    r9 = (u64)((u64)(&g_rip_142889A10));
    rdx = (u64)(*(u16*)(&g_rip_143299F90));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DD5740(rcx, rdx, r8, r9);
    L_141DD5EBC:;
    *(u16*)(&g_rip_143299F98) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x7f8ULL)));
    zf = ((u64)(((rax) + (0x7f8ULL))) == 0); sf = ((u64)(((rax) + (0x7f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143299FA0) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DD5EE0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD5EE0;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0x16eULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DD5740(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD5F6C;
    rax = F_14220ED30_sub_141DD5740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DD5740(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299E80));
    r9 = (u64)((u64)(&g_rip_142889A20));
    rdx = (u64)(*(u16*)(&g_rip_143299FA0));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(0x50ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DD5740(rcx, rdx, r8, r9);
    L_141DD5F6C:;
    *(u16*)(&g_rip_143299FA8) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x880ULL)));
    zf = ((u64)(((rax) + (0x880ULL))) == 0); sf = ((u64)(((rax) + (0x880ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143299FB0) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DD5F90:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD5F90;
    r8 = (u64)((u64)(&g_rip_142889A90));
    *(u16*)(rsp + 0x20) = (u16)(0x183ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DD5740(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD601C;
    rax = F_14220ED30_sub_141DD5740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DD5740(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299E88));
    r9 = (u64)((u64)(&g_rip_142889A38));
    rdx = (u64)(*(u16*)(&g_rip_143299FB0));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(0x58ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DD5740(rcx, rdx, r8, r9);
    L_141DD601C:;
    *(u16*)(&g_rip_143299FB8) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x50));
    rax = (u64)(((rax) + (0x908ULL)));
    zf = ((u64)(((rax) + (0x908ULL))) == 0); sf = ((u64)(((rax) + (0x908ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143299FC0) = (u16)(rax);
    L_141DD6040:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    r14 = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(rsi - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD6040;
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(0x194ULL);
    r8 = (u64)((u64)(&g_rip_142889A90));
    rdx = (u64)(u32)(rdi + 0xb);
    rcx = (u64)(u32)(rdi + 0x50);
    rax = F_140209CE0_sub_141DD5740(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DD60D8;
    rax = F_14220ED30_sub_141DD5740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DD5740(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299E90));
    r9 = (u64)((u64)(&g_rip_142889A58));
    rdx = (u64)(*(u16*)(&g_rip_143299FC0));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x48) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DD5740(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_143299FC8) = (u16)(rax);
    goto L_141DD60E3;
    L_141DD60D8:;
    *(u16*)(&g_rip_143299FC8) = (u16)(0ULL);
    L_141DD60E3:;
    r11 = (u64)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)((u64)(&g_rip_141DD5340));
    rcx = (u64)((u64)(&g_rip_143299FD0));
    rax = F_141583840_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E08));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD612F;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E08));
    L_141DD612F:;
    rcx = (u64)(*(u16*)(&g_rip_143299EB0));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD6153;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E10));
    L_141DD6153:;
    rcx = (u64)(*(u16*)(&g_rip_143299EC0));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E18));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD6177;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E18));
    L_141DD6177:;
    rcx = (u64)(*(u16*)(&g_rip_143299ED0));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E20));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD619B;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E20));
    L_141DD619B:;
    rcx = (u64)(*(u16*)(&g_rip_143299EE0));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD61BF;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E28));
    L_141DD61BF:;
    rcx = (u64)(*(u16*)(&g_rip_143299EF0));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD61E3;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E30));
    L_141DD61E3:;
    rcx = (u64)(*(u16*)(&g_rip_143299F00));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD6207;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E38));
    L_141DD6207:;
    rcx = (u64)(*(u16*)(&g_rip_143299F10));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E40));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD622B;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E40));
    L_141DD622B:;
    rcx = (u64)(*(u16*)(&g_rip_143299F20));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD624F;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E48));
    L_141DD624F:;
    rcx = (u64)(*(u16*)(&g_rip_143299F30));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E50));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD6273;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E50));
    L_141DD6273:;
    rcx = (u64)(*(u16*)(&g_rip_143299F40));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD6297;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E58));
    L_141DD6297:;
    rcx = (u64)(*(u16*)(&g_rip_143299F50));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E60));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD62BB;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E60));
    L_141DD62BB:;
    rcx = (u64)(*(u16*)(&g_rip_143299F60));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E68));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD62DF;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E68));
    L_141DD62DF:;
    rcx = (u64)(*(u16*)(&g_rip_143299F70));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E70));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD6303;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E70));
    L_141DD6303:;
    rcx = (u64)(*(u16*)(&g_rip_143299F80));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E78));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD6327;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E78));
    L_141DD6327:;
    rcx = (u64)(*(u16*)(&g_rip_143299F90));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E80));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD634B;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E80));
    L_141DD634B:;
    rcx = (u64)(*(u16*)(&g_rip_143299FA0));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E88));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD636F;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E88));
    L_141DD636F:;
    rcx = (u64)(*(u16*)(&g_rip_143299FB0));
    rax = F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E90));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DD6393;
    rax = F_141DD47E0_sub_141DD5740(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299E90));
    L_141DD6393:;
    rcx = (u64)(*(u16*)(&g_rip_143299FC0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220E640_sub_141DD5740(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD7490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x89ULL) + (cf ? 1 : 0)));
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    return rax;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DD78F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(r9 - 0x76b7d7bd) = (u8)(((*(u8*)(r9 - 0x76b7d7bd)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 - 0x76b7d7bd)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 - 0x76b7d7bd)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(r9 - 0x74b7c7bd) = (u8)(((*(u8*)(r9 - 0x74b7c7bd)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 - 0x74b7c7bd)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 - 0x74b7c7bd)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DDACB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax - 0x75)) & (u8)(0x43ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_141DDB790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x52ULL) - (cf ? 1 : 0)));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x73) = (u8)((*(u8*)(rax - 0x73)) - 1); zf = ((u8)(*(u8*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403CC660_sub_141DDB790(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329A0F8));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A100));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DDC020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_141DDC020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDC12F;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDC0E9;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DDC0D0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14281E261));
    rax = (u64)(u32)(0x44ULL);
    L_141DDC070:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DDC070;
    r8 = (u64)((u64)(&g_rip_14281E260));
    *(u16*)(rsp + 0x20) = (u16)(0x7f4ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141DDC020(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDC0CA;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_141DDC0CC;
    L_141DDC0CA:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DDC0CC:;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    L_141DDC0D0:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DDC0E1;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_141DDC020(rcx, rdx, r8, r9);
    L_141DDC0E1:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    L_141DDC0E9:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDC11B;
    rcx = (u64)(rbx);
    rax = F_141DE5B40_sub_141DDC020(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DDC113;
    rax = (u64)(*(u16*)(&g_rip_143299FF0));
    rdx = (u64)(*(u16*)(rax + 0x20));
    L_141DDC113:;
    rax = F_141D94FE0_sub_141DDC020(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DDC11B:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDC12F;
    rax = (u64)(*(u16*)(rdi + 0x28));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)(rax);
    L_141DDC12F:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DDC020(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DDCB02(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403CC670_sub_141DDCB02(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x48);
    rcx = (u64)(rbx + 0x48);
    rax = F_141DDBDF0_sub_141DDCB02(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCD64;
    *(u16*)(rsp + 0xa8) = (u16)(rbp);
    *(u16*)(rsp + 0xb0) = (u16)(rsi);
    *(u16*)(rsp + 0x80) = (u16)(r13);
    *(u16*)(rsp + 0x78) = (u16)(r14);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCB53;
    rax = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DDCB53:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCB82;
    rcx = (u64)(rbx);
    rax = F_141DE6210_sub_141DDCB02(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DDCB7A;
    rax = (u64)(*(u16*)(&g_rip_14329A010));
    rdx = (u64)(*(u16*)(rax + 0x20));
    L_141DDCB7A:;
    rax = F_141DDDE20_sub_141DDCB02(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DDCB82:;
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)((u64)(&g_rip_14281E261));
    *(u16*)(rsp + 0x70) = (u16)(r15);
    r14 = (u64)(u32)(0x811c9dc5ULL);
    rsi = (u64)(u32)(0x44ULL);
    r13 = (u64)(0x800000000000000fULL);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCC37;
    r15 = (u64)(*(u16*)(rdi + 0x28));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DDCC26;
    r9 = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbp);
    rax = (u64)(u32)((u32)(rsi));
    L_141DDCBD0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DDCBD0;
    r8 = (u64)((u64)(&g_rip_14281E260));
    *(u16*)(rsp + 0x20) = (u16)(0xd5cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141DDCB02(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCC20;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_141DDCC22;
    L_141DDCC20:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DDCC22:;
    *(u16*)(rbx + 0x28) = (u16)(rcx);
    L_141DDCC26:;
    { u64 _a = (u64)(rcx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DDCC37;
    r8 = (u64)(*(u16*)(r15 + 8));
    rdx = (u64)(*(u16*)(r15));
    rax = F_1401FFF20_sub_141DDCB02(rcx, rdx, r8, r9);
    L_141DDCC37:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCCCA;
    r15 = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DDCCB9;
    L_141DDCC60:;
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbp + 1);
    r14 = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x1000193ULL)));
    rsi = (u64)(u32)(*(u8*)(rbp - 1));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DDCC60;
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(0xda8ULL);
    r8 = (u64)((u64)(&g_rip_14281E260));
    rdx = (u64)(u32)(rsi + 0xb);
    rcx = (u64)(u32)(rsi + 0x28);
    rax = F_140209CE0_sub_141DDCB02(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCCB3;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(rsi));
    goto L_141DDCCB5;
    L_141DDCCB3:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DDCCB5:;
    *(u16*)(rbx + 0x30) = (u16)(rcx);
    L_141DDCCB9:;
    { u64 _a = (u64)(rcx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DDCCCA;
    r8 = (u64)(*(u16*)(r15 + 8));
    rdx = (u64)(*(u16*)(r15));
    rax = F_1401FFF20_sub_141DDCB02(rcx, rdx, r8, r9);
    L_141DDCCCA:;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((u32)(rdx));
    r15 = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    r13 = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0xb0));
    rbp = (u64)(*(u16*)(rsp + 0xa8));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCD1F;
    rcx = (u64)(rbx);
    rax = F_141DE5720_sub_141DDCB02(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x38));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DDCD17;
    rax = (u64)(*(u16*)(&g_rip_14329A010));
    rdx = (u64)(*(u16*)(rax + 0x38));
    L_141DDCD17:;
    rax = F_141DDBEB0_sub_141DDCB02(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DDCD1F:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCD35;
    rax = (u64)(u32)(*(u16*)(rdi + 0x40));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DDCD35:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCD4B;
    rax = (u64)(u32)(*(u16*)(rdi + 0x44));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x44) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DDCD4B:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCD64;
    rax = (u64)(u32)(*(u16*)(rdi + 0x68));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x68) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DDCD64:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)(0x1fe00ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    cf = ((u32)((u32)(rdx)) >> ((9ULL) & 31)) & 1;
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCD87;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x200ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x200ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x200ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x60) = (u16)(rax);
    L_141DDCD87:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DDCB02(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DDCF22(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi - 2) = (u8)((0 - (*(u8*)(rsi - 2))));
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DDCF22(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DDCF22(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDCF54;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DDCF22(rcx, rdx, r8, r9);
    L_141DDCF54:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DDCF22(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DDDB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DDDB7C;
    r9 = (u64)(u32)(0x3d2ULL);
    r8 = (u64)((u64)(&g_rip_14288B010));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_141DDDB20(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DDDB20(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_141DDDB20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DDDB7C:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDDB8A;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_141DDDB20(rcx, rdx, r8, r9);
    L_141DDDB8A:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDDC49;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DDDC30;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14281E261));
    rax = (u64)(u32)(0x44ULL);
    L_141DDDBD0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DDDBD0;
    r8 = (u64)((u64)(&g_rip_14281E260));
    *(u16*)(rsp + 0x20) = (u16)(0x7a4ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141DDDB20(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DDDC2A;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_141DDDC2C;
    L_141DDDC2A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DDDC2C:;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    L_141DDDC30:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DDDC41;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_141DDDB20(rcx, rdx, r8, r9);
    L_141DDDC41:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    L_141DDDC49:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DDDB20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DDDF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_141DDDF3C;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DDDF3C:;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141DDDF51;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_141DDDF20(rcx, rdx, r8, r9);
    L_141DDDF51:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DDDF20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DE0E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    r14 = (u64)((u64)(&g_rip_14281E261));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    L_141DE0E20:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DE0E3F;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DE0E3F;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    goto L_141DE0E53;
    L_141DE0E3F:;
    rcx = (u64)(rbx);
    rax = F_1403CF700_sub_141DE0E00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DE0E67;
    L_141DE0E53:;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141DE0E92;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141DE0E67;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141DE0EE4;
    L_141DE0E67:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE0FF9;
    rax = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141DE0FF9;
    r8 = (u64)(rsi + 8);
    rcx = (u64)(rbx);
    rax = F_14221CEB0_sub_141DE0E00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE0E20;
    L_141DE0E8B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141DE0FFB;
    L_141DE0E92:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141DE0E67;
    rax = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rsi + 0x18);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DE0EB6;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_141DE0EB6;
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    goto L_141DE0EC2;
    L_141DE0EB6:;
    rcx = (u64)(rbx);
    rax = F_1403CFA70_sub_141DE0E00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE0E8B;
    L_141DE0EC2:;
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DE0E20;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141DE0E20;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_141DE0EE4:;
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsi + 0x20));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE0F48;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(r14);
    rax = (u64)(u32)(0x44ULL);
    L_141DE0F00:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE0F00;
    r8 = (u64)((u64)(&g_rip_14281E260));
    *(u16*)(rsp + 0x20) = (u16)(0xeb6ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141DE0E00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE0F42;
    rcx = (u64)(rax);
    rax = F_141DC3D00_sub_141DE0E00(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    goto L_141DE0F44;
    L_141DE0F42:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DE0F44:;
    *(u16*)(rsi + 0x20) = (u16)(rdi);
    L_141DE0F48:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DE0F69;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_141DE0F69;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x58) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    goto L_141DE0F82;
    L_141DE0F69:;
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(rbx);
    rax = F_1403CF940_sub_141DE0E00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE0E8B;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x58));
    L_141DE0F82:;
    *(u16*)(rbx + 0x38) = (u16)((*(u16*)(rbx + 0x38)) + 1); zf = ((u16)(*(u16*)(rbx + 0x38)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x3c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141DE0E8B;
    rcx = (u64)(rbx);
    rax = F_1403CF130_sub_141DE0E00(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_141DC02E0_sub_141DE0E00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE0E8B;
    { u8 _a = (u8)(*(u8*)(rbx + 0x24)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141DE0E8B;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rbx);
    rax = F_1403CF070_sub_141DE0E00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DE0FCE;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    L_141DE0FCE:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141DE0E20;
    { u16 _a = (u16)(*(u16*)(rbx + 0x2c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141DE0FEE;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141DE0E20;
    L_141DE0FEE:;
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    *(u8*)(rbx + 0x24) = (u8)(1ULL);
    L_141DE0FF9:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141DE0FFB:;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE1010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rbp = (u64)((u64)(&g_rip_14281E261));
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(0x800000000000000fULL);
    L_141DE1043:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DE1062;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DE1062;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    goto L_141DE107A;
    L_141DE1062:;
    rcx = (u64)(rbx);
    rax = F_1403CF700_sub_141DE1010(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DE1165;
    L_141DE107A:;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141DE1165;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141DE1165;
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi + 0x10)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x10)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 0x18));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DE1103;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(rbp);
    rax = (u64)(u32)(0x44ULL);
    L_141DE10B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE10B0;
    r8 = (u64)((u64)(&g_rip_14281E260));
    *(u16*)(rsp + 0x20) = (u16)(0x7bcULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141DE1010(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE10FC;
    *(u16*)(rax + 8) = (u16)(rsi);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(r14);
    *(u8*)(rax) = (u8)((u8)(rsi));
    goto L_141DE10FF;
    L_141DE10FC:;
    rdx = (u64)(rsi);
    L_141DE10FF:;
    *(u16*)(rdi + 0x18) = (u16)(rdx);
    L_141DE1103:;
    rcx = (u64)(rbx);
    rax = F_1403D0BA0_sub_141DE1010(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE1185;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(*(u16*)(rax + 8));
    rcx = (u64)(*(u16*)(rax));
    rax = F_14221D430_sub_141DE1010(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE1185;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141DE1043;
    { u16 _a = (u16)(*(u16*)(rbx + 0x2c)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141DE1141;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141DE1043;
    L_141DE1141:;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rsi));
    *(u8*)(rbx + 0x24) = (u8)(1ULL);
    L_141DE1148:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141DE114A:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DE1165:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE1148;
    rax = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141DE1148;
    r8 = (u64)(rdi + 8);
    rcx = (u64)(rbx);
    rax = F_14221CEB0_sub_141DE1010(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE1043;
    L_141DE1185:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141DE114A;
    return rax;
}

u64 sub_141DE1740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14288B011));
    rax = (u64)(u32)(0x44ULL);
    L_141DE1760:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE1760;
    r8 = (u64)((u64)(&g_rip_14288B010));
    *(u16*)(rsp + 0x20) = (u16)(0xc58ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x70);
    rax = F_140209CE0_sub_141DE1740(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE17C9;
    rax = (u64)((u64)(&g_rip_14288A9F8));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DE1740(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    *(u16*)(rbx + 0x50) = (u16)(rax);
    *(u16*)(rbx + 0x58) = (u16)((u32)(rax));
    rax = F_141DE3F00_sub_141DE1740(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DE17C9:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE18E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(r9 - 0x76b7d7bd) = (u8)(((*(u8*)(r9 - 0x76b7d7bd)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 - 0x76b7d7bd)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 - 0x76b7d7bd)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE2070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    if (zf) goto L_141DE20AD;
    rdx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE20A0;
    rax = (u64)(*(u16*)(&g_rip_14329A000));
    rdx = (u64)(*(u16*)(rax + 0x18));
    L_141DE20A0:;
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(1ULL);
    rax = F_1403D16A0_sub_141DE2070(rcx, rdx, r8, r9);
    L_141DE20AD:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DE20E5;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rsi));
    L_141DE20C0:;
    rdx = (u64)(*(u16*)(rbx + 0x20));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(2ULL);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403D16A0_sub_141DE2070(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DE20C0;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    L_141DE20E5:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE210A;
    rdx = (u64)(*(u16*)(rbx + 0x38));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(3ULL);
    rax = F_1403D1860_sub_141DE2070(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DE210A:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE2127;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(4ULL);
    rax = F_1403D1860_sub_141DE2070(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DE2127:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE2154;
    rdx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE2144;
    rax = (u64)(*(u16*)(&g_rip_14329A000));
    rdx = (u64)(*(u16*)(rax + 0x48));
    L_141DE2144:;
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(5ULL);
    rax = F_1403D16A0_sub_141DE2070(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DE2154:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE2170;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x68));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(6ULL);
    rax = F_1403D1410_sub_141DE2070(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DE2170:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE218D;
    rdx = (u64)(*(u16*)(rbx + 0x50));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(7ULL);
    rax = F_1403D1860_sub_141DE2070(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DE218D:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE21BA;
    rdx = (u64)(*(u16*)(rbx + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE21AA;
    rax = (u64)(*(u16*)(&g_rip_14329A000));
    rdx = (u64)(*(u16*)(rax + 0x58));
    L_141DE21AA:;
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0xaULL);
    rax = F_1403D16A0_sub_141DE2070(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141DE21BA:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE21E3;
    rdx = (u64)(*(u16*)(rbx + 0x60));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE21D6;
    rax = (u64)(*(u16*)(&g_rip_14329A000));
    rdx = (u64)(*(u16*)(rax + 0x60));
    L_141DE21D6:;
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0xbULL);
    rax = F_1403D16A0_sub_141DE2070(rcx, rdx, r8, r9);
    L_141DE21E3:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE2209;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DE2209;
    rdx = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_141DE2070(rcx, rdx, r8, r9);
    L_141DE2209:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE2485(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE24AB;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DE24AB;
    rdx = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_141DE2485(rcx, rdx, r8, r9);
    L_141DE24AB:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rbx - 0x12)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141DE261D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + rdx + 0x48) = (u8)(((*(u8*)(rsp + rdx + 0x48)) << (0x83ULL)));
    zf = ((u8)(((*(u8*)(rsp + rdx + 0x48)) << (0x83ULL))) == 0); sf = ((u8)(((*(u8*)(rsp + rdx + 0x48)) << (0x83ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DE2AA5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x3e) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3e)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(1ULL);
    rax = F_1403D1460_sub_141DE2AA5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DE2BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((1ULL) & 7)) & 7))));
    return rax;
}

u64 sub_141DE2F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329A000));
    rax = (u64)(*(u16*)(rax + 0x18));
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(rax);
    rax = F_141DD7340_sub_141DE2F60(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141DE2FDD;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_141DE2F91:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rbp = (u64)(*(u16*)(rsi + rax));
    rax = (u64)(rdx + 1);
    *(u8*)(rdx) = (u8)(0x12ULL);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DE2FB2;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_141DE2FBA;
    L_141DE2FB2:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_141DE2F60(rcx, rdx, r8, r9);
    L_141DE2FBA:;
    rdx = (u64)(rax);
    rcx = (u64)(rbp);
    rax = F_141DC2D40_sub_141DE2F60(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141DE2F91;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    L_141DE2FDD:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE3000;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(3ULL);
    rdx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_141D9B790_sub_141DE2F60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DE3000:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE3020;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(4ULL);
    rdx = (u64)(*(u16*)(rbx + 0x40));
    rax = F_141D9B790_sub_141DE2F60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DE3020:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE3053;
    rax = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE303D;
    rax = (u64)(*(u16*)(&g_rip_14329A000));
    rax = (u64)(*(u16*)(rax + 0x48));
    L_141DE303D:;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(5ULL);
    rdx = (u64)(rax);
    rax = F_141DD7090_sub_141DE2F60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DE3053:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE3072;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(6ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x68));
    rax = F_141D9B710_sub_141DE2F60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DE3072:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE3092;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(7ULL);
    rdx = (u64)(*(u16*)(rbx + 0x50));
    rax = F_141D9B790_sub_141DE2F60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DE3092:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE30E1;
    rdi = (u64)(*(u16*)(rbx + 0x58));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE30AF;
    rax = (u64)(*(u16*)(&g_rip_14329A000));
    rdi = (u64)(*(u16*)(rax + 0x58));
    L_141DE30AF:;
    *(u8*)(rdx) = (u8)(0x52ULL);
    rax = (u64)(rdx + 1);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DE30C8;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_141DE30D0;
    L_141DE30C8:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_141DE2F60(rcx, rdx, r8, r9);
    L_141DE30D0:;
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_141D99D20_sub_141DE2F60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141DE30E1:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE312C;
    rdi = (u64)(*(u16*)(rbx + 0x60));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE30FD;
    rax = (u64)(*(u16*)(&g_rip_14329A000));
    rdi = (u64)(*(u16*)(rax + 0x60));
    L_141DE30FD:;
    *(u8*)(rdx) = (u8)(0x5aULL);
    rax = (u64)(rdx + 1);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DE3116;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_141DE311E;
    L_141DE3116:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_141DE2F60(rcx, rdx, r8, r9);
    L_141DE311E:;
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_141DD1820_sub_141DE2F60(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    L_141DE312C:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE3154;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DE3154;
    rax = F_14221C820_sub_141DE2F60(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141DE3154:;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141DE5720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 0x38));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE57C8;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rdx = (u64)((u64)(&g_rip_14281E261));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_141DE5751:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE5751;
    r8 = (u64)((u64)(&g_rip_14281E260));
    *(u16*)(rsp + 0x20) = (u16)(0xdf1ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x20);
    rax = F_140209CE0_sub_141DE5720(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE57BB;
    rax = (u64)((u64)(&g_rip_14288A668));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DE5720(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x14) = (u16)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    *(u16*)(rdi + 0x38) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DE57BB:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x38) = (u16)(rbx);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_141DE57C8:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE5D28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_141DE6E69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DE6E69(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_14329A070) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x88ULL)));
    zf = ((u64)(((rax) + (0x88ULL))) == 0); sf = ((u64)(((rax) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A078) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DE6EB0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE6EB0;
    r8 = (u64)((u64)(&g_rip_14288B010));
    *(u16*)(rsp + 0x20) = (u16)(0x67ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DE6E69(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE6F3C;
    rax = F_14220ED30_sub_141DE6E69(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DE6E69(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299FE8));
    r9 = (u64)((u64)(&g_rip_14288AEBC));
    rdx = (u64)(*(u16*)(&g_rip_14329A078));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DE6E69(rcx, rdx, r8, r9);
    L_141DE6F3C:;
    *(u16*)(&g_rip_14329A080) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x110ULL)));
    zf = ((u64)(((rax) + (0x110ULL))) == 0); sf = ((u64)(((rax) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A088) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DE6F60:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE6F60;
    r8 = (u64)((u64)(&g_rip_14288B010));
    *(u16*)(rsp + 0x20) = (u16)(0x78ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DE6E69(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE6FEC;
    rax = F_14220ED30_sub_141DE6E69(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DE6E69(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299FF0));
    r9 = (u64)((u64)(&g_rip_14288AEC0));
    rdx = (u64)(*(u16*)(&g_rip_14329A088));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DE6E69(rcx, rdx, r8, r9);
    L_141DE6FEC:;
    *(u16*)(&g_rip_14329A090) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x198ULL)));
    zf = ((u64)(((rax) + (0x198ULL))) == 0); sf = ((u64)(((rax) + (0x198ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A098) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DE7010:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE7010;
    r8 = (u64)((u64)(&g_rip_14288B010));
    *(u16*)(rsp + 0x20) = (u16)(0x88ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DE6E69(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE709C;
    rax = F_14220ED30_sub_141DE6E69(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DE6E69(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_143299FF8));
    r9 = (u64)((u64)(&g_rip_14288AED0));
    rdx = (u64)(*(u16*)(&g_rip_14329A098));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x28ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DE6E69(rcx, rdx, r8, r9);
    L_141DE709C:;
    *(u16*)(&g_rip_14329A0A0) = (u16)(rax);
    return rax;
}

u64 sub_141DE70B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x14b2feeULL)));
    zf = ((u32)((((u32)(rax)) + (0x14b2feeULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x14b2feeULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    L_141DE70C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE70C0;
    r8 = (u64)((u64)(&g_rip_14288B010));
    *(u16*)(rsp + 0x20) = (u16)(0x9fULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DE70B0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE714C;
    rax = F_14220ED30_sub_141DE70B0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DE70B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A000));
    r9 = (u64)((u64)(&g_rip_14288AED8));
    rdx = (u64)(*(u16*)(&g_rip_14329A0A8));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x70ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DE70B0(rcx, rdx, r8, r9);
    L_141DE714C:;
    *(u16*)(&g_rip_14329A0B0) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x2a8ULL)));
    zf = ((u64)(((rax) + (0x2a8ULL))) == 0); sf = ((u64)(((rax) + (0x2a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A0B8) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DE7170:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE7170;
    r8 = (u64)((u64)(&g_rip_14288B010));
    *(u16*)(rsp + 0x20) = (u16)(0xbcULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DE70B0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE71FC;
    rax = F_14220ED30_sub_141DE70B0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DE70B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A008));
    r9 = (u64)((u64)(&g_rip_14288AF00));
    rdx = (u64)(*(u16*)(&g_rip_14329A0B8));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0xa8ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DE70B0(rcx, rdx, r8, r9);
    L_141DE71FC:;
    *(u16*)(&g_rip_14329A0C0) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x330ULL)));
    zf = ((u64)(((rax) + (0x330ULL))) == 0); sf = ((u64)(((rax) + (0x330ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A0C8) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DE7220:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE7220;
    r8 = (u64)((u64)(&g_rip_14288B010));
    *(u16*)(rsp + 0x20) = (u16)(0xd4ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DE70B0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE72AC;
    rax = F_14220ED30_sub_141DE70B0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DE70B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A010));
    r9 = (u64)((u64)(&g_rip_14288AF40));
    rdx = (u64)(*(u16*)(&g_rip_14329A0C8));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x70ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DE70B0(rcx, rdx, r8, r9);
    L_141DE72AC:;
    *(u16*)(&g_rip_14329A0D0) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x3b8ULL)));
    zf = ((u64)(((rax) + (0x3b8ULL))) == 0); sf = ((u64)(((rax) + (0x3b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A0D8) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DE72D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE72D0;
    r8 = (u64)((u64)(&g_rip_14288B010));
    *(u16*)(rsp + 0x20) = (u16)(0xe4ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DE70B0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE735C;
    rax = F_14220ED30_sub_141DE70B0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DE70B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A018));
    r9 = (u64)((u64)(&g_rip_14288AF68));
    rdx = (u64)(*(u16*)(&g_rip_14329A0D8));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x28ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DE70B0(rcx, rdx, r8, r9);
    L_141DE735C:;
    *(u16*)(&g_rip_14329A0E0) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x440ULL)));
    zf = ((u64)(((rax) + (0x440ULL))) == 0); sf = ((u64)(((rax) + (0x440ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A0E8) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DE7380:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE7380;
    r8 = (u64)((u64)(&g_rip_14288B010));
    *(u16*)(rsp + 0x20) = (u16)(0xfaULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DE70B0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE740C;
    rax = F_14220ED30_sub_141DE70B0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DE70B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A020));
    r9 = (u64)((u64)(&g_rip_14288AF70));
    rdx = (u64)(*(u16*)(&g_rip_14329A0E8));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x68ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DE70B0(rcx, rdx, r8, r9);
    L_141DE740C:;
    *(u16*)(&g_rip_14329A0F0) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x4c8ULL)));
    zf = ((u64)(((rax) + (0x4c8ULL))) == 0); sf = ((u64)(((rax) + (0x4c8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A0F8) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DE7430:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE7430;
    r8 = (u64)((u64)(&g_rip_14288B010));
    *(u16*)(rsp + 0x20) = (u16)(0x111ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DE70B0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE74BC;
    rax = F_14220ED30_sub_141DE70B0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DE70B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A028));
    r9 = (u64)((u64)(&g_rip_14288AF90));
    rdx = (u64)(*(u16*)(&g_rip_14329A0F8));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x70ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DE70B0(rcx, rdx, r8, r9);
    L_141DE74BC:;
    *(u16*)(&g_rip_14329A100) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x550ULL)));
    zf = ((u64)(((rax) + (0x550ULL))) == 0); sf = ((u64)(((rax) + (0x550ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A108) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DE74E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE74E0;
    r8 = (u64)((u64)(&g_rip_14288B010));
    *(u16*)(rsp + 0x20) = (u16)(0x121ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DE70B0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE756C;
    rax = F_14220ED30_sub_141DE70B0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DE70B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A030));
    r9 = (u64)((u64)(&g_rip_14288AFB8));
    rdx = (u64)(*(u16*)(&g_rip_14329A108));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x28ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DE70B0(rcx, rdx, r8, r9);
    L_141DE756C:;
    *(u16*)(&g_rip_14329A110) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x5d8ULL)));
    zf = ((u64)(((rax) + (0x5d8ULL))) == 0); sf = ((u64)(((rax) + (0x5d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A118) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DE7590:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE7590;
    r8 = (u64)((u64)(&g_rip_14288B010));
    *(u16*)(rsp + 0x20) = (u16)(0x133ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DE70B0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE761C;
    rax = F_14220ED30_sub_141DE70B0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DE70B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A038));
    r9 = (u64)((u64)(&g_rip_14288AFC0));
    rdx = (u64)(*(u16*)(&g_rip_14329A118));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x50ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DE70B0(rcx, rdx, r8, r9);
    L_141DE761C:;
    *(u16*)(&g_rip_14329A120) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x660ULL)));
    zf = ((u64)(((rax) + (0x660ULL))) == 0); sf = ((u64)(((rax) + (0x660ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A128) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DE7640:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE7640;
    r8 = (u64)((u64)(&g_rip_14288B010));
    *(u16*)(rsp + 0x20) = (u16)(0x144ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DE70B0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE76CC;
    rax = F_14220ED30_sub_141DE70B0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DE70B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A040));
    r9 = (u64)((u64)(&g_rip_14288AFD0));
    rdx = (u64)(*(u16*)(&g_rip_14329A128));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x40ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DE70B0(rcx, rdx, r8, r9);
    L_141DE76CC:;
    *(u16*)(&g_rip_14329A130) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x50));
    rax = (u64)(((rax) + (0x6e8ULL)));
    zf = ((u64)(((rax) + (0x6e8ULL))) == 0); sf = ((u64)(((rax) + (0x6e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A138) = (u16)(rax);
    L_141DE76F0:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    rbp = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(rsi - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE76F0;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0x154ULL);
    r8 = (u64)((u64)(&g_rip_14288B010));
    rdx = (u64)(u32)(rdi + 0xb);
    rcx = (u64)(u32)(rdi + 0x50);
    rax = F_140209CE0_sub_141DE70B0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DE7786;
    rax = F_14220ED30_sub_141DE70B0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DE70B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A048));
    r9 = (u64)((u64)(&g_rip_14288AFE0));
    rdx = (u64)(*(u16*)(&g_rip_14329A138));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x48) = (u16)(0x38ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DE70B0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_14329A140) = (u16)(rax);
    goto L_141DE7791;
    L_141DE7786:;
    *(u16*)(&g_rip_14329A140) = (u16)(0ULL);
    L_141DE7791:;
    r11 = (u64)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE77B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)((u64)(&g_rip_141DE6CB0));
    rcx = (u64)((u64)(&g_rip_14329A148));
    rax = F_141583840_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299FE0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE77DF;
    rax = F_141DE62C0_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299FE0));
    L_141DE77DF:;
    rcx = (u64)(*(u16*)(&g_rip_14329A068));
    rax = F_14220E640_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299FE8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE7803;
    rax = F_141DE62C0_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299FE8));
    L_141DE7803:;
    rcx = (u64)(*(u16*)(&g_rip_14329A078));
    rax = F_14220E640_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299FF0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE7827;
    rax = F_141DE62C0_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299FF0));
    L_141DE7827:;
    rcx = (u64)(*(u16*)(&g_rip_14329A088));
    rax = F_14220E640_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299FF8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE784B;
    rax = F_141DE62C0_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143299FF8));
    L_141DE784B:;
    rcx = (u64)(*(u16*)(&g_rip_14329A098));
    rax = F_14220E640_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A000));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE786F;
    rax = F_141DE62C0_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A000));
    L_141DE786F:;
    rcx = (u64)(*(u16*)(&g_rip_14329A0A8));
    rax = F_14220E640_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A008));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE7893;
    rax = F_141DE62C0_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A008));
    L_141DE7893:;
    rcx = (u64)(*(u16*)(&g_rip_14329A0B8));
    rax = F_14220E640_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A010));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE78B7;
    rax = F_141DE62C0_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A010));
    L_141DE78B7:;
    rcx = (u64)(*(u16*)(&g_rip_14329A0C8));
    rax = F_14220E640_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A018));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE78DB;
    rax = F_141DE62C0_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A018));
    L_141DE78DB:;
    rcx = (u64)(*(u16*)(&g_rip_14329A0D8));
    rax = F_14220E640_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A020));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE78FF;
    rax = F_141DE62C0_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A020));
    L_141DE78FF:;
    rcx = (u64)(*(u16*)(&g_rip_14329A0E8));
    rax = F_14220E640_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A028));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE7923;
    rax = F_141DE62C0_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A028));
    L_141DE7923:;
    rcx = (u64)(*(u16*)(&g_rip_14329A0F8));
    rax = F_14220E640_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A030));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE7947;
    rax = F_141DE62C0_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A030));
    L_141DE7947:;
    rcx = (u64)(*(u16*)(&g_rip_14329A108));
    rax = F_14220E640_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A038));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE796B;
    rax = F_141DE62C0_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A038));
    L_141DE796B:;
    rcx = (u64)(*(u16*)(&g_rip_14329A118));
    rax = F_14220E640_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A040));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE798F;
    rax = F_141DE62C0_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A040));
    L_141DE798F:;
    rcx = (u64)(*(u16*)(&g_rip_14329A128));
    rax = F_14220E640_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A048));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DE79B3;
    rax = F_141DE62C0_sub_141DE77B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329A048));
    L_141DE79B3:;
    rcx = (u64)(*(u16*)(&g_rip_14329A138));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220E640_sub_141DE77B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DE8310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(r9 - 0x76b7c7bd) = (u8)(((*(u8*)(r9 - 0x76b7c7bd)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 - 0x76b7c7bd)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 - 0x76b7c7bd)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE9620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x8bULL) + (cf ? 1 : 0)));
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DE9C1E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_141DEA650_sub_141DE9C1E(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x956c1982ULL) - (cf ? 1 : 0)));
    L_141DE9C36:;
    if ((cf || zf)) goto L_141DE9C36;
    return F_1530B4002_sub_141DE9C1E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DE9C3D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0x6dULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax + 0x3b)) + (cf ? 1 : 0)));
    *(u16*)(rbx + rbp + 0x48) = (u16)(((*(u16*)(rbx + rbp + 0x48)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + rbp + 0x48)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + rbp + 0x48)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_141DE9EA1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(((i32)(*(u16*)(rsi - 2)) * (i32)(0x48ULL)));
    rcx = (u64)(u32)(rsp + 0x20);
    rax = F_1403CC660_sub_141DE9EA1(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329A1E8));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329A1F0));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DEA800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) { rcx = (u64)(u32)(*(u16*)(rbx + 0x4b831847)); }
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA827;
    rax = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEA827:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA857;
    rcx = (u64)(rbx);
    rax = F_141DEEB40_sub_141DEA800(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEA84F;
    rax = (u64)(*(u16*)(&g_rip_14329A178));
    rdx = (u64)(*(u16*)(rax + 0x28));
    L_141DEA84F:;
    rax = F_141D94FE0_sub_141DEA800(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEA857:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA887;
    rcx = (u64)(rbx);
    rax = F_141DEEA20_sub_141DEA800(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEA87F;
    rax = (u64)(*(u16*)(&g_rip_14329A178));
    rdx = (u64)(*(u16*)(rax + 0x30));
    L_141DEA87F:;
    rax = F_141D94FE0_sub_141DEA800(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEA887:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA8B7;
    rcx = (u64)(rbx);
    rax = F_141DEE760_sub_141DEA800(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x38));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEA8AF;
    rax = (u64)(*(u16*)(&g_rip_14329A178));
    rdx = (u64)(*(u16*)(rax + 0x38));
    L_141DEA8AF:;
    rax = F_141DEA650_sub_141DEA800(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEA8B7:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA8CF;
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEA8CF:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEA8E6;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x60) = (u16)(rax);
    L_141DEA8E6:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DEA800(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DEAB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEAB13;
    rax = (u64)(*(u16*)(&g_rip_14329A188));
    rdx = (u64)(*(u16*)(rax + 0x28));
    L_141DEAB13:;
    rax = F_141DDCAA0_sub_141DEAB00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEAB4B;
    rcx = (u64)(rbx);
    rax = F_141DEE810_sub_141DEAB00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEAB43;
    rax = (u64)(*(u16*)(&g_rip_14329A188));
    rdx = (u64)(*(u16*)(rax + 0x30));
    L_141DEAB43:;
    rax = F_141DEA650_sub_141DEAB00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEAB4B:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEAB61;
    rax = (u64)(u32)(*(u16*)(rdi + 0x50));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEAB61:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEAB77;
    rax = (u64)(u32)(*(u16*)(rdi + 0x54));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x54) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEAB77:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEAB92;
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141DEAB92:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)(0xff00ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    cf = ((u32)((u32)(rdx)) >> ((8ULL) & 31)) & 1;
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEABB5;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x100ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x100ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x100ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x60) = (u16)(rax);
    L_141DEABB5:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DEAB00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DEAB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u32 _r = (u32)((u32)(rdx)) & (u32)(0xff00ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    cf = ((u32)((u32)(rdx)) >> ((8ULL) & 31)) & 1;
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEABB5;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x100ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x100ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x100ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x60) = (u16)(rax);
    L_141DEABB5:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141DEAB80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DEC5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141DEC5E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEC5E0;
    r8 = (u64)((u64)(&g_rip_14288C260));
    *(u16*)(rsp + 0x20) = (u16)(0xae9ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x68);
    rax = F_140209CE0_sub_141DEC5E0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEC649;
    rax = (u64)((u64)(&g_rip_14288C0F8));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DEC5E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    *(u16*)(rbx + 0x40) = (u16)(rax);
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    rax = F_141DED8C0_sub_141DEC5E0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DEC649:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DECAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1B5E072FB_sub_141DECAF0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL) + (cf ? 1 : 0)));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x58));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(7ULL);
    rax = F_1403D1610_sub_141DECAF0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DECB23;
    rdx = (u64)(*(u16*)(rbx + 0x60));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(8ULL);
    rax = F_1403D1610_sub_141DECAF0(rcx, rdx, r8, r9);
    L_141DECB23:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DECB49;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DECB49;
    rdx = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_141DECAF0(rcx, rdx, r8, r9);
    L_141DECB49:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DECEE5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) & ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) & ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) & ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0xb) = (u8)(((*(u8*)(rbp + 0xb)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + 0xb)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xb)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329A170));
    return rax;
}

u64 sub_141DED565(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + (rcx)));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x3e) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3e)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(rax);
    rax = F_141DE7E30_sub_141DED565(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    return rax;
}

u64 sub_141DED948(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xbcULL) - (cf ? 1 : 0)));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rcx + 0xcc93728)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141DEE7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 - 0x76b7dfbd) = (u8)(((*(u8*)(r9 - 0x76b7dfbd)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    return rax;
    *(u16*)(rdi + 0x38) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(rax);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DEEA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEEA9B;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)((u64)(&g_rip_14281E2D1));
    rax = (u64)(u32)(0x44ULL);
    L_141DEEA50:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEEA50;
    r8 = (u64)((u64)(&g_rip_14281E2D0));
    *(u16*)(rsp + 0x20) = (u16)(0x694ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141DEEA20(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEEA97;
    rcx = (u64)(rax);
    rax = F_141D90F70_sub_141DEEA20(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DEEA97:;
    *(u16*)(rbx + 0x30) = (u16)(rax);
    L_141DEEA9B:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DEEFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x30) = (u16)(r14);
    *(u16*)(rdi + 0x38) = (u16)((u32)(r14));
    *(u16*)(rdi + 0x10) = (u16)(r14);
    *(u16*)(rdi + 0x18) = (u16)(r14);
    *(u16*)(rdi + 0x20) = (u16)(r14);
    goto L_141DEEFE9;
    rdi = (u64)(r14);
    L_141DEEFE9:;
    *(u16*)(&g_rip_14329A170) = (u16)(rdi);
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rbx));
    L_141DEF000:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEF000;
    r8 = (u64)((u64)(&g_rip_14288C260));
    *(u16*)(rsp + 0x20) = (u16)(0x136ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x68);
    rax = F_140209CE0_sub_141DEEFD0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEF03F;
    rcx = (u64)(rax);
    rax = F_141DE80E0_sub_141DEEFD0(rcx, rdx, r8, r9);
    goto L_141DEF042;
    L_141DEF03F:;
    rax = (u64)(r14);
    L_141DEF042:;
    *(u16*)(&g_rip_14329A178) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_141DEFBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    rbx = (u64)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 8)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141DEFC17;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(rcx + 1);
    rax = (u64)(*(u16*)(rax + rcx*8));
    *(u16*)(rbx + 8) = (u16)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DEFC17:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141DEFC2D;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403CDBB0_sub_141DEFBF0(rcx, rdx, r8, r9);
    L_141DEFC2D:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426A52A1));
    rax = (u64)(u32)(0x44ULL);
    L_141DEFC40:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEFC40;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141DEFBF0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEFC9B;
    rax = (u64)((u64)(&g_rip_14288CBB0));
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi) = (u16)(rax);
    rax = F_140210370_sub_141DEFBF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rax);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    goto L_141DEFC9E;
    L_141DEFC9B:;
    rdi = (u64)(rax);
    L_141DEFC9E:;
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(rdi);
    *(u16*)(rbx + 0xc) = (u16)((*(u16*)(rbx + 0xc)) + 1); zf = ((u16)(*(u16*)(rbx + 0xc)) == 0);
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx + rdx*8) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DF3A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r15 = (u64)((u64)(&g_rip_14281E341));
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    r12 = (u64)((u64)(&g_rip_14288CCE0));
    rbx = (u64)(rdx);
    rbp = (u64)(rcx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141DF3A50:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DF3A6F;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DF3A6F;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    goto L_141DF3A87;
    L_141DF3A6F:;
    rcx = (u64)(rbx);
    rax = F_1403CF700_sub_141DF3A20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141DF3BD8;
    L_141DF3A87:;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141DF3BD8;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141DF3BD8;
    *(u16*)(rbp + 0x10) = (u16)(((*(u16*)(rbp + 0x10)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbp + 0x10)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x10)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rbp + 0x18));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF3B19;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(r15);
    rax = (u64)(u32)(0x44ULL);
    L_141DF3AC0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF3AC0;
    r8 = (u64)((u64)(&g_rip_14281E340));
    *(u16*)(rsp + 0x20) = (u16)(0x56fULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x30);
    rax = F_140209CE0_sub_141DF3A20(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF3B12;
    rcx = (u64)(rax + 8);
    *(u16*)(rax) = (u16)(r12);
    rax = F_140210370_sub_141DF3A20(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x18) = (u16)(r14);
    *(u16*)(rdi + 0x20) = (u16)(r14);
    *(u16*)(rdi + 0x10) = (u16)(r14);
    goto L_141DF3B15;
    L_141DF3B12:;
    rdi = (u64)(r14);
    L_141DF3B15:;
    *(u16*)(rbp + 0x18) = (u16)(rdi);
    L_141DF3B19:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141DF3B3A;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_141DF3B3A;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    goto L_141DF3B53;
    L_141DF3B3A:;
    rdx = (u64)(rsp + 0x68);
    rcx = (u64)(rbx);
    rax = F_1403CF940_sub_141DF3A20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF3BF8;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x68));
    L_141DF3B53:;
    *(u16*)(rbx + 0x38) = (u16)((*(u16*)(rbx + 0x38)) + 1); zf = ((u16)(*(u16*)(rbx + 0x38)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x3c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141DF3BF8;
    rcx = (u64)(rbx);
    rax = F_1403CF130_sub_141DF3A20(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_141DCEF50_sub_141DF3A20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF3BF8;
    { u8 _a = (u8)(*(u8*)(rbx + 0x24)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141DF3BF8;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1403CF070_sub_141DF3A20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141DF3B97;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    L_141DF3B97:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141DF3A50;
    { u16 _a = (u16)(*(u16*)(rbx + 0x2c)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141DF3BB7;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141DF3A50;
    L_141DF3BB7:;
    *(u16*)(rbx + 0x20) = (u16)((u32)(r14));
    *(u8*)(rbx + 0x24) = (u8)(1ULL);
    L_141DF3BBF:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141DF3BC1:;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DF3BD8:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF3BBF;
    rax = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141DF3BBF;
    r8 = (u64)(rbp + 8);
    rcx = (u64)(rbx);
    rax = F_14221CEB0_sub_141DF3A20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF3A50;
    L_141DF3BF8:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141DF3BC1;
    return rax;
}

u64 sub_141DF4000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(r9 - 0x76b7d7bd) = (u8)(((*(u8*)(r9 - 0x76b7d7bd)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 - 0x76b7d7bd)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 - 0x76b7d7bd)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r9 - 0x76b7bfbd)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x50) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DF41E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14288CFB1));
    rax = (u64)(u32)(0x44ULL);
    L_141DF4200:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF4200;
    r8 = (u64)((u64)(&g_rip_14288CFB0));
    *(u16*)(rsp + 0x20) = (u16)(0x98fULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x20);
    rax = F_140209CE0_sub_141DF41E0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF4264;
    rax = (u64)((u64)(&g_rip_14288CEA8));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DF41E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x18) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DF4264:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DF4270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14288CFB1));
    rax = (u64)(u32)(0x44ULL);
    L_141DF4290:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF4290;
    r8 = (u64)((u64)(&g_rip_14288CFB0));
    *(u16*)(rsp + 0x20) = (u16)(0x8acULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x20);
    rax = F_140209CE0_sub_141DF4270(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF42F4;
    rax = (u64)((u64)(&g_rip_14288CE10));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_141DF4270(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x18) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141DF42F4:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DF5570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    return rax;
    *(u16*)(rdi + 0x18) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(rax);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DF5630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(rax);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DF5C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + r9*4 - 0x33) = (u16)(((*(u16*)(rbx + r9*4 - 0x33)) + (rax)));
    zf = ((u16)(((*(u16*)(rbx + r9*4 - 0x33)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + r9*4 - 0x33)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141DF6270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + r9*4 - 0x33) = (u16)(((*(u16*)(rbx + r9*4 - 0x33)) + (rax)));
    zf = ((u16)(((*(u16*)(rbx + r9*4 - 0x33)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + r9*4 - 0x33)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x220ULL)));
    zf = ((u64)(((rax) + (0x220ULL))) == 0); sf = ((u64)(((rax) + (0x220ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A2C8) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DF6290:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF6290;
    r8 = (u64)((u64)(&g_rip_14288CFB0));
    *(u16*)(rsp + 0x20) = (u16)(0x8aULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DF6270(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF631C;
    rax = F_14220ED30_sub_141DF6270(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DF6270(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A248));
    r9 = (u64)((u64)(&g_rip_14288CF58));
    rdx = (u64)(*(u16*)(&g_rip_14329A2C8));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x58ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DF6270(rcx, rdx, r8, r9);
    L_141DF631C:;
    *(u16*)(&g_rip_14329A2D0) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x2a8ULL)));
    zf = ((u64)(((rax) + (0x2a8ULL))) == 0); sf = ((u64)(((rax) + (0x2a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A2D8) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DF6340:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF6340;
    r8 = (u64)((u64)(&g_rip_14288CFB0));
    *(u16*)(rsp + 0x20) = (u16)(0x99ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DF6270(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF63CC;
    rax = F_14220ED30_sub_141DF6270(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DF6270(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A250));
    r9 = (u64)((u64)(&g_rip_14288CF68));
    rdx = (u64)(*(u16*)(&g_rip_14329A2D8));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DF6270(rcx, rdx, r8, r9);
    L_141DF63CC:;
    *(u16*)(&g_rip_14329A2E0) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x330ULL)));
    zf = ((u64)(((rax) + (0x330ULL))) == 0); sf = ((u64)(((rax) + (0x330ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A2E8) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DF63F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF63F0;
    r8 = (u64)((u64)(&g_rip_14288CFB0));
    *(u16*)(rsp + 0x20) = (u16)(0xa8ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DF6270(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF647C;
    rax = F_14220ED30_sub_141DF6270(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DF6270(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A258));
    r9 = (u64)((u64)(&g_rip_14288CF6C));
    rdx = (u64)(*(u16*)(&g_rip_14329A2E8));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DF6270(rcx, rdx, r8, r9);
    L_141DF647C:;
    *(u16*)(&g_rip_14329A2F0) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x3b8ULL)));
    zf = ((u64)(((rax) + (0x3b8ULL))) == 0); sf = ((u64)(((rax) + (0x3b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A2F8) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DF64A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF64A0;
    r8 = (u64)((u64)(&g_rip_14288CFB0));
    *(u16*)(rsp + 0x20) = (u16)(0xb7ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DF6270(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF652C;
    rax = F_14220ED30_sub_141DF6270(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DF6270(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A260));
    r9 = (u64)((u64)(&g_rip_14288CF70));
    rdx = (u64)(*(u16*)(&g_rip_14329A2F8));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DF6270(rcx, rdx, r8, r9);
    L_141DF652C:;
    *(u16*)(&g_rip_14329A300) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x50));
    rax = (u64)(((rax) + (0x440ULL)));
    zf = ((u64)(((rax) + (0x440ULL))) == 0); sf = ((u64)(((rax) + (0x440ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A308) = (u16)(rax);
    L_141DF6550:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    rbp = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(rsi - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DF6550;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0xc6ULL);
    r8 = (u64)((u64)(&g_rip_14288CFB0));
    rdx = (u64)(u32)(rdi + 0xb);
    rcx = (u64)(u32)(rdi + 0x50);
    rax = F_140209CE0_sub_141DF6270(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DF65E6;
    rax = F_14220ED30_sub_141DF6270(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DF6270(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A268));
    r9 = (u64)((u64)(&g_rip_14288CF74));
    rdx = (u64)(*(u16*)(&g_rip_14329A308));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x48) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DF6270(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_14329A310) = (u16)(rax);
    goto L_141DF65F1;
    L_141DF65E6:;
    *(u16*)(&g_rip_14329A310) = (u16)(0ULL);
    L_141DF65F1:;
    r11 = (u64)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DFDBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + 0x14)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDBEA;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0x8cULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x38));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    L_141DFDBEA:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDC0C;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0x8dULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x39));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDC0C:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDC2C;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0x8eULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x3a));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDC2C:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDC4C;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0x8fULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x3b));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDC4C:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDC6C;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0x90ULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x3c));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDC6C:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDC8C;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0x91ULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x3d));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDC8C:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDCAC;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0x92ULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x3e));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDCAC:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDCCC;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0x93ULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x3f));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDCCC:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDCEC;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0xb4ULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x40));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDCEC:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (9ULL)));
    zf = ((u32)((((u32)(rax)) >> (9ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDD0C;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0xb5ULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x41));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDD0C:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xaULL)));
    zf = ((u32)((((u32)(rax)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDD2C;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0xb6ULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x42));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDD2C:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDD4C;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0xb7ULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x43));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDD4C:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDD6C;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0xb8ULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x44));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDD6C:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xdULL)));
    zf = ((u32)((((u32)(rax)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDD8C;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0xb9ULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x45));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDD8C:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xeULL)));
    zf = ((u32)((((u32)(rax)) >> (0xeULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDDAC;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0xbaULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x46));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDDAC:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xfULL)));
    zf = ((u32)((((u32)(rax)) >> (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDDCC;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0xbbULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x47));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(rax);
    L_141DFDDCC:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDDE8;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0xbcULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x48));
    rax = F_141D9B6A0_sub_141DFDBD0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    L_141DFDDE8:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DFDE06;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141DFDE06;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C820_sub_141DFDBD0(rcx, rdx, r8, r9);
    L_141DFDE06:;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DFE218(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141DFE218(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_141DFE218(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DFF490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc8ULL) + (cf ? 1 : 0)));
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_140210370_sub_141DC6A40(u64, u64, u64, u64);
u64 F_141DCCED0_sub_141DC6A40(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DCB755(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DCB755(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DCB755(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DCB755(u64, u64, u64, u64);
u64 F_1422191F0_sub_141DCB755(u64, u64, u64, u64);
extern u8 g_rip_14288AA90;
u64 F_140210370_sub_141DD7A80(u64, u64, u64, u64);
u64 F_141DDD9E0_sub_141DD7A80(u64, u64, u64, u64);
extern u8 g_rip_1427DED00;
extern u8 g_rip_14288C190;
extern u8 g_rip_14288C238;
extern u8 g_rip_14288C248;
extern u8 g_rip_14288C258;
extern u8 g_rip_14288C25C;
extern u8 g_rip_14288C25E;
extern u8 g_rip_14288C261;
extern u8 g_rip_14329A1B0;
u64 F_1401FE710_sub_141DEF290(u64, u64, u64, u64);
u64 F_140209CE0_sub_141DEF290(u64, u64, u64, u64);
u64 F_14020AD90_sub_141DEF290(u64, u64, u64, u64);
u64 F_1403CC540_sub_141DEF290(u64, u64, u64, u64);
u64 F_1403CC670_sub_141DEF290(u64, u64, u64, u64);
u64 F_1403CC730_sub_141DEF290(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141DEF290(u64, u64, u64, u64);
u64 F_141DEECF0_sub_141DEF290(u64, u64, u64, u64);
u64 F_1421FE010_sub_141DEF290(u64, u64, u64, u64);
u64 F_14220A7A0_sub_141DEF290(u64, u64, u64, u64);
u64 F_14220ED30_sub_141DEF290(u64, u64, u64, u64);
u64 F_142211C60_sub_141DEF290(u64, u64, u64, u64);

u64 sub_141DC6A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_141DC6A40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    rax = F_141DCCED0_sub_141DC6A40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141DCB755(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141DCB796;
    r9 = (u64)(u32)(0xa6aULL);
    r8 = (u64)((u64)(&g_rip_142889A90));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141DCB755(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DCB755(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141DCB755(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141DCB796:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DCB7A4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141DCB755(rcx, rdx, r8, r9);
    L_141DCB7A4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141DCB755(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141DD0C35(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u8)rax * (u8)(*(u8*)(rsi + 0x66))); rdx = 0;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(3ULL);
    return rax;
}

u64 sub_141DD7A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rax = F_141DDD9E0_sub_141DD7A80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    rdi = (u64)(u32)((((u32)(rdi)) - (*(u16*)(rdx - 0x43)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) & (*(u16*)(rsi))));
    zf = ((u32)((((u32)(rcx)) & (*(u16*)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) & (*(u16*)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14288AA90));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_141DD7A80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141DEF290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xe0) = (u16)((u32)(rdi));
    rax = F_141DEECF0_sub_141DEF290(rcx, rdx, r8, r9);
    rax = F_14220A7A0_sub_141DEF290(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rax = (u64)(rsp + 0x68);
    *(u8*)(rsp + 0x68) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)(u32)(rdi + 0x27);
    rax = (u64)(0x800000000000000fULL);
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1401FE710_sub_141DEF290(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    xmm[0] = (u64)(*(u16*)(&g_rip_14288C238));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_14288C248));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(&g_rip_14288C258));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_14288C25C));
    *(u16*)(rcx + 0x24) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_14288C25E));
    *(u8*)(rcx + 0x26) = (u8)((u8)(rax));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rax + 0x27) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x58) = (u16)(0x27ULL);
    rax = F_1421FE010_sub_141DEF290(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x60)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEF374;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rax = F_14020AD90_sub_141DEF290(rcx, rdx, r8, r9);
    L_141DEF374:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEF3B6;
    r9 = (u64)(u32)(r15 + 0x3d);
    r8 = (u64)((u64)(&g_rip_14288C260));
    rdx = (u64)(u32)(r15 + 3);
    rcx = (u64)(rsp + 0x78);
    rax = F_1403CC540_sub_141DEF290(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427DED00));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141DEF290(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xe0);
    rax = F_1403CC730_sub_141DEF290(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(1ULL);
    L_141DEF3B6:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEF3C6;
    rcx = (u64)(rsp + 0x78);
    rax = F_1403CC670_sub_141DEF290(rcx, rdx, r8, r9);
    L_141DEF3C6:;
    rax = (u64)(*(u16*)(r15 + 0x50));
    rsi = (u64)((u64)(&g_rip_14288C261));
    rbp = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(&g_rip_14329A1A8) = (u16)(rax);
    rdi = (u64)(u32)(0x44ULL);
    rax = (u64)(rsi);
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(u32)((u32)(rdi));
    L_141DEF3F0:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEF3F0;
    rdx = (u64)(u32)(rcx + 0xb);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rcx = (u64)(u32)(rdx + 0x45);
    r8 = (u64)((u64)(&g_rip_14288C260));
    rax = F_140209CE0_sub_141DEF290(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141DEF477;
    rax = F_14220ED30_sub_141DEF290(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141DEF290(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329A158));
    r9 = (u64)((u64)(&g_rip_14288C190));
    rdx = (u64)(*(u16*)(&g_rip_14329A1A8));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x28ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141DEF290(rcx, rdx, r8, r9);
    L_141DEF477:;
    *(u16*)(&g_rip_14329A1B0) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x88ULL)));
    zf = ((u64)(((rax) + (0x88ULL))) == 0); sf = ((u64)(((rax) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329A1B8) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141DEF4A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141DEF4A0;
    r8 = (u64)((u64)(&g_rip_14288C260));
    *(u16*)(rsp + 0x20) = (u16)(0x55ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141DEF290(rcx, rdx, r8, r9);
    return rax;
}

} // namespace wow
