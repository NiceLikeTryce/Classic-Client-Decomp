#include "wow/types.h"

namespace wow {

struct ObjAny {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
};
extern void copy_from(ObjAny* dst, ObjAny* src);

void sub_14223A920(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_14223A960(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_14223A9A0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_14223A9E0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_14223AA20(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

struct OnceTmp108_136 { void* vt; void* fn; u8 flag; ~OnceTmp108_136(); };
struct Ret108_136 { u64 a, b; };
extern volatile u64 g_state108_136;
extern Ret108_136 g_val108_136;
extern void* g_vt108_136[];
extern void fn108_136();
extern void call_once108_136(volatile u64* s, OnceTmp108_136* t);
#define DEF_ONCE108_136(name) Ret108_136* name(void*, Ret108_136* out) { if (g_state108_136 != 2) { OnceTmp108_136 t; t.vt = g_vt108_136; t.flag = 0; t.fn = reinterpret_cast<void*>(&fn108_136); call_once108_136(&g_state108_136, &t); } out->a = g_val108_136.a; out->b = g_val108_136.b; return out; }
DEF_ONCE108_136(sub_14223ADA0)
DEF_ONCE108_136(sub_14223AE80)

struct LogMsg136 { u8 buf[0x40]; LogMsg136(int level, const char* file, int line); ~LogMsg136(); LogMsg136& operator<<(const char* s); };
struct LogFin136 { int x; LogFin136() = default; void operator=(LogMsg136& m); };
extern const char g_file121_136[];
extern void tail121_136(void* b, void* a);
void sub_14223C7E0(void* a, void* b) { { LogFin136 fin; (b != a) ? (void)0 : (fin = LogMsg136(3, g_file121_136, 0x1b9e) << "CHECK failed: a != b: "); } tail121_136(b, a); }
void sub_14223DE90(void* a, void* b) { { LogFin136 fin; (b != a) ? (void)0 : (fin = LogMsg136(3, g_file121_136, 0x1dcc) << "CHECK failed: a != b: "); } tail121_136(b, a); }

extern void T_sub_14220E840();
void sub_14220E840() { T_sub_14220E840(); }


struct LogMsg136b { u8 buf[0x40]; LogMsg136b(int level, const char* file, int line); ~LogMsg136b(); LogMsg136b& operator<<(const char* s); };
struct LogFin136b { int x; LogFin136b() = default; void operator=(LogMsg136b& m); };
extern const char g_file121b_136[];
extern void tail121b_136(void* b, void* a);
void sub_14223C6B0(void* a, void* b) { { LogFin136b fin; (b != a) ? (void)0 : (fin = LogMsg136b(3, g_file121b_136, 0xfda) << "CHECK failed: a != b: "); } tail121b_136(b, a); }
void sub_14223CEA0(void* a, void* b) { { LogFin136b fin; (b != a) ? (void)0 : (fin = LogMsg136b(3, g_file121b_136, 0x192a) << "CHECK failed: a != b: "); } tail121b_136(b, a); }
void sub_14223DA10(void* a, void* b) { { LogFin136b fin; (b != a) ? (void)0 : (fin = LogMsg136b(3, g_file121b_136, 0x1724) << "CHECK failed: a != b: "); } tail121b_136(b, a); }
void sub_14223E060(void* a, void* b) { { LogFin136b fin; (b != a) ? (void)0 : (fin = LogMsg136b(3, g_file121b_136, 0xd4e) << "CHECK failed: a != b: "); } tail121b_136(b, a); }
void sub_14223E540(void* a, void* b) { { LogFin136b fin; (b != a) ? (void)0 : (fin = LogMsg136b(3, g_file121b_136, 0x2381) << "CHECK failed: a != b: "); } tail121b_136(b, a); }
void sub_14223EDD0(void* a, void* b) { { LogFin136b fin; (b != a) ? (void)0 : (fin = LogMsg136b(3, g_file121b_136, 0x1ee8) << "CHECK failed: a != b: "); } tail121b_136(b, a); }

extern void A_sub_14222DB00(void*, void*);
void* sub_14222DB00(void* a, void* b, void* c) { A_sub_14222DB00(b, c); return b; }

extern void T_sub_14220EC10(void*, u32, void*);

extern void A_sub_14222DAE0(void*, u32);
void* sub_14222DAE0(void* a, void* b, u32 c) { A_sub_14222DAE0(b, c); return b; }

extern void A_sub_14220EB60(u8*, void*, i32); extern u8 B_sub_14220EB60(u8*, u8*); extern void C_sub_14220EB60(u8*); u8 sub_14220EB60(u8* p, void* b) { u8 buf[0x50]; A_sub_14220EB60(buf, b, -1); u8 r = B_sub_14220EB60(p, buf); C_sub_14220EB60(buf); return r; }



u8* sub_142227440(u8* p) { *reinterpret_cast<u8**>(p + 8) = p; *reinterpret_cast<u64*>(p) = 0; u8* q = p + 0x28; *reinterpret_cast<u64*>(q) = 0; *reinterpret_cast<u8**>(q + 8) = q; *reinterpret_cast<u8**>(q + 0x10) = q; q[0x18] = 0; *reinterpret_cast<u64*>(q + 0x20) = 0; *reinterpret_cast<u8**>(p + 0x10) = p; p[0x18] = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; return p; }

extern u32 A_sub_14220EC10(u8*); extern void T_sub_14220EC10(u8*, u32, u64); void sub_14220EC10(u8* p, u64 q) { auto vt = *reinterpret_cast<u32 (*const**)(u8*)>(p); T_sub_14220EC10(p, vt[0x58 / 8](p), q); }

void sub_1422174D0(u32** p, i32 a, i32 b) { u32* q = *p; u32 t = q[a]; q[a] = q[b]; q[b] = t; }


u8 sub_1422207F0(u8** p, i32 d) { u8* a = *p; u8* b = reinterpret_cast<u8*>(p); while (a) { if (*reinterpret_cast<i32*>(a + 0x20) >= d) { b = a; a = *reinterpret_cast<u8**>(a + 8); } else a = *reinterpret_cast<u8**>(a + 0x10); } if (b == reinterpret_cast<u8*>(p) || d < *reinterpret_cast<i32*>(b + 0x20)) return 0; return (b[0x32] & 0xf) == 0; }

extern void A_sub_14220EBA0(u8*, u8*, u32); extern u8 B_sub_14220EBA0(u8*, u8*); extern void C_sub_14220EBA0(u8*); u8 sub_14220EBA0(u8* p, u8* q) { u8 buf[0x60]; A_sub_14220EBA0(buf, q, (u32)-1); u8 ok = B_sub_14220EBA0(p, buf); C_sub_14220EBA0(buf); if (!ok) return 0; i32 off = *reinterpret_cast<i32*>(*reinterpret_cast<u8**>(q) + 4); return *reinterpret_cast<u32*>(q + off + 0x10) == 0; }

u32 sub_1422116A0(u8* p) { u8** arr = *reinterpret_cast<u8***>(p); u32 sum = arr ? *reinterpret_cast<u32*>(p + 0x10) << 3 : 0; long long n = *reinterpret_cast<i32*>(p + 0xc); for (long long i = 0; i < n; ++i) { u8* a = arr[i]; u8* b = *reinterpret_cast<u8**>(a); u32 x = (b >= a && b < a + 0x28) ? 0 : *reinterpret_cast<u32*>(a + 0x10); sum += x + 0x28; } return sum; }

u64 F_14020AD90_sub_1422002A5(u64, u64, u64, u64);
u64 F_1403CC660_sub_1422006D0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_1422006D0(u64, u64, u64, u64);
u64 F_1401FE710_sub_142204ACB(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142204ACB(u64, u64, u64, u64);
extern u8 g_rip_14291B7E0;
extern u8 g_rip_14291D4B0;
u64 F_1403CC540_sub_142206300(u64, u64, u64, u64);
u64 F_1403CC670_sub_142206300(u64, u64, u64, u64);
u64 F_1403CC730_sub_142206300(u64, u64, u64, u64);
u64 F_1403CC900_sub_142206300(u64, u64, u64, u64);
u64 F_1403CCD70_sub_142206300(u64, u64, u64, u64);
u64 F_14220F6D0_sub_142206300(u64, u64, u64, u64);
u64 F_14220FAE0_sub_142206300(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
extern u8 g_rip_142C4F0E0;
u64 F_14020AD90_sub_142209FD0(u64, u64, u64, u64);
u64 F_142209FD0_sub_142209FD0(u64, u64, u64, u64);
u64 F_14027CD60_sub_14220BC94(u64, u64, u64, u64);
extern u8 g_rip_142C4F330;
u64 F_14020AD90_sub_14220CC30(u64, u64, u64, u64);
u64 F_1404FF610_sub_14220CC30(u64, u64, u64, u64);
extern u8 g_rip_142C4FB40;
extern u8 g_rip_142C4FC50;
extern u8 g_rip_142C4FCE0;
u64 F_14020AD90_sub_14220DB00(u64, u64, u64, u64);
extern u8 g_rip_142C4FD70;
extern u8 g_rip_142C4FDE0;
u64 F_14020AD90_sub_14220DB90(u64, u64, u64, u64);
u64 F_14020AD90_sub_14220DBF0(u64, u64, u64, u64);
extern u8 g_rip_1425F3B98;
extern u8 g_rip_14291DAD8;
u64 F_140209E60_sub_14220DC40(u64, u64, u64, u64);
u64 F_1403CC700_sub_14220DC40(u64, u64, u64, u64);
u64 F_14220DB00_sub_14220DC40(u64, u64, u64, u64);
u64 F_14220DB90_sub_14220DC40(u64, u64, u64, u64);
extern u8 g_rip_14291DBA0;
u64 F_1403CCD70_sub_14220E224(u64, u64, u64, u64);
extern u8 g_rip_14220ECE0;
extern u8 g_rip_1432F7948;
u64 F_1403CC5F0_sub_14220E370(u64, u64, u64, u64);
u64 F_1403CD170_sub_14220E370(u64, u64, u64, u64);
u64 F_1422191F0_sub_14220E950(u64, u64, u64, u64);
u64 F_14221BC00_sub_14220E950(u64, u64, u64, u64);
extern u8 g_rip_142C4FE50;
u64 F_140209E60_sub_14220F3A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14220F3A0(u64, u64, u64, u64);
u64 F_1401FE710_sub_14220FEE0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14220FEE0(u64, u64, u64, u64);
u64 F_14020AD90_sub_142210330(u64, u64, u64, u64);
u64 F_1403D0630_sub_1422106D0(u64, u64, u64, u64);
u64 F_1403D0750_sub_1422106D0(u64, u64, u64, u64);
u64 F_1403D0630_sub_142210712(u64, u64, u64, u64);
extern u8 g_rip_14291DCF8;
extern u8 g_rip_1426A52A0;
u64 F_140209CE0_sub_142211EB0(u64, u64, u64, u64);
u64 F_142210CB0_sub_142213AF0(u64, u64, u64, u64);
u64 F_142210CB0_sub_142213BD0(u64, u64, u64, u64);
extern u8 g_rip_14291B4A0;
extern u8 g_rip_14291E3A8;
extern u8 g_rip_14291E678;
u64 F_142210CB0_sub_142213D70(u64, u64, u64, u64);
u64 F_142215830_sub_142213D70(u64, u64, u64, u64);
u64 F_142215910_sub_142213D70(u64, u64, u64, u64);
u64 F_14221FFF0_sub_142213D70(u64, u64, u64, u64);
extern u8 g_rip_14291E320;
extern u8 g_rip_14291E800;
u64 F_142210CB0_sub_1422142E0(u64, u64, u64, u64);
u64 F_142215830_sub_1422142E0(u64, u64, u64, u64);
u64 F_142215910_sub_1422142E0(u64, u64, u64, u64);
u64 F_142220450_sub_1422142E0(u64, u64, u64, u64);
u64 F_142210CB0_sub_142214540(u64, u64, u64, u64);
u64 F_142210CB0_sub_142214610(u64, u64, u64, u64);
u64 F_142210CB0_sub_1422146E0(u64, u64, u64, u64);
u64 F_142210BF0_sub_1422148A0(u64, u64, u64, u64);
u64 F_142210CB0_sub_142214970(u64, u64, u64, u64);
u64 F_142210CB0_sub_142214A40(u64, u64, u64, u64);
extern u8 g_rip_14291E358;
extern u8 g_rip_14291E670;
u64 F_142211540_sub_142215D10(u64, u64, u64, u64);
u64 F_142215830_sub_142215D10(u64, u64, u64, u64);
u64 F_142215910_sub_142215D10(u64, u64, u64, u64);
u64 F_142224BE0_sub_142215D10(u64, u64, u64, u64);
u64 F_142210FC0_sub_142215F90(u64, u64, u64, u64);
u64 F_142210EC0_sub_142217803(u64, u64, u64, u64);
u64 F_1422177EC_sub_142217803(u64, u64, u64, u64);
u64 F_142217B0E_sub_142217803(u64, u64, u64, u64);
u64 F_142219651_sub_142219430(u64, u64, u64, u64);
u64 F_1403D0320_sub_14221A1F7(u64, u64, u64, u64);
extern u8 g_rip_14291C8E8;
extern u8 g_rip_14291EA40;
u64 F_1403CC540_sub_14221B4D0(u64, u64, u64, u64);
u64 F_1403CC670_sub_14221B4D0(u64, u64, u64, u64);
u64 F_1403CC730_sub_14221B4D0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14221B4D0(u64, u64, u64, u64);
u64 F_1403CF5C0_sub_14221B4D0(u64, u64, u64, u64);
u64 F_1403CF940_sub_14221B4D0(u64, u64, u64, u64);
u64 F_14220F960_sub_14221B4D0(u64, u64, u64, u64);
u64 F_14221BD40_sub_14221B4D0(u64, u64, u64, u64);
u64 F_1403CF700_sub_14221BC00(u64, u64, u64, u64);
u64 F_1421FDB90_sub_14221BC00(u64, u64, u64, u64);
u64 F_1421FDCA0_sub_14221BC00(u64, u64, u64, u64);
u64 F_1421FDE90_sub_14221BC00(u64, u64, u64, u64);
u64 F_14221A710_sub_14221BC00(u64, u64, u64, u64);
u64 F_14221B5F0_sub_14221BC00(u64, u64, u64, u64);
u64 F_1403D0400_sub_14221C6C0(u64, u64, u64, u64);
u64 F_1403D0490_sub_14221C6C0(u64, u64, u64, u64);
u64 F_1403D04F0_sub_14221C6C0(u64, u64, u64, u64);
u64 F_1403D0580_sub_14221C6C0(u64, u64, u64, u64);
u64 F_1403D06C0_sub_14221C6C0(u64, u64, u64, u64);
u64 F_1403D07E0_sub_14221C6C0(u64, u64, u64, u64);
u64 F_14220A790_sub_14221C6C0(u64, u64, u64, u64);
u64 F_14221C6C0_sub_14221C6C0(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
u64 F_1403CF1E0_sub_14221D050(u64, u64, u64, u64);
extern u8 g_rip_142C4FFD0;
u64 F_14020AD90_sub_14221DD50(u64, u64, u64, u64);
u64 F_142225850_sub_14221DD50(u64, u64, u64, u64);
u64 F_140209E60_sub_14221DE70(u64, u64, u64, u64);
u64 F_14020A000_sub_14221DE70(u64, u64, u64, u64);
u64 F_1403D0C20_sub_14221E450(u64, u64, u64, u64);
u64 F_140209E60_sub_14221F830(u64, u64, u64, u64);
u64 F_14020A000_sub_14221F830(u64, u64, u64, u64);
extern u8 g_rip_14291F701;
extern u8 g_rip_14221F6A0;
extern u8 g_rip_1432F7990;
u64 F_1403CD170_sub_142220C30(u64, u64, u64, u64);
u64 F_1403D04F0_sub_142224181(u64, u64, u64, u64);
u64 F_F4FC738D_sub_142227470(u64, u64, u64, u64);
u64 F_142227D90_sub_14222BCA0(u64, u64, u64, u64);
u64 F_1403D1A70_sub_14222C810(u64, u64, u64, u64);
u64 F_14222C2B0_sub_14222C810(u64, u64, u64, u64);
u64 F_1422272A0_sub_14222E830(u64, u64, u64, u64);
u64 F_14020AD90_sub_14222FBF0(u64, u64, u64, u64);
u64 F_14222FBC0_sub_14222FBF0(u64, u64, u64, u64);
u64 F_142255C30_sub_14222FBF0(u64, u64, u64, u64);
extern u8 g_rip_142232640;
extern u8 g_rip_142920040;
extern u8 g_rip_1429200E8;
extern u8 g_rip_142920120;
u64 F_1403CC540_sub_1422304A0(u64, u64, u64, u64);
u64 F_1403CC670_sub_1422304A0(u64, u64, u64, u64);
u64 F_1403CC730_sub_1422304A0(u64, u64, u64, u64);
u64 F_1403CC7F0_sub_1422304A0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1422304A0(u64, u64, u64, u64);
u64 F_1421FDB90_sub_1422304A0(u64, u64, u64, u64);
u64 F_1403CC540_sub_1422304E0(u64, u64, u64, u64);
u64 F_1403CC670_sub_1422304E0(u64, u64, u64, u64);
u64 F_1403CC730_sub_1422304E0(u64, u64, u64, u64);
u64 F_1403CC7F0_sub_1422304E0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1422304E0(u64, u64, u64, u64);
u64 F_1403D0320_sub_1422306E0(u64, u64, u64, u64);
u64 F_14221EA60_sub_1422306E0(u64, u64, u64, u64);
extern u8 g_rip_1426ABF84;
u64 F_1403D0320_sub_142230780(u64, u64, u64, u64);
u64 F_14221EA60_sub_142230780(u64, u64, u64, u64);
u64 F_142230C3B_sub_142230B6A(u64, u64, u64, u64);
u64 F_1422171D0_sub_142232420(u64, u64, u64, u64);
u64 F_1403D0750_sub_142232780(u64, u64, u64, u64);
u64 F_1403D0750_sub_142232820(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_142233899(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_142233A39(u64, u64, u64, u64);
u64 F_140210370_sub_142234AAA(u64, u64, u64, u64);
u64 F_14165BC00_sub_142234AAA(u64, u64, u64, u64);
extern u8 g_rip_1429205B8;
u64 F_140210370_sub_142234B8E(u64, u64, u64, u64);
u64 F_142247A30_sub_142234B8E(u64, u64, u64, u64);
u64 F_140210370_sub_142234CD0(u64, u64, u64, u64);
u64 F_142247AB0_sub_142234CD0(u64, u64, u64, u64);
extern u8 g_rip_142920228;
u64 F_140210370_sub_142234E50(u64, u64, u64, u64);
u64 F_142247BE0_sub_142234E50(u64, u64, u64, u64);
u64 F_142247BE0_sub_142234E90(u64, u64, u64, u64);
extern u8 g_rip_142920818;
u64 F_140210370_sub_142235020(u64, u64, u64, u64);
u64 F_14165BC00_sub_142235020(u64, u64, u64, u64);
u64 F_14223D930_sub_142235020(u64, u64, u64, u64);
extern u8 g_rip_142920B10;
u64 F_140210370_sub_142235150(u64, u64, u64, u64);
u64 F_14165BC00_sub_142235150(u64, u64, u64, u64);
extern u8 g_rip_142920D70;
u64 F_140210370_sub_1422353D0(u64, u64, u64, u64);
u64 F_14223E4B0_sub_1422353D0(u64, u64, u64, u64);
u64 F_140210370_sub_1422354D0(u64, u64, u64, u64);
u64 F_142247D30_sub_1422354D0(u64, u64, u64, u64);
extern u8 g_rip_142920C40;
u64 F_140210370_sub_142235600(u64, u64, u64, u64);
u64 F_141F54F20_sub_142235600(u64, u64, u64, u64);
u64 F_14020A000_sub_142235780(u64, u64, u64, u64);
u64 F_14220DC20_sub_142235780(u64, u64, u64, u64);
u64 F_14220F380_sub_142235780(u64, u64, u64, u64);
u64 F_14220DC20_sub_142235860(u64, u64, u64, u64);
u64 F_14220F380_sub_142235860(u64, u64, u64, u64);
u64 F_14020A000_sub_142235900(u64, u64, u64, u64);
u64 F_14220DC20_sub_142235900(u64, u64, u64, u64);
u64 F_14220F380_sub_142235900(u64, u64, u64, u64);
extern u8 g_rip_1429208B0;
extern u8 g_rip_142CB0008;
u64 F_140209E60_sub_142235C50(u64, u64, u64, u64);
u64 F_14020A000_sub_142235C50(u64, u64, u64, u64);
u64 F_14020AD90_sub_142235C50(u64, u64, u64, u64);
u64 F_14220DC20_sub_142235C50(u64, u64, u64, u64);
u64 F_14220F380_sub_142235C50(u64, u64, u64, u64);
u64 F_14221DDA0_sub_142235C50(u64, u64, u64, u64);
u64 F_140209E60_sub_142235C80(u64, u64, u64, u64);
u64 F_14020A000_sub_142235C80(u64, u64, u64, u64);
u64 F_14020AD90_sub_142235C80(u64, u64, u64, u64);
u64 F_14220DC20_sub_142235C80(u64, u64, u64, u64);
u64 F_14220F380_sub_142235C80(u64, u64, u64, u64);
u64 F_14221DDA0_sub_142235C80(u64, u64, u64, u64);
u64 F_14220DC20_sub_142235CF6(u64, u64, u64, u64);
extern u8 g_rip_142920190;
u64 F_14020A000_sub_142235F70(u64, u64, u64, u64);
u64 F_14220DC20_sub_142235F70(u64, u64, u64, u64);
u64 F_14220F380_sub_142235F70(u64, u64, u64, u64);
u64 F_14020A000_sub_142236130(u64, u64, u64, u64);
u64 F_14220DC20_sub_142236130(u64, u64, u64, u64);
u64 F_14220F380_sub_142236130(u64, u64, u64, u64);
u64 F_14221DDA0_sub_142236130(u64, u64, u64, u64);
u64 F_14020A000_sub_1422364F9(u64, u64, u64, u64);
u64 F_14220DC20_sub_1422364F9(u64, u64, u64, u64);
u64 F_14220F380_sub_1422364F9(u64, u64, u64, u64);
u64 F_14221DDA0_sub_1422364F9(u64, u64, u64, u64);
u64 F_14020A000_sub_142236530(u64, u64, u64, u64);
u64 F_14220DC20_sub_142236530(u64, u64, u64, u64);
u64 F_14220F380_sub_142236530(u64, u64, u64, u64);
u64 F_14020A000_sub_142236587(u64, u64, u64, u64);
u64 F_14220DC20_sub_142236587(u64, u64, u64, u64);
u64 F_14220F380_sub_142236587(u64, u64, u64, u64);
u64 F_140209E60_sub_1422365C0(u64, u64, u64, u64);
u64 F_14020A000_sub_1422365C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1422365C0(u64, u64, u64, u64);
u64 F_14220DC20_sub_1422365C0(u64, u64, u64, u64);
u64 F_14220F380_sub_1422365C0(u64, u64, u64, u64);
u64 F_140209E60_sub_142236727(u64, u64, u64, u64);
u64 F_14020AD90_sub_142236727(u64, u64, u64, u64);
u64 F_14020A000_sub_142236760(u64, u64, u64, u64);
u64 F_14220DC20_sub_142236760(u64, u64, u64, u64);
u64 F_14220F380_sub_142236760(u64, u64, u64, u64);
extern u8 g_rip_142920948;
u64 F_140209E60_sub_1422369B0(u64, u64, u64, u64);
u64 F_14020A000_sub_1422369B0(u64, u64, u64, u64);
u64 F_14220DC20_sub_1422369B0(u64, u64, u64, u64);
u64 F_14220F380_sub_1422369B0(u64, u64, u64, u64);
u64 F_14221DDA0_sub_1422369B0(u64, u64, u64, u64);
extern u8 g_rip_1432F7A08;
u64 F_140209E60_sub_142236A80(u64, u64, u64, u64);
u64 F_14020AD90_sub_142236A80(u64, u64, u64, u64);
u64 F_14220DC20_sub_142236A80(u64, u64, u64, u64);
u64 F_14220F380_sub_142236A80(u64, u64, u64, u64);
extern u8 g_rip_1429209E0;
u64 F_140209E60_sub_142236DB0(u64, u64, u64, u64);
u64 F_14220DC20_sub_142236DB0(u64, u64, u64, u64);
u64 F_14220F380_sub_142236DB0(u64, u64, u64, u64);
u64 F_14221DDA0_sub_142236DB0(u64, u64, u64, u64);
u64 F_140209E60_sub_142236DD6(u64, u64, u64, u64);
u64 F_142235D10_sub_142236DD6(u64, u64, u64, u64);
u64 F_140209E60_sub_142237230(u64, u64, u64, u64);
u64 F_14020A000_sub_142237230(u64, u64, u64, u64);
u64 F_14220DC20_sub_142237230(u64, u64, u64, u64);
u64 F_14220F380_sub_142237230(u64, u64, u64, u64);
u64 F_14221DDA0_sub_142237230(u64, u64, u64, u64);
u64 F_140209E60_sub_142237626(u64, u64, u64, u64);
u64 F_14020A000_sub_142237626(u64, u64, u64, u64);
u64 F_14220DC20_sub_142237626(u64, u64, u64, u64);
u64 F_14220F380_sub_142237626(u64, u64, u64, u64);
u64 F_1403D0320_sub_142237C70(u64, u64, u64, u64);
u64 F_142219C60_sub_142237C70(u64, u64, u64, u64);
extern u8 g_rip_1432F79F0;
u64 F_1403D0320_sub_1422383C0(u64, u64, u64, u64);
u64 F_142219C60_sub_1422383C0(u64, u64, u64, u64);
u64 F_142238430_sub_1422383C0(u64, u64, u64, u64);
u64 F_1403D0320_sub_14223904D(u64, u64, u64, u64);
u64 F_1422393B0_sub_14223904D(u64, u64, u64, u64);
u64 F_142219C60_sub_1422391EB(u64, u64, u64, u64);
u64 F_1403D0320_sub_1422394D6(u64, u64, u64, u64);
u64 F_142219C60_sub_1422394D6(u64, u64, u64, u64);
u64 F_14220FC90_sub_14223A17A(u64, u64, u64, u64);
u64 F_14220FC90_sub_14223A190(u64, u64, u64, u64);
u64 F_14221F5D0_sub_14223A190(u64, u64, u64, u64);
u64 F_14223E0E0_sub_14223A8EF(u64, u64, u64, u64);
extern u8 g_rip_1432F7AB8;
extern u8 g_rip_14224ABE0;
extern u8 g_rip_1432F7AA0;
extern u8 g_rip_1432F7AA8;
extern u8 g_rip_1432F7C00;
u64 F_1403CC660_sub_14223AFF0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223AFF0(u64, u64, u64, u64);
extern u8 g_rip_1426A9388;
extern u8 g_rip_1432F7A90;
extern u8 g_rip_1432F7A98;
u64 F_1403CC660_sub_14223B050(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223B050(u64, u64, u64, u64);
extern u8 g_rip_1432F7B40;
extern u8 g_rip_1432F7B48;
u64 F_1403CC660_sub_14223B0C0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223B0C0(u64, u64, u64, u64);
extern u8 g_rip_1432F7B58;
extern u8 g_rip_1432F7B60;
u64 F_1403CC660_sub_14223B130(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223B130(u64, u64, u64, u64);
extern u8 g_rip_1432F7B30;
extern u8 g_rip_1432F7B38;
u64 F_1403CC660_sub_14223B1A0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223B1A0(u64, u64, u64, u64);
extern u8 g_rip_1432F7BB0;
extern u8 g_rip_1432F7BB8;
u64 F_1403CC660_sub_14223B210(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223B210(u64, u64, u64, u64);
extern u8 g_rip_1432F7AF0;
extern u8 g_rip_1432F7AF8;
u64 F_1403CC660_sub_14223B280(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223B280(u64, u64, u64, u64);
extern u8 g_rip_1432F7B20;
extern u8 g_rip_1432F7B28;
u64 F_1403CC660_sub_14223B2F0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223B2F0(u64, u64, u64, u64);
extern u8 g_rip_1432F7BA0;
extern u8 g_rip_1432F7BA8;
u64 F_1403CC660_sub_14223B360(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223B360(u64, u64, u64, u64);
extern u8 g_rip_1432F7BE0;
extern u8 g_rip_1432F7BE8;
u64 F_1403CC660_sub_14223B3D0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223B3D0(u64, u64, u64, u64);
extern u8 g_rip_1432F7BF0;
extern u8 g_rip_1432F7BF8;
u64 F_1403CC660_sub_14223B440(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223B440(u64, u64, u64, u64);
extern u8 g_rip_1432F7BC0;
extern u8 g_rip_1432F7BC8;
u64 F_1403CC660_sub_14223B4B0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223B4B0(u64, u64, u64, u64);
extern u8 g_rip_1432F7BD0;
extern u8 g_rip_1432F7BD8;
u64 F_1403CC660_sub_14223B520(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223B520(u64, u64, u64, u64);
u64 F_142220C60_sub_14223BA80(u64, u64, u64, u64);
extern u8 g_rip_1432F79E8;
u64 F_1401FFF20_sub_14223BF20(u64, u64, u64, u64);
u64 F_142210220_sub_14223BF20(u64, u64, u64, u64);
u64 F_14223D930_sub_14223BF20(u64, u64, u64, u64);
u64 F_142249970_sub_14223BF20(u64, u64, u64, u64);
extern u8 g_rip_1426A9598;
extern u8 g_rip_142920FC0;
u64 F_1403CC540_sub_14223BFA0(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223BFA0(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223BFA0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223BFA0(u64, u64, u64, u64);
u64 F_1422191F0_sub_14223BFA0(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223C390(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223C390(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223C390(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223C390(u64, u64, u64, u64);
u64 F_1422191F0_sub_14223C390(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223C410(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223C410(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223C410(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223C410(u64, u64, u64, u64);
u64 F_142210220_sub_14223C410(u64, u64, u64, u64);
u64 F_142220DE0_sub_14223C410(u64, u64, u64, u64);
u64 F_142233E80_sub_14223C410(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223CC6A(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223CC6A(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223CC6A(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223CC6A(u64, u64, u64, u64);
u64 F_1422191F0_sub_14223CC6A(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223D32C(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223D32C(u64, u64, u64, u64);
u64 F_1422191F0_sub_14223D32C(u64, u64, u64, u64);
extern u8 g_rip_1426A5320;
u64 F_1403CC540_sub_14223D360(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223D360(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223D360(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223D360(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_14223D360(u64, u64, u64, u64);
u64 F_142210220_sub_14223D360(u64, u64, u64, u64);
u64 F_142232AF0_sub_14223D360(u64, u64, u64, u64);
u64 F_14223CF20_sub_14223D360(u64, u64, u64, u64);
u64 F_142210220_sub_14223D8A0(u64, u64, u64, u64);
u64 F_1422191F0_sub_14223D920(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223DD60(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223DD60(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223DD60(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223DD60(u64, u64, u64, u64);
u64 F_1422191F0_sub_14223DD60(u64, u64, u64, u64);
extern u8 g_rip_1432F7A10;
u64 F_1401FFF20_sub_14223E290(u64, u64, u64, u64);
u64 F_142210220_sub_14223E290(u64, u64, u64, u64);
u64 F_14223E380_sub_14223E290(u64, u64, u64, u64);
u64 F_142249E20_sub_14223E290(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223E310(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223E310(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223E310(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223E310(u64, u64, u64, u64);
u64 F_1422191F0_sub_14223E310(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223E460(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223E460(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223E460(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223E460(u64, u64, u64, u64);
u64 F_1422191F0_sub_14223E460(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223E4E0(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223E4E0(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223E4E0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223E4E0(u64, u64, u64, u64);
u64 F_142210220_sub_14223E4E0(u64, u64, u64, u64);
u64 F_142233CC0_sub_14223E4E0(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223E830(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223E830(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223E830(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223E830(u64, u64, u64, u64);
u64 F_1422191F0_sub_14223E830(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223EC00(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223EC00(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223EC00(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223EC00(u64, u64, u64, u64);
u64 F_1422191F0_sub_14223EC00(u64, u64, u64, u64);
u64 F_142210220_sub_14223EDA2(u64, u64, u64, u64);

u64 sub_1422002A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422002A5(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_1422002B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422006D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x10f726bULL)));
    zf = ((u32)((((u32)(rax)) | (0x10f726bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x10f726bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_1422006D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_1422006D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142202A25(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) >> ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) >> ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x72fa8a40) = (u8)((*(u8*)(rbp - 0x72fa8a40)) + 1); zf = ((u8)(*(u8*)(rbp - 0x72fa8a40)) == 0);
    return rax;
}

u64 sub_142204ACB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(0x48ULL);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1401FE710_sub_142204ACB(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142204AEE;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    *(u16*)(rcx + rdx) = (u16)((u16)(rax));
    goto L_142204AFC;
    L_142204AEE:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(0xa7bULL);
    *(u16*)(rax + rdx) = (u16)((u16)(rcx));
    L_142204AFC:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rsp + 0x30);
    *(u8*)(rax + rsi) = (u8)(0ULL);
    rdi = (u64)(*(u16*)(rsp + 0x60));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rbx = (u64)(r14);
    rbx = (u64)(((rbx) - (*(u16*)(rsp + 0x30))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rsp + 0x30))); cf = ((u64)(rbx) < (u64)(*(u16*)(rsp + 0x30))); sf = ((u64)(((rbx) - (*(u16*)(rsp + 0x30)))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) + (rdi)));
    zf = ((u64)(((rsi) + (rdi))) == 0); sf = ((u64)(((rsi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_1401FE710_sub_142204ACB(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142204B5E;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r8 = (u64)(rdi);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142204B51;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rbx);
    rax = F_1404FEE30_sub_142204ACB(rcx, rdx, r8, r9);
    goto L_142204B5E;
    L_142204B51:;
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x30))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x30)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_142204ACB(rcx, rdx, r8, r9);
    L_142204B5E:;
    rcx = (u64)((long long)(short)(*(u16*)(rbp + 0x60)));
    rax = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(rcx + rcx);
    *(u8*)(rax + rsi) = (u8)(0ULL);
    return rax;
}

u64 sub_142206300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(r9));
    rax = (u64)(r8);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14220637B;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14220638D;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142206371;
    r9 = (u64)(u32)(0x14faULL);
    r8 = (u64)((u64)(&g_rip_14291B7E0));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_142206300(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291D4B0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142206300(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax);
    rax = F_1403CC900_sub_142206300(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x88);
    rax = F_1403CC730_sub_142206300(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_142206300(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142206371:;
    r8 = (u64)(((long long)(r8) >> (0x3fULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (0x3fULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (0x3fULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (rax)));
    zf = ((u64)(((r8) ^ (rax))) == 0); sf = ((u64)(((r8) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_14220637B:;
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220FAE0_sub_142206300(rcx, rdx, r8, r9);
    L_14220638D:;
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220F6D0_sub_142206300(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142209FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220A04B;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rsi = (u64)(rcx);
    L_142209FF0:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_142209FD0_sub_142209FD0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rbx + 0x10));
    if ((sf != of)) goto L_14220A01E;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142209FD0(rcx, rdx, r8, r9);
    L_14220A01E:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4F0E0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142209FD0(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142209FF0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    L_14220A04B:;
    return rax;
    return rax;
}

u64 sub_14220A540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r9);
    rbx = (u64)(r8);
    r15 = (u64)(rdx);
    r14 = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14220B850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14220BC94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) << (5ULL)));
    zf = ((u64)(((rbx) << (5ULL))) == 0); sf = ((u64)(((rbx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_14027CD60_sub_14220BC94(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x28);
    rcx = (u64)(rdi + 0x28);
    rax = F_14027CD60_sub_14220BC94(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rdi + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x58));
    *(u16*)(rdi + 0x58) = (u16)(rax);
    *(u16*)(rsi + 8) = (u16)((*(u16*)(rsi + 8)) + 1); zf = ((u16)(*(u16*)(rsi + 8)) == 0);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14220CAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14220CC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1404FF610_sub_14220CC30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220CC8C;
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14220CC8C;
    L_14220CC50:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220CC84;
    r9 = (u64)(rbx - 1);
    L_14220CC60:;
    rdx = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(rdi + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220CC60;
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rax);
    L_14220CC84:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14220CC50;
    L_14220CC8C:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4F330));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14220CC30(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 8) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14220D0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rdi = (u64)(rax);
    rcx = (u64)(*(u16*)(rbx + 8));
    r10 = (u64)(rax);
    return rax;
}

u64 sub_14220D3E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4FB40));
    return rax;
}

u64 sub_14220D8AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14220DA3D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14220DB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220DB88;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14220DB65;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_14220DB23:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220DB55;
    L_14220DB30:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C4FC50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14220DB00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220DB30;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_14220DB55:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14220DB23;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_14220DB65:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4FCE0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14220DB00(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_14220DB88:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14220DB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220DC18;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14220DBF5;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_14220DBB3:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220DBE5;
    L_14220DBC0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C4FD70));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14220DB90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220DBC0;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_14220DBE5:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14220DBB3;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_14220DBF5:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4FDE0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14220DB90(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_14220DC18:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14220DBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4FDE0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14220DBF0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14220DC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14291DAD8));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14220DB90_sub_14220DC40(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x28);
    rax = F_1403CC700_sub_14220DC40(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_14220DB00_sub_14220DC40(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1425F3B98));
    *(u16*)(rdi) = (u16)(rax);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220DC90;
    rdx = (u64)(u32)(0x50ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14220DC40(rcx, rdx, r8, r9);
    L_14220DC90:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14220DFA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_14220E224(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_14291DBA0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14220E224(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 8));
    return rax;
}

u64 sub_14220E370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220E3CB;
    rax = (u64)((u64)(&g_rip_14291DAD8));
    *(u16*)(rbx + 8) = (u16)(8ULL);
    rcx = (u64)(rbx + 0x28);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(0ULL);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    *(u16*)(rbx + 0x20) = (u16)(0x3f800000ULL);
    rax = F_1403CC5F0_sub_14220E370(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(8ULL);
    *(u16*)(rbx + 0x40) = (u16)(0ULL);
    *(u16*)(rbx + 0x38) = (u16)(0ULL);
    *(u16*)(rbx + 0x48) = (u16)(0x3f800000ULL);
    goto L_14220E3CD;
    L_14220E3CB:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14220E3CD:;
    rcx = (u64)((u64)(&g_rip_14220ECE0));
    *(u16*)(&g_rip_1432F7948) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CD170_sub_14220E370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14220E950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rbx + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_14220E950(rcx, rdx, r8, r9);
    rax = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rax);
    return F_14221BC00_sub_14220E950(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14220F190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14220F3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14220F3D3;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14220F3C6;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C4FE50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14220F3A0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    L_14220F3C6:;
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14220F3A0(rcx, rdx, r8, r9);
    L_14220F3D3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14220F7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14220FEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1401FE710_sub_14220FEE0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220FEFB;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rax = F_1404FEE30_sub_14220FEE0(rcx, rdx, r8, r9);
    L_14220FEFB:;
    rax = (u64)(*(u16*)(rbx));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rsi + rax) = (u8)(0ULL);
    *(u16*)(rbx + 8) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142210330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142C4FE50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142210330(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422106D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(rdx);
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142210700;
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0630_sub_1422106D0(rcx, rdx, r8, r9);
    L_142210700:;
    rax = F_1403D0750_sub_1422106D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142210712(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0630_sub_142210712(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422113C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8) = (u8)(((*(u8*)(r8)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142211680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142211CB6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14291DCF8));
    return rax;
}

u64 sub_142211EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)((long long)(i32)((u32)(rdx)));
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    rdx = (u64)(u32)(rax + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x330ULL);
    rax = F_140209CE0_sub_142211EB0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    return rax;
}

u64 sub_142213AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_142210CB0_sub_142213AF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(*(u16*)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142213BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_142210CB0_sub_142213BD0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142213D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142213D90;
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)((u64)(&g_rip_14291E3A8));
    r8 = (u64)((u64)(&g_rip_14291E678));
    rdx = (u64)(rbx);
    rax = F_142215830_sub_142213D70(rcx, rdx, r8, r9);
    L_142213D90:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x2c)));
    rcx = (u64)((u64)(&g_rip_14291B4A0));
    { u16 _a = (u16)(*(u16*)(rcx + rax*4)), _b = (u16)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142213DBA;
    rcx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)((u64)(&g_rip_14291E678));
    r9 = (u64)(u32)(7ULL);
    rdx = (u64)(rbx);
    rax = F_142215910_sub_142213D70(rcx, rdx, r8, r9);
    L_142213DBA:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142213DD4;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x34)));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14221FFF0_sub_142213D70(rcx, rdx, r8, r9);
    goto L_142213DE9;
    L_142213DD4:;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_142210CB0_sub_142213D70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + rax));
    L_142213DE9:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142214130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142214200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422142E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)((long long)(i32)((u32)(r9)));
    rcx = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(r8);
    rbp = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(r8 + 0x40)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142214320;
    r9 = (u64)((u64)(&g_rip_14291E320));
    rdx = (u64)(rbx);
    r8 = (u64)((u64)(&g_rip_14291E800));
    rax = F_142215830_sub_1422142E0(rcx, rdx, r8, r9);
    L_142214320:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142214340;
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)((u64)(&g_rip_14291E3A8));
    r8 = (u64)((u64)(&g_rip_14291E800));
    rdx = (u64)(rbx);
    rax = F_142215830_sub_1422142E0(rcx, rdx, r8, r9);
    L_142214340:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x2c)));
    rcx = (u64)((u64)(&g_rip_14291B4A0));
    { u16 _a = (u16)(*(u16*)(rcx + rax*4)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14221436A;
    rcx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)((u64)(&g_rip_14291E800));
    r9 = (u64)(u32)(0xaULL);
    rdx = (u64)(rbx);
    rax = F_142215910_sub_1422142E0(rcx, rdx, r8, r9);
    L_14221436A:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142214384;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x34)));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142220450_sub_1422142E0(rcx, rdx, r8, r9);
    goto L_142214399;
    L_142214384:;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_142210CB0_sub_1422142E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + rsi*8));
    L_142214399:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142214540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_142214559;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_142210CB0_sub_142214540(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + rsi*8));
    L_142214559:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142214610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_142214628;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_142210CB0_sub_142214610(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rax + rsi*4));
    L_142214628:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422146E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1422146F9;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_142210CB0_sub_1422146E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + rsi*8));
    L_1422146F9:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422148A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_142210BF0_sub_1422148A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142214970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_142210CB0_sub_142214970(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(*(u16*)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142214A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_142210CB0_sub_142214A40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142215D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(r8 + 0x40)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142215D36;
    r9 = (u64)((u64)(&g_rip_14291E320));
    rdx = (u64)(rbx);
    r8 = (u64)((u64)(&g_rip_14291E670));
    rax = F_142215830_sub_142215D10(rcx, rdx, r8, r9);
    L_142215D36:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142215D56;
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)((u64)(&g_rip_14291E358));
    r8 = (u64)((u64)(&g_rip_14291E670));
    rdx = (u64)(rbx);
    rax = F_142215830_sub_142215D10(rcx, rdx, r8, r9);
    L_142215D56:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x2c)));
    rcx = (u64)((u64)(&g_rip_14291B4A0));
    { u16 _a = (u16)(*(u16*)(rcx + rax*4)), _b = (u16)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142215D80;
    rcx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)((u64)(&g_rip_14291E670));
    r9 = (u64)(u32)(7ULL);
    rdx = (u64)(rbx);
    rax = F_142215910_sub_142215D10(rcx, rdx, r8, r9);
    L_142215D80:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142215DA5;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x34)));
    r9 = (u64)(u32)((u8)(rbp));
    r8 = (u64)(u32)(*(u8*)(rbx + 0x2c));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_142224BE0_sub_142215D10(rcx, rdx, r8, r9);
    goto L_142215DB8;
    L_142215DA5:;
    r9 = (u64)(rsp + 0x58);
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_142211540_sub_142215D10(rcx, rdx, r8, r9);
    L_142215DB8:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142215F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_142210FC0_sub_142215F90(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142217803(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x48ULL)));
    zf = ((u8)((((u8)(rax)) | (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rbx + 8) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rax + 0xc));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    *(u16*)(r10) = (u16)(r9);
    *(u16*)(r10 + 8) = (u16)((u32)(r8));
    *(u16*)(r10 + 0xc) = (u16)((u32)(rdx));
    return F_142217B0E_sub_142217803(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_142210EC0_sub_142217803(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_142210EC0_sub_142217803(rcx, rdx, r8, r9);
    return F_1422177EC_sub_142217803(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    return rax;
}

u64 sub_142218AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142219430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    r9 = (u64)(u32)((u32)(rax));
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    return F_142219651_sub_142219430(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r12));
    r9 = (u64)(u32)((u32)(r15));
    r8 = (u64)(rsi);
    rdx = (u64)(r13);
    rcx = (u64)(r14);
    rbx = (u64)(*(u16*)(rax + 0x1e8));
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x140)))(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    r9 = (u64)(rax);
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    return F_142219651_sub_142219430(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r12));
    r9 = (u64)(u32)((u32)(r15));
    r8 = (u64)(rsi);
    rdx = (u64)(r13);
    rcx = (u64)(r14);
    rbx = (u64)(*(u16*)(rax + 0x1f0));
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x148)))(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    r9 = (u64)(u32)((u32)(rax));
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    return F_142219651_sub_142219430(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r12));
    r9 = (u64)(u32)((u32)(r15));
    r8 = (u64)(rsi);
    rdx = (u64)(r13);
    rcx = (u64)(r14);
    rbx = (u64)(*(u16*)(rax + 0x1f8));
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x150)))(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    r9 = (u64)(rax);
    return rax;
}

u64 sub_142219ECF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    rbx = (u64)(rcx);
    rcx = (u64)(rdx);
    return rax;
}

u64 sub_14221A060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    r14 = (u64)(rcx);
    rcx = (u64)(rdx);
    r15 = (u64)(rdx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r14);
    return rax;
}

u64 sub_14221A1F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbp));
    goto L_14221A200;
    rax = F_1403D0320_sub_14221A1F7(rcx, rdx, r8, r9);
    L_14221A200:;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14221B4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(r8));
    rbp = (u64)(u32)((u32)(rcx));
    rcx = (u64)(r8);
    rbx = (u64)(r9);
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14221B567;
    rdx = (u64)(*(u16*)(rax));
    r10 = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14221B534;
    rdx = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_14221B534;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u16*)(rsp + 0x78) = (u16)((u32)(rdx));
    *(u16*)(rbx + 8) = (u16)(rcx);
    rdi = (u64)(u32)((u32)(rdx));
    goto L_14221B54D;
    L_14221B534:;
    rdx = (u64)(rsp + 0x78);
    rcx = (u64)(rbx);
    rax = F_1403CF940_sub_14221B4D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221B5D5;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x78));
    L_14221B54D:;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = F_14220F960_sub_14221B4D0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1403CF5C0_sub_14221B4D0(rcx, rdx, r8, r9);
    goto L_14221B5D7;
    L_14221B567:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14221B593;
    { u16 _a = (u16)(*(u16*)(rdi + 0x2c)), _b = (u16)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14221B593;
    rax = (u64)(*(u16*)(rax));
    r8 = (u64)(rdi);
    r9 = (u64)(*(u16*)(rbx + 0x48));
    rdx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x120)))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_14221BD40_sub_14221B4D0(rcx, rdx, r8, r9);
    goto L_14221B5D7;
    L_14221B593:;
    r9 = (u64)(u32)(0x1b6ULL);
    r8 = (u64)((u64)(&g_rip_14291EA40));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_14221B4D0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291C8E8));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14221B4D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x78);
    rax = F_1403CC730_sub_14221B4D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14221B4D0(rcx, rdx, r8, r9);
    L_14221B5D5:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14221B5D7:;
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14221BC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    r15 = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    rcx = (u64)(r15);
    r14 = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(r15));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    r12 = (u64)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    L_14221BC50:;
    rax = (u64)(*(u16*)(rdi + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rdi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14221BC6D;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_14221BC6D;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rbx = (u64)(u32)((u32)(rcx));
    *(u16*)(rdi + 8) = (u16)(rax);
    goto L_14221BC77;
    L_14221BC6D:;
    rcx = (u64)(rdi);
    rax = F_1403CF700_sub_14221BC00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    L_14221BC77:;
    *(u16*)(rdi + 0x20) = (u16)((u32)(rbx));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221BD1E;
    rax = (u64)(u32)((u32)(rbx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14221BD1E;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221BD04;
    rbp = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r14);
    rbp = (u64)(u32)((((u32)(rbp)) >> (3ULL)));
    zf = ((u32)((((u32)(rbp)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rbp)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_1421FDE90_sub_14221BC00(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14221BD04;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(r14);
    rax = F_1421FDCA0_sub_14221BC00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221BCE8;
    rcx = (u64)(*(u16*)(rdi + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14221BCD5;
    rax = (u64)(*(u16*)(r12));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x238)))(rcx, rdx, r8, r9);
    goto L_14221BCE0;
    L_14221BCD5:;
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(r14);
    rax = F_1421FDB90_sub_14221BC00(rcx, rdx, r8, r9);
    L_14221BCE0:;
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14221BD04;
    L_14221BCE8:;
    rax = (u64)(*(u16*)(r14 + 0x20));
    { u8 _a = (u8)(*(u8*)(rax + 0x58)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14221BD04;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14221BD04;
    rdx = (u64)(r15);
    rcx = (u64)(rdi);
    rax = F_14221B5F0_sub_14221BC00(rcx, rdx, r8, r9);
    goto L_14221BD14;
    L_14221BD04:;
    r9 = (u64)(rdi);
    r8 = (u64)(r15);
    rdx = (u64)(rsi);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14221A710_sub_14221BC00(rcx, rdx, r8, r9);
    L_14221BD14:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14221BC50;
    goto L_14221BD20;
    L_14221BD1E:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14221BD20:;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14221C6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r15 = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14220A790_sub_14221C6C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14221C80C;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rsi));
    L_14221C6F2:;
    rax = (u64)(*(u16*)(r15));
    rbx = (u64)(*(u16*)(rax));
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221C7D3;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14221C7B6;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14221C798;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14221C757;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14221C7EC;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | (3ULL)));
    zf = ((u32)((((u32)(rdx)) | (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403D06C0_sub_14221C6C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rdi);
    rax = F_14221C6C0_sub_14221C6C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | (4ULL)));
    zf = ((u32)((((u32)(rdx)) | (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403D06C0_sub_14221C6C0(rcx, rdx, r8, r9);
    goto L_14221C7EC;
    L_14221C757:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | (2ULL)));
    zf = ((u32)((((u32)(rdx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403D06C0_sub_14221C6C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax + 8));
    rax = F_1403D06C0_sub_14221C6C0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)(*(u16*)(rax + 8));
    rdx = (u64)(*(u16*)(rax));
    if (zf) goto L_14221C791;
    rax = F_1403D0400_sub_14221C6C0(rcx, rdx, r8, r9);
    goto L_14221C7EC;
    L_14221C791:;
    rax = F_1403D0580_sub_14221C6C0(rcx, rdx, r8, r9);
    goto L_14221C7EC;
    L_14221C798:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | (1ULL)));
    zf = ((u32)((((u32)(rdx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403D06C0_sub_14221C6C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1403D04F0_sub_14221C6C0(rcx, rdx, r8, r9);
    goto L_14221C7EC;
    L_14221C7B6:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | (5ULL)));
    zf = ((u32)((((u32)(rdx)) | (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403D06C0_sub_14221C6C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1403D0490_sub_14221C6C0(rcx, rdx, r8, r9);
    goto L_14221C7EC;
    L_14221C7D3:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403D06C0_sub_14221C6C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1403D07E0_sub_14221C6C0(rcx, rdx, r8, r9);
    L_14221C7EC:;
    rcx = (u64)(r15);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14220A790_sub_14221C6C0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14221C6F2;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_14221C80C:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14221CAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    return rax;
}

u64 sub_14221CED1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    return rax;
}

u64 sub_14221D050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1403CF1E0_sub_14221D050(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14221DD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14221DD50:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_142225850_sub_14221DD50(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C4FFD0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14221DD50(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14221DD50;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14221DE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rax = F_14020A000_sub_14221DE70(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_14221DE94;
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14221DE70(rcx, rdx, r8, r9);
    L_14221DE94:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14221E128(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11) = (u8)(((*(u8*)(r11)) | ((u8)(rdi))));
    zf = ((u8)(((*(u8*)(r11)) | ((u8)(rdi)))) == 0); sf = ((u8)(((*(u8*)(r11)) | ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14221E236(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x48d88b48ULL)));
    zf = ((u32)((((u32)(rax)) | (0x48d88b48ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x48d88b48ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    goto L_14221E244;
    rbx = (u64)(*(u16*)(rdi + 0x28));
    L_14221E244:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14221E450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221E467;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rdi + 0x28) = (u16)(rbx);
    goto L_14221E474;
    L_14221E467:;
    rbx = (u64)(rax);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    goto L_14221E474;
    rbx = (u64)(*(u16*)(rdi + 0x28));
    L_14221E474:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14221E48B;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403D0C20_sub_14221E450(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    L_14221E48B:;
    rcx = (u64)(*(u16*)(rbx));
    r11 = (u64)(rsp + 0x70);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u16*)(rsp + 0xa0));
    *(u16*)(rcx + rdx*4) = (u16)((u32)(rax));
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14221F420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((u32)(rdx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14221F830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020A000_sub_14221F830(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_14221F830(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142220830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14291F701));
    return rax;
}

u64 sub_142220C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_142220C35;
    rax = (u64)(rbx);
    L_142220C35:;
    rcx = (u64)((u64)(&g_rip_14221F6A0));
    *(u16*)(&g_rip_1432F7990) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1403CD170_sub_142220C30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422224D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    return rax;
}

u64 sub_142224181(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(rdx + rbp));
    rax = F_1403D04F0_sub_142224181(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_142227470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x1c) = (u16)((u16)(rax));
    *(u8*)(rcx + 0x1e) = (u8)((u8)(rax));
    rax = (u64)(rcx);
    return rax;
    return F_F4FC738D_sub_142227470(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 0x18);
    return rax;
}

u64 sub_1422284F0(u64 a1, u64 a2, u64 a3, u64 a4) {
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

u64 sub_14222BCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((u32)(r8));
    rax = F_142227D90_sub_14222BCA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x28));
    return rax;
}

u64 sub_14222C810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14222C2B0_sub_14222C810(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_1403D1A70_sub_14222C810(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14222DEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_14222DEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x480002c8ULL);
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14222E6D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rdi = (u64)(*(u16*)(rax));
    r10 = (u64)(*(u16*)(rax + 0x10));
    rsi = (u64)(((rsi) - (rdi)));
    zf = ((u64)(rsi) == (u64)(rdi)); cf = ((u64)(rsi) < (u64)(rdi)); sf = ((u64)(((rsi) - (rdi))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14222E830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222E868;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222E868;
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r8);
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(rsp + 0x20);
    rax = F_1422272A0_sub_14222E830(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rax + 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14222E868;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14222E868:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14222FBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _r = (u16)(*(u16*)(rbp - 0x39)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222FC10;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222FBF0(rcx, rdx, r8, r9);
    L_14222FC10:;
    rcx = (u64)(r15 + 0x28);
    rax = F_142255C30_sub_14222FBF0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_14222FBC0_sub_14222FBF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422304A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rsi = (u64)(rcx);
    r8 = (u64)(u32)((u32)(rdx));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)((u32)(rbp));
    rdx = (u64)(*(u16*)(rcx + 0x18));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_1421FDB90_sub_1422304A0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142230597;
    rax = (u64)(u32)(*(u8*)(rax + 0x2c));
    *(u8*)(rdi) = (u8)((u8)(rax));
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u8*)(rdi + 1) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbx + 0x70));
    rcx = (u64)(u32)(*(u8*)(rax + 0x44));
    *(u8*)(rdi + 2) = (u8)((u8)(rcx));
    rcx = (u64)((u64)(&g_rip_14291B4A0));
    *(u16*)(rdi + 0x18) = (u16)(rbx);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x2c)));
    rcx = (u64)(u32)(*(u16*)(rcx + rax*4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14223057D;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(*(u16*)(rbx + 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14223056B;
    r9 = (u64)(u32)(0x101ULL);
    r8 = (u64)((u64)(&g_rip_142920040));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_1422304A0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1429200E8));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1422304A0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142920120));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1422304A0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rax);
    rax = F_1403CC7F0_sub_1422304A0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_1422304A0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(1ULL);
    L_14223056B:;
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142230595;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1422304A0(rcx, rdx, r8, r9);
    goto L_142230595;
    L_14223057D:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142230595;
    rax = (u64)((u64)(&g_rip_142232640));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    L_142230595:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_142230597:;
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422304E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rax + 0x44));
    *(u8*)(rdi + 2) = (u8)((u8)(rcx));
    rcx = (u64)((u64)(&g_rip_14291B4A0));
    *(u16*)(rdi + 0x18) = (u16)(rbx);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x2c)));
    rcx = (u64)(u32)(*(u16*)(rcx + rax*4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14223057D;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(*(u16*)(rbx + 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14223056B;
    r9 = (u64)(u32)(0x101ULL);
    r8 = (u64)((u64)(&g_rip_142920040));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_1422304E0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1429200E8));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1422304E0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142920120));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1422304E0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rax);
    rax = F_1403CC7F0_sub_1422304E0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_1422304E0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(1ULL);
    L_14223056B:;
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142230595;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1422304E0(rcx, rdx, r8, r9);
    goto L_142230595;
    L_14223057D:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142230595;
    rax = (u64)((u64)(&g_rip_142232640));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    L_142230595:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422305B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r10 = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142230637;
    L_1422305C0:;
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1422305CE;
    r10 = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    goto L_1422305D2;
    L_1422305CE:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_1422305D2:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422305C0;
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142230637;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(r10 + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142230637;
    rax = (u64)(u32)(*(u8*)(r10 + 0x32));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142230637;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(*(u16*)(r10 + 0x28));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223062A;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(r8);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(r9);
    rbx = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(r9));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_14223062A:;
    rax = (u64)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_142230637:;
    rax = (u64)(*(u16*)(r9));
    rdx = (u64)(r8);
    rcx = (u64)(r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422306E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142230700;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1403D0320_sub_1422306E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142230700;
    rcx = (u64)(rbx + 0x28);
    rax = F_14221EA60_sub_1422306E0(rcx, rdx, r8, r9);
    L_142230700:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142230780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 8)), _b = (u8)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rcx);
    if (!zf) goto L_14223080E;
    { u8 _a = (u8)(*(u8*)(rcx + 9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14223080E;
    rax = (u64)(u32)(*(u8*)(rcx + 0xa));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422307A5;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1422307A5:;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)(*(u16*)(&g_rip_1426ABF84));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1422307C6;
    rcx = (u64)(u32)((u32)(rdi));
    goto L_1422307D3;
    L_1422307C6:;
    rcx = (u64)(u32)((u32)(rdx));
    rax = F_1403D0320_sub_142230780(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0xa));
    L_1422307D3:;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(*(u16*)(rcx));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422307E4;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x38)))(rcx, rdx, r8, r9);
    goto L_1422307E7;
    L_1422307E4:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x40)))(rcx, rdx, r8, r9);
    L_1422307E7:;
    rbx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1422307F9;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_142230780(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    L_1422307F9:;
    rax = (u64)(u32)(rdi + rbx);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14223080E:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221EA60_sub_142230780(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142230A2A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r9);
    return rax;
}

u64 sub_142230A37(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(r8);
    rbx = (u64)(rdx);
    rbp = (u64)(rcx);
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142230B6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rcx = (u64)(rsp + 0x30);
    return F_142230C3B_sub_142230B6A(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_142231440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rax));
    r8 = (u64)(r8 + 8);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rcx = (u64)(*(u16*)(r8 + rax - 8));
    *(u8*)(rbx) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    *(u8*)(rbx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 2) = (u8)((u8)(rax));
    rdx = (u64)(((rdx) >> (0x20ULL)));
    zf = ((u64)(((rdx) >> (0x20ULL))) == 0); sf = ((u64)(((rdx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 4) = (u8)((u8)(rdx));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 5) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 6) = (u8)((u8)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 3) = (u8)((u8)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 7) = (u8)((u8)(rdx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_142232420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 8));
    r8 = (u64)((u64)(&g_rip_13FFFFC00));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(rcx + 9)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14223252F;
    rax = (u64)(u32)(*(u16*)(r8 + rax*4 + 0x291b8a0));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_142232568;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(r8 + rax*4 + 0x2232980));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14223247E;
    rbx = (u64)(u32)(*(u16*)(rax + 0xc));
    rbx = (u64)(u32)((((u32)(rbx)) << (2ULL)));
    zf = ((u32)((((u32)(rbx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14223247E:;
    rbx = (u64)(u32)((((u32)(rbx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142232568;
    rax = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142232494;
    rbx = (u64)(u32)(*(u16*)(rax + 0xc));
    rbx = (u64)(u32)((((u32)(rbx)) << (3ULL)));
    zf = ((u32)((((u32)(rbx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_142232494:;
    rbx = (u64)(u32)((((u32)(rbx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142232568;
    rax = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422324A7;
    rbx = (u64)(u32)(*(u16*)(rax + 0xc));
    L_1422324A7:;
    rbx = (u64)(u32)((((u32)(rbx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142232568;
    rsi = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422324BF;
    rdi = (u64)(u32)(*(u16*)(rsi + 0x10));
    rdi = (u64)(u32)((((u32)(rdi)) << (3ULL)));
    zf = ((u32)((((u32)(rdi)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1422324C1;
    L_1422324BF:;
    rdi = (u64)(u32)((u32)(rbx));
    L_1422324C1:;
    { u16 _a = (u16)(*(u16*)(rsi + 0xc)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14223252A;
    r14 = (u64)(rbx);
    L_1422324D0:;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(r14 + rax));
    rax = F_1422171D0_sub_142232420(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) + (0x28ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(r14 + 8);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1422324D0;
    rbx = (u64)(u32)(rdi + 0x18);
    goto L_142232568;
    rsi = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142232501;
    rdi = (u64)(u32)(*(u16*)(rsi + 0x10));
    rdi = (u64)(u32)((((u32)(rdi)) << (3ULL)));
    zf = ((u32)((((u32)(rdi)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142232503;
    L_142232501:;
    rdi = (u64)(u32)((u32)(rbx));
    L_142232503:;
    { u16 _a = (u16)(*(u16*)(rsi + 0xc)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14223252A;
    r14 = (u64)(rbx);
    L_142232510:;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(r14 + rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r14 = (u64)(r14 + 8);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142232510;
    L_14223252A:;
    rbx = (u64)(u32)(rdi + 0x18);
    goto L_142232568;
    L_14223252F:;
    r8 = (u64)(u32)(*(u16*)(r8 + rax*4 + 0x291b8a0));
    r8 = (u64)(u32)((((u32)(r8)) - (9ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(9ULL)); cf = ((u32)((u32)(r8)) < (u32)(9ULL)); sf = ((u32)((((u32)(r8)) - (9ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14223255D;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142232568;
    { u8 _r = (u8)(*(u8*)(rdx + 0xa)) & (u8)(0xf0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx));
    if (zf) goto L_142232556;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_142232568;
    L_142232556:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_142232568;
    L_14223255D:;
    rcx = (u64)(*(u16*)(rcx));
    rax = F_1422171D0_sub_142232420(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(rax + 0x28);
    L_142232568:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142232780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1422327B1;
    rax = (u64)(u32)((u8)(rbx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (7ULL)));
    zf = ((u32)((((u32)(rbx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)((u8)(rax));
    rax = (u64)(rdx + 2);
    *(u8*)(rdx + 1) = (u8)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1422327B1:;
    rcx = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0750_sub_142232780(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142232820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x58)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142232838;
    *(u8*)(rbx) = (u8)((u8)(rax));
    rax = (u64)(rbx + 1);
    goto L_142232842;
    L_142232838:;
    rdx = (u64)(rbx);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0750_sub_142232820(rcx, rdx, r8, r9);
    L_142232842:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    r8 = (u64)(*(u16*)(rcx + 0x50));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142233150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    return rax;
}

u64 sub_142233899(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CDBB0_sub_142233899(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_142233A39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CDBB0_sub_142233A39(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_14223426D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_142234280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142234AAA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14165BC00_sub_142234AAA(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x30);
    rax = F_140210370_sub_142234AAA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_142234B8E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x9dULL)));
    zf = ((u8)((((u8)(rax)) | (0x9dULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x9dULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1429205B8));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_142234B8E(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_142247A30_sub_142234B8E(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142234CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_142234CD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_142247AB0_sub_142234CD0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142234E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142920228));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_142234E50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x40) = (u16)(rax);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    *(u16*)(rbx + 0x50) = (u16)(rax);
    *(u16*)(rbx + 0x58) = (u16)(rax);
    *(u16*)(rbx + 0x60) = (u16)(rax);
    *(u16*)(rbx + 0x68) = (u16)(rax);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x78) = (u16)(rax);
    *(u16*)(rbx + 0x80) = (u16)(rax);
    *(u16*)(rbx + 0x88) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x90) = (u16)(rax);
    *(u16*)(rbx + 0x98) = (u16)(rax);
    *(u16*)(rbx + 0xa0) = (u16)((u32)(rax));
    *(u16*)(rbx + 0xa8) = (u16)(rax);
    *(u16*)(rbx + 0xb0) = (u16)(rax);
    *(u16*)(rbx + 0xb8) = (u16)((u32)(rax));
    rax = F_142247BE0_sub_142234E50(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142234E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x68) = (u16)(rax);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x78) = (u16)(rax);
    *(u16*)(rbx + 0x80) = (u16)(rax);
    *(u16*)(rbx + 0x88) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x90) = (u16)(rax);
    *(u16*)(rbx + 0x98) = (u16)(rax);
    *(u16*)(rbx + 0xa0) = (u16)((u32)(rax));
    *(u16*)(rbx + 0xa8) = (u16)(rax);
    *(u16*)(rbx + 0xb0) = (u16)(rax);
    *(u16*)(rbx + 0xb8) = (u16)((u32)(rax));
    rax = F_142247BE0_sub_142234E90(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142234EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142235020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142920818));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14165BC00_sub_142235020(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x30);
    rax = F_140210370_sub_142235020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rdi + 0x40) = (u16)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x48) = (u16)(rax);
    *(u16*)(rdi + 0x50) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x38) = (u16)(rax);
    *(u16*)(rdi + 0x58) = (u16)((u16)(rax));
    *(u8*)(rdi + 0x5a) = (u8)((u8)(rax));
    rax = F_14223D930_sub_142235020(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142235070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142235150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142920B10));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14165BC00_sub_142235150(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x30);
    rax = F_140210370_sub_142235150(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rdi + 0x40) = (u16)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x48) = (u16)(rax);
    *(u16*)(rdi + 0x50) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x38) = (u16)(rax);
    return rax;
}

u64 sub_1422353D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142920D70));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_1422353D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = F_14223E4B0_sub_1422353D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422354D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_1422354D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = F_142247D30_sub_1422354D0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142235500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142920C40));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_142235600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_142235600(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141F54F20_sub_142235600(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142235780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142235780:;
    rax = (u64)(*(u16*)(rbx + 0x50));
    rcx = (u64)(*(u16*)(r14 + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142235797;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142235797:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x5c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142235780;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rax = F_14020A000_sub_142235780(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rbx + 0x44)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1422357E2;
    r14 = (u64)(rdi);
    L_1422357C0:;
    rax = (u64)(*(u16*)(rbx + 0x38));
    rcx = (u64)(*(u16*)(r14 + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422357D7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1422357D7:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x44)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1422357C0;
    L_1422357E2:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_14020A000_sub_142235780(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rbx + 0x2c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142235822;
    rsi = (u64)(rdi);
    L_142235800:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142235817;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142235817:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x2c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142235800;
    L_142235822:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_14020A000_sub_142235780(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_142235780(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_142235780(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142235850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142235860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14220F380_sub_142235860(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_142235860(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142235900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142235900:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142235917;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142235917:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x2c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142235900;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_14020A000_sub_142235900(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_142235900(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_142235900(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142235C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x48));
    rax = (u64)((u64)(&g_rip_1429208B0));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142235CA3;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142235CA3;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142235C96;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142235C50(rcx, rdx, r8, r9);
    L_142235C96:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_142235C50(rcx, rdx, r8, r9);
    L_142235CA3:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x5c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142235CD8;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_142235CB1:;
    rax = (u64)(*(u16*)(rbx + 0x50));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142235CC8;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142235CC8:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x5c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142235CB1;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_142235CD8:;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rax = F_14020A000_sub_142235C50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rax = F_14220F380_sub_142235C50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14221DDA0_sub_142235C50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_142235C50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142235C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142235C80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_142235C80(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x5c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142235CD8;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_142235CB1:;
    rax = (u64)(*(u16*)(rbx + 0x50));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142235CC8;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142235CC8:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x5c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142235CB1;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_142235CD8:;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rax = F_14020A000_sub_142235C80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rax = F_14220F380_sub_142235C80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14221DDA0_sub_142235C80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_142235C80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142235CF6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_142235CF6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142235F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142920190));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x24)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142235FC7;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rbx));
    L_142235FA0:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142235FB7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142235FB7:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142235FA0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_142235FC7:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = F_14020A000_sub_142235F70(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_142235F70(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_142235F70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142236130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142920818));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x4c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142236187;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_142236160:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142236177;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142236177:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x4c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142236160;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_142236187:;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rax = F_14020A000_sub_142236130(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rax = F_14220F380_sub_142236130(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14221DDA0_sub_142236130(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_142236130(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422364F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020A000_sub_1422364F9(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rax = F_14220F380_sub_1422364F9(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14221DDA0_sub_1422364F9(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_1422364F9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142236530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142920D70));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x24)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142236587;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rbx));
    L_142236560:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142236577;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142236577:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142236560;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_142236587:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = F_14020A000_sub_142236530(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_142236530(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_142236530(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223654E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rbx));
    L_142236560:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142236577;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142236577:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142236560;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142236587(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = F_14020A000_sub_142236587(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_142236587(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_142236587(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422365C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x6ea713ULL)));
    zf = ((u32)((((u32)(rax)) + (0x6ea713ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6ea713ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223660D;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223660D;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1422365F9;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422365C0(rcx, rdx, r8, r9);
    L_1422365F9:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1422365C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_14223660D:;
    rdi = (u64)(*(u16*)(rbx + 0x50));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142236645;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142236645;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142236638;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422365C0(rcx, rdx, r8, r9);
    L_142236638:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1422365C0(rcx, rdx, r8, r9);
    L_142236645:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rax = F_14020A000_sub_1422365C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = F_14020A000_sub_1422365C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_1422365C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_1422365C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142236727(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx + rbp + 0x48));
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142236747;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142236727(rcx, rdx, r8, r9);
    L_142236747:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_142236727(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142236760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdi));
    L_142236762:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142236779;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142236779:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142236762;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = F_14020A000_sub_142236760(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_142236760(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_142236760(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422369B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = (u64)((u64)(&g_rip_142920948));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x4c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142236A07;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_1422369E0:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422369F7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1422369F7:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x4c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1422369E0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_142236A07:;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rax = F_14020A000_sub_1422369B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rax = F_14220F380_sub_1422369B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14221DDA0_sub_1422369B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14220DC20_sub_1422369B0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_142236A47;
    rdx = (u64)(u32)(0x60ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1422369B0(rcx, rdx, r8, r9);
    L_142236A47:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142236A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142236A9D;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142236A80(rcx, rdx, r8, r9);
    L_142236A9D:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_142236A80(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_1432F7A08)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142236AC6;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142236AC6;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142236AC6:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_142236A80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14220DC20_sub_142236A80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142236AEA;
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_142236A80(rcx, rdx, r8, r9);
    L_142236AEA:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142236B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = (u64)((u64)(&g_rip_1429209E0));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x4c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142236B57;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_142236B30:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142236B47;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142236B47:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x4c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142236B30;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_142236B57:;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    return rax;
}

u64 sub_142236DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 0x30);
    rax = F_14220F380_sub_142236DB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14221DDA0_sub_142236DB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14220DC20_sub_142236DB0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_142236DE7;
    rdx = (u64)(u32)(0x68ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_142236DB0(rcx, rdx, r8, r9);
    L_142236DE7:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142236DD6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_142236DE7;
    rdx = (u64)(u32)(0x68ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_142236DD6(rcx, rdx, r8, r9);
    L_142236DE7:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = F_142235D10_sub_142236DD6(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1422371F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142237230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142237230:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142237247;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142237247:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x4c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142237230;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rax = F_14020A000_sub_142237230(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rax = F_14220F380_sub_142237230(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14221DDA0_sub_142237230(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14220DC20_sub_142237230(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_142237297;
    rdx = (u64)(u32)(0x60ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_142237230(rcx, rdx, r8, r9);
    L_142237297:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142237430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142237626(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x18));
    rax = F_14020A000_sub_142237626(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_142237626(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14220DC20_sub_142237626(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142237652;
    rdx = (u64)(u32)(0x58ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_142237626(rcx, rdx, r8, r9);
    L_142237652:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_142237C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142237CE4;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)(rbx + 0xa);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142237CB8;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x18));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_142237C9D;
    rbx = (u64)(u32)((u32)(rsi));
    goto L_142237CB6;
    L_142237C9D:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142237CAC;
    rbx = (u64)(u32)(1ULL);
    goto L_142237CB6;
    L_142237CAC:;
    rax = F_1403D0320_sub_142237C70(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_142237CB6:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    L_142237CB8:;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142237CDF;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x1c));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_142237CDB;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142237CD4;
    rsi = (u64)(u32)(1ULL);
    goto L_142237CDB;
    L_142237CD4:;
    rax = F_1403D0320_sub_142237C70(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    L_142237CDB:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_142237CDF:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_142237CE4:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142237CFF;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142237CFF;
    rax = F_142219C60_sub_142237C70(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_142237CFF:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422383C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422383F9;
    rcx = (u64)(*(u16*)(rdi + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422383D9;
    rax = (u64)(*(u16*)(&g_rip_1432F79F0));
    rcx = (u64)(*(u16*)(rax + 0x48));
    L_1422383D9:;
    rax = F_142238430_sub_1422383C0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1422383F1;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_1422383C0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    L_1422383F1:;
    rax = (u64)(u32)(r14 + rsi);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1422383F9:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223841E;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14223841E;
    rax = F_142219C60_sub_1422383C0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_14223841E:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223904D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rsp));
    r12 = (u64)(r15);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rcx = (u64)(*(u16*)(r12 + rax));
    rax = F_1422393B0_sub_14223904D(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14223907E;
    rax = (u64)(u32)(1ULL);
    goto L_142239086;
    L_14223907E:;
    rcx = (u64)(u32)((u32)(r14));
    rax = F_1403D0320_sub_14223904D(rcx, rdx, r8, r9);
    L_142239086:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(((u32)(r13)) + 1); zf = ((u32)((u32)(r13)) == 0);
    return rax;
}

u64 sub_1422391EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142239200;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142239200;
    rax = F_142219C60_sub_1422391EB(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_142239200:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1422394B9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 0x18));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1422394D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(r15 + rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142239516;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223950D;
    rbx = (u64)(*(u16*)(rbp + 0x18));
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1422394FB;
    rdx = (u64)(u32)(1ULL);
    goto L_142239508;
    L_1422394FB:;
    rax = F_1403D0320_sub_1422394D6(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    L_142239508:;
    rbx = (u64)(u32)(rdx + 1);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    L_14223950D:;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142239516;
    rbx = (u64)(u32)((((u32)(rbx)) + (2ULL)));
    zf = ((u32)((((u32)(rbx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_142239516:;
    rax = (u64)(*(u16*)(rbp + 8));
    rcx = (u64)(rbp + 8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142239531;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142239531;
    rax = F_142219C60_sub_1422394D6(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_142239531:;
    *(u16*)(rbp + 0x14) = (u16)((u32)(rbx));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142239543;
    rax = (u64)(u32)(1ULL);
    goto L_14223954A;
    L_142239543:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1403D0320_sub_1422394D6(rcx, rdx, r8, r9);
    L_14223954A:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142239610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rdi + 0x5a) = (u8)((u8)(rax));
    { u16 _a = (u16)(*(u16*)(rdi + 0x48)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1422398B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142239CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rsi + 8);
    return rax;
}

u64 sub_142239E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 0x60));
    return rax;
}

u64 sub_142239E9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x20) = (u16)((u32)(r14));
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14223A17A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14223A187;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220FC90_sub_14223A17A(rcx, rdx, r8, r9);
    L_14223A187:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14223A190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(0xfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223A294;
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223A1CF;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223A1CF;
    rax = (u64)(*(u16*)(rcx));
    *(u8*)(rax) = (u8)((u8)(r14));
    *(u16*)(rcx + 8) = (u16)(r14);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_14223A1CF:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223A1F1;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223A1F1;
    rax = (u64)(*(u16*)(rcx));
    *(u8*)(rax) = (u8)((u8)(r14));
    *(u16*)(rcx + 8) = (u16)(r14);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_14223A1F1:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223A214;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223A214;
    rax = (u64)(*(u16*)(rcx));
    *(u8*)(rax) = (u8)((u8)(r14));
    *(u16*)(rcx + 8) = (u16)(r14);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_14223A214:;
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223A28F;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223A28A;
    rcx = (u64)(rdi + 8);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rax = F_14221F5D0_sub_14223A190(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0x58) = (u8)((u8)(r14));
    rbp = (u64)(u32)((u32)(r14));
    { u16 _a = (u16)(*(u16*)(rdi + 0x48)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14223A26E;
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(r14);
    L_14223A250:;
    rax = (u64)(*(u16*)(rdi + 0x40));
    rcx = (u64)(*(u16*)(rsi + rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rsi = (u64)(rsi + 8);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14223A250;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    L_14223A26E:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rdi + 0x30);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x48) = (u16)((u32)(r14));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14223A28A;
    rax = F_14220FC90_sub_14223A190(rcx, rdx, r8, r9);
    L_14223A28A:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    L_14223A28F:;
    r14 = (u64)(*(u16*)(rsp + 0x20));
    L_14223A294:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14223A2B0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220FC90_sub_14223A190(rcx, rdx, r8, r9);
    L_14223A2B0:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14223A685(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14223A6A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_14223A8EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14223E0E0_sub_14223A8EF(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14223AAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x11ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14223AB08;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(u32)(*(u8*)(rdx + rax + 0x223af10));
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4 + 0x223af0c));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_14223AB08:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0x223afULL)));
    zf = ((u32)((((u32)(rax)) + (0x223afULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x223afULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14223AB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14223ACA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x10bce0bULL)));
    zf = ((u32)((((u32)(rax)) + (0x10bce0bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x10bce0bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7AB8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223AD20(u64 a1, u64 a2, u64 a3, u64 a4) {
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

u64 sub_14223AFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223AFF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223AFF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432F7AA0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7AA8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223B050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223B08E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223B050(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223B050(rcx, rdx, r8, r9);
    L_14223B08E:;
    rax = (u64)(*(u16*)(&g_rip_1432F7A90));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7A98));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223B0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223B0FE;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223B0C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223B0C0(rcx, rdx, r8, r9);
    L_14223B0FE:;
    rax = (u64)(*(u16*)(&g_rip_1432F7B40));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7B48));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223B130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223B16E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223B130(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223B130(rcx, rdx, r8, r9);
    L_14223B16E:;
    rax = (u64)(*(u16*)(&g_rip_1432F7B58));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7B60));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223B1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223B1DE;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223B1A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223B1A0(rcx, rdx, r8, r9);
    L_14223B1DE:;
    rax = (u64)(*(u16*)(&g_rip_1432F7B30));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7B38));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223B210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223B24E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223B210(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223B210(rcx, rdx, r8, r9);
    L_14223B24E:;
    rax = (u64)(*(u16*)(&g_rip_1432F7BB0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7BB8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223B280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223B2BE;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223B280(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223B280(rcx, rdx, r8, r9);
    L_14223B2BE:;
    rax = (u64)(*(u16*)(&g_rip_1432F7AF0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7AF8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223B2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223B32E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223B2F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223B2F0(rcx, rdx, r8, r9);
    L_14223B32E:;
    rax = (u64)(*(u16*)(&g_rip_1432F7B20));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7B28));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223B360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223B39E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223B360(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223B360(rcx, rdx, r8, r9);
    L_14223B39E:;
    rax = (u64)(*(u16*)(&g_rip_1432F7BA0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7BA8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223B3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223B40E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223B3D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223B3D0(rcx, rdx, r8, r9);
    L_14223B40E:;
    rax = (u64)(*(u16*)(&g_rip_1432F7BE0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7BE8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223B440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223B47E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223B440(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223B440(rcx, rdx, r8, r9);
    L_14223B47E:;
    rax = (u64)(*(u16*)(&g_rip_1432F7BF0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7BF8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223B4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223B4EE;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223B4B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223B4B0(rcx, rdx, r8, r9);
    L_14223B4EE:;
    rax = (u64)(*(u16*)(&g_rip_1432F7BC0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7BC8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223B520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223B55E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223B520(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223B520(rcx, rdx, r8, r9);
    L_14223B55E:;
    rax = (u64)(*(u16*)(&g_rip_1432F7BD0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7BD8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223BA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x68));
    rdi = (u64)(rcx);
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)((long long)(i32)((u32)(rax)));
    if (sf) goto L_14223BAB8;
    L_14223BAA0:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    rcx = (u64)(*(u16*)(rax + rbx*8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223BAC5;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!sf) goto L_14223BAA0;
    L_14223BAB8:;
    rcx = (u64)(rdi + 8);
    rax = F_142220C60_sub_14223BA80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14223BAD2;
    L_14223BAC5:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14223BAD2:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223BAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14223BF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223BF31;
    r8 = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rdi));
    rax = F_1401FFF20_sub_14223BF20(rcx, rdx, r8, r9);
    L_14223BF31:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223BF65;
    rcx = (u64)(rbx);
    rax = F_142249970_sub_14223BF20(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0xb0));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14223BF60;
    rax = (u64)(*(u16*)(&g_rip_1432F79E8));
    rdx = (u64)(*(u16*)(rax + 0xb0));
    L_14223BF60:;
    rax = F_14223D930_sub_14223BF20(rcx, rdx, r8, r9);
    L_14223BF65:;
    rdx = (u64)(rbp + 8);
    rcx = (u64)(rbx + 8);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_14223BF20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223BF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14223BFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14223BFE6;
    r9 = (u64)(u32)(0x977ULL);
    r8 = (u64)((u64)(&g_rip_142920FC0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_14223BFA0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223BFA0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223BFA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_14223BFE6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223BFF4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223BFA0(rcx, rdx, r8, r9);
    L_14223BFF4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_14223BFA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223C390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_14223C390(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223C390(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223C390(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223C3C4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223C390(rcx, rdx, r8, r9);
    L_14223C3C4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_14223C390(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223C410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_14223C410(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223C410(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223C410(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223C444;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223C410(rcx, rdx, r8, r9);
    L_14223C444:;
    rdx = (u64)(rdi + 0x40);
    rcx = (u64)(rbx + 0x40);
    rax = F_142233E80_sub_14223C410(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x38));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223C47B;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223C46A;
    rax = (u64)(u32)(*(u8*)(rdi + 0x58));
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x58) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x38));
    L_14223C46A:;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223C47B;
    rax = (u64)(u32)(*(u8*)(rdi + 0x59));
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x59) = (u8)((u8)(rax));
    L_14223C47B:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rax = F_142220DE0_sub_14223C410(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x30);
    rcx = (u64)(rbx + 0x30);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_14223C410(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223C4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    return rax;
}

u64 sub_14223C520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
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
    return rax;
}

u64 sub_14223CC40(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    return rax;
}

u64 sub_14223CC6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403CC540_sub_14223CC6A(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223CC6A(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223CC6A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223CCA4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223CC6A(rcx, rdx, r8, r9);
    L_14223CCA4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_14223CC6A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223D32C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC730_sub_14223D32C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223D344;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223D32C(rcx, rdx, r8, r9);
    L_14223D344:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_14223D32C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223D360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rdx);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rbx));
    r15 = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rbx));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14223D3CC;
    r9 = (u64)(u32)(0x3bcULL);
    r8 = (u64)((u64)(&g_rip_142920FC0));
    rdx = (u64)(u32)(rbx + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_14223D360(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223D360(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_14223D360(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(1ULL);
    L_14223D3CC:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223D3DF;
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223D360(rcx, rdx, r8, r9);
    L_14223D3DF:;
    rbp = (u64)(r15 + 0x18);
    rsi = (u64)(r14 + 0x18);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14223D42A;
    r9 = (u64)(u32)(0x3a3ULL);
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsp + 0x20);
    rdi = (u64)(u32)((((u32)(rdi)) | (2ULL)));
    zf = ((u32)((((u32)(rdi)) | (2ULL))) == 0); sf = ((u32)((((u32)(rdi)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403CC540_sub_14223D360(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A5320));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223D360(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_14223D360(rcx, rdx, r8, r9);
    L_14223D42A:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223D43A;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223D360(rcx, rdx, r8, r9);
    L_14223D43A:;
    rdx = (u64)(u32)(*(u16*)(rbp + 8));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rsi + 8))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rsi + 8)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rsi + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403CDBB0_sub_14223D360(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14223D472;
    rdi = (u64)(rbx);
    L_14223D450:;
    rcx = (u64)(rbp);
    rax = F_142232AF0_sub_14223D360(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rdx + rdi));
    rax = F_14223CF20_sub_14223D360(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(rdi + 8);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14223D450;
    L_14223D472:;
    rdx = (u64)(r14 + 8);
    rcx = (u64)(r15 + 8);
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_14223D360(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223D8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_14223D8A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223D920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x60ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x60ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x60ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_14223D920(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223DD60(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    if (!zf) goto L_14223DDB6;
    r9 = (u64)(u32)(0x12bcULL);
    r8 = (u64)((u64)(&g_rip_142920FC0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_14223DD60(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223DD60(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223DD60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_14223DDB6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223DDC4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223DD60(rcx, rdx, r8, r9);
    L_14223DDC4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_14223DD60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223E290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223E2A1;
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFF20_sub_14223E290(rcx, rdx, r8, r9);
    L_14223E2A1:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223E2D0;
    rcx = (u64)(rbp);
    rax = F_142249E20_sub_14223E290(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 0x38));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14223E2CB;
    rax = (u64)(*(u16*)(&g_rip_1432F7A10));
    rdx = (u64)(*(u16*)(rax + 0x38));
    L_14223E2CB:;
    rax = F_14223E380_sub_14223E290(rcx, rdx, r8, r9);
    L_14223E2D0:;
    rdx = (u64)(r14 + 8);
    rcx = (u64)(rbp + 8);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_14223E290(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223E310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14223E356;
    r9 = (u64)(u32)(0x1127ULL);
    r8 = (u64)((u64)(&g_rip_142920FC0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_14223E310(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223E310(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223E310(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_14223E356:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223E364;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223E310(rcx, rdx, r8, r9);
    L_14223E364:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_14223E310(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223E460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_14223E460(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223E460(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223E460(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223E494;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223E460(rcx, rdx, r8, r9);
    L_14223E494:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_14223E460(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223E4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_14223E4E0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223E4E0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223E4E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223E514;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223E4E0(rcx, rdx, r8, r9);
    L_14223E514:;
    rdx = (u64)(rbx + 0x18);
    rcx = (u64)(rdi + 0x18);
    rax = F_142233CC0_sub_14223E4E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_14223E4E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223E830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_14223E830(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223E830(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223E830(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223E864;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223E830(rcx, rdx, r8, r9);
    L_14223E864:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_14223E830(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223EC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14223EC46;
    r9 = (u64)(u32)(0x20ddULL);
    r8 = (u64)((u64)(&g_rip_142920FC0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_14223EC00(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223EC00(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223EC00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_14223EC46:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223EC54;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223EC00(rcx, rdx, r8, r9);
    L_14223EC54:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_14223EC00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223EDA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdi + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x20) = (u8)((u8)(rax));
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_14223EDA2(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_14291B728;
u64 F_1407090B0_sub_142200170(u64, u64, u64, u64);
u64 F_1421FF980_sub_142200170(u64, u64, u64, u64);
u64 F_1421FFD70_sub_142200170(u64, u64, u64, u64);
extern u8 g_rip_1421FCA50;
extern u8 g_rip_1432F7930;
extern u8 g_rip_1432F7938;
u64 F_140209CE0_sub_142200560(u64, u64, u64, u64);
u64 F_1403CC5F0_sub_142200560(u64, u64, u64, u64);
u64 F_1403CD170_sub_142200560(u64, u64, u64, u64);
u64 F_1421EC500_sub_142200560(u64, u64, u64, u64);
extern u8 g_rip_1421FCAF0;
extern u8 g_rip_14291B7E1;
extern u8 g_rip_1432F7910;
u64 F_140209CE0_sub_1422006F0(u64, u64, u64, u64);
u64 F_1403CD170_sub_1422006F0(u64, u64, u64, u64);
u64 F_1421EC3D0_sub_1422006F0(u64, u64, u64, u64);
extern u8 g_rip_14291CD60;
u64 F_14020AD90_sub_142200C60(u64, u64, u64, u64);
u64 F_1403CC670_sub_142200C60(u64, u64, u64, u64);
u64 F_1403CC730_sub_142200C60(u64, u64, u64, u64);
u64 F_1403CCD70_sub_142200C60(u64, u64, u64, u64);
u64 F_1404FFC70_sub_142202260(u64, u64, u64, u64);
u64 F_14220B470_sub_142207D20(u64, u64, u64, u64);
u64 F_142235D10_sub_142207D20(u64, u64, u64, u64);
extern u8 g_rip_142C4F840;
u64 F_14020AD90_sub_14220C43D(u64, u64, u64, u64);
u64 F_142211520_sub_1422113E0(u64, u64, u64, u64);
extern u8 g_rip_14291E7C8;
u64 F_1421FDE90_sub_142213BF0(u64, u64, u64, u64);
u64 F_142210B40_sub_142213BF0(u64, u64, u64, u64);
u64 F_142210BF0_sub_142213BF0(u64, u64, u64, u64);
u64 F_142215830_sub_142213BF0(u64, u64, u64, u64);
u64 F_142215910_sub_142213BF0(u64, u64, u64, u64);
u64 F_1422305B0_sub_142213BF0(u64, u64, u64, u64);
u64 F_142214A70_sub_142214BF0(u64, u64, u64, u64);
extern u8 g_rip_14291DF40;
extern u8 g_rip_14291E1C0;
extern u8 g_rip_14291E210;
extern u8 g_rip_14291E260;
extern u8 g_rip_14291E298;
u64 F_1403CC540_sub_1422172EA(u64, u64, u64, u64);
u64 F_1403CC670_sub_1422172EA(u64, u64, u64, u64);
u64 F_1403CC730_sub_1422172EA(u64, u64, u64, u64);
u64 F_1403CC7F0_sub_1422172EA(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1422172EA(u64, u64, u64, u64);
u64 F_142217750_sub_1422172EA(u64, u64, u64, u64);
u64 F_142217F10_sub_1422172EA(u64, u64, u64, u64);
u64 F_1422254D0_sub_1422172EA(u64, u64, u64, u64);
extern u8 g_rip_14291E158;
extern u8 g_rip_14291E2C0;
extern u8 g_rip_14291E2F0;
extern u8 g_rip_142BECB18;
u64 F_14020AD90_sub_142217B80(u64, u64, u64, u64);
u64 F_1403CC540_sub_142217B80(u64, u64, u64, u64);
u64 F_1403CC670_sub_142217B80(u64, u64, u64, u64);
u64 F_1403CC730_sub_142217B80(u64, u64, u64, u64);
u64 F_1403CC7F0_sub_142217B80(u64, u64, u64, u64);
u64 F_1403CCD70_sub_142217B80(u64, u64, u64, u64);
u64 F_1405F1D00_sub_142217B80(u64, u64, u64, u64);
u64 F_14125E230_sub_142217B80(u64, u64, u64, u64);
u64 F_142212C40_sub_142217B80(u64, u64, u64, u64);
u64 F_142214A70_sub_142217B80(u64, u64, u64, u64);
u64 F_142215B90_sub_142217B80(u64, u64, u64, u64);
u64 F_142217750_sub_142217B80(u64, u64, u64, u64);
u64 F_142217F10_sub_142217B80(u64, u64, u64, u64);
u64 F_142225700_sub_142217B80(u64, u64, u64, u64);
extern u8 g_rip_1425E1CEC;
extern u8 g_rip_1425E3CFC;
extern u8 g_rip_1425F4C80;
extern u8 g_rip_1425F53D0;
extern u8 g_rip_1425F53D4;
u64 F_1401FFE10_sub_1422199B0(u64, u64, u64, u64);
u64 F_1401FFE90_sub_1422199B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1422199B0(u64, u64, u64, u64);
u64 F_14225A650_sub_1422199B0(u64, u64, u64, u64);
extern u8 g_rip_14291EAB8;
extern u8 g_rip_14291EB00;
extern u8 g_rip_142C4FB08;
u64 F_14020AD90_sub_14221CC3E(u64, u64, u64, u64);
u64 F_1403CC540_sub_14221CC3E(u64, u64, u64, u64);
u64 F_1403CC670_sub_14221CC3E(u64, u64, u64, u64);
u64 F_1403CC730_sub_14221CC3E(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14221CC3E(u64, u64, u64, u64);
u64 F_1403D06C0_sub_14221CC3E(u64, u64, u64, u64);
u64 F_14220A790_sub_14221CC3E(u64, u64, u64, u64);
u64 F_142210680_sub_14221CC3E(u64, u64, u64, u64);
u64 F_14221BE00_sub_14221CC3E(u64, u64, u64, u64);
u64 F_14221C6C0_sub_14221CC3E(u64, u64, u64, u64);
u64 F_14221CEB0_sub_14221CC3E(u64, u64, u64, u64);
extern u8 g_rip_14291F700;
u64 F_14221EA60_sub_14221F380(u64, u64, u64, u64);
extern u8 g_rip_14291F910;
u64 F_1403CC540_sub_14221F9D0(u64, u64, u64, u64);
u64 F_1403CC670_sub_14221F9D0(u64, u64, u64, u64);
u64 F_1403CC730_sub_14221F9D0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14221F9D0(u64, u64, u64, u64);
extern u8 g_rip_14221F850;
extern u8 g_rip_1432F79C0;
u64 F_140209CE0_sub_142220850(u64, u64, u64, u64);
u64 F_1403CD170_sub_142220850(u64, u64, u64, u64);
extern u8 g_rip_1432F7980;
extern u8 g_rip_1432F7988;
u64 F_140209CE0_sub_142220B40(u64, u64, u64, u64);
u64 F_140209CE0_sub_142221FE0(u64, u64, u64, u64);
u64 F_142221E2E_sub_142221FE0(u64, u64, u64, u64);
u64 F_1403CC670_sub_142223C50(u64, u64, u64, u64);
u64 F_1403CC730_sub_142223C50(u64, u64, u64, u64);
extern u8 g_rip_14291F990;
extern u8 g_rip_14291F9C0;
u64 F_1403CC540_sub_142223D50(u64, u64, u64, u64);
u64 F_1403CC670_sub_142223D50(u64, u64, u64, u64);
u64 F_1403CC730_sub_142223D50(u64, u64, u64, u64);
u64 F_1403CCD70_sub_142223D50(u64, u64, u64, u64);
u64 F_1408A69B0_sub_142223D50(u64, u64, u64, u64);
u64 F_142223D4C_sub_142223D50(u64, u64, u64, u64);
u64 F_1422258B0_sub_142223D50(u64, u64, u64, u64);
u64 F_1403CC540_sub_1422251D0(u64, u64, u64, u64);
u64 F_1403CC670_sub_1422251D0(u64, u64, u64, u64);
u64 F_1403CC730_sub_1422251D0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1422251D0(u64, u64, u64, u64);
extern u8 g_rip_142C50200;
extern u8 g_rip_142C50201;
u64 F_14020ACA0_sub_1422272CA(u64, u64, u64, u64);
u64 F_14036E320_sub_1422272CA(u64, u64, u64, u64);
u64 F_1403814C0_sub_1422272CA(u64, u64, u64, u64);
u64 F_1403CC670_sub_142227E1E(u64, u64, u64, u64);
u64 F_1403CC730_sub_142227E1E(u64, u64, u64, u64);
extern u8 g_rip_1426D4BEC;
extern u8 g_rip_1427753D0;
u64 F_1401FE710_sub_142229EA0(u64, u64, u64, u64);
u64 F_14020AD90_sub_142229EA0(u64, u64, u64, u64);
u64 F_1404FFC70_sub_142229EA0(u64, u64, u64, u64);
u64 F_142227E40_sub_142229EA0(u64, u64, u64, u64);
u64 F_14222B220_sub_142229EA0(u64, u64, u64, u64);
u64 F_14222B8D0_sub_142229EA0(u64, u64, u64, u64);
u64 F_142255C30_sub_142229EA0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14222C850(u64, u64, u64, u64);
u64 F_142226720_sub_14222C850(u64, u64, u64, u64);
u64 F_14222CEA0_sub_14222C850(u64, u64, u64, u64);
u64 F_14222DED0_sub_14222C850(u64, u64, u64, u64);
u64 F_14222CAA0_sub_14222D270(u64, u64, u64, u64);
u64 F_14222D1FE_sub_14222D270(u64, u64, u64, u64);
extern u8 g_rip_14291BA44;
extern u8 g_rip_14291FF58;
u64 F_1401FFE10_sub_14222DB20(u64, u64, u64, u64);
extern u8 g_rip_14291B9E8;
extern u8 g_rip_14291FF54;
u64 F_1401FFE10_sub_14222DB80(u64, u64, u64, u64);
extern u8 g_rip_1425F5170;
extern u8 g_rip_1427F88AC;
extern u8 g_rip_14291FFD4;
u64 F_14222CAA0_sub_14222DC30(u64, u64, u64, u64);
u64 F_14222D400_sub_14222DC30(u64, u64, u64, u64);
extern u8 g_rip_14291FA60;
extern u8 g_rip_14291FAD0;
extern u8 g_rip_14291FAD1;
extern u8 g_rip_14291FF60;
u64 F_140209CE0_sub_14222EB00(u64, u64, u64, u64);
u64 F_1401FE710_sub_14222F4CE(u64, u64, u64, u64);
u64 F_14020AD90_sub_14222F4CE(u64, u64, u64, u64);
u64 F_1404FFC70_sub_14222F4CE(u64, u64, u64, u64);
u64 F_142227E40_sub_14222F4CE(u64, u64, u64, u64);
u64 F_14222ECB0_sub_14222F4CE(u64, u64, u64, u64);
u64 F_142255C30_sub_14222F4CE(u64, u64, u64, u64);
u64 F_142255C30_sub_14222F7F0(u64, u64, u64, u64);
extern u8 g_rip_1429200C0;
u64 F_1403CC670_sub_1422301F8(u64, u64, u64, u64);
u64 F_1403CC730_sub_1422301F8(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1422301F8(u64, u64, u64, u64);
u64 F_142232420_sub_1422325B0(u64, u64, u64, u64);
u64 F_140209CE0_sub_142233230(u64, u64, u64, u64);
u64 F_140210370_sub_142233230(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_142233230(u64, u64, u64, u64);
u64 F_1422479B0_sub_142233230(u64, u64, u64, u64);
u64 F_140210370_sub_142234CF0(u64, u64, u64, u64);
u64 F_14165BC00_sub_142234CF0(u64, u64, u64, u64);
u64 F_14223CCC0_sub_142234CF0(u64, u64, u64, u64);
u64 F_142247B60_sub_142234CF0(u64, u64, u64, u64);
u64 F_140209E60_sub_142235BF5(u64, u64, u64, u64);
u64 F_14020AD90_sub_142235BF5(u64, u64, u64, u64);
u64 F_14220DC20_sub_142235BF5(u64, u64, u64, u64);
u64 F_14220F380_sub_142235BF5(u64, u64, u64, u64);
u64 F_142219C60_sub_14223811D(u64, u64, u64, u64);
u64 F_1403D0360_sub_142239419(u64, u64, u64, u64);
extern u8 g_rip_14291B730;
extern u8 g_rip_14291B731;
extern u8 g_rip_1432F7A00;
u64 F_1401FFF20_sub_14223C140(u64, u64, u64, u64);
u64 F_140209CE0_sub_14223C140(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223C140(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223C140(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223C140(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223C140(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_14223C140(u64, u64, u64, u64);
u64 F_1421E98F0_sub_14223C140(u64, u64, u64, u64);
u64 F_142210220_sub_14223C140(u64, u64, u64, u64);
u64 F_14223C3E0_sub_14223C140(u64, u64, u64, u64);
u64 F_14223C520_sub_14223C140(u64, u64, u64, u64);
u64 F_142249A40_sub_14223C140(u64, u64, u64, u64);
u64 F_1401FFF20_sub_14223D760(u64, u64, u64, u64);
u64 F_140209CE0_sub_14223D760(u64, u64, u64, u64);
u64 F_142220DE0_sub_14223D760(u64, u64, u64, u64);
u64 F_1401FFF20_sub_14223DF10(u64, u64, u64, u64);
u64 F_140209CE0_sub_14223DF10(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223DF10(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223DF10(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223DF10(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223DF10(u64, u64, u64, u64);
u64 F_142210220_sub_14223DF10(u64, u64, u64, u64);

u64 sub_142200170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rcx + 0x10);
    r15 = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1421FF980_sub_142200170(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)((u64)(&g_rip_14291B728));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(rsi);
    r12 = (u64)(0x7fffffffffffffffULL);
    rdi = (u64)(((long long)(rdi) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1422001EC;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rsp + 0x20);
    rax = F_1407090B0_sub_142200170(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x20));
    L_1422001EC:;
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1422001F6;
    rax = (u64)(u32)(*(u16*)(rbx + rdi*4));
    goto L_1422001FB;
    L_1422001F6:;
    rax = (u64)(u32)(2ULL);
    L_1422001FB:;
    *(u16*)(rbx + rcx*4) = (u16)((u32)(rax));
    rdi = (u64)(rsp + 0x70);
    rax = (u64)(*(u16*)(r14));
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rdi = (u64)(((long long)(rdi) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rbp = (u64)(((rbp) - (*(u16*)(rax + 0x28))));
    zf = ((u64)(rbp) == (u64)(*(u16*)(rax + 0x28))); cf = ((u64)(rbp) < (u64)(*(u16*)(rax + 0x28))); sf = ((u64)(((rbp) - (*(u16*)(rax + 0x28)))) >> (63)) & 1; of = 0;
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rax = (u64)((long long)rax * (long long)(rbp)); rdx = 0;
    rbp = (u64)(rdx);
    rdx = (u64)(rsi);
    rbp = (u64)(((long long)(rbp) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)((u32)(rbp));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142200262;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rsp + 0x20);
    rax = F_1407090B0_sub_142200170(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x20));
    L_142200262:;
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14220026F;
    rax = (u64)(u32)(*(u16*)(rbx + rdi*4));
    *(u16*)(rbx + rcx*4) = (u16)((u32)(rax));
    goto L_142200272;
    L_14220026F:;
    *(u16*)(rbx + rcx*4) = (u16)((u32)(rbp));
    L_142200272:;
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rax + 0x10));
    rax = F_1421FFD70_sub_142200170(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142200560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4cea75c0) = (u16)((*(u16*)(r13 + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_14291B7E0));
    *(u16*)(rsp + 0x20) = (u16)(0x3e1ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x58);
    rax = F_140209CE0_sub_142200560(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220066C;
    *(u16*)(rsp + 0x50) = (u16)(r14);
    r9 = (u64)(u32)((u32)(rbp));
    r14 = (u64)(*(u16*)(&g_rip_1432F7930));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rbx));
    L_1422005A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422005A0;
    r8 = (u64)((u64)(&g_rip_14291B7E0));
    *(u16*)(rsp + 0x20) = (u16)(0x3a3ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 8);
    rax = F_140209CE0_sub_142200560(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422005DF;
    rcx = (u64)(rax);
    rax = F_1403CC5F0_sub_142200560(rcx, rdx, r8, r9);
    goto L_1422005E2;
    L_1422005DF:;
    rax = (u64)(r15);
    L_1422005E2:;
    *(u16*)(rdi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(r15);
    *(u16*)(rdi + 0x18) = (u16)(r15);
    L_142200600:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    rbp = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rsi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142200600;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0x3a7ULL);
    r8 = (u64)((u64)(&g_rip_14291B7E0));
    rcx = (u64)(u32)(0x1a0ULL);
    rdx = (u64)(u32)(rbx + 0xb);
    rax = F_140209CE0_sub_142200560(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142200642;
    rcx = (u64)(rax);
    rax = F_1421EC500_sub_142200560(rcx, rdx, r8, r9);
    goto L_142200645;
    L_142200642:;
    rax = (u64)(r15);
    L_142200645:;
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rax = (u64)(rdi + 0x30);
    *(u16*)(rax) = (u16)(r15);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    *(u8*)(rax + 0x18) = (u8)((u8)(r15));
    *(u16*)(rax + 0x20) = (u16)(r15);
    *(u16*)(rdi + 0x28) = (u16)(1ULL);
    *(u8*)(rdi + 0x2a) = (u8)((u8)(r15));
    goto L_14220066F;
    L_14220066C:;
    rdi = (u64)(r15);
    L_14220066F:;
    rcx = (u64)((u64)(&g_rip_1421FCA50));
    *(u16*)(&g_rip_1432F7938) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CD170_sub_142200560(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422006F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14291B7E1));
    rax = (u64)(u32)(0x44ULL);
    L_142200710:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142200710;
    r8 = (u64)((u64)(&g_rip_14291B7E0));
    *(u16*)(rsp + 0x20) = (u16)(0x26aULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0xc8ULL);
    rax = F_140209CE0_sub_1422006F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220074F;
    rcx = (u64)(rax);
    rax = F_1421EC3D0_sub_1422006F0(rcx, rdx, r8, r9);
    L_14220074F:;
    rcx = (u64)((u64)(&g_rip_1421FCAF0));
    *(u16*)(&g_rip_1432F7910) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1403CD170_sub_1422006F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142200C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rcx)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rcx)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403CCD70_sub_142200C60(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291CD60));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142200C60(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x67);
    rax = F_1403CC730_sub_142200C60(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142200C95;
    rcx = (u64)(rbp - 0x21);
    rax = F_1403CC670_sub_142200C60(rcx, rdx, r8, r9);
    L_142200C95:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x59)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142200CBC;
    rcx = (u64)(*(u16*)(rbp - 0x69));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142200C60(rcx, rdx, r8, r9);
    L_142200CBC:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x110));
    rsp = (u64)(((rsp) + (0xc0ULL)));
    zf = ((u64)(((rsp) + (0xc0ULL))) == 0); sf = ((u64)(((rsp) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142202260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(r8);
    rbx = (u64)(*(u16*)(r8 + 8));
    rsi = (u64)(*(u16*)(r14 + 8));
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1422022C4;
    rdi = (u64)(rbx);
    r8 = (u64)(rbx);
    if ((cf || zf)) { rdi = (u64)(rsi); }
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { r8 = (u64)(rdi); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422022AE;
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(r14));
    rax = F_1404FFC70_sub_142202260(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422022C4;
    L_1422022AE:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1422022C4;
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1422022C0;
    rax = (u64)(*(u16*)(r14));
    { u8 _a = (u8)(*(u8*)(rbx + rax)), _b = (u8)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1422022C4;
    L_1422022C0:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1422022C6;
    L_1422022C4:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1422022C6:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142207D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x7b) = (u16)((*(u16*)(rax - 0x7b)) - 1); zf = ((u16)(*(u16*)(rax - 0x7b)) == 0);
    *(u8*)(rax + 0 + 0x48) = (u8)(((*(u8*)(rax + 0 + 0x48)) << (0x8dULL)));
    zf = ((u8)(((*(u8*)(rax + 0 + 0x48)) << (0x8dULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0 + 0x48)) << (0x8dULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rax = F_142235D10_sub_142207D20(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x120));
    rsp = (u64)(((rsp) + (0x110ULL)));
    zf = ((u64)(((rsp) + (0x110ULL))) == 0); sf = ((u64)(((rsp) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rax = F_14220B470_sub_142207D20(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142235D10_sub_142207D20(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x120));
    rsp = (u64)(((rsp) + (0x110ULL)));
    zf = ((u64)(((rsp) + (0x110ULL))) == 0); sf = ((u64)(((rsp) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x120));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x110ULL)));
    zf = ((u64)(((rsp) + (0x110ULL))) == 0); sf = ((u64)(((rsp) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14220A3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x39) = (u8)(((*(u8*)(rax + 0x39)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x39)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x39)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + r12 + 0x4c) = (u8)(((*(u8*)(r14 + r12 + 0x4c)) + ((u8)(rsi)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rax));
    rcx = (u64)(r8);
    return rax;
}

u64 sub_14220C43D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14220C440:;
    r8 = (u64)(*(u16*)(rax + rdi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220C47F;
    r9 = (u64)(rbx - 1);
    L_14220C450:;
    rax = (u64)(((i32)(*(u16*)(r8 + 8)) * (i32)(0xffffULL)));
    rdx = (u64)((long long)(short)(*(u16*)(r8 + 0x10)));
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220C450;
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rax);
    L_14220C47F:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14220C440;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4F840));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14220C43D(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0x8941a7f9ULL);
    rax = (u64)(u32)((((u32)(rax)) - (0x614c421fULL) - (cf ? 1 : 0)));
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(rdx);
    return rax;
}

u64 sub_14220C6BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u64)(long long)(-0x39LL))));
    return rax;
}

u64 sub_14220DF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_142211280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(r8 + 0x48));
    rbx = (u64)(r8);
    rbp = (u64)(r9);
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    r8 = (u64)(r10);
    r14 = (u64)(0x6666666666666667ULL);
    return rax;
}

u64 sub_1422113E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(r8 + 0x48));
    rbx = (u64)(r8);
    r14 = (u64)(r9);
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    r8 = (u64)(r10);
    rbp = (u64)(0x6666666666666667ULL);
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221145D;
    rax = (u64)(*(u16*)(r10 + 0x10));
    r9 = (u64)(r10);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 0x2c)));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) - (*(u16*)(rax + 0x40))));
    zf = ((u64)(r9) == (u64)(*(u16*)(rax + 0x40))); cf = ((u64)(r9) < (u64)(*(u16*)(rax + 0x40))); sf = ((u64)(((r9) - (*(u16*)(rax + 0x40)))) >> (63)) & 1; of = 0;
    rax = (u64)(rbp);
    rax = (u64)((long long)rax * (long long)(r9)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    rdx = (u64)((long long)(i32)((u32)(rdx)));
    { u16 _a = (u16)(*(u16*)(rcx + rdx*4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14221145D;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x48));
    L_14221145D:;
    r9 = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221148A;
    rax = (u64)(*(u16*)(r8 + 0x10));
    r8 = (u64)(((r8) - (*(u16*)(rax + 0x40))));
    zf = ((u64)(r8) == (u64)(*(u16*)(rax + 0x40))); cf = ((u64)(r8) < (u64)(*(u16*)(rax + 0x40))); sf = ((u64)(((r8) - (*(u16*)(rax + 0x40)))) >> (63)) & 1; of = 0;
    rax = (u64)(rbp);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rax + 0x2c))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rax + 0x2c)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rax + 0x2c)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1422114CC;
    L_14221148A:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rbx);
    if (!zf) goto L_14221149D;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(((rcx) - (*(u16*)(rax + 0x30))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rax + 0x30))); cf = ((u64)(rcx) < (u64)(*(u16*)(rax + 0x30))); sf = ((u64)(((rcx) - (*(u16*)(rax + 0x30)))) >> (63)) & 1; of = 0;
    goto L_1422114B1;
    L_14221149D:;
    rax = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422114AA;
    rax = (u64)(*(u16*)(rbx + 0x20));
    L_1422114AA:;
    rcx = (u64)(((rcx) - (*(u16*)(rax + 0x80))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rax + 0x80))); cf = ((u64)(rcx) < (u64)(*(u16*)(rax + 0x80))); sf = ((u64)(((rcx) - (*(u16*)(rax + 0x80)))) >> (63)) & 1; of = 0;
    L_1422114B1:;
    rax = (u64)(0x7878787878787879ULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_1422114CC:;
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)((long long)(i32)((u32)(rdx)));
    rdx = (u64)((long long)(short)(*(u16*)(rcx + rdx*4)));
    *(u16*)(rdx + rsi) = (u16)(r9);
    rdx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142211512;
    rcx = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(rbp);
    rdx = (u64)(((rdx) - (*(u16*)(rcx + 0x40))));
    zf = ((u64)(rdx) == (u64)(*(u16*)(rcx + 0x40))); cf = ((u64)(rdx) < (u64)(*(u16*)(rcx + 0x40))); sf = ((u64)(((rdx) - (*(u16*)(rcx + 0x40)))) >> (63)) & 1; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x2c)));
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    rdx = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx*4) = (u16)((u32)(rax));
    return F_142211520_sub_1422113E0(rcx, rdx, r8, r9);
    L_142211512:;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1422131E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(r8 + 0x10));
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    r9 = (u64)(r8);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 0x2c)));
    rbp = (u64)(0x6666666666666667ULL);
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142213960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x49ULL)));
    rsi = (u64)(u32)(*(u16*)(rbx + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142213BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)(r9);
    rcx = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(r8);
    rbp = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(r8 + 0x40)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142213C30;
    r9 = (u64)((u64)(&g_rip_14291E320));
    rdx = (u64)(rbx);
    r8 = (u64)((u64)(&g_rip_14291E7C8));
    rax = F_142215830_sub_142213BF0(rcx, rdx, r8, r9);
    L_142213C30:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142213C50;
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)((u64)(&g_rip_14291E358));
    r8 = (u64)((u64)(&g_rip_14291E7C8));
    rdx = (u64)(rbx);
    rax = F_142215830_sub_142213BF0(rcx, rdx, r8, r9);
    L_142213C50:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x2c)));
    rcx = (u64)((u64)(&g_rip_14291B4A0));
    { u16 _a = (u16)(*(u16*)(rcx + rax*4)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142213C7A;
    rcx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)((u64)(&g_rip_14291E7C8));
    r9 = (u64)(u32)(0xaULL);
    rdx = (u64)(rbx);
    rax = F_142215910_sub_142213BF0(rcx, rdx, r8, r9);
    L_142213C7A:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142213C83;
    rsi = (u64)(*(u16*)(rdi + 0x48));
    L_142213C83:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142213CA1;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x34)));
    r9 = (u64)(rsi);
    r8 = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = F_1422305B0_sub_142213BF0(rcx, rdx, r8, r9);
    goto L_142213CC5;
    L_142213CA1:;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_142210BF0_sub_142213BF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142213CC5;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_142210B40_sub_142213BF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rax));
    L_142213CC5:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)(0x6fb6f52ULL);
    rax = (u64)(*(u16*)(r8 + 0x10));
    r9 = (u64)(rdx);
    r10 = (u64)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 0x2c)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (*(u16*)(rax + 0x40))));
    zf = ((u64)(r8) == (u64)(*(u16*)(rax + 0x40))); cf = ((u64)(r8) < (u64)(*(u16*)(rax + 0x40))); sf = ((u64)(((r8) - (*(u16*)(rax + 0x40)))) >> (63)) & 1; of = 0;
    rax = (u64)(0x6666666666666667ULL);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rdx)));
    rdx = (u64)(u32)(*(u16*)(rcx + rdx*4));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142213D1D;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_142213D1D:;
    rcx = (u64)(*(u16*)(r10 + 8));
    return F_1421FDE90_sub_142213BF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142214B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x1fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(r8 + 0x20));
    r8 = (u64)(((r8) - (*(u16*)(rax + 0x80))));
    zf = ((u64)(r8) == (u64)(*(u16*)(rax + 0x80))); cf = ((u64)(r8) < (u64)(*(u16*)(rax + 0x80))); sf = ((u64)(((r8) - (*(u16*)(rax + 0x80)))) >> (63)) & 1; of = 0;
    rax = (u64)(r11);
    r10 = (u64)(((r10) << (2ULL)));
    zf = ((u64)(((r10) << (2ULL))) == 0); sf = ((u64)(((r10) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x8000001fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x8000001fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x8000001fULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((sf == of)) goto L_142214B50;
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) | (0xffffffe0ULL)));
    zf = ((u32)((((u32)(rdx)) | (0xffffffe0ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (0xffffffe0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    L_142214B50:;
    rax = (u64)(u32)(*(u16*)(r9 + r10));
    rcx = (u64)(u32)((u8)(rdx));
    cf = ((u32)((u32)(rax)) >> (((u32)(rcx)) & 31)) & 1;
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_142214BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x2c)));
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    rdx = (u64)((long long)(i32)((u32)(rdx)));
    { u16 _a = (u16)(*(u16*)(rcx + rdx*4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142214A70_sub_142214BF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422172EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1422173A1;
    r9 = (u64)(u32)(0x220ULL);
    r8 = (u64)((u64)(&g_rip_14291DF40));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsp + 0x30);
    rbp = (u64)(u32)((((u32)(rbp)) | (2ULL)));
    zf = ((u32)((((u32)(rbp)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbp)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403CC540_sub_1422172EA(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E260));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1422172EA(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E298));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1422172EA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    rbx = (u64)(rax);
    r8 = (u64)(*(u16*)(rcx + 0x90));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rbx);
    rax = F_1403CC7F0_sub_1422172EA(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E1C0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1422172EA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rax);
    rax = F_1403CC7F0_sub_1422172EA(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E210));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1422172EA(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_1403CC730_sub_1422172EA(rcx, rdx, r8, r9);
    L_1422173A1:;
    { u8 _r = (u8)((u8)(rbp)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422173B1;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1422172EA(rcx, rdx, r8, r9);
    L_1422173B1:;
    rcx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)((long long)(short)(*(u16*)(rdi + 0x28)));
    r8 = (u64)(((r8) + (r14)));
    zf = ((u64)(((r8) + (r14))) == 0); sf = ((u64)(((r8) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x2c));
    rax = (u64)(u32)((((u32)(rax)) + (0x1fULL)));
    zf = ((u32)((((u32)(rax)) + (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x1fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422173FC;
    r9 = (u64)(r15);
    r9 = (u64)(((r9) - (r14)));
    zf = ((u64)(r9) == (u64)(r14)); cf = ((u64)(r9) < (u64)(r14)); sf = ((u64)(((r9) - (r14))) >> (63)) & 1; of = 0;
    L_1422173E0:;
    rcx = (u64)(u32)(*(u16*)(r8 + r9));
    rax = (u64)(u32)(*(u16*)(r8));
    *(u16*)(r8 + r9) = (u16)((u32)(rax));
    *(u16*)(r8) = (u16)((u32)(rcx));
    r8 = (u64)(r8 + 4);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1422173E0;
    rcx = (u64)(*(u16*)(rdi + 8));
    L_1422173FC:;
    rbx = (u64)(u32)((u32)(rsi));
    { u16 _a = (u16)(*(u16*)(rcx + 0x2c)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142217445;
    *(u16*)(rsp + 0xb0) = (u16)(r12);
    r12 = (u64)(rsi);
    L_142217410:;
    r9 = (u64)(*(u16*)(rcx + 0x30));
    r9 = (u64)(((r9) + (r12)));
    zf = ((u64)(((r9) + (r12))) == 0); sf = ((u64)(((r9) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r9 + 0x48)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14221742F;
    r8 = (u64)(r14);
    rdx = (u64)(r15);
    rcx = (u64)(rdi);
    rax = F_142217750_sub_1422172EA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    L_14221742F:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r12 = (u64)(((r12) + (0x88ULL)));
    zf = ((u64)(((r12) + (0x88ULL))) == 0); sf = ((u64)(((r12) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rcx + 0x2c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142217410;
    r12 = (u64)(*(u16*)(rsp + 0xb0));
    L_142217445:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x38)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142217478;
    rdx = (u64)(*(u16*)(rdi + 8));
    L_142217450:;
    rax = (u64)((long long)(i32)((u32)(rsi)));
    r8 = (u64)(r14);
    rcx = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rdx + 0x40));
    rdx = (u64)(r15);
    r9 = (u64)(rax + rcx*8);
    rcx = (u64)(rdi);
    rax = F_142217F10_sub_1422172EA(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rdx + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142217450;
    L_142217478:;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x34)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14221748E;
    rdx = (u64)(rax + r14);
    rcx = (u64)(rax + r15);
    rax = F_1422254D0_sub_1422172EA(rcx, rdx, r8, r9);
    L_14221748E:;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(r15);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(r14);
    rbx = (u64)(rax);
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rbx) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rax) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142217B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142217F09;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x27);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rbp + 0x6f) = (u16)((u32)(r15));
    rcx = (u64)(rdx);
    rax = (u64)(*(u16*)(rdx));
    r13 = (u64)(r9);
    rsi = (u64)(r8);
    *(u16*)(rsp + 0xe0) = (u16)(rbx);
    r14 = (u64)(rdx);
    r12 = (u64)(u32)((u32)(r15));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142217C76;
    r9 = (u64)(u32)(0x249ULL);
    r8 = (u64)((u64)(&g_rip_14291DF40));
    rdx = (u64)(u32)(r15 + 3);
    rcx = (u64)(rbp - 0x21);
    rax = F_1403CC540_sub_142217B80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E158));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142217B80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E2C0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142217B80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rbp - 0x59);
    rbx = (u64)(rax);
    r8 = (u64)(*(u16*)(rcx + 0x90));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rbx);
    rax = F_1403CC7F0_sub_142217B80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E1C0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142217B80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rax);
    rax = F_1403CC7F0_sub_142217B80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E210));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142217B80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x6f);
    rax = F_1403CC730_sub_142217B80(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(1ULL);
    L_142217C76:;
    { u8 _r = (u8)((u8)(r12)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142217C89;
    r12 = (u64)(u32)((((u32)(r12)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(r12)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(r12)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x21);
    rax = F_1403CC670_sub_142217B80(rcx, rdx, r8, r9);
    L_142217C89:;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142217D3B;
    r9 = (u64)(u32)(0x250ULL);
    r8 = (u64)((u64)(&g_rip_14291DF40));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rbp - 0x21);
    r12 = (u64)(u32)((((u32)(r12)) | (2ULL)));
    zf = ((u32)((((u32)(r12)) | (2ULL))) == 0); sf = ((u32)((((u32)(r12)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403CC540_sub_142217B80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E260));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142217B80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E2F0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142217B80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(rbp - 0x59);
    rbx = (u64)(rax);
    r8 = (u64)(*(u16*)(rcx + 0x90));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rbx);
    rax = F_1403CC7F0_sub_142217B80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E1C0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142217B80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rax);
    rax = F_1403CC7F0_sub_142217B80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E210));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142217B80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x6f);
    rax = F_1403CC730_sub_142217B80(rcx, rdx, r8, r9);
    L_142217D3B:;
    { u8 _r = (u8)((u8)(r12)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142217D4A;
    rcx = (u64)(rbp - 0x21);
    rax = F_1403CC670_sub_142217B80(rcx, rdx, r8, r9);
    L_142217D4A:;
    rax = (u64)(rbp - 0x49);
    *(u16*)(rbp - 0x49) = (u16)(r15);
    *(u16*)(rbp - 0x41) = (u16)(rax);
    rax = (u64)(rbp - 0x49);
    *(u16*)(rbp - 0x39) = (u16)(rax);
    *(u8*)(rbp - 0x31) = (u8)((u8)(r15));
    *(u16*)(rbp - 0x29) = (u16)(r15);
    { u16 _a = (u16)(*(u16*)(r13 + 8)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142217EB4;
    r12 = (u64)(r15);
    rdx = (u64)(0x6666666666666667ULL);
    L_142217D80:;
    rax = (u64)(*(u16*)(r13));
    rbx = (u64)(*(u16*)(r12 + rax));
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142217DA8;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x34)));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x28));
    rdx = (u64)(rax + rsi);
    rcx = (u64)(rax + r14);
    rax = F_142225700_sub_142217B80(rcx, rdx, r8, r9);
    goto L_142217E96;
    L_142217DA8:;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142217E2E;
    rax = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((rcx) - (*(u16*)(rax + 0x40))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rax + 0x40))); cf = ((u64)(rcx) < (u64)(*(u16*)(rax + 0x40))); sf = ((u64)(((rcx) - (*(u16*)(rax + 0x40)))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(rbp - 0x49);
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp - 0x49));
    *(u16*)(rbp + 0x6f) = (u16)((u32)(rdx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142217E09;
    L_142217DE0:;
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142217DEE;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    goto L_142217DF2;
    L_142217DEE:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_142217DF2:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142217DE0;
    rax = (u64)(rbp - 0x49);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142217E09;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142217E96;
    L_142217E09:;
    r8 = (u64)(rbp + 0x6f);
    rdx = (u64)(rbp - 0x59);
    rcx = (u64)(rbp - 0x49);
    rax = F_14125E230_sub_142217B80(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 0x48));
    r8 = (u64)(rsi);
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_142217F10_sub_142217B80(rcx, rdx, r8, r9);
    goto L_142217E96;
    L_142217E2E:;
    r8 = (u64)(rbx);
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_142214A70_sub_142217B80(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    r13 = (u64)(u32)((u8)(rax));
    rax = F_142214A70_sub_142217B80(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142217E62;
    rax = F_142215B90_sub_142217B80(rcx, rdx, r8, r9);
    goto L_142217E67;
    L_142217E62:;
    rax = F_142212C40_sub_142217B80(rcx, rdx, r8, r9);
    L_142217E67:;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    { u8 _r = (u8)((u8)(r13)) & (u8)((u8)(r13)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142217E7C;
    rax = F_142215B90_sub_142217B80(rcx, rdx, r8, r9);
    goto L_142217E81;
    L_142217E7C:;
    rax = F_142212C40_sub_142217B80(rcx, rdx, r8, r9);
    L_142217E81:;
    r9 = (u64)(rbx);
    r8 = (u64)(rsi);
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_142217750_sub_142217B80(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rbp + 0x7f));
    L_142217E96:;
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    r12 = (u64)(((r12) + (8ULL)));
    zf = ((u64)(((r12) + (8ULL))) == 0); sf = ((u64)(((r12) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r15)));
    rdx = (u64)(0x6666666666666667ULL);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(r13 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142217D80;
    L_142217EB4:;
    rdi = (u64)(*(u16*)(rbp - 0x49));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142217EEF;
    L_142217EC0:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbp - 0x49);
    rax = F_1405F1D00_sub_142217B80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_142BECB18));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142217B80(rcx, rdx, r8, r9);
    rdi = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142217EC0;
    L_142217EEF:;
    rbx = (u64)(*(u16*)(rsp + 0xe0));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    L_142217F09:;
    return rax;
    rsi = (u64)(u32)(0x894c3470ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1f);
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(r9 + 0x10));
    r12 = (u64)(rdx);
    rdi = (u64)(rcx);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(r9);
    r15 = (u64)(r9);
    r14 = (u64)(r8);
    rsi = (u64)(u32)((u32)(r13));
    r10 = (u64)(((r10) - (*(u16*)(rax + 0x40))));
    zf = ((u64)(r10) == (u64)(*(u16*)(rax + 0x40))); cf = ((u64)(r10) < (u64)(*(u16*)(rax + 0x40))); sf = ((u64)(((r10) - (*(u16*)(rax + 0x40)))) >> (63)) & 1; of = 0;
    rax = (u64)(0x6666666666666667ULL);
    rax = (u64)((long long)rax * (long long)(r10)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x2c)));
    rcx = (u64)((long long)(i32)((u32)(rdx)));
    rdx = (u64)(rax + rcx*4);
    rax = (u64)(u32)(*(u16*)(rdx + r12));
    return rax;
}

u64 sub_1422199B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rsi = (u64)(u32)((u32)(r9));
    r8 = (u64)(*(u16*)(rdx + 8));
    rbx = (u64)(rcx);
    rdx = (u64)(*(u16*)(rdx));
    rax = F_1401FFE10_sub_1422199B0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142219A11;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1425F4C80));
    rcx = (u64)(rbx);
    rax = F_1401FFE90_sub_1422199B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(*(u16*)(rdx));
    rax = F_1401FFE90_sub_1422199B0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1425E1CEC));
    r8 = (u64)(u32)(1ULL);
    goto L_142219A1B;
    L_142219A11:;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(*(u16*)(rax));
    r8 = (u64)(*(u16*)(rax + 8));
    L_142219A1B:;
    rcx = (u64)(rbx);
    rax = F_1401FFE90_sub_1422199B0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142219A96;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1425F53D4));
    rcx = (u64)(rbx);
    rax = F_1401FFE90_sub_1422199B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rsp + 0x20);
    rax = F_14225A650_sub_1422199B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(rax + 8));
    rdx = (u64)(*(u16*)(rax));
    rax = F_1401FFE90_sub_1422199B0(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142219A81;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422199B0(rcx, rdx, r8, r9);
    L_142219A81:;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1425F53D0));
    rcx = (u64)(rbx);
    rax = F_1401FFE90_sub_1422199B0(rcx, rdx, r8, r9);
    L_142219A96:;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1425E3CFC));
    rcx = (u64)(rbx);
    rax = F_1401FFE90_sub_1422199B0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14221CC3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbp + 0x7c) = (u16)(((*(u16*)(rbp + 0x7c)) << ((u8)(rcx))));
    zf = ((u16)(((*(u16*)(rbp + 0x7c)) << ((u8)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x7c)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) & (*(u16*)(r8 - 0x18))));
    zf = ((u64)(((rsp) & (*(u16*)(r8 - 0x18)))) == 0); sf = ((u64)(((rsp) & (*(u16*)(r8 - 0x18)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0xb8ULL)));
    zf = ((u64)(rsp) == (u64)(0xb8ULL)); cf = ((u64)(rsp) < (u64)(0xb8ULL)); sf = ((u64)(((rsp) - (0xb8ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 8) = (u16)(rbx);
    rbx = (u64)(r8);
    *(u16*)(rax + 0x18) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x20) = (u16)(rsi);
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax - 0x10) = (u16)(r12);
    r12 = (u64)(u32)((u32)(rdx));
    *(u16*)(rax - 0x18) = (u16)(r13);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rax - 0x20) = (u16)(r14);
    r14 = (u64)(rcx);
    *(u16*)(rax - 0x28) = (u16)(r15);
    *(u16*)(rsp + 0xc8) = (u16)((u32)(rbp));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    r13 = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    r12 = (u64)(u32)((((u32)(r12)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(r12)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(r12)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(r12)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
    r8 = (u64)(rsp + 0x30);
    r12 = (u64)(u32)((((u32)(r12)) + (*(u16*)(rbx + 0x14))));
    zf = ((u32)((((u32)(r12)) + (*(u16*)(rbx + 0x14)))) == 0); sf = ((u32)((((u32)(r12)) + (*(u16*)(rbx + 0x14)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    r15 = (u64)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r9 = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x78)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rbp));
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14221CD04;
    rdi = (u64)(u32)((u32)(rbp));
    L_14221CCE0:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbx);
    rdx = (u64)(r14);
    rcx = (u64)(*(u16*)(rdi + rcx));
    rax = F_14221BE00_sub_14221CC3E(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdi = (u64)(rdi + 8);
    rax = (u64)((long long)(i32)((u32)(rsi)));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14221CCE0;
    L_14221CD04:;
    rax = (u64)(*(u16*)(r13 + 0x20));
    rdx = (u64)(r14);
    r8 = (u64)(*(u16*)(r15));
    rcx = (u64)(r15);
    r13 = (u64)(*(u16*)(rsp + 0xa0));
    { u8 _a = (u8)(*(u8*)(rax + 0x58)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14221CDAE;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r15 = (u64)(rax);
    rsi = (u64)(u32)((u32)(rbp));
    rax = F_14220A790_sub_14221CC3E(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14221CDBD;
    rdi = (u64)(rbp);
    L_14221CD40:;
    rax = (u64)(*(u16*)(r15));
    r14 = (u64)(*(u16*)(rax));
    r14 = (u64)(((r14) + (rdi)));
    zf = ((u64)(((r14) + (rdi))) == 0); sf = ((u64)(((r14) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r14 + 4)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14221CD9A;
    rdx = (u64)(u32)(0xbULL);
    rcx = (u64)(rbx);
    rax = F_1403D06C0_sub_14221CC3E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rbx);
    rax = F_1403D06C0_sub_14221CC3E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(rbx);
    rax = F_1403D06C0_sub_14221CC3E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x1aULL);
    rcx = (u64)(rbx);
    rax = F_1403D06C0_sub_14221CC3E(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(r14);
    rax = F_142210680_sub_14221CC3E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xcULL);
    rcx = (u64)(rbx);
    rax = F_1403D06C0_sub_14221CC3E(rcx, rdx, r8, r9);
    L_14221CD9A:;
    rcx = (u64)(r15);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14220A790_sub_14221CC3E(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14221CD40;
    goto L_14221CDBD;
    L_14221CDAE:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbx);
    rax = F_14221C6C0_sub_14221CC3E(rcx, rdx, r8, r9);
    L_14221CDBD:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x14));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x90));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r12 = (u64)(*(u16*)(rsp + 0xa8));
    r14 = (u64)(*(u16*)(rsp + 0x98));
    rdi = (u64)(*(u16*)(rsp + 0xb0));
    rsi = (u64)(*(u16*)(rsp + 0xd8));
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    if (zf) goto L_14221CE47;
    r9 = (u64)(u32)(0x2f4ULL);
    r8 = (u64)((u64)(&g_rip_14291EA40));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsp + 0x48);
    rax = F_1403CC540_sub_14221CC3E(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291EAB8));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14221CC3E(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291EB00));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14221CC3E(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xc8);
    rax = F_1403CC730_sub_14221CC3E(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(1ULL);
    L_14221CE47:;
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0xd0));
    if (zf) goto L_14221CE5F;
    rcx = (u64)(rsp + 0x48);
    rax = F_1403CC670_sub_14221CC3E(rcx, rdx, r8, r9);
    L_14221CE5F:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14221CE88;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142C4FB08));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14221CC3E(rcx, rdx, r8, r9);
    L_14221CE88:;
    rsp = (u64)(((rsp) + (0xb8ULL)));
    zf = ((u64)(((rsp) + (0xb8ULL))) == 0); sf = ((u64)(((rsp) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((u32)(r8));
    r9 = (u64)(rdx);
    r8 = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(r9);
    return F_14221CEB0_sub_14221CC3E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14221E300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14221E300:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14221E300;
    r8 = (u64)((u64)(&g_rip_14291F700));
    *(u16*)(rsp + 0x20) = (u16)(0x13dULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x10);
    return rax;
}

u64 sub_14221F380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14221F40C;
    L_14221F3A0:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rbx + 0x28);
    rax = F_14221EA60_sub_14221F380(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221F3DE;
    rax = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221F407;
    L_14221F3D0:;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14221F3D0;
    goto L_14221F407;
    L_14221F3DE:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14221F3FC;
    L_14221F3F0:;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14221F3F0;
    L_14221F3FC:;
    { u16 _a = (u16)(*(u16*)(rax + 0x10)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rax);
    if (!zf) { rbx = (u64)(rcx); }
    L_14221F407:;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14221F3A0;
    L_14221F40C:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rdi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14221F9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((1ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403CC730_sub_14221F9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14221F9D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x30));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(u32)(0xdbULL);
    r8 = (u64)((u64)(&g_rip_14291F700));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_14221F9D0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291F910));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14221F9D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14221F9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14221F9D0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142220850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142220850:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142220850;
    r8 = (u64)((u64)(&g_rip_14291F700));
    *(u16*)(rsp + 0x20) = (u16)(0x59ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x20);
    rax = F_140209CE0_sub_142220850(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422208A3;
    *(u16*)(rax) = (u16)(8ULL);
    *(u16*)(rax + 0x10) = (u16)(0ULL);
    *(u16*)(rax + 8) = (u16)(0ULL);
    *(u16*)(rax + 0x18) = (u16)(0x3f800000ULL);
    L_1422208A3:;
    rcx = (u64)((u64)(&g_rip_14221F850));
    *(u16*)(&g_rip_1432F79C0) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1403CD170_sub_142220850(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142220B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4cea75c0) = (u16)((*(u16*)(r13 + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_14291F700));
    *(u16*)(rsp + 0x20) = (u16)(0x66dULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x10);
    rax = F_140209CE0_sub_142220B40(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142220B72;
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rax + 8) = (u16)(0ULL);
    goto L_142220B75;
    L_142220B72:;
    rax = (u64)(rbx);
    L_142220B75:;
    *(u16*)(&g_rip_1432F7980) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsi);
    L_142220B90:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142220B90;
    r8 = (u64)((u64)(&g_rip_14291F700));
    *(u16*)(rsp + 0x20) = (u16)(0x66fULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x10);
    rax = F_140209CE0_sub_142220B40(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142220BD2;
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rax + 8) = (u16)(0ULL);
    goto L_142220BD5;
    L_142220BD2:;
    rax = (u64)(rbx);
    L_142220BD5:;
    *(u16*)(&g_rip_1432F7988) = (u16)(rax);
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    rbp = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_142221FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142221FE0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142221FE0;
    *(u16*)(rsp + 0x20) = (u16)(0x172ULL);
    return F_142221E2E_sub_142221FE0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14291F701));
    rax = (u64)(u32)(0x44ULL);
    L_142222020:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142222020;
    *(u16*)(rsp + 0x20) = (u16)(0x175ULL);
    goto L_142222070;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14291F701));
    rax = (u64)(u32)(0x44ULL);
    L_142222052:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142222052;
    *(u16*)(rsp + 0x20) = (u16)(0x178ULL);
    L_142222070:;
    rdx = (u64)(u32)(0xbULL);
    r8 = (u64)((u64)(&g_rip_14291F700));
    rcx = (u64)(u32)(rdx + 0xd);
    rax = F_140209CE0_sub_142221FE0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142222097;
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax + 0x10) = (u16)((u32)(rcx));
    goto L_14222209A;
    L_142222097:;
    rax = (u64)(rcx);
    L_14222209A:;
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x28));
    r11 = (u64)(rsp + 0x70);
    return rax;
}

u64 sub_142223C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((1ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403CC730_sub_142223C50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_142223C50(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x28));
    r10 = (u64)((long long)(short)(*(u16*)(r8 + 8)));
    r11 = (u64)((long long)(short)(*(u16*)(r8 + 0xc)));
    r9 = (u64)(*(u16*)(r8));
    rdx = (u64)(u32)(r10 - 1);
    rcx = (u64)(u32)(r11 - 1);
    *(u16*)(r8 + 8) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(r9 + r10*8 - 8));
    *(u16*)(r8 + 0xc) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142223C97;
    rcx = (u64)(*(u16*)(r9 + r11*8 - 8));
    *(u16*)(r9 + r10*8 - 8) = (u16)(rcx);
    L_142223C97:;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142223D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x30);
    rcx = (u64)(rsi);
    rax = F_1422258B0_sub_142223D50(rcx, rdx, r8, r9);
    rax = (u64)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rbx);
    rax = F_1408A69B0_sub_142223D50(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    return F_142223D4C_sub_142223D50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)((((u32)(rbp)) - (*(u16*)(rsi + rdi*2 - 0x76)) - (cf ? 1 : 0)));
    *(u16*)(rdi - 0x4fa9710c) = (u16)(((*(u16*)(rdi - 0x4fa9710c)) + ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rdi - 0x4fa9710c)) + ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rdi - 0x4fa9710c)) + ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x48) = (u8)(0x89ULL);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rdi));
    rax = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142223DE1;
    L_142223DC0:;
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142223DCE;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    goto L_142223DD2;
    L_142223DCE:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_142223DD2:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142223DC0;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142223DE1;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142223E35;
    L_142223DE1:;
    rbx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_14291F700));
    rcx = (u64)(rsp + 0x20);
    r9 = (u64)(u32)(0x29aULL);
    rdx = (u64)(u32)(3ULL);
    rax = F_1403CC540_sub_142223D50(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291F990));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142223D50(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291F9C0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142223D50(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_142223D50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_142223D50(rcx, rdx, r8, r9);
    L_142223E35:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x30));
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(u32)(*(u16*)(rdx + rax*4 + 0x26ac390));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_142223EB5;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4 + 0x22242c0));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rax + 8) = (u16)((*(u16*)(rax + 8)) - 1); zf = ((u16)(*(u16*)(rax + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)((long long)(short)(*(u16*)(rdx + 8)));
    rax = (u64)(u32)(rcx - 1);
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx));
    rdx = (u64)(*(u16*)(rax + rcx*8 - 8));
    rax = (u64)(*(u16*)(rdx));
    *(u8*)(rax) = (u8)((u8)(rdi));
    *(u16*)(rdx + 8) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)((long long)(short)(*(u16*)(rdx + 8)));
    rax = (u64)(u32)(rcx - 1);
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)(*(u16*)(rax + rcx*8 - 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142223EB5:;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) & (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) & (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) & (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) & (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) & (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) & (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) & (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) & (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) & (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) & (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422251D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rbp - 0x17) = (u8)(((*(u8*)(rbp - 0x17)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x17)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x17)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1422251E1;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142225238;
    L_1422251E1:;
    rbx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_14291F700));
    rcx = (u64)(rsp + 0x20);
    r9 = (u64)(u32)(0x139ULL);
    rdx = (u64)(u32)(3ULL);
    rax = F_1403CC540_sub_1422251D0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291F990));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1422251D0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291F9C0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1422251D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_1422251D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1422251D0(rcx, rdx, r8, r9);
    L_142225238:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_142225C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 0x4b) = (u8)(((*(u8*)(rbx + rcx*4 + 0x4b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x4b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x4b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r10 = (u64)(*(u16*)(rbx));
    rax = (u64)(r10 - 1);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422272CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1422272D0:;
    rcx = (u64)(*(u16*)(rax + 0x20));
    rbx = (u64)(rax);
    { u64 _a = (u64)(r9), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1422272E2;
    rax = (u64)(*(u16*)(rax + 8));
    goto L_1422272E6;
    L_1422272E2:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_1422272E6:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422272D0;
    { u64 _a = (u64)(r9), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1422272FF;
    rax = (u64)(rbx);
    if ((cf || zf)) goto L_14222740E;
    r14 = (u64)(rbx + 0x10);
    goto L_142227322;
    L_1422272FF:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14222731B;
    rcx = (u64)(rbx);
    rax = F_1403814C0_sub_1422272CA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp));
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14222740E;
    L_14222731B:;
    r14 = (u64)(rbx + 8);
    rax = (u64)(rbx);
    L_142227322:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222740E;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C50200));
    rcx = (u64)((u64)(&g_rip_142C50201));
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142227366;
    L_142227350:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142227350;
    L_142227366:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C50200));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_1422272CA(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422273A2;
    rcx = (u64)(*(u16*)(rbp));
    *(u16*)(rax + 0x20) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbp + 8));
    *(u16*)(rax + 0x28) = (u16)(rcx);
    L_1422273A2:;
    *(u16*)(rsi + 0x20) = (u16)((*(u16*)(rsi + 0x20)) + 1); zf = ((u16)(*(u16*)(rsi + 0x20)) == 0);
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rax + 8) = (u16)(0ULL);
    *(u16*)(rax + 0x10) = (u16)(0ULL);
    *(u8*)(rax + 0x18) = (u8)(0ULL);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1422273CB;
    *(u16*)(rsi) = (u16)(rdi);
    *(u16*)(rsi + 8) = (u16)(rdi);
    goto L_1422273F0;
    L_1422273CB:;
    *(u16*)(r14) = (u16)(rdi);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1422273E1;
    rax = (u64)(rbx + 8);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1422273E1;
    *(u16*)(rsi + 8) = (u16)(rdi);
    L_1422273E1:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rsi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1422273F4;
    rax = (u64)(rbx + 0x10);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1422273F4;
    L_1422273F0:;
    *(u16*)(rsi + 0x10) = (u16)(rdi);
    L_1422273F4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_14036E320_sub_1422272CA(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(r15 + 8) = (u8)(1ULL);
    goto L_142227416;
    L_14222740E:;
    *(u16*)(r15) = (u16)(rax);
    *(u8*)(r15 + 8) = (u8)(0ULL);
    L_142227416:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(r15);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142227E1E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((1ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403CC730_sub_142227E1E(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_142227E1E(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142229EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rcx + 0x10));
    r15 = (u64)(r9);
    r12 = (u64)(r8);
    r13 = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142229EE3;
    rdx = (u64)(r9);
    rcx = (u64)(r14);
    rax = F_14222B8D0_sub_142229EA0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    L_142229EE3:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbp - 0x38);
    rdx = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    *(u16*)(rbp - 0x40) = (u16)(rdx);
    rax = (u64)(rbp - 0x10);
    *(u16*)(rbp - 0x18) = (u16)(rdx);
    rdx = (u64)(u32)(rcx + 1);
    *(u16*)(rbp - 0x48) = (u16)(rcx);
    *(u8*)(rbp - 0x38) = (u8)((u8)(rcx));
    *(u16*)(rbp - 0x20) = (u16)(rcx);
    *(u8*)(rbp - 0x10) = (u8)((u8)(rcx));
    rcx = (u64)(rbp - 0x28);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rax = F_1401FE710_sub_142229EA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x28));
    *(u8*)(rax) = (u8)(0x3cULL);
    rax = (u64)(*(u16*)(rbp - 0x28));
    *(u8*)(rax + 1) = (u8)(0ULL);
    rsi = (u64)(*(u16*)(rdi + 0x38));
    rbx = (u64)(*(u16*)(rbp - 0x28));
    r8 = (u64)(rsi);
    *(u16*)(rbp - 0x20) = (u16)(1ULL);
    { u64 _a = (u64)(rsi), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142229F51;
    r8 = (u64)(u32)(1ULL);
    goto L_142229F56;
    L_142229F51:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142229F66;
    L_142229F56:;
    rcx = (u64)(*(u16*)(rdi + 0x30));
    rdx = (u64)(rbx);
    rax = F_1404FFC70_sub_142229EA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142229F7F;
    L_142229F66:;
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142229F7F;
    rcx = (u64)(rdi + 0x28);
    rax = F_142255C30_sub_142229EA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp - 0x28));
    rsi = (rsi & ~0xFFULL) | (u8)(1ULL);
    goto L_142229F82;
    L_142229F7F:;
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142229F82:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x18)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142229FA8;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142229EA0(rcx, rdx, r8, r9);
    L_142229FA8:;
    rdx = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142229FFB;
    rbx = (u64)((u64)(&g_rip_1426D4BEC));
    rbx = (u64)(((rbx) - (*(u16*)(rbp - 0x50))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rbp - 0x50))); cf = ((u64)(rbx) < (u64)(*(u16*)(rbp - 0x50))); sf = ((u64)(((rbx) - (*(u16*)(rbp - 0x50)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp - 0x50);
    rax = F_1401FE710_sub_142229EA0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rbp - 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142229FE5;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rsi = (u64)(0x8000000000000000ULL);
    rax = (u64)(u32)(*(u8*)(rbx + rcx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    goto L_14222A0AD;
    L_142229FE5:;
    rax = (u64)(*(u16*)(rbp - 0x50));
    rsi = (u64)(0x8000000000000000ULL);
    *(u8*)(rax) = (u8)(0x3eULL);
    goto L_14222A0AD;
    L_142229FFB:;
    rax = (u64)(rbp - 0x10);
    *(u16*)(rbp - 0x20) = (u16)(0ULL);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rcx = (u64)(rbp - 0x28);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rbp - 0x10) = (u8)(0ULL);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = F_1401FE710_sub_142229EA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)(rbp - 0x28);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0x7bULL);
    rax = (u64)(*(u16*)(rbp - 0x28));
    *(u8*)(rax + 1) = (u8)(0ULL);
    *(u16*)(rbp - 0x20) = (u16)(1ULL);
    rax = F_142227E40_sub_142229EA0(rcx, rdx, r8, r9);
    rsi = (u64)(0x8000000000000000ULL);
    rbx = (u64)(u32)((u8)(rax));
    { u16 _r = (u16)(*(u16*)(rbp - 0x18)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222A073;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142229EA0(rcx, rdx, r8, r9);
    L_14222A073:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222A142;
    rbx = (u64)((u64)(&g_rip_1427753D0));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(((rbx) - (*(u16*)(rbp - 0x50))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rbp - 0x50))); cf = ((u64)(rbx) < (u64)(*(u16*)(rbp - 0x50))); sf = ((u64)(((rbx) - (*(u16*)(rbp - 0x50)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp - 0x50);
    rax = F_1401FE710_sub_142229EA0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rbp - 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14222A0A6;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rax = (u64)(u32)(*(u8*)(rbx + rcx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    goto L_14222A0AD;
    L_14222A0A6:;
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u8*)(rax) = (u8)(0x7dULL);
    L_14222A0AD:;
    rax = (u64)(*(u16*)(rbp - 0x50));
    rcx = (u64)(rbp - 0x28);
    *(u16*)(rbp - 0x20) = (u16)(0ULL);
    rdx = (u64)(u32)(1ULL);
    *(u8*)(rbp - 0x10) = (u8)(0ULL);
    *(u8*)(rax + 1) = (u8)(0ULL);
    rax = (u64)(rbp - 0x10);
    { u16 _a = (u16)(*(u16*)(r15 + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x48) = (u16)(1ULL);
    if (!zf) goto L_14222A182;
    rax = F_1401FE710_sub_142229EA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp - 0x28));
    r8 = (u64)(r15);
    rdx = (u64)(r13);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rcx = (u64)(r12);
    rax = (u64)(*(u16*)(rbp - 0x28));
    *(u8*)(rax + 1) = (u8)(0ULL);
    rax = (u64)(*(u16*)(r12));
    *(u16*)(rbp - 0x20) = (u16)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x228)))(rcx, rdx, r8, r9);
    r8 = (u64)(rbp - 0x28);
    rcx = (u64)(rdi);
    rdx = (u64)(rax);
    rax = F_14222B220_sub_142229EA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222A1CD;
    L_14222A142:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14222A144:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x40)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222A161;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142229EA0(rcx, rdx, r8, r9);
    L_14222A161:;
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rdi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14222A182:;
    rax = F_1401FE710_sub_142229EA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp - 0x28));
    r8 = (u64)(r15);
    rdx = (u64)(r13);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rcx = (u64)(r12);
    rax = (u64)(*(u16*)(rbp - 0x28));
    *(u8*)(rax + 1) = (u8)(0ULL);
    rax = (u64)(*(u16*)(r12));
    *(u16*)(rbp - 0x20) = (u16)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x120)))(rcx, rdx, r8, r9);
    r8 = (u64)(rbp - 0x28);
    rcx = (u64)(rdi);
    rdx = (u64)(rax);
    rax = F_14222B220_sub_142229EA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222A142;
    L_14222A1CD:;
    *(u16*)(rdi + 0x10) = (u16)(r14);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_14222A144;
    return rax;
}

u64 sub_14222C850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x18) = (u16)(r15);
    r15 = (u64)(rdx);
    rax = (u64)(*(u16*)(rdx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdx = (u64)(r15);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    r14 = (u64)(rax);
    r9 = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x78)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsi + 8)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14222C8AE;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(*(u16*)(rsp + 0x38));
    r9 = (u64)(u32)(*(u8*)(rsp + 0x70));
    rdx = (u64)(rcx + rdx*8);
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    r8 = (u64)(((long long)(r8) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142226720_sub_14222C850(rcx, rdx, r8, r9);
    L_14222C8AE:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14222C8F1;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdi = (u64)(rbx);
    L_14222C8C0:;
    r9 = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(r14);
    rdx = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rcx = (u64)(rsi);
    r9 = (u64)(*(u16*)(rdi + r9));
    rax = F_14222CEA0_sub_14222C850(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(rdi + 8);
    rax = (u64)((long long)(i32)((u32)(rbx)));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14222C8C0;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    L_14222C8F1:;
    { u8 _a = (u8)(*(u8*)(rsi + 7)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x78));
    if (!zf) goto L_14222C916;
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(r15);
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    rcx = (u64)(rsi);
    rdx = (u64)(rax);
    rax = F_14222DED0_sub_14222C850(rcx, rdx, r8, r9);
    L_14222C916:;
    r15 = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(0x8000000000000000ULL);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222C959;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142C4FB08));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222C850(rcx, rdx, r8, r9);
    L_14222C959:;
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14222D270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax - 0x73);
    rax = (u64)(u32)((((u32)(rax)) + (0x3b5088ULL) + (cf ? 1 : 0)));
    rax = F_14222CAA0_sub_14222D270(rcx, rdx, r8, r9);
    return F_14222D1FE_sub_14222D270(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14222DB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x58)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)((u64)(&g_rip_14291FF58));
    rbx = (u64)(rdx);
    rdx = (u64)((u64)(&g_rip_14291BA44));
    if (!zf) { rdx = (u64)(rax); }
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14222DB6B;
    r8 = (u64)(0xffffffffffffffffULL);
    L_14222DB50:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14222DB50;
    rcx = (u64)(rbx);
    rax = F_1401FFE10_sub_14222DB20(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14222DB6B:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1401FFE10_sub_14222DB20(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14222DB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x58)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)((u64)(&g_rip_14291FF54));
    rbx = (u64)(rdx);
    rdx = (u64)((u64)(&g_rip_14291B9E8));
    if (!zf) { rdx = (u64)(rax); }
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14222DBCB;
    r8 = (u64)(0xffffffffffffffffULL);
    L_14222DBB0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14222DBB0;
    rcx = (u64)(rbx);
    rax = F_1401FFE10_sub_14222DB80(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14222DBCB:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1401FFE10_sub_14222DB80(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14222DC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x6f239bULL) + (cf ? 1 : 0)));
    rcx = (u64)(rdi);
    r12 = (u64)(u32)((u32)(rax));
    rax = F_14222CAA0_sub_14222DC30(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14222DC81;
    L_14222DC47:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222DC60;
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)((u64)(&g_rip_1425F5170));
    rcx = (u64)(rdi);
    rax = F_14222CAA0_sub_14222DC30(rcx, rdx, r8, r9);
    L_14222DC60:;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    r9 = (u64)(rbp);
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rdx = (u64)(r15);
    rcx = (u64)(rsi);
    rax = F_14222D400_sub_14222DC30(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14222DC47;
    L_14222DC81:;
    { u8 _a = (u8)(*(u8*)(rsi + 4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)((u64)(&g_rip_14291FFD4));
    rdx = (u64)((u64)(&g_rip_1427F88AC));
    r8 = (u64)(u32)(2ULL);
    if (zf) { rdx = (u64)(rax); }
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return F_14222CAA0_sub_14222DC30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14222EB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_14291FAD1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    if (zf) goto L_14222EB80;
    L_14222EB30:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222EB30;
    r8 = (u64)((u64)(&g_rip_14291FAD0));
    *(u16*)(rsp + 0x20) = (u16)(0x546ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 8);
    rax = F_140209CE0_sub_14222EB00(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222EBC4;
    rax = (u64)((u64)(&g_rip_14291FF60));
    *(u16*)(rbx) = (u16)(rax);
    goto L_14222EBC6;
    L_14222EB80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222EB80;
    r8 = (u64)((u64)(&g_rip_14291FAD0));
    *(u16*)(rsp + 0x20) = (u16)(0x547ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 8);
    rax = F_140209CE0_sub_14222EB00(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222EBC4;
    rax = (u64)((u64)(&g_rip_14291FA60));
    *(u16*)(rbx) = (u16)(rax);
    goto L_14222EBC6;
    L_14222EBC4:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14222EBC6:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14222EBE2;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222EBDE;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14222EBDE:;
    *(u16*)(rdi + 0x10) = (u16)(rbx);
    L_14222EBE2:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14222F4CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x49) = (u16)(rax);
    *(u16*)(rbp - 0x39) = (u16)(r13);
    *(u8*)(rbp - 0x31) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_14222F4CE(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x49));
    *(u8*)(rax) = (u8)(0x3cULL);
    rax = (u64)(*(u16*)(rbp - 0x49));
    *(u8*)(rax + 1) = (u8)((u8)(rbx));
    rdi = (u64)(*(u16*)(r14 + 0x38));
    rsi = (u64)(*(u16*)(rbp - 0x49));
    r8 = (u64)(rdi);
    *(u16*)(rbp - 0x41) = (u16)(1ULL);
    { u64 _a = (u64)(rdi), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14222F50C;
    r8 = (u64)(u32)(r12 + 1);
    goto L_14222F511;
    L_14222F50C:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222F521;
    L_14222F511:;
    rcx = (u64)(*(u16*)(r14 + 0x30));
    rdx = (u64)(rsi);
    rax = F_1404FFC70_sub_14222F4CE(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222F53A;
    L_14222F521:;
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222F53A;
    rcx = (u64)(r14 + 0x28);
    rax = F_142255C30_sub_14222F4CE(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbp - 0x49));
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    goto L_14222F53D;
    L_14222F53A:;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14222F53D:;
    r15 = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x39)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222F563;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222F4CE(rcx, rdx, r8, r9);
    L_14222F563:;
    rdx = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222F5A2;
    rdi = (u64)((u64)(&g_rip_1426D4BEC));
    rdi = (u64)(((rdi) - (*(u16*)(rbp - 0x21))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rbp - 0x21))); cf = ((u64)(rdi) < (u64)(*(u16*)(rbp - 0x21))); sf = ((u64)(((rdi) - (*(u16*)(rbp - 0x21)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp - 0x21);
    rax = F_1401FE710_sub_14222F4CE(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbp - 0x19)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14222F596;
    rcx = (u64)(*(u16*)(rbp - 0x21));
    rax = (u64)(u32)(*(u8*)(rdi + rcx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    goto L_14222F63B;
    L_14222F596:;
    rax = (u64)(*(u16*)(rbp - 0x21));
    *(u8*)(rax) = (u8)(0x3eULL);
    goto L_14222F63B;
    L_14222F5A2:;
    rax = (u64)(rbp - 0x31);
    *(u16*)(rbp - 0x41) = (u16)(r12);
    rcx = (u64)(rbp - 0x49);
    *(u16*)(rbp - 0x49) = (u16)(rax);
    *(u16*)(rbp - 0x39) = (u16)(r13);
    *(u8*)(rbp - 0x31) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_14222F4CE(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x49));
    rdx = (u64)(rbp - 0x49);
    rcx = (u64)(r14);
    *(u8*)(rax) = (u8)(0x7bULL);
    rax = (u64)(*(u16*)(rbp - 0x49));
    *(u8*)(rax + 1) = (u8)((u8)(rbx));
    *(u16*)(rbp - 0x41) = (u16)(1ULL);
    rax = F_142227E40_sub_14222F4CE(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u8)(rax));
    { u16 _r = (u16)(*(u16*)(rbp - 0x39)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222F600;
    rcx = (u64)(*(u16*)(rbp - 0x49));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222F4CE(rcx, rdx, r8, r9);
    L_14222F600:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222F794;
    rdi = (u64)((u64)(&g_rip_1427753D0));
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(((rdi) - (*(u16*)(rbp - 0x21))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rbp - 0x21))); cf = ((u64)(rdi) < (u64)(*(u16*)(rbp - 0x21))); sf = ((u64)(((rdi) - (*(u16*)(rbp - 0x21)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp - 0x21);
    rax = F_1401FE710_sub_14222F4CE(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbp - 0x19)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14222F634;
    rcx = (u64)(*(u16*)(rbp - 0x21));
    rax = (u64)(u32)(*(u8*)(rdi + rcx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    goto L_14222F63B;
    L_14222F634:;
    rax = (u64)(*(u16*)(rbp - 0x21));
    *(u8*)(rax) = (u8)(0x7dULL);
    L_14222F63B:;
    rax = (u64)(*(u16*)(rbp - 0x21));
    *(u8*)(rax + 1) = (u8)((u8)(rbx));
    *(u16*)(rbp - 0x19) = (u16)(1ULL);
    L_14222F650:;
    rax = (u64)(rbp + 0x1f);
    *(u16*)(rbp + 0xf) = (u16)(r12);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rbp + 7) = (u16)(rax);
    rcx = (u64)(rbp + 7);
    *(u16*)(rbp + 0x17) = (u16)(r13);
    *(u8*)(rbp + 0x1f) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_14222F4CE(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 7));
    rbx = (u64)(u32)((((u32)(rbx)) | (1ULL)));
    zf = ((u32)((((u32)(rbx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(0x3eULL);
    rax = (u64)(*(u16*)(rbp + 7));
    *(u8*)(rax + 1) = (u8)((u8)(r12));
    rdi = (u64)(*(u16*)(r14 + 0x38));
    *(u16*)(rbp + 0xf) = (u16)(1ULL);
    r8 = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14222F6A1;
    r8 = (u64)(u32)(1ULL);
    goto L_14222F6A6;
    L_14222F6A1:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222F6B7;
    L_14222F6A6:;
    rdx = (u64)(*(u16*)(rbp + 7));
    rcx = (u64)(*(u16*)(r14 + 0x30));
    rax = F_1404FFC70_sub_14222F4CE(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222F6BE;
    L_14222F6B7:;
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222F734;
    L_14222F6BE:;
    rax = (u64)(rbp - 0x31);
    *(u16*)(rbp - 0x41) = (u16)(r12);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rbp - 0x49) = (u16)(rax);
    rcx = (u64)(rbp - 0x49);
    *(u16*)(rbp - 0x39) = (u16)(r13);
    *(u8*)(rbp - 0x31) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_14222F4CE(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x49));
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(0x7dULL);
    rax = (u64)(*(u16*)(rbp - 0x49));
    *(u8*)(rax + 1) = (u8)((u8)(r12));
    rdi = (u64)(*(u16*)(r14 + 0x38));
    rsi = (u64)(*(u16*)(rbp - 0x49));
    r8 = (u64)(rdi);
    *(u16*)(rbp - 0x41) = (u16)(1ULL);
    { u64 _a = (u64)(rdi), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14222F713;
    r8 = (u64)(u32)(1ULL);
    goto L_14222F718;
    L_14222F713:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222F728;
    L_14222F718:;
    rcx = (u64)(*(u16*)(r14 + 0x30));
    rdx = (u64)(rsi);
    rax = F_1404FFC70_sub_14222F4CE(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222F72F;
    L_14222F728:;
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222F738;
    L_14222F72F:;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    goto L_14222F73B;
    L_14222F734:;
    rsi = (u64)(*(u16*)(rbp - 0x49));
    L_14222F738:;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14222F73B:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222F75F;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffdULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffdULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffdULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rbp - 0x39)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222F75F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222F4CE(rcx, rdx, r8, r9);
    L_14222F75F:;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rbp + 0x17)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222F77F;
    rcx = (u64)(*(u16*)(rbp + 7));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222F4CE(rcx, rdx, r8, r9);
    L_14222F77F:;
    rcx = (u64)(r14);
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222F7D7;
    rax = F_14222ECB0_sub_14222F4CE(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222F650;
    L_14222F794:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14222F796:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x11)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222F7B3;
    rcx = (u64)(*(u16*)(rbp - 0x21));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222F4CE(rcx, rdx, r8, r9);
    L_14222F7B3:;
    r11 = (u64)(rsp + 0xa0);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rdi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14222F7D7:;
    rdx = (u64)(rbp - 0x21);
    rax = F_142227E40_sub_14222F4CE(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222F794;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_14222F796;
    return rax;
}

u64 sub_14222F7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x28)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r15 = (u64)(rcx);
    if (!zf) goto L_14222F82E;
    L_14222F810:;
    rcx = (u64)(r15 + 0x28);
    rax = F_142255C30_sub_14222F7F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r15 + 0x28)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14222F810;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14222F82E:;
    *(u16*)(rsp + 0xd0) = (u16)(rbx);
    rax = (u64)(rbp - 0x31);
    *(u16*)(rsp + 0xd8) = (u16)(rsi);
    rcx = (u64)(rbp - 0x49);
    *(u16*)(rsp + 0xe0) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x49) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0xa8) = (u16)(r13);
    return rax;
}

u64 sub_14222FFF4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x42ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(0xf63f8b993338ad7e) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(rdx);
    rbp = (u64)(u32)((long long)(signed char)((u8)(r8)));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1422301F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdi)) - (cf ? 1 : 0)));
    rdx = (u64)((u64)(&g_rip_1429200C0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1422301F8(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x88);
    rax = F_1403CC730_sub_1422301F8(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(8ULL);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223024B;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1422301F8(rcx, rdx, r8, r9);
    goto L_14223024B;
    rax = (u64)(r9);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rax));
    rdi = (u64)(*(u16*)(rax));
    L_14223024B:;
    rax = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_1422325B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(rcx + 0x20));
    rsi = (u64)(rcx);
    rbx = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(u32)((((u32)(rdi)) << (5ULL)));
    zf = ((u32)((((u32)(rdi)) << (5ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223262C;
    L_1422325D1:;
    rcx = (u64)(rbx + 0x28);
    rax = F_142232420_sub_1422325B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142232602;
    rax = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142232627;
    L_1422325F4:;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422325F4;
    goto L_142232627;
    L_142232602:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14223261C;
    L_142232610:;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142232610;
    L_14223261C:;
    { u16 _a = (u16)(*(u16*)(rax + 0x10)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rax);
    if (!zf) { rbx = (u64)(rcx); }
    L_142232627:;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1422325D1;
    L_14223262C:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rdi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142232A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142233230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14223323E;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403CDBB0_sub_142233230(rcx, rdx, r8, r9);
    L_14223323E:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(r12);
    rax = (u64)(u32)(0x44ULL);
    L_142233250:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142233250;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x40);
    rax = F_140209CE0_sub_142233230(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422332AA;
    rcx = (u64)(rax + 8);
    *(u16*)(rax) = (u16)(r13);
    rax = F_140210370_sub_142233230(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x20) = (u16)(r15);
    *(u16*)(rdi + 0x28) = (u16)(r15);
    *(u16*)(rdi + 0x30) = (u16)((u32)(r15));
    rax = F_1422479B0_sub_142233230(rcx, rdx, r8, r9);
    goto L_1422332AD;
    L_1422332AA:;
    rdi = (u64)(r15);
    L_1422332AD:;
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    return rax;
}

u64 sub_142234CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1429208B0));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14165BC00_sub_142234CF0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x30);
    rax = F_140210370_sub_142234CF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x50) = (u16)(rax);
    *(u16*)(rdi + 0x58) = (u16)(rax);
    *(u16*)(rdi + 0x60) = (u16)((u32)(rax));
    rax = F_142247B60_sub_142234CF0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_14223CCC0_sub_142234CF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x48534023781377d0));
    return rax;
}

u64 sub_142235BF5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x9ae9a6ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142235BF5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_142235BF5(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_1432F79F0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142235C2F;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142235C2F;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142235C2F:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_142235BF5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_142235BF5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223811D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + rcx + 0x48) = (u8)(((*(u8*)(rsi + rcx + 0x48)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsi + rcx + 0x48)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsi + rcx + 0x48)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142238131;
    rax = F_142219C60_sub_14223811D(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_142238131:;
    *(u16*)(rbp + 0x14) = (u16)((u32)(rdi));
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142239419(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142239436;
    rcx = (u64)(*(u16*)(rsi + 0x40));
    rax = F_1403D0360_sub_142239419(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x10));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_142239436:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(rdi + 9);
    if (zf) { rax = (u64)(u32)((u32)(rdi)); }
    rdi = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142239D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u8*)(rbx - 0x2e35743e) = (u8)(((*(u8*)(rbx - 0x2e35743e)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_142239E15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)((((u8)(*(u8*)(rcx - 0x75)) << ((0xeeULL) & 7)) | ((u8)(*(u8*)(rcx - 0x75)) >> ((8 - ((0xeeULL) & 7)) & 7))));
    *(u16*)(rdi + 0x78) = (u16)((u16)(rax));
    *(u8*)(rdi + 0x7a) = (u8)((u8)(rax));
    { u16 _a = (u16)(*(u16*)(rdi + 0x68)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_142239E7E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x49ULL) - (cf ? 1 : 0)));
    rsi = (u64)(u32)((u32)(rsi));
    L_142239E82:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(*(u16*)(rsi + rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rsi = (u64)(rsi + 8);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142239E82;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14223C140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rdx);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rdi));
    rbp = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14223C1AA;
    r9 = (u64)(u32)(0xe9cULL);
    r8 = (u64)((u64)(&g_rip_142920FC0));
    rdx = (u64)(u32)(rdi + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_14223C140(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223C140(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_14223C140(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(1ULL);
    L_14223C1AA:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223C1BD;
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_14223C140(rcx, rdx, r8, r9);
    L_14223C1BD:;
    r15 = (u64)(rbp + 0x20);
    rbx = (u64)(r14 + 0x20);
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14223C208;
    r9 = (u64)(u32)(0x3a3ULL);
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsp + 0x30);
    rdi = (u64)(u32)((((u32)(rdi)) | (2ULL)));
    zf = ((u32)((((u32)(rdi)) | (2ULL))) == 0); sf = ((u32)((((u32)(rdi)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403CC540_sub_14223C140(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A5320));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223C140(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_14223C140(rcx, rdx, r8, r9);
    L_14223C208:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223C218;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_14223C140(rcx, rdx, r8, r9);
    L_14223C218:;
    rdx = (u64)(u32)(*(u16*)(r15 + 8));
    rcx = (u64)(r15);
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rbx + 8))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rbx + 8)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rbx + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403CDBB0_sub_14223C140(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14223C252;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14223C230:;
    rcx = (u64)(r15);
    rax = F_1421E98F0_sub_14223C140(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rdx + rdi));
    rax = F_14223C520_sub_14223C140(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdi = (u64)(rdi + 8);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14223C230;
    L_14223C252:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223C330;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223C301;
    rbx = (u64)(*(u16*)(r14 + 0x18));
    *(u16*)(rbp + 0x10) = (u16)(((*(u16*)(rbp + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14223C2F0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14291B731));
    rax = (u64)(u32)(0x44ULL);
    L_14223C290:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14223C290;
    r8 = (u64)((u64)(&g_rip_14291B730));
    *(u16*)(rsp + 0x20) = (u16)(0x10ccULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_14223C140(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223C2EA;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_14223C2EC;
    L_14223C2EA:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14223C2EC:;
    *(u16*)(rbp + 0x18) = (u16)(rcx);
    L_14223C2F0:;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223C301;
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFF20_sub_14223C140(rcx, rdx, r8, r9);
    L_14223C301:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223C330;
    rcx = (u64)(rbp);
    rax = F_142249A40_sub_14223C140(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 0x38));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14223C32B;
    rax = (u64)(*(u16*)(&g_rip_1432F7A00));
    rdx = (u64)(*(u16*)(rax + 0x38));
    L_14223C32B:;
    rax = F_14223C3E0_sub_14223C140(rcx, rdx, r8, r9);
    L_14223C330:;
    rdx = (u64)(r14 + 8);
    rcx = (u64)(rbp + 8);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_14223C140(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223D760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x54) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223D7FA;
    r14 = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14223D7E9;
    L_14223D790:;
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(r15))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbp + 1);
    r15 = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x1000193ULL)));
    rsi = (u64)(u32)(*(u8*)(rbp - 1));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14223D790;
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(0x1495ULL);
    r8 = (u64)((u64)(&g_rip_14291B730));
    rdx = (u64)(u32)(rsi + 0xb);
    rcx = (u64)(u32)(rsi + 0x28);
    rax = F_140209CE0_sub_14223D760(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223D7E3;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(rsi));
    goto L_14223D7E5;
    L_14223D7E3:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14223D7E5:;
    *(u16*)(rbx + 0x58) = (u16)(rcx);
    L_14223D7E9:;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223D7FA;
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFF20_sub_14223D760(rcx, rdx, r8, r9);
    L_14223D7FA:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x38));
    rax = (u64)(u32)((u32)(rcx));
    r15 = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    r13 = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0xb0));
    rbp = (u64)(*(u16*)(rsp + 0xa8));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223D839;
    rax = (u64)(u32)(*(u8*)(rdi + 0x53));
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x53) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x38));
    L_14223D839:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0xff00ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223D88B;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223D85B;
    rax = (u64)(u32)(*(u8*)(rdi + 0x78));
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) | (0x100ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) | (0x100ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) | (0x100ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x78) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x38));
    L_14223D85B:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (9ULL)));
    zf = ((u32)((((u32)(rax)) >> (9ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223D875;
    rax = (u64)(u32)(*(u8*)(rdi + 0x79));
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) | (0x200ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) | (0x200ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) | (0x200ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x79) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x38));
    L_14223D875:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xaULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223D88B;
    rax = (u64)(u32)(*(u8*)(rdi + 0x7a));
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x7a) = (u8)((u8)(rax));
    L_14223D88B:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rax = F_142220DE0_sub_14223D760(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223DF10(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    if (!zf) goto L_14223DF6C;
    r9 = (u64)(u32)(0xd5aULL);
    r8 = (u64)((u64)(&g_rip_142920FC0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_14223DF10(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223DF10(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_14223DF10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_14223DF6C:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223DF7A;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_14223DF10(rcx, rdx, r8, r9);
    L_14223DF7A:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223E039;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14223E020;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14291B731));
    rax = (u64)(u32)(0x44ULL);
    L_14223DFC0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14223DFC0;
    r8 = (u64)((u64)(&g_rip_14291B730));
    *(u16*)(rsp + 0x20) = (u16)(0x107cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_14223DF10(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223E01A;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_14223E01C;
    L_14223E01A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14223E01C:;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    L_14223E020:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223E031;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_14223DF10(rcx, rdx, r8, r9);
    L_14223E031:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    L_14223E039:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_14223DF10(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_14291CA68;
extern u8 g_rip_14291CA78;
extern u8 g_rip_14291CA80;
u64 F_1401FE710_sub_1422081C9(u64, u64, u64, u64);
u64 F_1401FFE90_sub_1422081C9(u64, u64, u64, u64);
u64 F_14020AD90_sub_1422081C9(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1422081C9(u64, u64, u64, u64);
u64 F_1422082DA_sub_1422081C9(u64, u64, u64, u64);
u64 F_14020AD90_sub_142208AD0(u64, u64, u64, u64);
u64 F_1421ED700_sub_142208AD0(u64, u64, u64, u64);
extern u8 g_rip_14291CA90;
u64 F_14220ABF5_sub_14220ABA0(u64, u64, u64, u64);
u64 F_14220BEE0_sub_14220ABA0(u64, u64, u64, u64);
extern u8 g_rip_142C4F990;
extern u8 g_rip_142C4F991;
u64 F_14020ACA0_sub_14220B640(u64, u64, u64, u64);
u64 F_14036E320_sub_14220B640(u64, u64, u64, u64);
u64 F_1403814C0_sub_14220B640(u64, u64, u64, u64);
u64 F_14220CCC0_sub_14220B640(u64, u64, u64, u64);
u64 F_14220F1A0_sub_14220E7F0(u64, u64, u64, u64);
extern u8 g_rip_1425E6390;
extern u8 g_rip_142C4FDE1;
u64 F_14020ACA0_sub_14220F1A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14220F1A0(u64, u64, u64, u64);
u64 F_1404FF610_sub_14220F1A0(u64, u64, u64, u64);
extern u8 g_rip_142B7DF50;
u64 F_1403CFED0_sub_1422103AC(u64, u64, u64, u64);
u64 F_1403CEC40_sub_142210620(u64, u64, u64, u64);
u64 F_1403CFED0_sub_142210620(u64, u64, u64, u64);
u64 F_142210430_sub_142210620(u64, u64, u64, u64);
u64 F_142215B90_sub_1422111C0(u64, u64, u64, u64);
extern u8 g_rip_14291E618;
u64 F_142211280_sub_142215E20(u64, u64, u64, u64);
u64 F_142215830_sub_142215E20(u64, u64, u64, u64);
u64 F_142215910_sub_142215E20(u64, u64, u64, u64);
u64 F_142224C60_sub_142215E20(u64, u64, u64, u64);
u64 F_14221DAB0_sub_142220D80(u64, u64, u64, u64);
extern u8 g_rip_14291FED0;
u64 F_1401FE710_sub_142228468(u64, u64, u64, u64);
extern u8 g_rip_14291FE50;
extern u8 g_rip_14291FE60;
u64 F_1401FE710_sub_14222B120(u64, u64, u64, u64);
u64 F_1401FFF20_sub_14222B120(u64, u64, u64, u64);
u64 F_14020AD90_sub_14222B120(u64, u64, u64, u64);
u64 F_14222E870_sub_14222B120(u64, u64, u64, u64);
u64 F_142255C30_sub_14222B120(u64, u64, u64, u64);
u64 F_14225A3E0_sub_14222CE50(u64, u64, u64, u64);
u64 F_140210370_sub_142234EF0(u64, u64, u64, u64);
u64 F_14223D360_sub_142234EF0(u64, u64, u64, u64);
u64 F_140210370_sub_142235330(u64, u64, u64, u64);
u64 F_14165BC00_sub_142235330(u64, u64, u64, u64);
extern u8 g_rip_1432F7A18;
u64 F_140209E60_sub_1422361E1(u64, u64, u64, u64);
u64 F_14020AD90_sub_1422361E1(u64, u64, u64, u64);
u64 F_14220DC20_sub_1422361E1(u64, u64, u64, u64);
u64 F_14220F380_sub_1422361E1(u64, u64, u64, u64);

u64 sub_1422081C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp - 0x58));
    *(u8*)(rax + 1) = (u8)(0ULL);
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    *(u16*)(rbp - 0x50) = (u16)(1ULL);
    rax = F_1401FFE90_sub_1422081C9(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rbx = (u64)(*(u16*)(rax + 8));
    rsi = (u64)(*(u16*)(rax));
    rdx = (u64)(rbx);
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    *(u16*)(rsp + 0x68) = (u16)(r15);
    *(u8*)(rsp + 0x70) = (u8)(0ULL);
    rax = F_1401FE710_sub_1422081C9(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142208226;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_1422081C9(rcx, rdx, r8, r9);
    L_142208226:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    { u16 _r = (u16)(*(u16*)(rbp - 0x48)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142208260;
    rcx = (u64)(*(u16*)(rbp - 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422081C9(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    L_142208260:;
    rbx = (u64)(((rbx) + (0x1fULL)));
    zf = ((u64)(((rbx) + (0x1fULL))) == 0); sf = ((u64)(((rbx) + (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)((u64)(&g_rip_14291CA68));
    rsi = (u64)(((rsi) - (*(u16*)(rsp + 0x58))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rsp + 0x58))); cf = ((u64)(rsi) < (u64)(*(u16*)(rsp + 0x58))); sf = ((u64)(((rsi) - (*(u16*)(rsp + 0x58)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x58);
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_1422081C9(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1422082A0;
    rax = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(0x1fULL);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rsi);
    rax = F_1404FEE30_sub_1422081C9(rcx, rdx, r8, r9);
    return F_1422082DA_sub_1422081C9(rcx, rdx, r8, r9);
    L_1422082A0:;
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x58))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x58)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x58)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14291CA68));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_14291CA78));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(&g_rip_14291CA80));
    return rax;
}

u64 sub_142208AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xf) = (u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x80) = (u16)(((*(u16*)(rax + 0x80)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rcx + 0x90));
    *(u16*)(r8 + 0x90) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rcx + 0xa0));
    *(u16*)(r8 + 0xa0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 0xa4));
    rcx = (u64)(r14);
    *(u8*)(r8 + 0xa4) = (u8)((u8)(rax));
    r8 = (u64)(rsi);
    rax = (u64)(*(u16*)(rbp - 0x30));
    *(u8*)(rax + 0xa5) = (u8)((u8)(r15));
    rax = (u64)(rbp - 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rbp - 0x28) = (u16)(0xa5ULL);
    rax = F_1421ED700_sub_142208AD0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x20)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142208B4A;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142208AD0(rcx, rdx, r8, r9);
    L_142208B4A:;
    rbx = (u64)(*(u16*)(rsp + 0x90));
    r11 = (u64)(rsp + 0x60);
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rdi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142209ACE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14291CA90));
    r8 = (u64)(rsi);
    return rax;
}

u64 sub_14220ABA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14220ABAF;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_14220ABC7;
    L_14220ABAF:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14220ABC7:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r14 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14220ABF1;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_14220BEE0_sub_14220ABA0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(rdx - 1);
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rcx + rax*8);
    return F_14220ABF5_sub_14220ABA0(rcx, rdx, r8, r9);
    L_14220ABF1:;
    rcx = (u64)(*(u16*)(r14 + 8));
    return rax;
}

u64 sub_14220B640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14220B669;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_14220CCC0_sub_14220B640(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(rdx - 1);
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rcx + rax*8);
    goto L_14220B66D;
    L_14220B669:;
    rcx = (u64)(*(u16*)(rsi + 8));
    L_14220B66D:;
    *(u16*)(r14) = (u16)(rbx);
    rax = (u64)(rcx + rdx*8);
    *(u16*)(r14 + 8) = (u16)(r15);
    *(u16*)(r14 + 0x10) = (u16)(rax);
    *(u8*)(r14 + 0x18) = (u8)(1ULL);
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rbx)) - (cf ? 1 : 0)));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfcULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220B6FD;
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rdx)); rdx = (u64)(u32)(*(u16*)(rdi - 0x26)); *(u16*)(rdi - 0x26) = (u16)(_xt); }
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    r15 = (u64)(r8);
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220B737;
    r10 = (u64)(*(u16*)(r8));
    L_14220B6D0:;
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rdi = (u64)(r9);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14220B6F0;
    if ((!cf && !zf)) goto L_14220B6E8;
    rax = (u64)(u32)(*(u16*)(r9 + 0x28));
    { u16 _a = (u16)(*(u16*)(r8 + 8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14220B6F0;
    L_14220B6E8:;
    r9 = (u64)(*(u16*)(r9 + 0x10));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14220B6F6;
    L_14220B6F0:;
    r9 = (u64)(*(u16*)(r9 + 8));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14220B6F6:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220B6D0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    L_14220B6FD:;
    if (!zf) goto L_14220B737;
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14220B731;
    if ((!cf && !zf)) goto L_14220B70F;
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    { u16 _a = (u16)(*(u16*)(rdi + 0x28)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14220B731;
    L_14220B70F:;
    rax = (u64)(rdi);
    L_14220B712:;
    *(u16*)(rbp) = (u16)(rax);
    *(u8*)(rbp + 8) = (u8)(0ULL);
    L_14220B71A:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14220B731:;
    r14 = (u64)(rdi + 0x10);
    goto L_14220B75D;
    L_14220B737:;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14220B759;
    rcx = (u64)(rdi);
    rax = F_1403814C0_sub_14220B640(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 0x20));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14220B759;
    if ((!cf && !zf)) goto L_14220B712;
    rcx = (u64)(u32)(*(u16*)(r15 + 8));
    { u16 _a = (u16)(*(u16*)(rax + 0x28)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_14220B712;
    L_14220B759:;
    r14 = (u64)(rdi + 8);
    L_14220B75D:;
    rax = (u64)(rdi);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220B712;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4F990));
    rcx = (u64)((u64)(&g_rip_142C4F991));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220B798;
    L_14220B782:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220B782;
    L_14220B798:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C4F990));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x2d);
    rax = F_14020ACA0_sub_14220B640(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220B7D7;
    xmm[0] = (u64)(*(u16*)(r15));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rax + 0x30) = (u16)(xmm[1]);
    L_14220B7D7:;
    *(u16*)(rsi + 0x20) = (u16)((*(u16*)(rsi + 0x20)) + 1); zf = ((u16)(*(u16*)(rsi + 0x20)) == 0);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(0ULL);
    *(u16*)(rax + 0x10) = (u16)(0ULL);
    *(u8*)(rax + 0x18) = (u8)(0ULL);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14220B800;
    *(u16*)(rsi) = (u16)(rbx);
    *(u16*)(rsi + 8) = (u16)(rbx);
    goto L_14220B825;
    L_14220B800:;
    *(u16*)(r14) = (u16)(rbx);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14220B816;
    rax = (u64)(rdi + 8);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14220B816;
    *(u16*)(rsi + 8) = (u16)(rbx);
    L_14220B816:;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14220B829;
    rax = (u64)(rdi + 0x10);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14220B829;
    L_14220B825:;
    *(u16*)(rsi + 0x10) = (u16)(rbx);
    L_14220B829:;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_14036E320_sub_14220B640(rcx, rdx, r8, r9);
    *(u16*)(rbp) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rbp + 8) = (u8)(1ULL);
    goto L_14220B71A;
    return rax;
}

u64 sub_14220E7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) goto L_14220E7F9;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_14220E811;
    L_14220E7F9:;
    rax = (u64)(r8);
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14220E811:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x48)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14220E828;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(rbx + 0x30);
    rax = F_14220F1A0_sub_14220E7F0(rcx, rdx, r8, r9);
    L_14220E828:;
    r11 = (u64)(rsp + 0xa0);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14220F1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    r14 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)(rdx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14220F1C9;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_14220F1DE;
    L_14220F1C9:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14220F1DE:;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_14220F20A;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_14220F20A;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_14220F20A:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(0);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (sf) goto L_14220F21E;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_14220F236;
    L_14220F21E:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14220F236:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(rdx + 1);
    rbx = (u64)(u32)(8ULL);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) { rax = (u64)(rdx); }
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rax = (u64)(r8); }
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14220F25E;
    L_14220F256:;
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14220F256;
    L_14220F25E:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14220F26E;
    { u16 _a = (u16)(*(u16*)(r14 + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14220F370;
    L_14220F26E:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4FDE0));
    rcx = (u64)((u64)(&g_rip_142C4FDE1));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220F2B6;
    L_14220F2A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220F2A0;
    L_14220F2B6:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rbx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142C4FDE0));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rsi + 0xb);
    rax = F_14020ACA0_sub_14220F1A0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220F2F7;
    rbp = (u64)(((rbp) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_14220F1A0(rcx, rdx, r8, r9);
    L_14220F2F7:;
    rax = (u64)(*(u16*)(r14 + 8));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220F34C;
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14220F34C;
    L_14220F310:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220F344;
    r9 = (u64)(rbx - 1);
    L_14220F320:;
    rdx = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(rdi + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220F320;
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rax);
    L_14220F344:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14220F310;
    L_14220F34C:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4FDE0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14220F1A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 8) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14) = (u16)(rbx);
    L_14220F370:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422103AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rcx*2) = (u8)(((*(u8*)(rax + rcx*2)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rcx*2)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rcx*2)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x64) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_142B7DF50));
    *(u16*)(rsp + 0x7c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x74) = (u16)(0x2000000ULL);
    *(u16*)(rsp + 0x80) = (u16)(xmm[0]);
    rax = F_1403CFED0_sub_1422103AC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142210620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x49ULL)));
    zf = ((u8)((((u8)(rax)) + (0x49ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x49ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 0x24) = (u16)(0x2000000ULL);
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    rax = F_1403CFED0_sub_142210620(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_142210430_sub_142210620(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142210667;
    { u8 _a = (u8)(*(u8*)(rsp + 0x44)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142210667;
    rcx = (u64)(rsp + 0x20);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1403CEC40_sub_142210620(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142210667:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CEC40_sub_142210620(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142210830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 3) = (u16)((((u16)(*(u16*)(rax + 3)) >> ((0xc0ULL) & 15)) | ((u16)(*(u16*)(rax + 3)) << ((16 - ((0xc0ULL) & 15)) & 15))));
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142210843;
    rdi = (u64)(((rdi) + (rdi)));
    zf = ((u64)(((rdi) + (rdi))) == 0); sf = ((u64)(((rdi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r8 + rdi*8));
    goto L_142210846;
    L_142210843:;
    xmm[0] = (u64)(*(u16*)(rsi));
    L_142210846:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r8 + rax*8) = (u16)(xmm[0]);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422111C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rax + 0x2c))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rax + 0x2c)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rax + 0x2c)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14221120E;
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rbx);
    if (!zf) goto L_1422111DF;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(((rcx) - (*(u16*)(rax + 0x30))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rax + 0x30))); cf = ((u64)(rcx) < (u64)(*(u16*)(rax + 0x30))); sf = ((u64)(((rcx) - (*(u16*)(rax + 0x30)))) >> (63)) & 1; of = 0;
    goto L_1422111F3;
    L_1422111DF:;
    rax = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422111EC;
    rax = (u64)(*(u16*)(rbx + 0x20));
    L_1422111EC:;
    rcx = (u64)(((rcx) - (*(u16*)(rax + 0x80))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rax + 0x80))); cf = ((u64)(rcx) < (u64)(*(u16*)(rax + 0x80))); sf = ((u64)(((rcx) - (*(u16*)(rax + 0x80)))) >> (63)) & 1; of = 0;
    L_1422111F3:;
    rax = (u64)(0x7878787878787879ULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_14221120E:;
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)((long long)(i32)((u32)(rdx)));
    rdx = (u64)((long long)(short)(*(u16*)(rcx + rdx*4)));
    *(u16*)(rdx + rsi) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142211255;
    rcx = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(r14);
    rdx = (u64)(((rdx) - (*(u16*)(rcx + 0x40))));
    zf = ((u64)(rdx) == (u64)(*(u16*)(rcx + 0x40))); cf = ((u64)(rdx) < (u64)(*(u16*)(rcx + 0x40))); sf = ((u64)(((rdx) - (*(u16*)(rcx + 0x40)))) >> (63)) & 1; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x2c)));
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    rdx = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx*4) = (u16)((u32)(rax));
    goto L_142211263;
    L_142211255:;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_142215B90_sub_1422111C0(rcx, rdx, r8, r9);
    L_142211263:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142215E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)((u64)(&g_rip_14291E358));
    r8 = (u64)((u64)(&g_rip_14291E618));
    rdx = (u64)(rbx);
    rax = F_142215830_sub_142215E20(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x2c)));
    rcx = (u64)((u64)(&g_rip_14291B4A0));
    { u16 _a = (u16)(*(u16*)(rcx + rax*4)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142215E60;
    rcx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)((u64)(&g_rip_14291E618));
    r9 = (u64)(u32)(5ULL);
    rdx = (u64)(rbx);
    rax = F_142215910_sub_142215E20(rcx, rdx, r8, r9);
    L_142215E60:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142215E84;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x34)));
    xmm[3] = (u64)(xmm[6]);
    r8 = (u64)(u32)(*(u8*)(rbx + 0x2c));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_142224C60_sub_142215E20(rcx, rdx, r8, r9);
    goto L_142215E97;
    L_142215E84:;
    r9 = (u64)(rsp + 0x68);
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_142211280_sub_142215E20(rcx, rdx, r8, r9);
    L_142215E97:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422174F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rcx));
    rcx = (u64)((long long)(i32)((u32)(rdx)));
    r9 = (u64)((long long)(i32)((u32)(r8)));
    xmm[0] = (u64)(*(u16*)(r10 + rcx*4));
    rax = (u64)(u32)(*(u16*)(r10 + r9*4));
    *(u16*)(r10 + rcx*4) = (u16)((u32)(rax));
    *(u16*)(r10 + r9*4) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_142217510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rcx));
    r9 = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)((long long)(i32)((u32)(rdx)));
    rax = (u64)(*(u16*)(r10 + r9*8));
    xmm[0] = (u64)(*(u16*)(r10 + rcx*8));
    *(u16*)(r10 + rcx*8) = (u16)(rax);
    *(u16*)(r10 + r9*8) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_142220D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdi = (u64)(r8);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    r8 = (u64)(rsp + 0x38);
    rbx = (u64)(r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = F_14221DAB0_sub_142220D80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(((rax) + (0x28ULL)));
    zf = ((u64)(((rax) + (0x28ULL))) == 0); sf = ((u64)(((rax) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rax + 0x10) = (u16)(rdi);
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142228468(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbp - 0x10);
    *(u16*)(rbp - 0x20) = (u16)(r15);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rcx = (u64)(rbp - 0x28);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rbp - 0x10) = (u8)((u8)(r15));
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = F_1401FE710_sub_142228468(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x28));
    r9 = (u64)(rbp - 0x28);
    xmm[0] = (u64)(*(u16*)(&g_rip_14291FED0));
    rcx = (u64)(r13);
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbp - 0x28));
    *(u8*)(rax + 0x10) = (u8)((u8)(r15));
    return rax;
}

u64 sub_14222B120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x28));
    r9 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14222B15E;
    L_14222B138:;
    r8 = (u64)(*(u16*)(rcx + 0x38));
    rdx = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(r9);
    rax = F_1401FFF20_sub_14222B120(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_142255C30_sub_14222B120(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14222B15E:;
    { u8 _a = (u8)(*(u8*)(rcx + 0x107)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14222B170;
    { u8 _a = (u8)(*(u8*)(rcx + 0x105)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14222B175;
    L_14222B170:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14222B138;
    L_14222B175:;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rdx = (u64)(u32)(0x14ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1401FE710_sub_14222B120(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r9 = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(&g_rip_14291FE50));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_14291FE60));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rax + 0x14) = (u8)(0ULL);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x5c));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x58));
    *(u16*)(rsp + 0x28) = (u16)(0x14ULL);
    rax = F_14222E870_sub_14222B120(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222B212;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222B120(rcx, rdx, r8, r9);
    L_14222B212:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14222CE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(xmm[2]);
    rcx = (u64)(rdx);
    rbx = (u64)(rdx);
    rax = F_14225A3E0_sub_14222CE50(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142234970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    return rax;
}

u64 sub_142234EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rax = F_140210370_sub_142234EF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = F_14223D360_sub_142234EF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142235330(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rax = F_14165BC00_sub_142235330(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x30);
    rax = F_140210370_sub_142235330(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rdi + 0x40) = (u16)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x48) = (u16)(rax);
    *(u16*)(rdi + 0x50) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x38) = (u16)(rax);
    *(u8*)(rdi + 0x58) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1422361E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x3b) = (u8)(((*(u8*)(rax + 0x3b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x3b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x3b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    if (zf) goto L_14223621D;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223621D;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142236209;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422361E1(rcx, rdx, r8, r9);
    L_142236209:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1422361E1(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_14223621D:;
    rdi = (u64)(*(u16*)(rbx + 0x20));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223625C;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223625C;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142236248;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422361E1(rcx, rdx, r8, r9);
    L_142236248:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1422361E1(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_14223625C:;
    rdi = (u64)(*(u16*)(rbx + 0x28));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142236294;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142236294;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142236287;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422361E1(rcx, rdx, r8, r9);
    L_142236287:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1422361E1(rcx, rdx, r8, r9);
    L_142236294:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_1432F7A18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1422362B0;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422362B0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1422362B0:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_1422361E1(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_1422361E1(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_14291CCB0;
u64 F_1401FE710_sub_142200A00(u64, u64, u64, u64);
u64 F_1403CC670_sub_142200A00(u64, u64, u64, u64);
u64 F_1403CC730_sub_142200A00(u64, u64, u64, u64);
u64 F_1403CCD70_sub_142200A00(u64, u64, u64, u64);
u64 F_1401FE710_sub_1422010E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1422010E0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1422010E0(u64, u64, u64, u64);
u64 F_1422012E1_sub_1422010E0(u64, u64, u64, u64);
u64 F_1422012E8_sub_1422010E0(u64, u64, u64, u64);
u64 F_1422039E0_sub_1422010E0(u64, u64, u64, u64);
u64 F_142203FC0_sub_1422010E0(u64, u64, u64, u64);
u64 F_1401FE710_sub_142203D70(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142203D70(u64, u64, u64, u64);
u64 F_1401FE710_sub_142204B90(u64, u64, u64, u64);
u64 F_14020AD90_sub_142204B90(u64, u64, u64, u64);
u64 F_1404FF610_sub_142204B90(u64, u64, u64, u64);
u64 F_1422277C0_sub_142204B90(u64, u64, u64, u64);
u64 F_14222D970_sub_142204B90(u64, u64, u64, u64);
u64 F_1401FE710_sub_142204CA1(u64, u64, u64, u64);
u64 F_1401FFE90_sub_142204CD2(u64, u64, u64, u64);
u64 F_1401FE710_sub_142204CF0(u64, u64, u64, u64);
u64 F_140209E60_sub_142205583(u64, u64, u64, u64);
u64 F_14020AD90_sub_142205583(u64, u64, u64, u64);
u64 F_14225B800_sub_142205D20(u64, u64, u64, u64);
u64 F_1421EC060_sub_142207E40(u64, u64, u64, u64);
extern u8 g_rip_142C34571;
extern u8 g_rip_142C34570;
u64 F_14020ACA0_sub_1422080C0(u64, u64, u64, u64);
u64 F_14036E320_sub_1422080C0(u64, u64, u64, u64);
u64 F_1401FE710_sub_142208190(u64, u64, u64, u64);
extern u8 g_rip_14291CA84;
extern u8 g_rip_14291CA10;
u64 F_1401FFE90_sub_1422082E0(u64, u64, u64, u64);
u64 F_142208399_sub_142208313(u64, u64, u64, u64);
extern u8 g_rip_14291C960;
u64 F_1401FE710_sub_142208A51(u64, u64, u64, u64);
extern u8 g_rip_14291BEF8;
u64 F_14020AD90_sub_142209DAE(u64, u64, u64, u64);
u64 F_14020AD90_sub_14220A2C2(u64, u64, u64, u64);
u64 F_142209EB0_sub_14220A2C2(u64, u64, u64, u64);
u64 F_14220A511_sub_14220A2C2(u64, u64, u64, u64);
u64 F_14220C4C0_sub_14220B030(u64, u64, u64, u64);
u64 F_14220BD77_sub_14220BCE0(u64, u64, u64, u64);
extern u8 g_rip_142C4F4E0;
extern u8 g_rip_142C4F8E0;
u64 F_1404FF610_sub_14220CA20(u64, u64, u64, u64);
extern u8 g_rip_142C4FBD8;
extern u8 g_rip_142C4FBD9;
u64 F_14020ACA0_sub_14220D048(u64, u64, u64, u64);
extern u8 g_rip_142C4FD71;
u64 F_14020ACA0_sub_14220D8EB(u64, u64, u64, u64);
u64 F_14220F1A0_sub_14220D8EB(u64, u64, u64, u64);
u64 F_14020AD90_sub_14220DB60(u64, u64, u64, u64);
u64 F_1403CC7F0_sub_14220DF12(u64, u64, u64, u64);
u64 F_1403CD540_sub_14220E040(u64, u64, u64, u64);
u64 F_14220A7A0_sub_14220E040(u64, u64, u64, u64);
extern u8 g_rip_14291D8E0;
extern u8 g_rip_14291D950;
extern u8 g_rip_14291D988;
extern u8 g_rip_14291D9C8;
u64 F_1403CC540_sub_14220E850(u64, u64, u64, u64);
u64 F_1403CC670_sub_14220E850(u64, u64, u64, u64);
u64 F_1403CC730_sub_14220E850(u64, u64, u64, u64);
u64 F_1403CC7F0_sub_14220E850(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14220E850(u64, u64, u64, u64);
u64 F_14220EFA0_sub_14220EDF0(u64, u64, u64, u64);
extern u8 g_rip_14291DBC0;
extern u8 g_rip_14291DBC1;
u64 F_140209CE0_sub_14220F3E0(u64, u64, u64, u64);
u64 F_1422107E0_sub_14220F3E0(u64, u64, u64, u64);
u64 F_14220F59E_sub_14220F591(u64, u64, u64, u64);
u64 F_140209CE0_sub_14220F5A0(u64, u64, u64, u64);
u64 F_140209CE0_sub_14220F708(u64, u64, u64, u64);
u64 F_142210860_sub_14220F780(u64, u64, u64, u64);
u64 F_142210430_sub_1422103F0(u64, u64, u64, u64);
u64 F_1403CEC40_sub_14221040C(u64, u64, u64, u64);
u64 F_140209E60_sub_142210542(u64, u64, u64, u64);
u64 F_14020AD90_sub_1422105A2(u64, u64, u64, u64);
u64 F_14220A7A0_sub_142211CCD(u64, u64, u64, u64);
extern u8 g_rip_14291E668;
u64 F_142215830_sub_142213620(u64, u64, u64, u64);
extern u8 g_rip_14291E628;
u64 F_142215830_sub_142213E00(u64, u64, u64, u64);
extern u8 g_rip_14291E448;
u64 F_142210CB0_sub_142214140(u64, u64, u64, u64);
u64 F_142215830_sub_142214140(u64, u64, u64, u64);
u64 F_142215910_sub_142214140(u64, u64, u64, u64);
u64 F_1422202E0_sub_142214140(u64, u64, u64, u64);
extern u8 g_rip_14291E4A8;
u64 F_142210CB0_sub_142214210(u64, u64, u64, u64);
u64 F_142215830_sub_142214210(u64, u64, u64, u64);
u64 F_142215910_sub_142214210(u64, u64, u64, u64);
u64 F_142220390_sub_142214210(u64, u64, u64, u64);
extern u8 g_rip_14291E6D8;
u64 F_142210CB0_sub_1422143B0(u64, u64, u64, u64);
u64 F_142214473_sub_1422143B0(u64, u64, u64, u64);
u64 F_142215830_sub_1422143B0(u64, u64, u64, u64);
u64 F_142215910_sub_1422143B0(u64, u64, u64, u64);
u64 F_142220510_sub_1422143B0(u64, u64, u64, u64);
u64 F_142210EC0_sub_142215630(u64, u64, u64, u64);
extern u8 g_rip_14291DFD0;
extern u8 g_rip_14291E028;
extern u8 g_rip_14291E040;
extern u8 g_rip_14291E0E0;
u64 F_1403CC540_sub_142215730(u64, u64, u64, u64);
u64 F_1403CC7F0_sub_142215730(u64, u64, u64, u64);
u64 F_1403CCD70_sub_142215730(u64, u64, u64, u64);
u64 F_11224A474_sub_142215C30(u64, u64, u64, u64);
extern u8 g_rip_14291E798;
u64 F_142215730_sub_142215EB0(u64, u64, u64, u64);
u64 F_142215830_sub_142215EB0(u64, u64, u64, u64);
u64 F_142215910_sub_142215EB0(u64, u64, u64, u64);
u64 F_142215F98_sub_142215EB0(u64, u64, u64, u64);
u64 F_142224CE0_sub_142215EB0(u64, u64, u64, u64);
extern u8 g_rip_14291E520;
u64 F_142215830_sub_1422168B0(u64, u64, u64, u64);
u64 F_140209CE0_sub_142216BC0(u64, u64, u64, u64);
u64 F_140376A70_sub_142216BC0(u64, u64, u64, u64);
u64 F_142210B40_sub_142216BC0(u64, u64, u64, u64);
u64 F_142210DC0_sub_142216BC0(u64, u64, u64, u64);
u64 F_142216CBB_sub_142216BC0(u64, u64, u64, u64);
u64 F_142210EC0_sub_142217845(u64, u64, u64, u64);
u64 F_1422177EC_sub_142217845(u64, u64, u64, u64);
u64 F_14020AD90_sub_142218BB0(u64, u64, u64, u64);
u64 F_142219651_sub_1422194D7(u64, u64, u64, u64);
u64 F_142219651_sub_142219566(u64, u64, u64, u64);
u64 F_1403D0320_sub_142219F73(u64, u64, u64, u64);
u64 F_14221A050_sub_142219F73(u64, u64, u64, u64);
u64 F_1403D0320_sub_14221A42D(u64, u64, u64, u64);
u64 F_14221A445_sub_14221A42D(u64, u64, u64, u64);
u64 F_14221B420_sub_14221AAD0(u64, u64, u64, u64);
u64 F_1403D06C0_sub_14221C000(u64, u64, u64, u64);
u64 F_1403D07E0_sub_14221C000(u64, u64, u64, u64);
u64 F_1403D1610_sub_14221C000(u64, u64, u64, u64);
u64 F_1403D1730_sub_14221C000(u64, u64, u64, u64);
u64 F_1403D1770_sub_14221C000(u64, u64, u64, u64);
u64 F_1403D1930_sub_14221C000(u64, u64, u64, u64);
u64 F_14221C57E_sub_14221C000(u64, u64, u64, u64);
u64 F_14221C9C1_sub_14221C99B(u64, u64, u64, u64);
u64 F_1403D0750_sub_14221CA00(u64, u64, u64, u64);
u64 F_1403D0870_sub_14221CA00(u64, u64, u64, u64);
u64 F_14220A790_sub_14221CA00(u64, u64, u64, u64);
u64 F_14221D5A1_sub_14221D520(u64, u64, u64, u64);
extern u8 g_rip_14291F6B8;
u64 F_1403D0C20_sub_14221E24C(u64, u64, u64, u64);
u64 F_14221DAB0_sub_14221E2A0(u64, u64, u64, u64);
extern u8 g_rip_14291E3E8;
u64 F_1403CC540_sub_14221F90D(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14221F90D(u64, u64, u64, u64);
extern u8 g_rip_1432F7998;
extern u8 g_rip_1432F79A0;
u64 F_140209CE0_sub_142220910(u64, u64, u64, u64);
extern u8 g_rip_1432F7970;
extern u8 g_rip_1432F7978;
u64 F_140209CE0_sub_142220A80(u64, u64, u64, u64);
u64 F_140209CE0_sub_142221180(u64, u64, u64, u64);
u64 F_1422211E6_sub_142221180(u64, u64, u64, u64);
u64 F_142221E2E_sub_142221F76(u64, u64, u64, u64);
extern u8 g_rip_14291F6A8;
u64 F_14221FA40_sub_1422224E0(u64, u64, u64, u64);
u64 F_14222259C_sub_1422224E0(u64, u64, u64, u64);
u64 F_1422226E0_sub_1422224E0(u64, u64, u64, u64);
u64 F_1403CC540_sub_1422253F0(u64, u64, u64, u64);
u64 F_1403CC670_sub_1422253F0(u64, u64, u64, u64);
u64 F_1403CC730_sub_1422253F0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1422253F0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_14222636C(u64, u64, u64, u64);
u64 F_14020AD90_sub_14222636C(u64, u64, u64, u64);
u64 F_142226461_sub_14222636C(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142226590(u64, u64, u64, u64);
u64 F_1401FE710_sub_14222659E(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14222659E(u64, u64, u64, u64);
u64 F_142226697_sub_14222659E(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1422279DA(u64, u64, u64, u64);
u64 F_14036E320_sub_142227A05(u64, u64, u64, u64);
extern u8 g_rip_14291FEF8;
extern u8 g_rip_14291FF00;
u64 F_1401FE710_sub_142227E90(u64, u64, u64, u64);
u64 F_1401FFE90_sub_142227E90(u64, u64, u64, u64);
extern u8 g_rip_14291FEE8;
extern u8 g_rip_14291FEF0;
u64 F_1404FEE30_sub_142227F9E(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142228283(u64, u64, u64, u64);
extern u8 g_rip_1425EE660;
extern u8 g_rip_1426AB570;
u64 F_14020AD90_sub_142228406(u64, u64, u64, u64);
u64 F_1422284CF_sub_142228406(u64, u64, u64, u64);
u64 F_1422284E4_sub_142228406(u64, u64, u64, u64);
u64 F_142255C30_sub_142228406(u64, u64, u64, u64);
u64 F_14020AD90_sub_1422284B0(u64, u64, u64, u64);
u64 F_14222E870_sub_1422284B0(u64, u64, u64, u64);
extern u8 g_rip_14291FF08;
u64 F_1403CC540_sub_14222C230(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14222C230(u64, u64, u64, u64);
u64 F_142230000_sub_14222C230(u64, u64, u64, u64);
extern u8 g_rip_14291FBC8;
u64 F_142254030_sub_14222C330(u64, u64, u64, u64);
u64 F_14222BFA0_sub_14222C3A0(u64, u64, u64, u64);
u64 F_142254160_sub_14222C3A0(u64, u64, u64, u64);
u64 F_142254170_sub_14222C3A0(u64, u64, u64, u64);
u64 F_142255C30_sub_14222C3A0(u64, u64, u64, u64);
u64 F_1403D1970_sub_14222C630(u64, u64, u64, u64);
u64 F_142254030_sub_14222C630(u64, u64, u64, u64);
u64 F_14020AD90_sub_14222CD41(u64, u64, u64, u64);
extern u8 g_rip_1425E3CF4;
u64 F_1401FFE90_sub_14222D100(u64, u64, u64, u64);
u64 F_1403CC540_sub_14222D100(u64, u64, u64, u64);
u64 F_14222C830_sub_14222D100(u64, u64, u64, u64);
u64 F_14222D18D_sub_14222D100(u64, u64, u64, u64);
u64 F_142230000_sub_14222D100(u64, u64, u64, u64);
u64 F_1401FFE10_sub_14222D2A0(u64, u64, u64, u64);
u64 F_142226280_sub_14222D2A0(u64, u64, u64, u64);
u64 F_14222CAA0_sub_14222D2A0(u64, u64, u64, u64);
u64 F_14225A650_sub_14222D2A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14222D740(u64, u64, u64, u64);
u64 F_14222C830_sub_14222D740(u64, u64, u64, u64);
u64 F_14222CAA0_sub_14222D740(u64, u64, u64, u64);
u64 F_14222D4E9_sub_14222D740(u64, u64, u64, u64);
u64 F_14222D4F7_sub_14222D740(u64, u64, u64, u64);
extern u8 g_rip_14291FFD0;
u64 F_14222D340_sub_14222DBE0(u64, u64, u64, u64);
extern u8 g_rip_1425E1618;
u64 F_14020AD90_sub_14222DCD0(u64, u64, u64, u64);
u64 F_142226280_sub_14222DCD0(u64, u64, u64, u64);
u64 F_1422594E0_sub_14222DCD0(u64, u64, u64, u64);
u64 F_14225B180_sub_14222DCD0(u64, u64, u64, u64);
extern u8 g_rip_1425E161C;
extern u8 g_rip_14291FFD8;
u64 F_14220F380_sub_14222E140(u64, u64, u64, u64);
u64 F_14222CAA0_sub_14222E140(u64, u64, u64, u64);
u64 F_14222E282_sub_14222E140(u64, u64, u64, u64);
u64 F_142259B30_sub_14222E140(u64, u64, u64, u64);
u64 F_14222CAA0_sub_14222E1B0(u64, u64, u64, u64);
u64 F_14222E190_sub_14222E1B0(u64, u64, u64, u64);
u64 F_142259A90_sub_14222E1B0(u64, u64, u64, u64);
extern u8 g_rip_142616D88;
u64 F_14020AD90_sub_14222E210(u64, u64, u64, u64);
u64 F_14222CAA0_sub_14222E210(u64, u64, u64, u64);
u64 F_14225A780_sub_14222E210(u64, u64, u64, u64);
u64 F_14020AD90_sub_14222E290(u64, u64, u64, u64);
extern u8 g_rip_142C50280;
u64 F_14020AD90_sub_14222E7E0(u64, u64, u64, u64);
u64 F_142227490_sub_14222EBF0(u64, u64, u64, u64);
u64 F_1401FE710_sub_14222EEC0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14222EEC0(u64, u64, u64, u64);
u64 F_1401FE710_sub_14222EFF0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14222EFF0(u64, u64, u64, u64);
u64 F_14222E870_sub_14222EFF0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14222F0B0(u64, u64, u64, u64);
u64 F_1401FE710_sub_142230020(u64, u64, u64, u64);
u64 F_1404FF610_sub_142230020(u64, u64, u64, u64);
u64 F_142230405_sub_14223037F(u64, u64, u64, u64);
u64 F_1422329C0_sub_14223037F(u64, u64, u64, u64);
u64 F_18A2A8ECF_sub_14223037F(u64, u64, u64, u64);
extern u8 g_rip_142920030;
u64 F_142230C3B_sub_142230B80(u64, u64, u64, u64);
u64 F_14020AD90_sub_142230DF0(u64, u64, u64, u64);
u64 F_1422171D0_sub_142232550(u64, u64, u64, u64);
extern u8 g_rip_1426A52A1;
extern u8 g_rip_142920CD8;
u64 F_140209CE0_sub_142232BD0(u64, u64, u64, u64);
u64 F_140210370_sub_142232BD0(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_142232BD0(u64, u64, u64, u64);
u64 F_142247D30_sub_142232BD0(u64, u64, u64, u64);
u64 F_140209CE0_sub_142232CE0(u64, u64, u64, u64);
u64 F_140210370_sub_142232CE0(u64, u64, u64, u64);
u64 F_142247DB0_sub_142232CE0(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_1422333A0(u64, u64, u64, u64);
u64 F_142233461_sub_1422333A0(u64, u64, u64, u64);
extern u8 g_rip_1429203F0;
u64 F_1403CDBB0_sub_142233D60(u64, u64, u64, u64);
u64 F_142233E32_sub_142233D60(u64, u64, u64, u64);
extern u8 g_rip_142920BA8;
u64 F_1403CDBB0_sub_1422340C0(u64, u64, u64, u64);
u64 F_142234191_sub_1422340C0(u64, u64, u64, u64);
u64 F_1403D0750_sub_142234570(u64, u64, u64, u64);
u64 F_1403D0750_sub_1422345E0(u64, u64, u64, u64);
u64 F_141D9B6A0_sub_1422345E0(u64, u64, u64, u64);
u64 F_1422322C0_sub_1422345E0(u64, u64, u64, u64);
u64 F_142247740_sub_1422345E0(u64, u64, u64, u64);
u64 F_140210370_sub_142234BC0(u64, u64, u64, u64);
u64 F_14165BC00_sub_142234BC0(u64, u64, u64, u64);
u64 F_14223C730_sub_142234BEF(u64, u64, u64, u64);
u64 F_140210370_sub_142234DB0(u64, u64, u64, u64);
u64 F_140210370_sub_142235080(u64, u64, u64, u64);
u64 F_14165BC00_sub_142235080(u64, u64, u64, u64);
extern u8 g_rip_142920358;
extern u8 g_rip_1429206E8;
u64 F_140209E60_sub_14223638E(u64, u64, u64, u64);
u64 F_14020AD90_sub_14223638E(u64, u64, u64, u64);
u64 F_14220F380_sub_14223638E(u64, u64, u64, u64);
u64 F_140209E60_sub_142236CB0(u64, u64, u64, u64);
u64 F_14020AD90_sub_142236F8A(u64, u64, u64, u64);
u64 F_14020A000_sub_142237256(u64, u64, u64, u64);
u64 F_14220DC20_sub_142237256(u64, u64, u64, u64);
u64 F_14220F380_sub_142237256(u64, u64, u64, u64);
u64 F_14221DDA0_sub_142237256(u64, u64, u64, u64);
u64 F_140209E60_sub_14223741A(u64, u64, u64, u64);
u64 F_140209E60_sub_142237606(u64, u64, u64, u64);
u64 F_14020A000_sub_142237606(u64, u64, u64, u64);
u64 F_14020AD90_sub_142237606(u64, u64, u64, u64);
u64 F_1403D0320_sub_142238179(u64, u64, u64, u64);
u64 F_1422393B0_sub_142238179(u64, u64, u64, u64);
u64 F_1403D0320_sub_142238360(u64, u64, u64, u64);
u64 F_14223837E_sub_142238360(u64, u64, u64, u64);
u64 F_1403D0320_sub_1422383A0(u64, u64, u64, u64);
u64 F_1422393B0_sub_142238511(u64, u64, u64, u64);
u64 F_1403D0320_sub_142238600(u64, u64, u64, u64);
u64 F_14223861C_sub_142238600(u64, u64, u64, u64);
u64 F_1403D0320_sub_142238E32(u64, u64, u64, u64);
u64 F_142238E54_sub_142238E32(u64, u64, u64, u64);
u64 F_1422393B0_sub_142238E32(u64, u64, u64, u64);
u64 F_1403D0320_sub_142239170(u64, u64, u64, u64);
u64 F_142239210_sub_142239170(u64, u64, u64, u64);
u64 F_1403D0320_sub_142239270(u64, u64, u64, u64);
u64 F_142219C60_sub_142239389(u64, u64, u64, u64);
u64 F_14221F5D0_sub_1422395F2(u64, u64, u64, u64);
u64 F_14221F5D0_sub_14223A110(u64, u64, u64, u64);
u64 F_14220FC90_sub_14223A510(u64, u64, u64, u64);
u64 F_14223C010_sub_14223A57E(u64, u64, u64, u64);
extern u8 g_rip_1432F7AE8;
u64 F_1403CC660_sub_14223AAA0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223AAA0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223ABA0(u64, u64, u64, u64);
extern u8 g_rip_1432F7AC0;
u64 F_1403CC660_sub_14223ACE0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223ACE0(u64, u64, u64, u64);
extern u8 g_rip_1432F7B00;
extern u8 g_rip_1432F7B08;
u64 F_1403CC660_sub_14223AD60(u64, u64, u64, u64);
u64 F_1403D09B0_sub_14223AD60(u64, u64, u64, u64);
extern u8 g_rip_1432F7A28;
extern u8 g_rip_1432F7A38;
u64 F_142249FA0_sub_14223B590(u64, u64, u64, u64);
extern u8 g_rip_1432F7A50;
u64 F_1B6255FE2_sub_14223B7C0(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223C04D(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223C04D(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223C760(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223C760(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223C760(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223C760(u64, u64, u64, u64);
u64 F_142210220_sub_14223C760(u64, u64, u64, u64);
u64 F_142220DE0_sub_14223C760(u64, u64, u64, u64);
u64 F_142233E80_sub_14223C760(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223D8B0(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223D8B0(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223D8B0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223D8B0(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223D930(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223D930(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223D930(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223D930(u64, u64, u64, u64);
u64 F_142233E80_sub_14223D930(u64, u64, u64, u64);
u64 F_1403CC540_sub_14223DE10(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223DE10(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223DE10(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223DE10(u64, u64, u64, u64);
u64 F_142210220_sub_14223DE10(u64, u64, u64, u64);
u64 F_142220DE0_sub_14223DE10(u64, u64, u64, u64);
u64 F_142233E80_sub_14223DE10(u64, u64, u64, u64);
u64 F_1403CC670_sub_14223E125(u64, u64, u64, u64);
u64 F_1403CC730_sub_14223E125(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14223E125(u64, u64, u64, u64);
u64 F_1401FFF20_sub_14223EA52(u64, u64, u64, u64);
u64 F_140209CE0_sub_14223EA52(u64, u64, u64, u64);

u64 sub_142200A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x71c273ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142200A00(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291CCB0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142200A00(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x67);
    rax = F_1403CC730_sub_142200A00(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142200A3F;
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x21);
    rax = F_1403CC670_sub_142200A00(rcx, rdx, r8, r9);
    L_142200A3F:;
    rax = (u64)(*(u16*)(r13));
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(r13);
    rcx = (u64)(rax);
    r9 = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x30)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(rbp - 0x31);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x14ULL);
    rcx = (u64)(rbp - 0x69);
    rbx = (u64)(*(u16*)(rax));
    rax = (u64)(rbp - 0x51);
    *(u16*)(rbp - 0x69) = (u16)(rax);
    *(u16*)(rbp - 0x61) = (u16)(r12);
    *(u16*)(rbp - 0x59) = (u16)(r15);
    *(u8*)(rbp - 0x51) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_142200A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x69));
    return rax;
}

u64 sub_1422010E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    { u16 _r = (u16)(*(u16*)(rsp + 0x68)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142201109;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422010E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    L_142201109:;
    r14 = (u64)((u64)(&g_rip_1425E1CEC));
    r14 = (u64)(((r14) - (*(u16*)(rsp + 0x30))));
    zf = ((u64)(r14) == (u64)(*(u16*)(rsp + 0x30))); cf = ((u64)(r14) < (u64)(*(u16*)(rsp + 0x30))); sf = ((u64)(((r14) - (*(u16*)(rsp + 0x30)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_1422010E0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _a = (u64)(r14), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14220113E;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u8*)(rcx + r14));
    *(u8*)(rcx + rdx) = (u8)((u8)(rax));
    goto L_142201147;
    L_14220113E:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + rdx) = (u8)(0x29ULL);
    L_142201147:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbp - 0x68);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    r12 = (u64)(*(u16*)(rbp - 0x60));
    r13 = (u64)(*(u16*)(rsp + 0x30));
    r12 = (u64)(((r12) + (rbx)));
    zf = ((u64)(((r12) + (rbx))) == 0); sf = ((u64)(((r12) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(r13);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r14 = (u64)(((r14) - (*(u16*)(rbp - 0x68))));
    zf = ((u64)(r14) == (u64)(*(u16*)(rbp - 0x68))); cf = ((u64)(r14) < (u64)(*(u16*)(rbp - 0x68))); sf = ((u64)(((r14) - (*(u16*)(rbp - 0x68)))) >> (63)) & 1; of = 0;
    rdx = (u64)(r12);
    rax = F_1401FE710_sub_1422010E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422011A3;
    rcx = (u64)(*(u16*)(rbp - 0x60));
    r8 = (u64)(rbx);
    { u64 _a = (u64)(r14), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142201197;
    rax = (u64)(*(u16*)(rbp - 0x68));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + r14);
    rax = F_1404FEE30_sub_1422010E0(rcx, rdx, r8, r9);
    goto L_1422011A3;
    L_142201197:;
    rcx = (u64)(((rcx) + (*(u16*)(rbp - 0x68))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp - 0x68)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp - 0x68)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r13);
    rax = F_1404FEE30_sub_1422010E0(rcx, rdx, r8, r9);
    L_1422011A3:;
    rax = (u64)(*(u16*)(rbp - 0x68));
    *(u8*)(rax + r12) = (u8)(0ULL);
    *(u16*)(rbp - 0x60) = (u16)(r12);
    r12 = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422011D9;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422010E0(rcx, rdx, r8, r9);
    L_1422011D9:;
    rbx = (u64)(*(u16*)(rsi));
    rdx = (u64)(rbp - 8);
    r9 = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = F_1422039E0_sub_1422010E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142201228;
    rax = (u64)(*(u16*)(rbx));
    { u8 _a = (u8)(*(u8*)(rax + 0x29)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14220123E;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x30);
    r8 = (u64)(r15);
    rcx = (u64)(rbx);
    rax = F_142203FC0_sub_1422010E0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(xmm[0]);
    *(u16*)(rbp - 8) = (u16)(xmm[0]);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220123E;
    L_142201228:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14220123E;
    rdi = (u64)(*(u16*)(rbp));
    rbx = (u64)(*(u16*)(rbp - 0x60));
    r13 = (u64)(*(u16*)(rbp - 0x40));
    return F_1422012E1_sub_1422010E0(rcx, rdx, r8, r9);
    L_14220123E:;
    rbx = (u64)(*(u16*)(rbp - 0x60));
    r13 = (u64)(*(u16*)(rbp - 0x40));
    return F_1422012E8_sub_1422010E0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15 + 8));
    rcx = (u64)(rbp - 0x68);
    r12 = (u64)(*(u16*)(r15));
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r12);
    rdx = (u64)(rbx);
    rdi = (u64)(((rdi) - (*(u16*)(rbp - 0x68))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rbp - 0x68))); cf = ((u64)(rdi) < (u64)(*(u16*)(rbp - 0x68))); sf = ((u64)(((rdi) - (*(u16*)(rbp - 0x68)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_1422010E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142201297;
    rcx = (u64)(*(u16*)(rbp - 0x60));
    r8 = (u64)(r14);
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14220128B;
    rax = (u64)(*(u16*)(rbp - 0x68));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rdi);
    rax = F_1404FEE30_sub_1422010E0(rcx, rdx, r8, r9);
    goto L_142201297;
    L_14220128B:;
    rcx = (u64)(((rcx) + (*(u16*)(rbp - 0x68))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp - 0x68)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp - 0x68)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_1422010E0(rcx, rdx, r8, r9);
    L_142201297:;
    rax = (u64)(*(u16*)(rbp - 0x68));
    rdx = (u64)(rbp + 8);
    r9 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(2ULL);
    return rax;
}

u64 sub_1422025D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp + 0x80);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    return rax;
}

u64 sub_142203D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x71);
    rax = (u64)(*(u16*)(rbp - 0x71));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    r14 = (u64)(*(u16*)(rbp - 0x41));
    r15 = (u64)(*(u16*)(rbp - 0x49));
    *(u16*)(rbp - 0x69) = (u16)(rbx);
    rsi = (u64)(r15);
    rsi = (u64)(((rsi) - (*(u16*)(rbp - 0x71))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbp - 0x71))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbp - 0x71))); sf = ((u64)(((rsi) - (*(u16*)(rbp - 0x71)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_142203D70(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142203DC8;
    rcx = (u64)(*(u16*)(rbp - 0x69));
    r8 = (u64)(r14);
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142203DBC;
    rax = (u64)(*(u16*)(rbp - 0x71));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rsi);
    rax = F_1404FEE30_sub_142203D70(rcx, rdx, r8, r9);
    goto L_142203DC8;
    L_142203DBC:;
    rcx = (u64)(((rcx) + (*(u16*)(rbp - 0x71))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp - 0x71)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp - 0x71)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_142203D70(rcx, rdx, r8, r9);
    L_142203DC8:;
    rax = (u64)(*(u16*)(rbp - 0x71));
    r8 = (u64)(rbp - 0x71);
    return rax;
}

u64 sub_142203DCD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbp - 0x71);
    r15 = (u64)(*(u16*)(rbp + 0x5f));
    rdx = (u64)(rbp + 7);
    return rax;
}

u64 sub_142204B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x30))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x30)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x20ULL);
    rax = F_1404FF610_sub_142204B90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)((u64)(&g_rip_1427753D0));
    rcx = (u64)(rsp + 0x30);
    *(u8*)(rax + rdi) = (u8)(0ULL);
    rbx = (u64)(((rbx) - (*(u16*)(rsp + 0x30))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rsp + 0x30))); cf = ((u64)(rbx) < (u64)(*(u16*)(rsp + 0x30))); sf = ((u64)(((rbx) - (*(u16*)(rsp + 0x30)))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_142204B90(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142204BE3;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u8*)(rcx + rbx));
    *(u8*)(rcx + rdx) = (u8)((u8)(rax));
    goto L_142204BEC;
    L_142204BE3:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + rdx) = (u8)(0x7dULL);
    L_142204BEC:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbp - 0x80);
    *(u8*)(rax + rdi) = (u8)(0ULL);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = F_1422277C0_sub_142204B90(rcx, rdx, r8, r9);
    r14 = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x68)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142204C51;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142204B90(rcx, rdx, r8, r9);
    goto L_142204C51;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(rsi);
    if (!zf) { r8 = (u64)(u32)((u32)(r12)); }
    rax = F_14222D970_sub_142204B90(rcx, rdx, r8, r9);
    r14 = (u64)(0x8000000000000000ULL);
    L_142204C51:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbp - 0x20);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_142204C8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsp + 0x70);
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    return rax;
}

u64 sub_142204CA1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x70) = (u8)((u8)(rsi));
    rax = F_1401FE710_sub_142204CA1(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(0x2e28ULL);
    *(u16*)(rax) = (u16)((u16)(rcx));
    rcx = (u64)(rsp + 0x58);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u8*)(rax + 2) = (u8)((u8)(rsi));
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x60) = (u16)(2ULL);
    return rax;
}

u64 sub_142204CD2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1401FFE90_sub_142204CD2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142204CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x78) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    *(u8*)(rbp - 0x68) = (u8)((u8)(rsi));
    rax = F_1401FE710_sub_142204CF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142205583(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142205583(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_142205583(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142205D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp + 0x108);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rbp + 0x138);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14225B800_sub_142205D20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbx + 1);
    r9 = (u64)(rsp + 0x60);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_142207E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x3d) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_1421EC060_sub_142207E40(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_142207F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 - 0x44) = (u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xf8ULL)));
    zf = ((u8)((((u8)(rax)) & (0xf8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xf8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 - 0x73) = (u8)(((*(u8*)(r11 - 0x73)) ^ ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r11 - 0x73)) ^ ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r11 - 0x73)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xa4ULL)));
    zf = ((u8)((((u8)(rax)) | (0xa4ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xa4ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(*(u16*)(rax + rcx*8 + 0x10));
    r15 = (u64)(rax + rcx*8);
    r10 = (u64)((u64)(&g_rip_142C34571));
    return rax;
}

u64 sub_1422080C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_142C34570));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x45);
    rax = F_14020ACA0_sub_1422080C0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142208105;
    *(u16*)(rax + 0x20) = (u16)((u32)(r14));
    rcx = (u64)(rax + 0x40);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x28) = (u16)(rcx);
    *(u16*)(rax + 0x30) = (u16)(r14);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    *(u8*)(rcx) = (u8)((u8)(r14));
    goto L_142208108;
    L_142208105:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142208108:;
    *(u16*)(rsp + 0x50) = (u16)((*(u16*)(rsp + 0x50)) + 1); zf = ((u16)(*(u16*)(rsp + 0x50)) == 0);
    rax = (u64)(rsp + 0x30);
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 8) = (u16)(r14);
    *(u16*)(rdi + 0x10) = (u16)(r14);
    *(u8*)(rdi + 0x18) = (u8)(0ULL);
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142208144;
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = F_14036E320_sub_1422080C0(rcx, rdx, r8, r9);
    goto L_14220818D;
    L_142208144:;
    *(u16*)(rbx) = (u16)(rdi);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142208161;
    rax = (u64)(rsi + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) { rcx = (u64)(rdi); }
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    L_142208161:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14220817B;
    rax = (u64)(rsi + 0x10);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) { rcx = (u64)(rdi); }
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    L_14220817B:;
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rax = F_14036E320_sub_1422080C0(rcx, rdx, r8, r9);
    goto L_14220818D;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14220818D:;
    rbx = (u64)(*(u16*)(r15 + 8));
    return rax;
}

u64 sub_142208190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 - 0x41) = (u8)((((u8)(*(u8*)(r9 - 0x41)) >> ((0xfULL) & 7)) | ((u8)(*(u8*)(r9 - 0x41)) << ((8 - ((0xfULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x75) = (u8)(((*(u8*)(rcx + rcx*4 + 0x75)) | (0xb0ULL)));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x75)) | (0xb0ULL))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x75)) | (0xb0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rbp - 0x48) = (u16)(r15);
    rcx = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x58) = (u16)(rax);
    *(u8*)(rbp - 0x40) = (u8)(0ULL);
    rax = F_1401FE710_sub_142208190(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x58));
    rcx = (u64)(rbp - 0x58);
    *(u8*)(rax) = (u8)(0x22ULL);
    rax = (u64)(*(u16*)(rbp - 0x58));
    return rax;
}

u64 sub_1422082C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_14291CA84));
    return rax;
}

u64 sub_1422082E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x58);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    r8 = (u64)(*(u16*)(rdi + 0x30));
    rdx = (u64)(*(u16*)(rdi + 0x28));
    rax = F_1401FFE90_sub_1422082E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x50ULL);
    rdx = (u64)((u64)(&g_rip_14291CA10));
    rcx = (u64)(rax);
    rax = F_1401FFE90_sub_1422082E0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u16 _a = (u16)(*(u16*)(rax + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_142208313(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rax));
    if ((sf != of)) goto L_142208355;
    *(u16*)(rbp - 0x80) = (u16)(rdi);
    rax = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rbp - 0x70) = (u16)(((*(u16*)(rbp - 0x70)) & (rax)));
    zf = ((u16)(((*(u16*)(rbp - 0x70)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x70)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rbp - 0x78) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rdx + 0x10));
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + 0x18);
    *(u16*)(rbp - 0x70) = (u16)(rcx);
    *(u16*)(rdx + 8) = (u16)(r14);
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(r15);
    *(u8*)(rax) = (u8)(0ULL);
    return F_142208399_sub_142208313(rcx, rdx, r8, r9);
    L_142208355:;
    rbx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_142208A51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbp - 0x18);
    rdx = (u64)(u32)(0xa5ULL);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x28) = (u16)(r15);
    *(u16*)(rbp - 0x20) = (u16)(r12);
    *(u8*)(rbp - 0x18) = (u8)((u8)(r15));
    rax = F_1401FE710_sub_142208A51(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp - 0x30));
    rcx = (u64)((u64)(&g_rip_14291C960));
    xmm[0] = (u64)(*(u16*)(rcx));
    r9 = (u64)(u32)(3ULL);
    rdx = (u64)(rbx);
    *(u16*)(r8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(r8 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(r8 + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(r8 + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(r8 + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x50));
    *(u16*)(r8 + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x60));
    return rax;
}

u64 sub_142209DAE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142209DAE(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp - 0x48));
    rbx = (u64)(((rbx) + (0x1cULL)));
    zf = ((u64)(((rbx) + (0x1cULL))) == 0); sf = ((u64)(((rbx) + (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)((u64)(&g_rip_14291BEF8));
    rdi = (u64)(((rdi) - (*(u16*)(rbp - 0x50))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rbp - 0x50))); cf = ((u64)(rdi) < (u64)(*(u16*)(rbp - 0x50))); sf = ((u64)(((rdi) - (*(u16*)(rbp - 0x50)))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14220A290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14220A2C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14220A2F2;
    L_14220A2C4:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(r14);
    rax = F_142209EB0_sub_14220A2C2(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_142C4F990));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14220A2C2(rcx, rdx, r8, r9);
    rdi = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220A2C4;
    L_14220A2F2:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r14 + 8) = (u16)(r14);
    *(u16*)(r14) = (u16)(rax);
    *(u16*)(r14 + 0x20) = (u16)(rax);
    *(u16*)(r14 + 0x10) = (u16)(r14);
    *(u16*)(r15) = (u16)(r14);
    return F_14220A511_sub_14220A2C2(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14220A593(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220A5AC;
    L_14220A5A0:;
    rsi = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220A5A0;
    L_14220A5AC:;
    rcx = (u64)(*(u16*)(r9 + 8));
    return rax;
}

u64 sub_14220A673(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14220A67E;
    *(u16*)(rcx + 8) = (u16)(rax);
    goto L_14220A682;
    L_14220A67E:;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    L_14220A682:;
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_14220B030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r14 = (u64)(r8);
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rax = (u64)(u32)(*(u8*)(r10));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220B067;
    L_14220B050:;
    rax = (u64)((long long)(signed char)((u8)(rax)));
    r9 = (u64)(r9 + r9*4);
    r9 = (u64)(((r9) + (rax)));
    zf = ((u64)(((r9) + (rax))) == 0); sf = ((u64)(((r9) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    rax = (u64)(u32)(*(u8*)(r10));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220B050;
    L_14220B067:;
    r12 = (u64)(((i32)(*(u16*)(r8)) * (i32)(0xffffULL)));
    r10 = (u64)(*(u16*)(rcx + 8));
    r12 = (u64)(((r12) + (r9)));
    zf = ((u64)(((r12) + (r9))) == 0); sf = ((u64)(((r12) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10);
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220B08F;
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = F_14220C4C0_sub_14220B030(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(r10);
    L_14220B08F:;
    rbx = (u64)(*(u16*)(rsi));
    rax = (u64)(rbx - 1);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx + rax*8));
    rbp = (u64)(rcx + rax*8);
    r15 = (u64)(rbp);
    rcx = (u64)(r9);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220B0EB;
    r11 = (u64)(*(u16*)(r14));
    L_14220B0B0:;
    { u64 _a = (u64)(r11), _b = (u64)(*(u16*)(r9 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14220B0D8;
    rax = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(*(u16*)(r9 + 0x10));
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    L_14220B0C1:;
    rdx = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_14220B0D4;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220B0C1;
    L_14220B0D4:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220B0E8;
    L_14220B0D8:;
    rcx = (u64)(*(u16*)(r9));
    r15 = (u64)(r9);
    r9 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220B0B0;
    goto L_14220B0EB;
    L_14220B0E8:;
    rcx = (u64)(*(u16*)(r15));
    L_14220B0EB:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14220B1FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xc1ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xc1ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xc1ULL)); sf = ((u8)((((u8)(rax)) - (0xc1ULL))) >> (7)) & 1; of = 0;
    goto L_14220B202;
    rcx = (u64)(*(u16*)(rsi + 8));
    L_14220B202:;
    *(u16*)(rdi) = (u16)(rbx);
    rax = (u64)(rcx + rdx*8);
    *(u16*)(rdi + 8) = (u16)(rbp);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    *(u8*)(rdi + 0x18) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_14220BCE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(rdx);
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    r14 = (u64)(rcx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14220BD09;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_14220BD1F;
    L_14220BD09:;
    rax = (u64)(r8);
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (r8)));
    zf = ((u64)(((rax) | (r8))) == 0); sf = ((u64)(((rax) | (r8))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14220BD1F:;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_14220BD4B;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_14220BD4B;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_14220BD4B:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(0);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (sf) goto L_14220BD5F;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    return F_14220BD77_sub_14220BCE0(rcx, rdx, r8, r9);
    L_14220BD5F:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14220C2D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    return rax;
}

u64 sub_14220C4D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    rsi = (u64)(rcx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14220C838(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14220C840:;
    r8 = (u64)(*(u16*)(rax + r9*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220C8A1;
    r10 = (u64)(rdi - 1);
    L_14220C850:;
    rdx = (u64)(*(u16*)(r8 + 0x10));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220C876;
    L_14220C860:;
    rax = (u64)((long long)(signed char)((u8)(rax)));
    rcx = (u64)(rcx + rcx*4);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    rax = (u64)(u32)(*(u8*)(rdx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220C860;
    L_14220C876:;
    rdx = (u64)(((i32)(*(u16*)(r8 + 8)) * (i32)(0xffffULL)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(((rdx) & (r10)));
    zf = ((u64)(((rdx) & (r10))) == 0); sf = ((u64)(((rdx) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220C850;
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rax);
    L_14220C8A1:;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u64 _a = (u64)(r9), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14220C840;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14220C8AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)((u64)(&g_rip_142C4F4E0));
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_14220CA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x3d) = (u8)((((u8)(*(u8*)(rbx + rcx*4 - 0x3d)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rbx + rcx*4 - 0x3d)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_14220CA20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220CAB2;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14220CAB2;
    L_14220CA50:;
    r8 = (u64)(*(u16*)(rax + r9*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220CAAA;
    L_14220CA60:;
    rdx = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220CA86;
    L_14220CA70:;
    rax = (u64)((long long)(signed char)((u8)(rax)));
    rcx = (u64)(rcx + rcx*4);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    rax = (u64)(u32)(*(u8*)(rdx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220CA70;
    L_14220CA86:;
    rdx = (u64)(rdi - 1);
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r8));
    rax = (u64)(*(u16*)(rsi + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(rsi + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220CA60;
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rax);
    L_14220CAAA:;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u64 _a = (u64)(r9), _b = (u64)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14220CA50;
    L_14220CAB2:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4F8E0));
    return rax;
}

u64 sub_14220CCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14220CCC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x30ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x30ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x30ULL)); sf = ((u32)((((u32)(rsp)) - (0x30ULL))) >> (31)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(rdx);
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    return rax;
}

u64 sub_14220CEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_14220D048(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C4FBD9));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4FBD8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220D086;
    L_14220D070:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220D070;
    L_14220D086:;
    rcx = (u64)(r8*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C4FBD8));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_14220D048(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_14220D2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220D2E6;
    L_14220D2D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220D2D0;
    L_14220D2E6:;
    rcx = (u64)(r8*8);
    return rax;
}

u64 sub_14220D3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220D416;
    L_14220D400:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220D400;
    L_14220D416:;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C4FB40));
    return rax;
}

u64 sub_14220D8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142C4FD71));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220D8E7;
    L_14220D8D1:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220D8D1;
    L_14220D8E7:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C4FD70));
    return rax;
}

u64 sub_14220D8EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xa42480ULL)));
    zf = ((u32)((((u32)(rax)) + (0xa42480ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xa42480ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rsi + 0xb);
    rcx = (u64)(u32)(rsi + 0x18);
    rax = F_14020ACA0_sub_14220D8EB(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220D918;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    L_14220D918:;
    *(u16*)(rdi) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14220D935;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_14220D94A;
    L_14220D935:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14220D94A:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14220D959;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_14220D971;
    L_14220D959:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14220D971:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14220D986;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14220F1A0_sub_14220D8EB(rcx, rdx, r8, r9);
    L_14220D986:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0x1cf0a0caULL);
    return rax;
}

u64 sub_14220DB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4FCE0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14220DB60(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14220DF12(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1403CC7F0_sub_14220DF12(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    return rax;
}

u64 sub_14220DF88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_14220E018(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    return rax;
}

u64 sub_14220E040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xc1ULL)));
    zf = ((u8)((((u8)(rax)) | (0xc1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xc1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220E061;
    L_14220E050:;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14220E061;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220E050;
    L_14220E061:;
    rsi = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220E08E;
    rsi = (u64)(*(u16*)(rsi + 0x10));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220E08E;
    rcx = (u64)(rbp + 0x28);
    rax = F_1403CD540_sub_14220E040(rcx, rdx, r8, r9);
    rax = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14220E08E:;
    rcx = (u64)(rbp + 0x28);
    rax = F_1403CD540_sub_14220E040(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rdi + 0x10));
    rax = F_14220A7A0_sub_14220E040(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14220E0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14220E0B8;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14220E0B8:;
    rax = (u64)(*(u16*)(rsi));
    r8 = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rsp + 0x88) = (u16)(r14);
    r11 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14220E100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(r8 + rax*8));
    r10 = (u64)(r8 + rax*8);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14220E850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rbp = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14220E92E;
    r9 = (u64)(u32)(rbx + 0x40);
    r8 = (u64)((u64)(&g_rip_14291D8E0));
    rdx = (u64)(u32)(rbx + 3);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403CC540_sub_14220E850(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291D950));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14220E850(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291D988));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14220E850(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 8));
    rcx = (u64)(rax);
    rax = F_1403CC7F0_sub_14220E850(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291D9C8));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14220E850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsp + 0x30);
    rbx = (u64)(rax);
    r8 = (u64)(*(u16*)(rcx + 0x90));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rbx);
    rax = F_1403CC7F0_sub_14220E850(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_14220E850(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    L_14220E92E:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220E93D;
    rcx = (u64)(rsp + 0x40);
    rax = F_1403CC670_sub_14220E850(rcx, rdx, r8, r9);
    L_14220E93D:;
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    r11 = (u64)(rsp + 0x80);
    return rax;
}

u64 sub_14220EDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(r8));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(r8);
    rsi = (u64)(rdx);
    r14 = (u64)(rcx);
    rax = (u64)(u32)(*(u8*)(r9));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220EDE7;
    L_14220EDD0:;
    rax = (u64)((long long)(signed char)((u8)(rax)));
    rbx = (u64)(rbx + rbx*4);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r9 + 1);
    rax = (u64)(u32)(*(u8*)(r9));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220EDD0;
    L_14220EDE7:;
    r10 = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(r10);
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14220EDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x12) = (u8)(((*(u8*)(rbp + 0x12)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + 0x12)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x12)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rax = F_14220EFA0_sub_14220EDF0(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(r10);
    rdi = (u64)(*(u16*)(r14));
    rax = (u64)(rdi - 1);
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx + rax*8));
    rbp = (u64)(rcx + rax*8);
    r15 = (u64)(rbp);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220EE52;
    r11 = (u64)(*(u16*)(r12));
    L_14220EE23:;
    r8 = (u64)(*(u16*)(r9 + 8));
    rax = (u64)(r11);
    r8 = (u64)(((r8) - (r11)));
    zf = ((u64)(r8) == (u64)(r11)); cf = ((u64)(r8) < (u64)(r11)); sf = ((u64)(((r8) - (r11))) >> (63)) & 1; of = 0;
    L_14220EE30:;
    rdx = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_14220EE43;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220EE30;
    L_14220EE43:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220EE52;
    r15 = (u64)(r9);
    r9 = (u64)(*(u16*)(r9));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220EE23;
    L_14220EE52:;
    rcx = (u64)(*(u16*)(r15));
    return rax;
}

u64 sub_14220EF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(rcx + rax*8);
    goto L_14220EF69;
    rcx = (u64)(*(u16*)(r14 + 8));
    L_14220EF69:;
    *(u16*)(rsi) = (u16)(rdi);
    rax = (u64)(rcx + rdx*8);
    *(u16*)(rsi + 8) = (u16)(rbp);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    *(u8*)(rsi + 0x18) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14220EFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(rdx);
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    r14 = (u64)(rcx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14220EFC9;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_14220EFDF;
    L_14220EFC9:;
    rax = (u64)(r8);
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (r8)));
    zf = ((u64)(((rax) | (r8))) == 0); sf = ((u64)(((rax) | (r8))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14220EFDF:;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_14220F00B;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_14220F00B;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_14220F00B:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    return rax;
}

u64 sub_14220F010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(0);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (sf) goto L_14220F01F;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_14220F037;
    L_14220F01F:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14220F037:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(rdx + 1);
    return rax;
}

u64 sub_14220F3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)((u64)(&g_rip_14291DBC1));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rdx);
    r14 = (u64)(rcx);
    rsi = (u64)(u32)(0x811c9dc5ULL);
    rbx = (u64)(u32)(0x44ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220F46A;
    r9 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    L_14220F422:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220F422;
    r8 = (u64)((u64)(&g_rip_14291DBC0));
    *(u16*)(rsp + 0x20) = (u16)(0x98ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x18);
    rax = F_140209CE0_sub_14220F3E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220F464;
    *(u16*)(rax) = (u16)(r15);
    *(u16*)(rax + 8) = (u16)(r15);
    *(u16*)(rax + 0x10) = (u16)(r15);
    goto L_14220F467;
    L_14220F464:;
    rax = (u64)(r15);
    L_14220F467:;
    *(u16*)(r14) = (u16)(rax);
    L_14220F46A:;
    rdx = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_1422107E0_sub_14220F3E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    rbp = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_14220F591(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rax) = (u8)((u8)(r15));
    *(u16*)(rbx + 8) = (u16)(rdi);
    return F_14220F59E_sub_14220F591(rcx, rdx, r8, r9);
    rbx = (u64)(r15);
    return rax;
}

u64 sub_14220F5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    cf = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbx + 3) = (u8)(((i32)(*(u8*)(rbx + 3)) >> (0x97ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rbx + 3)) >> (0x97ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rbx + 3)) >> (0x97ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220F64E;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r10 = (u64)((u64)(&g_rip_14291DBC1));
    rax = (u64)(u32)(0x44ULL);
    L_14220F600:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220F600;
    r8 = (u64)((u64)(&g_rip_14291DBC0));
    *(u16*)(rsp + 0x20) = (u16)(0x71ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x18);
    rax = F_140209CE0_sub_14220F5A0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220F648;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    goto L_14220F64B;
    L_14220F648:;
    rbx = (u64)(rax);
    L_14220F64B:;
    *(u16*)(rdi) = (u16)(rbx);
    L_14220F64E:;
    rdx = (u64)(*(u16*)(rbx));
    rdi = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(0x7fffffffffffffffULL);
    rdi = (u64)(((rdi) - (rdx)));
    zf = ((u64)(rdi) == (u64)(rdx)); cf = ((u64)(rdi) < (u64)(rdx)); sf = ((u64)(((rdi) - (rdx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbp));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((long long)(rdi) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsp + 0x34) = (u16)(1ULL);
    return rax;
}

u64 sub_14220F708(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14220F710:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14220F710;
    r8 = (u64)((u64)(&g_rip_14291DBC0));
    *(u16*)(rsp + 0x20) = (u16)(0x7aULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x18);
    rax = F_140209CE0_sub_14220F708(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14220F758;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    goto L_14220F75B;
    L_14220F758:;
    rbx = (u64)(rax);
    L_14220F75B:;
    *(u16*)(rdi) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rbx));
    rdi = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_14220F780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rcx*2) = (u16)((*(u16*)(rax + rcx*2)) + 1); zf = ((u16)(*(u16*)(rax + rcx*2)) == 0);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rsp + 0x34) = (u16)(2ULL);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14220F7AB;
    rdx = (u64)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_142210860_sub_14220F780(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    L_14220F7AB:;
    rax = (u64)(rdx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14220F7C3;
    rdi = (u64)(((rdi) + (rdi)));
    zf = ((u64)(((rdi) + (rdi))) == 0); sf = ((u64)(((rdi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + rdi*8));
    *(u16*)(rcx + rax*8) = (u16)(xmm[0]);
    goto L_14220F7D3;
    L_14220F7C3:;
    *(u16*)(rcx + rax*8) = (u16)((u32)(rbp));
    *(u16*)(rcx + rax*8 + 4) = (u16)(2ULL);
    *(u16*)(rcx + rax*8 + 8) = (u16)(rsi);
    L_14220F7D3:;
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_14221008A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1422103F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_142210430_sub_1422103F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142210406;
    { u8 _a = (u8)(*(u8*)(rsp + 0x64)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142210406;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_142210408;
    L_142210406:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142210408:;
    rcx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_14221040C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CEC40_sub_14221040C(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_142210542(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_140209E60_sub_142210542(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_1422105A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rax - 0x73))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xa3f8a3ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422105A2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142210680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_142210C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rcx - 0x75))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rcx - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rcx - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) - (*(u16*)(rax + 0x30))));
    zf = ((u64)(r9) == (u64)(*(u16*)(rax + 0x30))); cf = ((u64)(r9) < (u64)(*(u16*)(rax + 0x30))); sf = ((u64)(((r9) - (*(u16*)(rax + 0x30)))) >> (63)) & 1; of = 0;
    goto L_142210C7F;
    rax = (u64)(*(u16*)(r8 + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142210C78;
    rax = (u64)(*(u16*)(r8 + 0x20));
    L_142210C78:;
    r9 = (u64)(((r9) - (*(u16*)(rax + 0x80))));
    zf = ((u64)(r9) == (u64)(*(u16*)(rax + 0x80))); cf = ((u64)(r9) < (u64)(*(u16*)(rax + 0x80))); sf = ((u64)(((r9) - (*(u16*)(rax + 0x80)))) >> (63)) & 1; of = 0;
    L_142210C7F:;
    rax = (u64)(0x7878787878787879ULL);
    rax = (u64)((long long)rax * (long long)(r9)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142211940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = (u64)(rdx);
    r11 = (u64)(rdx);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    r11 = (u64)(((r11) - (8ULL)));
    zf = ((u64)(r11) == (u64)(8ULL)); cf = ((u64)(r11) < (u64)(8ULL)); sf = ((u64)(((r11) - (8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rcx);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx + rax*8);
    rax = (u64)(r11);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rax);
    r14 = (u64)(((r14) << (4ULL)));
    zf = ((u64)(((r14) << (4ULL))) == 0); sf = ((u64)(((r14) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r14 + rcx);
    rsi = (u64)(rax*8);
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsi + rcx);
    r10 = (u64)(u32)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(rdx));
    rbx = (u64)(u32)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)(*(u16*)(rax + 0x28));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422119C8;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1422119D8;
    rdx = (u64)(r9);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_1422119D4;
    L_1422119C8:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422119D2;
    rdx = (u64)(r9);
    goto L_1422119D8;
    L_1422119D2:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_1422119D4:;
    if ((sf != of)) { rdx = (u64)(rdi); }
    L_1422119D8:;
    rcx = (u64)(r8);
    rdi = (u64)(rsi + r8);
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r10 = (u64)(u32)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(r8));
    rbx = (u64)(u32)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(*(u16*)(rax + 0x28));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142211A08;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142211A19;
    r8 = (u64)(rcx);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_142211A15;
    L_142211A08:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142211A12;
    r8 = (u64)(rcx);
    goto L_142211A19;
    L_142211A12:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_142211A15:;
    if ((sf != of)) { r8 = (u64)(rdi); }
    L_142211A19:;
    r9 = (u64)(r11);
    rcx = (u64)(r11);
    r9 = (u64)(((r9) - (r14)));
    zf = ((u64)(r9) == (u64)(r14)); cf = ((u64)(r9) < (u64)(r14)); sf = ((u64)(((r9) - (r14))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(r9));
    rbx = (u64)(u32)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(u32)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(r11));
    r10 = (u64)(u32)(*(u16*)(rax + 0x28));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142211A49;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142211A5A;
    rcx = (u64)(r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_142211A56;
    L_142211A49:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142211A53;
    rcx = (u64)(r9);
    goto L_142211A5A;
    L_142211A53:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_142211A56:;
    if ((sf != of)) { rcx = (u64)(r11); }
    L_142211A5A:;
    rax = (u64)(*(u16*)(rdx));
    r10 = (u64)(u32)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(r8));
    r11 = (u64)(u32)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(u32)(*(u16*)(rax + 0x28));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142211A85;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142211A91;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rdx = (u64)(rcx); }
    L_142211A80:;
    rax = (u64)(rdx);
    goto L_142211A94;
    L_142211A85:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142211A80;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { r8 = (u64)(rcx); }
    L_142211A91:;
    rax = (u64)(r8);
    L_142211A94:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
}

u64 sub_142211CCD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rcx + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x20) = (u16)(r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142211D1D;
    rax = F_14220A7A0_sub_142211CCD(rcx, rdx, r8, r9);
    L_142211D1D:;
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142213620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(r8);
    rcx = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(r8 + 0x40)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142213658;
    r9 = (u64)((u64)(&g_rip_14291E320));
    rdx = (u64)(rbx);
    r8 = (u64)((u64)(&g_rip_14291E668));
    rax = F_142215830_sub_142213620(rcx, rdx, r8, r9);
    L_142213658:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142213678;
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)((u64)(&g_rip_14291E358));
    r8 = (u64)((u64)(&g_rip_14291E668));
    rdx = (u64)(rbx);
    rax = F_142215830_sub_142213620(rcx, rdx, r8, r9);
    L_142213678:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x2c)));
    rcx = (u64)((u64)(&g_rip_14291B4A0));
    return rax;
}

u64 sub_142213E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)((long long)(i32)((u32)(r9)));
    rcx = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(r8);
    rbp = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(r8 + 0x40)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142213E40;
    r9 = (u64)((u64)(&g_rip_14291E320));
    rdx = (u64)(rbx);
    r8 = (u64)((u64)(&g_rip_14291E628));
    rax = F_142215830_sub_142213E00(rcx, rdx, r8, r9);
    L_142213E40:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_142214140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)((long long)(i32)((u32)(r9)));
    rcx = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(r8);
    rbp = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(r8 + 0x40)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142214180;
    r9 = (u64)((u64)(&g_rip_14291E320));
    rdx = (u64)(rbx);
    r8 = (u64)((u64)(&g_rip_14291E448));
    rax = F_142215830_sub_142214140(rcx, rdx, r8, r9);
    L_142214180:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422141A0;
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)((u64)(&g_rip_14291E3A8));
    r8 = (u64)((u64)(&g_rip_14291E448));
    rdx = (u64)(rbx);
    rax = F_142215830_sub_142214140(rcx, rdx, r8, r9);
    L_1422141A0:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x2c)));
    rcx = (u64)((u64)(&g_rip_14291B4A0));
    { u16 _a = (u16)(*(u16*)(rcx + rax*4)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422141CA;
    rcx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)((u64)(&g_rip_14291E448));
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(rbx);
    rax = F_142215910_sub_142214140(rcx, rdx, r8, r9);
    L_1422141CA:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1422141E4;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x34)));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1422202E0_sub_142214140(rcx, rdx, r8, r9);
    goto L_1422141F8;
    L_1422141E4:;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_142210CB0_sub_142214140(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rax + rsi*4));
    L_1422141F8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_142214210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)((long long)(i32)((u32)(r9)));
    rcx = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(r8);
    rbp = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(r8 + 0x40)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142214250;
    r9 = (u64)((u64)(&g_rip_14291E320));
    rdx = (u64)(rbx);
    r8 = (u64)((u64)(&g_rip_14291E4A8));
    rax = F_142215830_sub_142214210(rcx, rdx, r8, r9);
    L_142214250:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142214270;
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)((u64)(&g_rip_14291E3A8));
    r8 = (u64)((u64)(&g_rip_14291E4A8));
    rdx = (u64)(rbx);
    rax = F_142215830_sub_142214210(rcx, rdx, r8, r9);
    L_142214270:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x2c)));
    rcx = (u64)((u64)(&g_rip_14291B4A0));
    { u16 _a = (u16)(*(u16*)(rcx + rax*4)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14221429A;
    rcx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)((u64)(&g_rip_14291E4A8));
    r9 = (u64)(u32)(2ULL);
    rdx = (u64)(rbx);
    rax = F_142215910_sub_142214210(rcx, rdx, r8, r9);
    L_14221429A:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1422142B4;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x34)));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142220390_sub_142214210(rcx, rdx, r8, r9);
    goto L_1422142C9;
    L_1422142B4:;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_142210CB0_sub_142214210(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + rsi*8));
    L_1422142C9:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1422143B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(r9);
    rcx = (u64)(*(u16*)(rcx + 8));
    rbp = (u64)(r8);
    rsi = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(r9 + 0x40)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422143F0;
    r9 = (u64)((u64)(&g_rip_14291E320));
    rdx = (u64)(rbx);
    r8 = (u64)((u64)(&g_rip_14291E6D8));
    rax = F_142215830_sub_1422143B0(rcx, rdx, r8, r9);
    L_1422143F0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142214410;
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)((u64)(&g_rip_14291E3A8));
    r8 = (u64)((u64)(&g_rip_14291E6D8));
    rdx = (u64)(rbx);
    rax = F_142215830_sub_1422143B0(rcx, rdx, r8, r9);
    L_142214410:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x2c)));
    rcx = (u64)((u64)(&g_rip_14291B4A0));
    { u16 _a = (u16)(*(u16*)(rcx + rax*4)), _b = (u16)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14221443A;
    rcx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)((u64)(&g_rip_14291E6D8));
    r9 = (u64)(u32)(9ULL);
    rdx = (u64)(rbx);
    rax = F_142215910_sub_1422143B0(rcx, rdx, r8, r9);
    L_14221443A:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142214459;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x34)));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = F_142220510_sub_1422143B0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    return F_142214473_sub_1422143B0(rcx, rdx, r8, r9);
    L_142214459:;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_142210CB0_sub_1422143B0(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0x50)));
    rdx = (u64)(*(u16*)(rax));
    rdx = (u64)(*(u16*)(rdx + rcx*8));
    return rax;
}

u64 sub_142215630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_142210EC0_sub_142215630(rcx, rdx, r8, r9);
    *(u16*)(rax + 8) = (u16)((*(u16*)(rax + 8)) - 1); zf = ((u16)(*(u16*)(rax + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_142210EC0_sub_142215630(rcx, rdx, r8, r9);
    *(u16*)(rax + 8) = (u16)((*(u16*)(rax + 8)) - 1); zf = ((u16)(*(u16*)(rax + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_142210EC0_sub_142215630(rcx, rdx, r8, r9);
    *(u16*)(rax + 8) = (u16)((*(u16*)(rax + 8)) - 1); zf = ((u16)(*(u16*)(rax + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1422156A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x4889ff4a) = (u8)(((*(u8*)(rbp + 0x4889ff4a)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + 0x4889ff4a)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x4889ff4a)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)(((i32)((u8)(rax)) >> (1ULL & 0x3F)));
    zf = ((u8)(((i32)((u8)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u8)(((i32)((u8)(rax)) >> (1ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdx));
    *(u8*)(rax) = (u8)(0ULL);
    *(u16*)(rdx + 8) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_142215730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r9);
    rbx = (u64)(r8);
    r9 = (u64)(u32)(0x7dULL);
    r8 = (u64)((u64)(&g_rip_14291DF40));
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(r9 - 0x7a);
    rax = F_1403CC540_sub_142215730(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291DFD0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142215730(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142215730(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E028));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142215730(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    rax = F_1403CC7F0_sub_142215730(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E040));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142215730(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rax);
    rax = F_1403CC7F0_sub_142215730(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E0E0));
    rcx = (u64)(rax);
    return rax;
}

u64 sub_142215C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_11224A474_sub_142215C30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((((u32)(rdx)) & (0x8000001fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x8000001fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x8000001fULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((sf == of)) goto L_142215C44;
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) | (0xffffffe0ULL)));
    zf = ((u32)((((u32)(rdx)) | (0xffffffe0ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (0xffffffe0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    L_142215C44:;
    rax = (u64)(*(u16*)(r8 + 0x50));
    rcx = (u64)(u32)((u8)(rdx));
    r11 = (u64)((long long)(short)(*(u16*)(r11 + 0x28)));
    r9 = (u64)(u32)(1ULL);
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) + (rbx)));
    zf = ((u64)(((r11) + (rbx))) == 0); sf = ((u64)(((r11) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (*(u16*)(rax + 0x80))));
    zf = ((u64)(r8) == (u64)(*(u16*)(rax + 0x80))); cf = ((u64)(r8) < (u64)(*(u16*)(rax + 0x80))); sf = ((u64)(((r8) - (*(u16*)(rax + 0x80)))) >> (63)) & 1; of = 0;
    rax = (u64)(r10);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_142215CD8;
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(((rcx) - (*(u16*)(rax + 0x80))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rax + 0x80))); cf = ((u64)(rcx) < (u64)(*(u16*)(rax + 0x80))); sf = ((u64)(((rcx) - (*(u16*)(rax + 0x80)))) >> (63)) & 1; of = 0;
    rax = (u64)(r10);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x8000001fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x8000001fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x8000001fULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((sf == of)) goto L_142215CA6;
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) | (0xffffffe0ULL)));
    zf = ((u32)((((u32)(rdx)) | (0xffffffe0ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (0xffffffe0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    L_142215CA6:;
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(u32)((u8)(rdx));
    r11 = (u64)((long long)(short)(*(u16*)(r11 + 0x28)));
    r9 = (u64)(u32)(1ULL);
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) + (rbx)));
    zf = ((u64)(((r11) + (rbx))) == 0); sf = ((u64)(((r11) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (*(u16*)(rax + 0x80))));
    zf = ((u64)(r8) == (u64)(*(u16*)(rax + 0x80))); cf = ((u64)(r8) < (u64)(*(u16*)(rax + 0x80))); sf = ((u64)(((r8) - (*(u16*)(rax + 0x80)))) >> (63)) & 1; of = 0;
    rax = (u64)(r10);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x3fULL)));
    zf = ((u64)(((rcx) >> (0x3fULL))) == 0); sf = ((u64)(((rcx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    L_142215CD8:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(u32)((u32)(rdx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x1fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    *(u16*)(r11 + rcx*4) = (u16)(((*(u16*)(r11 + rcx*4)) | ((u32)(r9))));
    zf = ((u16)(((*(u16*)(r11 + rcx*4)) | ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(r11 + rcx*4)) | ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u8*)(rsp + 0x20) = (u8)((u8)(r9));
    return rax;
}

u64 sub_142215EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)(r9);
    rcx = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(r8);
    rbp = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(r8 + 0x40)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142215EF0;
    r9 = (u64)((u64)(&g_rip_14291E320));
    rdx = (u64)(rbx);
    r8 = (u64)((u64)(&g_rip_14291E798));
    rax = F_142215830_sub_142215EB0(rcx, rdx, r8, r9);
    L_142215EF0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142215F10;
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)((u64)(&g_rip_14291E358));
    r8 = (u64)((u64)(&g_rip_14291E798));
    rdx = (u64)(rbx);
    rax = F_142215830_sub_142215EB0(rcx, rdx, r8, r9);
    L_142215F10:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x2c)));
    rcx = (u64)((u64)(&g_rip_14291B4A0));
    { u16 _a = (u16)(*(u16*)(rcx + rax*4)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142215F3A;
    rcx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)((u64)(&g_rip_14291E798));
    r9 = (u64)(u32)(8ULL);
    rdx = (u64)(rbx);
    rax = F_142215910_sub_142215EB0(rcx, rdx, r8, r9);
    L_142215F3A:;
    rax = (u64)(*(u16*)(rbx + 0x60));
    { u16 _a = (u16)(*(u16*)(rsi + 0x18)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142215F5A;
    rcx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)((u64)(&g_rip_14291E798));
    r9 = (u64)(rsi);
    rdx = (u64)(rbx);
    rax = F_142215730_sub_142215EB0(rcx, rdx, r8, r9);
    L_142215F5A:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    if (zf) goto L_142215F81;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x34)));
    r9 = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)(*(u8*)(rbx + 0x2c));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_142224CE0_sub_142215EB0(rcx, rdx, r8, r9);
    return F_142215F98_sub_142215EB0(rcx, rdx, r8, r9);
    L_142215F81:;
    r9 = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1422168B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)((long long)(i32)((u32)(r9)));
    rcx = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(r8);
    rbp = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(r8 + 0x40)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422168F0;
    r9 = (u64)((u64)(&g_rip_14291E320));
    rdx = (u64)(rbx);
    r8 = (u64)((u64)(&g_rip_14291E520));
    rax = F_142215830_sub_1422168B0(rcx, rdx, r8, r9);
    L_1422168F0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142216910;
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)((u64)(&g_rip_14291E3A8));
    r8 = (u64)((u64)(&g_rip_14291E520));
    rdx = (u64)(rbx);
    rax = F_142215830_sub_1422168B0(rcx, rdx, r8, r9);
    L_142216910:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x2c)));
    rcx = (u64)((u64)(&g_rip_14291B4A0));
    return rax;
}

u64 sub_142216BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142216BC0:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142216BC0;
    rdx = (u64)(u32)(rcx + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x40fULL);
    rcx = (u64)(u32)(rdx + 0x1d);
    r8 = (u64)((u64)(&g_rip_14291DF40));
    rax = F_140209CE0_sub_142216BC0(rcx, rdx, r8, r9);
    r12 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142216C16;
    rcx = (u64)(rax + 0x18);
    *(u16*)(rax + 8) = (u16)(r13);
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(r12 + 0x10) = (u16)(rax);
    *(u8*)(rcx) = (u8)((u8)(r13));
    goto L_142216C19;
    L_142216C16:;
    r12 = (u64)(r13);
    L_142216C19:;
    rdx = (u64)(*(u16*)(rsp + 0x68));
    r8 = (u64)(rdi);
    rcx = (u64)(r15);
    rax = F_142210DC0_sub_142216BC0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x68));
    r8 = (u64)(rdi);
    rdx = (u64)(r12);
    rcx = (u64)(r15);
    rax = F_142210DC0_sub_142216BC0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(r15);
    r12 = (u64)(rax);
    rax = F_142210B40_sub_142216BC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142216CAA;
    L_142216C60:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    rbp = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rsi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142216C60;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0x413ULL);
    r8 = (u64)((u64)(&g_rip_14291DF40));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x28);
    rax = F_140209CE0_sub_142216BC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142216CA4;
    rdx = (u64)(r14);
    rcx = (u64)(rax);
    rax = F_140376A70_sub_142216BC0(rcx, rdx, r8, r9);
    r13 = (u64)(rax);
    L_142216CA4:;
    *(u16*)(r12) = (u16)(r13);
    return F_142216CBB_sub_142216BC0(rcx, rdx, r8, r9);
    L_142216CAA:;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142217530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)((long long)(i32)((u32)(r8)));
    r9 = (u64)(((r9) + (*(u16*)(rcx))));
    zf = ((u64)(((r9) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((r9) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rdx)));
    rdx = (u64)(((rdx) + (*(u16*)(rcx))));
    zf = ((u64)(((rdx) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r9));
    rcx = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rdx) = (u8)((u8)(rax));
    *(u8*)(r9) = (u8)((u8)(rcx));
    return rax;
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(rbp + rax*8 - 0x4b))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(rbp + rax*8 - 0x4b)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(rbp + rax*8 - 0x4b)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - ((u32)(r9))));
    zf = ((u32)((u32)(rsp)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rsp)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rsp)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_142217845(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_142210EC0_sub_142217845(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_142210EC0_sub_142217845(rcx, rdx, r8, r9);
    return F_1422177EC_sub_142217845(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_142210EC0_sub_142217845(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_142210EC0_sub_142217845(rcx, rdx, r8, r9);
    return F_1422177EC_sub_142217845(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_142210EC0_sub_142217845(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_142210EC0_sub_142217845(rcx, rdx, r8, r9);
    return F_1422177EC_sub_142217845(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_142210EC0_sub_142217845(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_142210EC0_sub_142217845(rcx, rdx, r8, r9);
    return F_1422177EC_sub_142217845(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_142210EC0_sub_142217845(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142218B4A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rax + 8));
    r14 = (u64)(*(u16*)(rax));
    rdx = (u64)(rbx);
    rax = (u64)(rbp - 0x41);
    *(u16*)(rbp - 0x51) = (u16)(0ULL);
    *(u16*)(rbp - 0x59) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_142218BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142218BB0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(r12));
    rcx = (u64)(rbp - 0x59);
    return rax;
}

u64 sub_1422194D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    return F_142219651_sub_1422194D7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r12));
    r9 = (u64)(u32)((u32)(r15));
    r8 = (u64)(rsi);
    rdx = (u64)(r13);
    rcx = (u64)(r14);
    rbx = (u64)(*(u16*)(rax + 0x200));
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x158)))(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    xmm[3] = (u64)(xmm[0]);
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    return F_142219651_sub_1422194D7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r12));
    r9 = (u64)(u32)((u32)(r15));
    r8 = (u64)(rsi);
    rdx = (u64)(r13);
    rcx = (u64)(r14);
    rbx = (u64)(*(u16*)(rax + 0x208));
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x160)))(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    xmm[3] = (u64)(xmm[0]);
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    return F_142219651_sub_1422194D7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r12));
    r9 = (u64)(u32)((u32)(r15));
    r8 = (u64)(rsi);
    rdx = (u64)(r13);
    rcx = (u64)(r14);
    rbx = (u64)(*(u16*)(rax + 0x210));
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x168)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142219562(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x4c000001ULL);
    return rax;
}

u64 sub_142219566(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x3a) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3a)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3a)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3a)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    r9 = (u64)(u32)((u8)(rax));
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    return F_142219651_sub_142219566(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r12));
    rdx = (u64)(rbp - 0x51);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    r8 = (u64)(r13);
    rcx = (u64)(r14);
    rbx = (u64)(*(u16*)(rax + 0x218));
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x170)))(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    r9 = (u64)(rax);
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_142219EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142219F73(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((long long)(short)(*(u16*)(rbx)));
    *(u8*)(rbx + 0x1e048df0) = (u8)((*(u8*)(rbx + 0x1e048df0)) - 1); zf = ((u8)(*(u8*)(rbx + 0x1e048df0)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14221A02F;
    r9 = (u64)(*(u16*)(rax));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rsi = (u64)(u32)(r14 + 1);
    if (!zf) goto L_142219FA4;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x28)))(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    goto L_142219FAE;
    L_142219FA4:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x20)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { r14 = (u64)(u32)((u32)(rsi)); }
    L_142219FAE:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14221A050_sub_142219F73(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x70));
    rbp = (u64)(u32)((u32)(rax));
    rdi = (u64)(u32)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rcx + 0x44)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142219FFA;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14221A02D;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rcx = (u64)(u32)((((u32)(rcx)) << (3ULL)));
    zf = ((u32)((((u32)(rcx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142219FDD;
    rax = (u64)(u32)((u32)(rsi));
    goto L_142219FE2;
    L_142219FDD:;
    rax = F_1403D0320_sub_142219F73(rcx, rdx, r8, r9);
    L_142219FE2:;
    rdi = (u64)(u32)(rax + rbp);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142219FF6;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1403D0320_sub_142219F73(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    L_142219FF6:;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14221A02D;
    L_142219FFA:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rcx = (u64)(u32)((((u32)(rcx)) << (3ULL)));
    zf = ((u32)((((u32)(rcx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(r15);
    r15 = (u64)(u32)(*(u16*)(rbx + 0x2c));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14221A018;
    rax = F_1403D0320_sub_142219F73(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    L_14221A018:;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (u64)(u32)(rsi + rsi);
    r15 = (u64)(*(u16*)(rsp + 0x40));
    if (!zf) { rdi = (u64)(u32)((u32)(rsi)); }
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(r14))));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    L_14221A02D:;
    rax = (u64)(u32)((u32)(rdi));
    L_14221A02F:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14221A42D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14221A43D;
    rax = (u64)(u32)((u32)(r13));
    return F_14221A445_sub_14221A42D(rcx, rdx, r8, r9);
    L_14221A43D:;
    rcx = (u64)(u32)((u32)(r12));
    rax = F_1403D0320_sub_14221A42D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14221AAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)(rsi);
    rdx = (u64)(r14);
    r9 = (r9 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rcx = (u64)(rdi);
    { u16 _a = (u16)(*(u16*)(rsi + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14221AAF6;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x210)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_14221B420_sub_14221AAD0(rcx, rdx, r8, r9);
    L_14221AAF6:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x108)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_14221B420_sub_14221AAD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14221C000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rsi)) - (cf ? 1 : 0)));
    return F_14221C57E_sub_14221C000(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(rdi);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    if (!zf) goto L_14221C025;
    r9 = (u64)(u32)((u32)(rbp));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x140)))(rcx, rdx, r8, r9);
    goto L_14221C02B;
    L_14221C025:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    L_14221C02B:;
    rdx = (u64)(rax);
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221C040;
    rcx = (u64)(rsi);
    rax = F_1403D07E0_sub_14221C000(rcx, rdx, r8, r9);
    return F_14221C57E_sub_14221C000(rcx, rdx, r8, r9);
    L_14221C040:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x28));
    r8 = (u64)(rsi);
    rax = F_1403D1610_sub_14221C000(rcx, rdx, r8, r9);
    return F_14221C57E_sub_14221C000(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(rdi);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    if (!zf) goto L_14221C06D;
    r9 = (u64)(u32)((u32)(rbp));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    goto L_14221C073;
    L_14221C06D:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x80)))(rcx, rdx, r8, r9);
    L_14221C073:;
    rdx = (u64)(u32)((u32)(rax));
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221C08E;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0x1fULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0x1fULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0x1fULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1403D06C0_sub_14221C000(rcx, rdx, r8, r9);
    return F_14221C57E_sub_14221C000(rcx, rdx, r8, r9);
    L_14221C08E:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x28));
    r8 = (u64)(rsi);
    rax = F_1403D1730_sub_14221C000(rcx, rdx, r8, r9);
    return F_14221C57E_sub_14221C000(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(rdi);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    if (!zf) goto L_14221C0BB;
    r9 = (u64)(u32)((u32)(rbp));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x140)))(rcx, rdx, r8, r9);
    goto L_14221C0C1;
    L_14221C0BB:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    L_14221C0C1:;
    rdx = (u64)(rax);
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221C0E0;
    rdx = (u64)(((long long)(rdx) >> (0x3fULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0x3fULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0x3fULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1403D07E0_sub_14221C000(rcx, rdx, r8, r9);
    return F_14221C57E_sub_14221C000(rcx, rdx, r8, r9);
    L_14221C0E0:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x28));
    r8 = (u64)(rsi);
    rax = F_1403D1770_sub_14221C000(rcx, rdx, r8, r9);
    return F_14221C57E_sub_14221C000(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(rdi);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    if (!zf) goto L_14221C10D;
    r9 = (u64)(u32)((u32)(rbp));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x148)))(rcx, rdx, r8, r9);
    goto L_14221C113;
    L_14221C10D:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    L_14221C113:;
    rdx = (u64)(u32)((u32)(rax));
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221C127;
    rcx = (u64)(rsi);
    rax = F_1403D06C0_sub_14221C000(rcx, rdx, r8, r9);
    return F_14221C57E_sub_14221C000(rcx, rdx, r8, r9);
    L_14221C127:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x28));
    r8 = (u64)(rsi);
    rax = F_1403D1930_sub_14221C000(rcx, rdx, r8, r9);
    return F_14221C57E_sub_14221C000(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(rdi);
    rax = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_14221C99B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14221C9B6;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 1) = (u8)((u8)(rcx));
    *(u8*)(rbx) = (u8)((u8)(rax));
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14221C9C1_sub_14221C99B(rcx, rdx, r8, r9);
    L_14221C9B6:;
    rdx = (u64)(rbx);
    return rax;
}

u64 sub_14221CA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    rsi = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(u32)((((u32)(rcx)) << (3ULL)));
    zf = ((u32)((((u32)(rcx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (5ULL)));
    zf = ((u32)((((u32)(rcx)) | (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14221CA1F;
    *(u8*)(rbx) = (u8)((u8)(rcx));
    rax = (u64)(rbx + 1);
    goto L_14221CA42;
    L_14221CA1F:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14221CA3A;
    rax = (u64)(u32)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)((u8)(rax));
    rax = (u64)(rbx + 2);
    *(u8*)(rbx + 1) = (u8)((u8)(rcx));
    goto L_14221CA42;
    L_14221CA3A:;
    rdx = (u64)(rbx);
    rax = F_1403D0750_sub_14221CA00(rcx, rdx, r8, r9);
    L_14221CA42:;
    rcx = (u64)(u32)((u32)(rsi));
    *(u8*)(rax) = (u8)((u8)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax + 4);
    *(u8*)(rax + 1) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rsi)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 3) = (u8)((u8)(rsi));
    *(u8*)(rax + 2) = (u8)((u8)(rcx));
    goto L_14221CAAC;
    rcx = (u64)(u32)(*(u16*)(rdi));
    rsi = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(u32)((((u32)(rcx)) << (3ULL)));
    zf = ((u32)((((u32)(rcx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14221CA7B;
    *(u8*)(rbx) = (u8)((u8)(rcx));
    rax = (u64)(rbx + 1);
    goto L_14221CA9E;
    L_14221CA7B:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14221CA96;
    rax = (u64)(u32)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)((u8)(rax));
    rax = (u64)(rbx + 2);
    *(u8*)(rbx + 1) = (u8)((u8)(rcx));
    goto L_14221CA9E;
    L_14221CA96:;
    rdx = (u64)(rbx);
    rax = F_1403D0750_sub_14221CA00(rcx, rdx, r8, r9);
    L_14221CA9E:;
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_1403D0870_sub_14221CA00(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    L_14221CAAC:;
    rcx = (u64)(r15);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14220A790_sub_14221CA00(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14221D520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14221D520:;
    r9 = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(r9 + r12);
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(r15))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(r15))); cf = ((u32)((u32)(r9)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(r9)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(rdx + r12);
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r15))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rdx)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)(0x80808080ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14221D590;
    rcx = (u64)(u32)(*(u8*)(rax - 6));
    rdx = (u64)(u32)(*(u8*)(rax - 7));
    r8 = (u64)(u32)(*(u8*)(rdx + r10));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | (*(u8*)(rcx + r10))));
    zf = ((u8)((((u8)(r8)) | (*(u8*)(rcx + r10)))) == 0); sf = ((u8)((((u8)(r8)) | (*(u8*)(rcx + r10)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax - 5));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | (*(u8*)(rcx + r10))));
    zf = ((u8)((((u8)(r8)) | (*(u8*)(rcx + r10)))) == 0); sf = ((u8)((((u8)(r8)) | (*(u8*)(rcx + r10)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax - 8));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | (*(u8*)(rcx + r10))));
    zf = ((u8)((((u8)(r8)) | (*(u8*)(rcx + r10)))) == 0); sf = ((u8)((((u8)(r8)) | (*(u8*)(rcx + r10)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14221D59D;
    rcx = (u64)(u32)(*(u8*)(rax - 2));
    rdx = (u64)(u32)(*(u8*)(rax - 3));
    r8 = (u64)(u32)(*(u8*)(rdx + r10));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | (*(u8*)(rcx + r10))));
    zf = ((u8)((((u8)(r8)) | (*(u8*)(rcx + r10)))) == 0); sf = ((u8)((((u8)(r8)) | (*(u8*)(rcx + r10)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax - 1));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | (*(u8*)(rcx + r10))));
    zf = ((u8)((((u8)(r8)) | (*(u8*)(rcx + r10)))) == 0); sf = ((u8)((((u8)(r8)) | (*(u8*)(rcx + r10)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax - 4));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | (*(u8*)(rcx + r10))));
    zf = ((u8)((((u8)(r8)) | (*(u8*)(rcx + r10)))) == 0); sf = ((u8)((((u8)(r8)) | (*(u8*)(rcx + r10)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14221D597;
    L_14221D590:;
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14221D520;
    return F_14221D5A1_sub_14221D520(rcx, rdx, r8, r9);
    L_14221D597:;
    rax = (u64)(((rax) + ((u64)(long long)(-4LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-4LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-4LL)))) >> (63)) & 1; cf = 0; of = 0;
    return F_14221D5A1_sub_14221D520(rcx, rdx, r8, r9);
    L_14221D59D:;
    rax = (u64)(((rax) + ((u64)(long long)(-8LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-8LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-8LL)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14221D830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    r8 = (u64)(*(u16*)(rsp));
    r9 = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(r14);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14221D874;
    L_14221D850:;
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rbx = (u64)(u32)(*(u8*)(rcx + rdx));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xf0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14221D874;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rdx)));
    rdx = (u64)(((rdx) + (r14)));
    zf = ((u64)(((rdx) + (r14))) == 0); sf = ((u64)(((rdx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14221D850;
    L_14221D874:;
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(r9 + 0x20))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(r9 + 0x20))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(r9 + 0x20))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(r9 + 0x20)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14221DEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14291F6B8));
    return rax;
}

u64 sub_14221E0B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_14291F701));
    *(u8*)(rdi + 0x31) = (u8)(1ULL);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_14221E105(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rcx + 0x33) = (u8)(((*(u8*)(rdi + rcx + 0x33)) << (0xc0ULL)));
    zf = ((u8)(((*(u8*)(rdi + rcx + 0x33)) << (0xc0ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx + 0x33)) << (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rdi + 0x28) = (u16)(rbx);
    goto L_14221E124;
    rbx = (u64)(rax);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    goto L_14221E124;
    rbx = (u64)(*(u16*)(rdi + 0x28));
    L_14221E124:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_14221E183(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    return rax;
}

u64 sub_14221E24C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14221E25B;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403D0C20_sub_14221E24C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    L_14221E25B:;
    rcx = (u64)(*(u16*)(rbx));
    r11 = (u64)(rsp + 0x70);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u16*)(rsp + 0xa0));
    return rax;
}

u64 sub_14221E26F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx*4) = (u16)((u32)(rax));
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_14221E2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u8)(r8));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    r8 = (u64)(rsp + 0x48);
    rbx = (u64)(u32)((u8)(r9));
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    rax = F_14221DAB0_sub_14221E2A0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14221F8DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (*(u8*)(rax - 0x68)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4 + 0x221fd44));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r8 + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 8));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    r9 = (u64)(u32)(0x612ULL);
    r8 = (u64)((u64)(&g_rip_14291F700));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_14221F90D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403CC540_sub_14221F90D(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291E3E8));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14221F90D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422208C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbp = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rsi = (u64)((u64)(&g_rip_14291F701));
    rdi = (u64)(u32)(0x44ULL);
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    return rax;
}

u64 sub_142220910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x661ULL);
    rcx = (u64)(u32)(rax + 0x18);
    rax = F_140209CE0_sub_142220910(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142220938;
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)((u32)(rbx));
    goto L_14222093B;
    L_142220938:;
    rax = (u64)(rbx);
    L_14222093B:;
    *(u16*)(&g_rip_1432F7998) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsi);
    L_142220950:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142220950;
    r8 = (u64)((u64)(&g_rip_14291F700));
    *(u16*)(rsp + 0x20) = (u16)(0x663ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x18);
    rax = F_140209CE0_sub_142220910(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142220995;
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rax + 8) = (u16)(0ULL);
    *(u16*)(rax + 0x10) = (u16)((u32)(rbx));
    goto L_142220998;
    L_142220995:;
    rax = (u64)(rbx);
    L_142220998:;
    *(u16*)(&g_rip_1432F79A0) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    return rax;
}

u64 sub_142220A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4cea75c0) = (u16)((*(u16*)(r13 + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_14291F700));
    *(u16*)(rsp + 0x20) = (u16)(0x669ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x10);
    rax = F_140209CE0_sub_142220A80(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142220AB2;
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rax + 8) = (u16)(0ULL);
    goto L_142220AB5;
    L_142220AB2:;
    rax = (u64)(rbx);
    L_142220AB5:;
    *(u16*)(&g_rip_1432F7970) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsi);
    L_142220AD0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142220AD0;
    r8 = (u64)((u64)(&g_rip_14291F700));
    *(u16*)(rsp + 0x20) = (u16)(0x66bULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x10);
    rax = F_140209CE0_sub_142220A80(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142220B12;
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rax + 8) = (u16)(0ULL);
    goto L_142220B15;
    L_142220B12:;
    rax = (u64)(rbx);
    L_142220B15:;
    *(u16*)(&g_rip_1432F7978) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142221180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x75) = (u16)(((*(u16*)(rcx - 0x75)) | (0x44b8ccULL)));
    zf = ((u16)(((*(u16*)(rcx - 0x75)) | (0x44b8ccULL))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x75)) | (0x44b8ccULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_142221190:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142221190;
    r8 = (u64)((u64)(&g_rip_14291F700));
    *(u16*)(rsp + 0x20) = (u16)(0x31fULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x10);
    rax = F_140209CE0_sub_142221180(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422211D9;
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(0ULL);
    *(u16*)(r13 + 0x28) = (u16)(rax);
    return F_1422211E6_sub_142221180(rcx, rdx, r8, r9);
    L_1422211D9:;
    rdi = (u64)(rsi);
    *(u16*)(r13 + 0x28) = (u16)(rsi);
    return rax;
}

u64 sub_142221F76(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    return F_142221E2E_sub_142221F76(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14291F701));
    rax = (u64)(u32)(0x44ULL);
    L_142221FA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142221FA0;
    *(u16*)(rsp + 0x20) = (u16)(0x16fULL);
    return F_142221E2E_sub_142221F76(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14291F701));
    rax = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_1422224E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x60ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x60ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x60ULL)); sf = ((u32)((((u32)(rsp)) - (0x60ULL))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    *(u16*)(r11 - 0x40) = (u16)(r9);
    rbx = (u64)(u32)((u32)(rdx));
    rsi = (u64)(u32)((((u32)(rsi)) >> (3ULL)));
    zf = ((u32)((((u32)(rsi)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14291F6B8));
    rdi = (u64)(r8);
    *(u16*)(r11 + 0x20) = (u16)(rax);
    r8 = (u64)(r11 - 0x38);
    rax = (u64)((u64)(&g_rip_14291F6A8));
    rbp = (u64)(u32)((u32)(rdx));
    r14 = (u64)(rcx);
    *(u16*)(r11 - 0x48) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(r11 - 0x48);
    rbx = (u64)(u32)((((u32)(rbx)) & (7ULL)));
    zf = ((u32)((((u32)(rbx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14221FA40_sub_1422224E0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142222583;
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    r9 = (u64)((u64)(&g_rip_13FFFFC00));
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((long long)(short)(*(u16*)(r9 + rax*4 + 0x26ac3e0)));
    { u8 _a = (u8)(*(u8*)(rsp + 0x41)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14222255C;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14222255C;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14222255C;
    rcx = (u64)(u32)(*(u16*)(r9 + rdx*4 + 0x22229b4));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    goto L_142222560;
    L_14222255C:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142222583;
    L_142222560:;
    rax = (u64)(rsp + 0x98);
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(rsp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_1422226E0_sub_1422224E0(rcx, rdx, r8, r9);
    return F_14222259C_sub_1422224E0(rcx, rdx, r8, r9);
    L_142222583:;
    rax = (u64)(*(u16*)(rsp + 0x98));
    rcx = (u64)(rsp + 0x98);
    return rax;
}

u64 sub_1422253F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xe2ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xe2ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xe2ULL)); sf = ((u8)((((u8)(rax)) - (0xe2ULL))) >> (7)) & 1; of = 0;
    *(u8*)(r11 - 0x520075d5) = (u8)(((*(u8*)(r11 - 0x520075d5)) & ((u8)(rsp))));
    zf = ((u8)(((*(u8*)(r11 - 0x520075d5)) & ((u8)(rsp)))) == 0); sf = ((u8)(((*(u8*)(r11 - 0x520075d5)) & ((u8)(rsp)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (6ULL)));
    zf = ((u8)((((u8)(rax)) & (6ULL))) == 0); sf = ((u8)((((u8)(rax)) & (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rdi + 0x69))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rdi + 0x69)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rdi + 0x69)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)((long long)(i32)((u32)(r8)));
    rdi = (u64)(r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x80) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142225451;
    L_142225430:;
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14222543E;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    goto L_142225442;
    L_14222543E:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_142225442:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142225430;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142225451;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422254A8;
    L_142225451:;
    rbx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_14291F700));
    rcx = (u64)(rsp + 0x20);
    r9 = (u64)(u32)(0x13cULL);
    rdx = (u64)(u32)(3ULL);
    rax = F_1403CC540_sub_1422253F0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291F990));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1422253F0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291F9C0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1422253F0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_1422253F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1422253F0(rcx, rdx, r8, r9);
    L_1422254A8:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_1422258B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142225BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r8 + 8)));
    rbx = (u64)(rcx);
    r9 = (u64)(rax);
    rcx = (u64)(0xc4ceb9fe1a85ec53ULL);
    r9 = (u64)(((r9) >> (0x21ULL)));
    zf = ((u64)(((r9) >> (0x21ULL))) == 0); sf = ((u64)(((r9) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(r8);
    r9 = (u64)(((r9) ^ (rax)));
    zf = ((u64)(((r9) ^ (rax))) == 0); sf = ((u64)(((r9) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = (u64)(0xff51afd7ed558ccdULL);
    r9 = (u64)(((long long)(r9) * (long long)(rax)));
    rax = (u64)(r9);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r9)));
    zf = ((u64)(((rax) ^ (r9))) == 0); sf = ((u64)(((rax) ^ (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rcx = (u64)(r9);
    r12 = (u64)(rax);
    r12 = (u64)(((r12) >> (0x21ULL)));
    zf = ((u64)(((r12) >> (0x21ULL))) == 0); sf = ((u64)(((r12) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) ^ (rax)));
    zf = ((u64)(((r12) ^ (rax))) == 0); sf = ((u64)(((r12) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((i32)(*(u16*)(r8)) * (i32)(0xffffULL)));
    r12 = (u64)(((r12) + (rax)));
    zf = ((u64)(((r12) + (rax))) == 0); sf = ((u64)(((r12) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14222636C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(r14 + rax) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbp - 0x58));
    rcx = (u64)(*(u16*)(rbp - 0x68));
    *(u16*)(rsp + 0x78) = (u16)(r14);
    r14 = (u64)(0x7fffffffffffffffULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1422263A9;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222636C(rcx, rdx, r8, r9);
    L_1422263A9:;
    r8 = (u64)(*(u16*)(r13 + 8));
    rcx = (u64)(rbp - 0x40);
    rdx = (u64)(*(u16*)(r13));
    rax = F_1401FFE10_sub_14222636C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1422263F6;
    rax = (u64)(*(u16*)(rbp - 0x40));
    rcx = (u64)(((rcx) & (r14)));
    zf = ((u64)(((rcx) & (r14))) == 0); sf = ((u64)(((rcx) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x38));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(rsi);
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    rcx = (u64)(rbp - 0x28);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    *(u16*)(rbp - 0x38) = (u16)(r12);
    *(u16*)(rbp - 0x40) = (u16)(rcx);
    *(u8*)(rbp - 0x28) = (u8)(0ULL);
    return F_142226461_sub_14222636C(rcx, rdx, r8, r9);
    L_1422263F6:;
    r14 = (u64)(*(u16*)(rbp - 0x38));
    rax = (u64)(rsp + 0x60);
    r12 = (u64)(*(u16*)(rbp - 0x40));
    rcx = (u64)(rsp + 0x48);
    rdx = (u64)(r14);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    return rax;
}

u64 sub_1422264B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_142226510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x89ULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) - (0x448b48feULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x448b48feULL)); cf = ((u32)((u32)(rax)) < (u32)(0x448b48feULL)); sf = ((u32)((((u32)(rax)) - (0x448b48feULL))) >> (31)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbp - 8));
    rcx = (u64)(*(u16*)(rbp - 0x18));
    return rax;
}

u64 sub_142226590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_142226590(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_14222659E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    r15 = (u64)(*(u16*)(rsp + 0x78));
    r12 = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    r14 = (u64)(r12);
    r14 = (u64)(((r14) - (*(u16*)(rsp + 0x20))));
    zf = ((u64)(r14) == (u64)(*(u16*)(rsp + 0x20))); cf = ((u64)(r14) < (u64)(*(u16*)(rsp + 0x20))); sf = ((u64)(((r14) - (*(u16*)(rsp + 0x20)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (r15)));
    zf = ((u64)(((rbx) + (r15))) == 0); sf = ((u64)(((rbx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_14222659E(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422265FD;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(r15);
    { u64 _a = (u64)(r14), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1422265F0;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + r14);
    rax = F_1404FEE30_sub_14222659E(rcx, rdx, r8, r9);
    goto L_1422265FD;
    L_1422265F0:;
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x20))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x20)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_14222659E(rcx, rdx, r8, r9);
    L_1422265FD:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14222664D;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rcx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    return F_142226697_sub_14222659E(rcx, rdx, r8, r9);
    L_14222664D:;
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rdi + 0x18);
    *(u16*)(rdi) = (u16)(rax);
    rdx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)(0ULL);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(rsi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_14222659E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422272A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    return rax;
}

u64 sub_1422274A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rsi);
    return rax;
}

u64 sub_1422274B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rcx + 0x10) = (u16)(rsi);
    rcx = (u64)((u64)(&g_rip_14291FAD1));
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    *(u8*)(rax + 0x18) = (u8)((u8)(rsi));
    return rax;
}

u64 sub_14222769C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rbp + rcx*4 + 0x79) = (u8)(((*(u8*)(rbp + rcx*4 + 0x79)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x79)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x79)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422279DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x4d8d0b55) = (u16)((*(u16*)(rbp + 0x4d8d0b55)) - 1); zf = ((u16)(*(u16*)(rbp + 0x4d8d0b55)) == 0);
    rax = F_14020ACA0_sub_1422279DA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422279F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) { rcx = (u64)(u32)(*(u16*)(rcx - 0x76b7dfb8)); }
    rsp -= 8; *(u64*)rsp = (u64)(0x68894828ULL);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x46ff4838ULL);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142227A05(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)(rbp);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u8*)(rax + 0x18) = (u8)((u8)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rax) = (u16)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142227A27;
    *(u16*)(rsi) = (u16)(rdi);
    *(u16*)(rsi + 8) = (u16)(rdi);
    goto L_142227A4C;
    L_142227A27:;
    *(u16*)(r14) = (u16)(rdi);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142227A3D;
    rax = (u64)(rbx + 8);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142227A3D;
    *(u16*)(rsi + 8) = (u16)(rdi);
    L_142227A3D:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rsi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142227A50;
    rax = (u64)(rbx + 0x10);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142227A50;
    L_142227A4C:;
    *(u16*)(rsi + 0x10) = (u16)(rdi);
    L_142227A50:;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_14036E320_sub_142227A05(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0x28);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142227A6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x30ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x30ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x30ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_142227E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xa8) = (u16)(r13);
    *(u16*)(rsp + 0xb0) = (u16)(r15);
    rcx = (u64)(rbp - 0x28);
    r15 = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x20) = (u16)(r12);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rdx = (u64)(u32)(r12 + 0xa);
    *(u16*)(rbp - 0x18) = (u16)(r15);
    *(u8*)(rbp - 0x10) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_142227E90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    xmm[0] = (u64)(*(u16*)(&g_rip_14291FEF8));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_14291FF00));
    *(u16*)(rcx + 8) = (u16)((u16)(rax));
    rcx = (u64)(rbp - 0x28);
    rax = (u64)(*(u16*)(rbp - 0x28));
    *(u8*)(rax + 0xa) = (u8)((u8)(r12));
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    *(u16*)(rbp - 0x20) = (u16)(0xaULL);
    rax = F_1401FFE90_sub_142227E90(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x50);
    rdi = (u64)(*(u16*)(rax + 8));
    rsi = (u64)(*(u16*)(rax));
    rdx = (u64)(rdi);
    rax = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x48) = (u16)(r12);
    return rax;
}

u64 sub_142227F9E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x41ULL);
    rax = (u64)(u32)(0xaULL);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rsi);
    rax = F_1404FEE30_sub_142227F9E(rcx, rdx, r8, r9);
    goto L_142227FCE;
    rcx = (u64)(((rcx) + (*(u16*)(rbp - 0x50))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp - 0x50)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp - 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14291FEE8));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_14291FEF0));
    *(u16*)(rcx + 8) = (u16)((u16)(rax));
    L_142227FCE:;
    rax = (u64)(*(u16*)(rbp - 0x50));
    rcx = (u64)(rbp - 0x50);
    *(u8*)(rax + r15) = (u8)((u8)(r12));
    r14 = (u64)(*(u16*)(rbx + 0x38));
    r12 = (u64)(*(u16*)(rbx + 0x30));
    rdi = (u64)(r12);
    *(u16*)(rbp - 0x48) = (u16)(r15);
    rdi = (u64)(((rdi) - (*(u16*)(rbp - 0x50))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rbp - 0x50))); cf = ((u64)(rdi) < (u64)(*(u16*)(rbp - 0x50))); sf = ((u64)(((rdi) - (*(u16*)(rbp - 0x50)))) >> (63)) & 1; of = 0;
    rsi = (u64)(r15 + r14);
    rdx = (u64)(rsi);
    return rax;
}

u64 sub_142228100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    r14 = (u64)(rdx);
    r13 = (u64)(rcx);
    *(u16*)(rbp - 0x48) = (u16)(r15);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rbp - 0x38) = (u8)((u8)(r15));
    rdx = (u64)(u32)(r15 + 1);
    return rax;
}

u64 sub_142228283(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0x4cULL);
    rax = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rbx);
    rax = F_1404FEE30_sub_142228283(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u8*)(rax + rsi) = (u8)((u8)(r15));
    rbx = (u64)(*(u16*)(rbp - 0x50));
    return rax;
}

u64 sub_142228406(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    return F_1422284CF_sub_142228406(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426AB570));
    rcx = (u64)(r13 + 0x28);
    *(u16*)(r14) = (u16)(xmm[0]);
    rax = F_142255C30_sub_142228406(rcx, rdx, r8, r9);
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x40)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222844C;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142228406(rcx, rdx, r8, r9);
    L_14222844C:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142228463;
    xmm[0] = (u64)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425EE660));
    *(u16*)(r14) = (u16)(xmm[0]);
    L_142228463:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_1422284E4_sub_142228406(rcx, rdx, r8, r9);
    rax = (u64)(rbp - 0x10);
    return rax;
}

u64 sub_1422284B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(r13 + 0x5c));
    rdx = (u64)(u32)(*(u16*)(r13 + 0x58));
    *(u16*)(rbp - 0x20) = (u16)(0x10ULL);
    rax = F_14222E870_sub_1422284B0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x18)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422284E2;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422284B0(rcx, rdx, r8, r9);
    L_1422284E2:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0xb8));
    return rax;
}

u64 sub_14222C230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x20));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222C25D;
    rax = (u64)(u32)(*(u16*)(rcx + 0x40));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14222C25D;
    rdx = (u64)(((rdx) + ((u64)(long long)(-2LL))));
    zf = ((u64)(((rdx) + ((u64)(long long)(-2LL)))) == 0); sf = ((u64)(((rdx) + ((u64)(long long)(-2LL)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_142230000_sub_14222C230(rcx, rdx, r8, r9);
    L_14222C25D:;
    r9 = (u64)(u32)(0x41cULL);
    r8 = (u64)((u64)(&g_rip_14291FAD0));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_14222C230(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291FF08));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14222C230(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    return rax;
}

u64 sub_14222C2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x158ULL)));
    zf = ((u64)(rsp) == (u64)(0x158ULL)); cf = ((u64)(rsp) < (u64)(0x158ULL)); sf = ((u64)(((rsp) - (0x158ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(r8));
    rbx = (u64)(rcx);
    rcx = (u64)(r8);
    r14 = (u64)(r8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(*(u8*)(rbx + 0x1b));
    rdx = (u64)(rbp + 0x40);
    r12 = (u64)(u32)(*(u8*)(rbx + 0x1a));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + 0x1e)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(r14);
    r15 = (u64)(u32)(*(u8*)(rbx + 0x19));
    rsi = (u64)(*(u16*)(rbx + 0x10));
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdi = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x1d));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x1c));
    rbx = (u64)(*(u16*)(rbx));
    *(u8*)(rbp + 0xb8) = (u8)((u8)(rax));
    return rax;
}

u64 sub_14222C330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x58);
    r14 = (u64)(*(u16*)(rax));
    rax = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rbp + 0xa8));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdx = (u64)(rbx);
    rdi = (u64)((u64)(&g_rip_14291FBC8));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_142254030_sub_14222C330(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0xb8));
    *(u8*)(rbp + 0x37) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x28) = (u16)(r14);
    *(u8*)(rbp + 0x34) = (u8)((u8)(r15));
    *(u8*)(rbp + 0x35) = (u8)((u8)(r12));
    *(u8*)(rbp + 0x36) = (u8)((u8)(r13));
    *(u8*)(rbp + 0x38) = (u8)(0ULL);
    *(u8*)(rbp + 0x1c) = (u8)(1ULL);
    *(u16*)(rbp + 0x20) = (u16)(1ULL);
    return rax;
}

u64 sub_14222C3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_14222C3AC;
    *(u16*)(rbp + 0x24) = (u16)(0x100ULL);
    L_14222C3AC:;
    rcx = (u64)(rsp + 0x58);
    rax = F_142255C30_sub_14222C3A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0xb0));
    r9 = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rbp + 0xa0));
    rdx = (u64)(rbx);
    rax = F_14222BFA0_sub_14222C3A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_142254170_sub_14222C3A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rax = F_142254160_sub_14222C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x158ULL)));
    zf = ((u64)(((rsp) + (0x158ULL))) == 0); sf = ((u64)(((rsp) + (0x158ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rcx + 0x234d1271)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_14222C630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403D1970_sub_14222C630(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    r15 = (u64)((u64)(&g_rip_14291FBC8));
    r8 = (u64)(rsp + 0x58);
    rdx = (u64)(rsp + 0x20);
    rbx = (u64)(*(u16*)(rax));
    rcx = (u64)(rsp + 0x68);
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    *(u16*)(rsp + 0x58) = (u16)(r15);
    rax = F_142254030_sub_14222C630(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x68);
    *(u16*)(rbp + 0x38) = (u16)(rbx);
    *(u16*)(rbp + 0x40) = (u16)(0ULL);
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    *(u8*)(rbp + 0x2c) = (u8)(1ULL);
    return rax;
}

u64 sub_14222C830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rbp);
    rbp = (u64)(r8);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    rsi = (u64)(rcx);
    *(u16*)(rax - 0x10) = (u16)(r14);
    rcx = (u64)(rdx);
    return rax;
}

u64 sub_14222CC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rsp)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rsp)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rsp)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_14222CD41(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222CD41(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14222CEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14222CEB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 6)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r12 = (u64)((u64)(&g_rip_14291B4A0));
    rbx = (u64)(r9);
    r15 = (u64)(r8);
    rbp = (u64)(rdx);
    r14 = (u64)(rcx);
    return rax;
}

u64 sub_14222D100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E3CF4));
    rcx = (u64)(r13 + 0x18);
    rax = F_1401FFE90_sub_14222D100(rcx, rdx, r8, r9);
    r8 = (u64)(r13);
    rdx = (u64)(rbp);
    rcx = (u64)(r14);
    rax = F_14222C830_sub_14222D100(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r13 + 0x20));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222D148;
    rax = (u64)(u32)(*(u16*)(r13 + 0x40));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14222D148;
    rdx = (u64)(((rdx) + ((u64)(long long)(-2LL))));
    zf = ((u64)(((rdx) + ((u64)(long long)(-2LL)))) == 0); sf = ((u64)(((rdx) + ((u64)(long long)(-2LL)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13 + 0x18);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142230000_sub_14222D100(rcx, rdx, r8, r9);
    return F_14222D18D_sub_14222D100(rcx, rdx, r8, r9);
    L_14222D148:;
    r9 = (u64)(u32)(0x41cULL);
    r8 = (u64)((u64)(&g_rip_14291FAD0));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403CC540_sub_14222D100(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14222D2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_14222D30E;
    rax = (u64)(*(u16*)(rdx + 0x40));
    rcx = (u64)(*(u16*)(rax + 0x20));
    { u8 _a = (u8)(*(u8*)(rcx + 0x58)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14222D2EB;
    { u16 _a = (u16)(*(u16*)(rdx + 0x2c)), _b = (u16)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14222D2EB;
    { u16 _a = (u16)(*(u16*)(rdx + 0x30)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14222D2EB;
    r8 = (u64)(*(u16*)(rdx + 0x58));
    { u16 _a = (u16)(*(u16*)(rdx + 0x50)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14222D2EB;
    r8 = (u64)(*(u16*)(r8 + 8));
    r9 = (u64)((u64)(&g_rip_1425F53D0));
    rdx = (u64)((u64)(&g_rip_1425F53D4));
    rcx = (u64)(rbx);
    rax = F_142226280_sub_14222D2A0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14222D2EB:;
    r8 = (u64)(*(u16*)(rdx + 8));
    r9 = (u64)((u64)(&g_rip_1425F53D0));
    rdx = (u64)((u64)(&g_rip_1425F53D4));
    rcx = (u64)(rbx);
    rax = F_142226280_sub_14222D2A0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14222D30E:;
    { u16 _a = (u16)(*(u16*)(rdx + 0x2c)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rbx);
    if (!zf) goto L_14222D320;
    rax = (u64)(*(u16*)(rdx + 0x58));
    rdx = (u64)(*(u16*)(rax));
    goto L_14222D323;
    L_14222D320:;
    rdx = (u64)(*(u16*)(rdx));
    L_14222D323:;
    r8 = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(*(u16*)(rdx));
    rax = F_1401FFE10_sub_14222D2A0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0x88f2478bULL);
    *(u16*)(rdx + 0x41) = (u16)(((*(u16*)(rdx + 0x41)) + (0x68ec8348ULL)));
    zf = ((u16)(((*(u16*)(rdx + 0x41)) + (0x68ec8348ULL))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x41)) + (0x68ec8348ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 5)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r10 = (u64)(rdx);
    if (zf) goto L_14222D35D;
    rdx = (u64)(u32)(*(u16*)(r9 + 0x28));
    rcx = (u64)(rsp + 0x30);
    rax = F_14225A650_sub_14222D2A0(rcx, rdx, r8, r9);
    goto L_14222D3BC;
    L_14222D35D:;
    rax = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(rcx + 0x18);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rcx = (u64)(rdx);
    rax = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222D39E;
    L_14222D375:;
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_14222D384;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    goto L_14222D388;
    L_14222D384:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_14222D388:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222D375;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14222D39E;
    { u64 _a = (u64)(r9), _b = (u64)(*(u16*)(rcx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14222D39E;
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14222D3A3;
    L_14222D39E:;
    rcx = (u64)(rsp + 0x70);
    L_14222D3A3:;
    rcx = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(r8);
    r8 = (u64)(r10);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    L_14222D3BC:;
    r8 = (u64)(u32)(*(u16*)(rax + 8));
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rax = F_14222CAA0_sub_14222D2A0(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_14222D740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222D740(rcx, rdx, r8, r9);
    return F_14222D4E9_sub_14222D740(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(rbx);
    rax = (u64)(*(u16*)(r10));
    rcx = (u64)(r10);
    if (!zf) goto L_14222D773;
    r9 = (u64)(u32)(*(u16*)(rbp + 0x30));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    goto L_14222D779;
    L_14222D773:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc0)))(rcx, rdx, r8, r9);
    L_14222D779:;
    rcx = (u64)(rax);
    rdx = (u64)(rbp - 0x28);
    rax = (u64)(*(u16*)(rdi));
    r9 = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x38));
    r8 = (u64)(u32)(*(u16*)(rax + 8));
    rdx = (u64)(*(u16*)(rax));
    rax = F_14222CAA0_sub_14222D740(rcx, rdx, r8, r9);
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x18)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222D7EC;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    return F_14222D4F7_sub_14222D740(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(rbx);
    rax = (u64)(*(u16*)(r10));
    rcx = (u64)(r10);
    if (!zf) goto L_14222D7D4;
    r9 = (u64)(u32)(*(u16*)(rbp + 0x30));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x180)))(rcx, rdx, r8, r9);
    goto L_14222D7DD;
    L_14222D7D4:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc8)))(rcx, rdx, r8, r9);
    L_14222D7DD:;
    r8 = (u64)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_14222C830_sub_14222D740(rcx, rdx, r8, r9);
    L_14222D7EC:;
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    return rax;
}

u64 sub_14222DBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(r9);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r14 = (u64)(r8);
    r15 = (u64)(rdx);
    rsi = (u64)(rcx);
    rax = F_14222D340_sub_14222DBE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    r8 = (u64)(rbp);
    rdx = (u64)(r15);
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)((u64)(&g_rip_14291FFD0));
    return rax;
}

u64 sub_14222DCD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(r8);
    rax = F_1422594E0_sub_14222DCD0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_1425E1618));
    rdx = (u64)((u64)(&g_rip_1425E1618));
    rcx = (u64)(rbx);
    rax = F_142226280_sub_14222DCD0(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222DD28;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222DCD0(rcx, rdx, r8, r9);
    L_14222DD28:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rbx + 0x4ead0b0b)) & (u16)(0xf3565a10ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xb2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u16 _a = (u16)(*(u16*)(rax + 0x53)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(r8);
    rax = F_14225B180_sub_14222DCD0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_1425E1618));
    rdx = (u64)((u64)(&g_rip_1425E1618));
    return rax;
}

u64 sub_14222DED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14222E140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp + 0x48);
    rax = F_14220F380_sub_14222E140(rcx, rdx, r8, r9);
    return F_14222E282_sub_14222E140(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbp - 0x20));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbp - 0x28));
    rax = F_14222CAA0_sub_14222E140(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(4ULL);
    rdx = (u64)((u64)(&g_rip_14291FFD8));
    rcx = (u64)(rbx);
    rax = F_14222CAA0_sub_14222E140(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(rbp - 0x50);
    rax = F_142259B30_sub_14222E140(rcx, rdx, r8, r9);
    r8 = (u64)(0xffffffffffffffffULL);
    L_14222E186:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rax + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14222E186;
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_14222CAA0_sub_14222E140(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsi + 4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)((u64)(&g_rip_1425E161C));
    return rax;
}

u64 sub_14222E1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp - 0x20));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbp - 0x28));
    rax = F_14222CAA0_sub_14222E1B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(4ULL);
    rdx = (u64)((u64)(&g_rip_14291FFD8));
    rcx = (u64)(rbx);
    rax = F_14222CAA0_sub_14222E1B0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rbp - 0x50);
    rax = F_142259A90_sub_14222E1B0(rcx, rdx, r8, r9);
    r8 = (u64)(0xffffffffffffffffULL);
    L_14222E1F0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rax + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14222E1F0;
    return F_14222E190_sub_14222E1B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbp - 0x20));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbp - 0x28));
    return rax;
}

u64 sub_14222E210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142616D88));
    rcx = (u64)(rbx);
    rax = F_14222CAA0_sub_14222E210(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbp - 0x50);
    rax = F_14225A780_sub_14222E210(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(*(u16*)(rax + 8));
    rdx = (u64)(*(u16*)(rax));
    rax = F_14222CAA0_sub_14222E210(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222E264;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222E210(rcx, rdx, r8, r9);
    L_14222E264:;
    { u8 _a = (u8)(*(u8*)(rsi + 4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)((u64)(&g_rip_1425E161C));
    if (!zf) goto L_14222E274;
    rdx = (u64)(r13);
    L_14222E274:;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14222CAA0_sub_14222E210(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_14222E290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14222E2A9;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222E290(rcx, rdx, r8, r9);
    L_14222E2A9:;
    rcx = (u64)(r12);
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    return rax;
}

u64 sub_14222E7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C50280));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222E7E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi + rax*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14222E816;
    rax = (u64)(*(u16*)(rdi + rsi*8));
    *(u16*)(rcx) = (u16)(rax);
    goto L_14222E819;
    L_14222E816:;
    *(u16*)(rcx) = (u16)(rbp);
    L_14222E819:;
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_14222EBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rdx + 8) = (u16)(0ULL);
    rax = (u64)(rdx + 0x18);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdx + 0x10) = (u16)(rcx);
    rdi = (u64)(rdx);
    *(u16*)(rdx) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_142227490_sub_14222EBF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_14222EEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x69);
    rsi = (u64)(r14);
    rdx = (u64)(rdi);
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_14222EEC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14222EEF6;
    r8 = (u64)(rdi);
    rcx = (u64)(*(u16*)(rbp - 0x69));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp - 0x61)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14222EEEE;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_14222EEC0(rcx, rdx, r8, r9);
    goto L_14222EEF6;
    L_14222EEEE:;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_14222EEC0(rcx, rdx, r8, r9);
    L_14222EEF6:;
    rax = (u64)(*(u16*)(rbp - 0x69));
    return rax;
}

u64 sub_14222EFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0xcf75894cULL);
    *(u8*)(rbp - 0x29) = (u8)((u8)(r13));
    rax = F_1401FE710_sub_14222EFF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x41));
    r9 = (u64)(rbp - 0x41);
    xmm[0] = (u64)(*(u16*)(&g_rip_14291FE50));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_14291FE60));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbp - 0x41));
    *(u8*)(rax + 0x14) = (u8)((u8)(r13));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x5c));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x58));
    *(u16*)(rbp - 0x39) = (u16)(0x14ULL);
    rax = F_14222E870_sub_14222EFF0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x31)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222F055;
    rcx = (u64)(*(u16*)(rbp - 0x41));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222EFF0(rcx, rdx, r8, r9);
    L_14222F055:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x59)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14222F072;
    rcx = (u64)(*(u16*)(rbp - 0x69));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222EFF0(rcx, rdx, r8, r9);
    L_14222F072:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rbp - 9)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    r12 = (u64)(*(u16*)(rsp + 0x108));
    r15 = (u64)(*(u16*)(rsp + 0xc0));
    r14 = (u64)(*(u16*)(rsp + 0xc8));
    r13 = (u64)(*(u16*)(rsp + 0xd0));
    rdi = (u64)(*(u16*)(rsp + 0x100));
    rsi = (u64)(*(u16*)(rsp + 0xf8));
    return rax;
}

u64 sub_14222F0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x9b54ebULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14222F0B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14222F470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbp - 9);
    rbx = (u64)(u32)((u32)(r12));
    *(u16*)(rbp - 0x21) = (u16)(rax);
    r14 = (u64)(rcx);
    *(u16*)(rbp + 0x67) = (u16)((u32)(rbx));
    r13 = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_14222FC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142230020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) goto L_14223003D;
    rax = (u64)(*(u16*)(rcx));
    *(u8*)(rdx + rax) = (u8)(0ULL);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14223003D:;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(rbx);
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_142230020(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142230063;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(((rcx) + (*(u16*)(rdi + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsi);
    rax = F_1404FF610_sub_142230020(rcx, rdx, r8, r9);
    L_142230063:;
    rax = (u64)(*(u16*)(rdi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x6dULL)));
    zf = ((u8)((((u8)(rax)) + (0x6dULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x6dULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(((long long)(rax) * (long long)(0x152ed1f1ULL)));
    return rax;
}

u64 sub_14223024E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x98));
    rdi = (u64)(rax);
    rbx = (u64)(*(u16*)(rcx));
    r8 = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1422302E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_14223037F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - ((1ULL) & 15)) & 15))));
    rax = F_18A2A8ECF_sub_14223037F(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 8));
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    rsi = (u64)(((long long)(rsi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1422303A8;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rdi);
    rax = F_1422329C0_sub_14223037F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    L_1422303A8:;
    rdx = (u64)(rax + rcx*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1422303BA;
    rax = (u64)(*(u16*)(rax + rsi*8));
    *(u16*)(rdx) = (u16)(rax);
    return F_142230405_sub_14223037F(rcx, rdx, r8, r9);
    L_1422303BA:;
    *(u16*)(rdx) = (u16)(rbp);
    return F_142230405_sub_14223037F(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rsi = (u64)(rbx + 0x38);
    rdx = (u64)(*(u16*)(rdi + 0x10));
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((long long)(rsi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1422303EF;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rdi);
    rax = F_1422329C0_sub_14223037F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    L_1422303EF:;
    rdx = (u64)(rax + rcx*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142230879(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_142230B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    return F_142230C3B_sub_142230B80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r8));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    rsi = (u64)((u64)(&g_rip_142920030));
    rcx = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_142230DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_142230E09;
    rcx = (u64)(*(u16*)(rbp - 0x29));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142230DF0(rcx, rdx, r8, r9);
    L_142230E09:;
    r11 = (u64)(rsp + 0xf0);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rdi = (u64)(*(u16*)(r11 + 0x48));
    return rax;
}

u64 sub_14223152F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 5) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 6) = (u8)((u8)(rax));
    return rax;
}

u64 sub_142232550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rbx = (u64)(u32)((u32)(rax));
    goto L_142232568;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_142232568;
    rcx = (u64)(*(u16*)(rcx));
    rax = F_1422171D0_sub_142232550(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(rax + 0x28);
    L_142232568:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_1422326B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)(xmm[6]);
    rcx = (u64)(*(u16*)(rsp + 0x48));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_142232BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403CDBB0_sub_142232BD0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426A52A1));
    rax = (u64)(u32)(0x44ULL);
    L_142232BF0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142232BF0;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x58);
    rax = F_140209CE0_sub_142232BD0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142232C57;
    rax = (u64)((u64)(&g_rip_142920CD8));
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi) = (u16)(rax);
    rax = F_140210370_sub_142232BD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    rax = F_142247D30_sub_142232BD0(rcx, rdx, r8, r9);
    goto L_142232C5A;
    L_142232C57:;
    rdi = (u64)(rax);
    L_142232C5A:;
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    return rax;
}

u64 sub_142232CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4cea75c0) = (u16)((*(u16*)(r13 + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x60);
    rax = F_140209CE0_sub_142232CE0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142232D32;
    rax = (u64)((u64)(&g_rip_142920C40));
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi) = (u16)(rax);
    rax = F_140210370_sub_142232CE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rax = F_142247DB0_sub_142232CE0(rcx, rdx, r8, r9);
    goto L_142232D35;
    L_142232D32:;
    rdi = (u64)(rax);
    L_142232D35:;
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(rdi);
    *(u16*)(rbx + 0xc) = (u16)((*(u16*)(rbx + 0xc)) + 1); zf = ((u16)(*(u16*)(rbx + 0xc)) == 0);
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_142233392(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa8) = (u16)(rdi);
    return rax;
}

u64 sub_1422333A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)((u64)(&g_rip_1429205B8));
    *(u16*)(rsp + 0x78) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(r15);
    r15 = (u64)((u64)(&g_rip_1426A52A1));
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422333DD;
    rax = (u64)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rax + rdx*8));
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    return F_142233461_sub_1422333A0(rcx, rdx, r8, r9);
    L_1422333DD:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1422333EE;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403CDBB0_sub_1422333A0(rcx, rdx, r8, r9);
    L_1422333EE:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(r15);
    rax = (u64)(u32)(0x44ULL);
    L_142233400:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142233400;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x30);
    return rax;
}

u64 sub_142233542(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)((u64)(&g_rip_1429203F0));
    *(u16*)(rsp + 0x78) = (u16)(r14);
    return rax;
}

u64 sub_142233D49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)(0xa824ULL);
    *(u8*)(rcx + rcx*4 - 0x5c) = (u8)(((*(u8*)(rcx + rcx*4 - 0x5c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x5c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x5c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142233D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 - 0x54) = (u8)(((*(u8*)(rcx + rcx*4 - 0x54)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x54)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x54)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xb8ULL)));
    zf = ((u8)((((u8)(rax)) & (0xb8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xb8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rcx*4 + 0x2d) = (u8)(((*(u8*)(rbp + rcx*4 + 0x2d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x2d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x2d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x4c006ecfULL);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rsi));
    r14 = (u64)(r15);
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142233D9D;
    rax = (u64)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rax + rdx*8));
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    return F_142233E32_sub_142233D60(rcx, rdx, r8, r9);
    L_142233D9D:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142233DAE;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403CDBB0_sub_142233D60(rcx, rdx, r8, r9);
    L_142233DAE:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(r12);
    rax = (u64)(u32)(0x44ULL);
    L_142233DC0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142233DC0;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    return rax;
}

u64 sub_1422340A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdi)) - (cf ? 1 : 0)));
    rdx = (u64)(u32)(*(u16*)(rsi + 8));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rbx + 8))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rbx + 8)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rbx + 8)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422340C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x48000001ULL)));
    zf = ((u32)((((u32)(rax)) + (0x48000001ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x48000001ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa8) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0xb0) = (u16)(r12);
    r12 = (u64)((u64)(&g_rip_142920BA8));
    *(u16*)(rsp + 0x78) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(r15);
    r15 = (u64)((u64)(&g_rip_1426A52A1));
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14223410D;
    rax = (u64)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rax + rdx*8));
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    return F_142234191_sub_1422340C0(rcx, rdx, r8, r9);
    L_14223410D:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14223411E;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403CDBB0_sub_1422340C0(rcx, rdx, r8, r9);
    L_14223411E:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(r15);
    rax = (u64)(u32)(0x44ULL);
    L_142234130:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142234130;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    return rax;
}

u64 sub_142234570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(u32)(rcx*8);
    rcx = (u64)(u32)((((u32)(rcx)) | (2ULL)));
    zf = ((u32)((((u32)(rcx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rbx = (u64)(rdx);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14223459C;
    *(u8*)(r8) = (u8)((u8)(rcx));
    rax = (u64)(r8 + 1);
    goto L_1422345C1;
    L_14223459C:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1422345B9;
    rax = (u64)(u32)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)((u8)(rax));
    rax = (u64)(r8 + 2);
    *(u8*)(r8 + 1) = (u8)((u8)(rcx));
    goto L_1422345C1;
    L_1422345B9:;
    rdx = (u64)(r8);
    rax = F_1403D0750_sub_142234570(rcx, rdx, r8, r9);
    L_1422345C1:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1422345E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(r9)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1422345F9;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x58));
    r8 = (u64)(r9);
    rcx = (u64)(u32)(2ULL);
    rax = F_141D9B6A0_sub_1422345E0(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    L_1422345F9:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142234617;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x59));
    r8 = (u64)(r9);
    rcx = (u64)(u32)(3ULL);
    rax = F_141D9B6A0_sub_1422345E0(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    L_142234617:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x48)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14223467F;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_142234630:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rbp = (u64)(*(u16*)(rsi + rax));
    rax = (u64)(r9 + 2);
    *(u16*)(r9) = (u16)(0x3ebaULL);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142234654;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_14223465C;
    L_142234654:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_1422345E0(rcx, rdx, r8, r9);
    L_14223465C:;
    rdx = (u64)(rax);
    rcx = (u64)(rbp);
    rax = F_142247740_sub_1422345E0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rax);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142234630;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    L_14223467F:;
    rcx = (u64)(rbx + 8);
    rdx = (u64)(u32)(0x3e8ULL);
    r8 = (u64)(u32)(0x20000000ULL);
    rax = F_1422322C0_sub_1422345E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142234AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x77) = (u16)((((u16)(*(u16*)(rax - 0x77)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rax - 0x77)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_142234BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1429209E0));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14165BC00_sub_142234BC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x30);
    rax = F_140210370_sub_142234BC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    return rax;
}

u64 sub_142234BEF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(rdi + 0x40) = (u16)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x48) = (u16)(rax);
    *(u16*)(rdi + 0x50) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x38) = (u16)(rax);
    *(u8*)(rdi + 0x58) = (u8)((u8)(rax));
    rax = F_14223C730_sub_142234BEF(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)((((u32)(rbp)) ^ (*(u16*)(rsi - 0x2f66a0b0))));
    zf = ((u32)((((u32)(rbp)) ^ (*(u16*)(rsi - 0x2f66a0b0)))) == 0); sf = ((u32)((((u32)(rbp)) ^ (*(u16*)(rsi - 0x2f66a0b0)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142234DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rax = F_140210370_sub_142234DB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x40) = (u16)(rax);
    *(u16*)(rdi + 0x48) = (u16)(rax);
    *(u16*)(rdi + 0x50) = (u16)(rax);
    *(u16*)(rdi + 0x58) = (u16)(rax);
    return rax;
}

u64 sub_142234F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142235080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142920818));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14165BC00_sub_142235080(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rax = F_140210370_sub_142235080(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)(rax);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    return rax;
}

u64 sub_142235620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)((u64)(&g_rip_142920358));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1422359E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_142235D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)((u64)(&g_rip_142920228));
    return rax;
}

u64 sub_142235EC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdi));
    L_142235ED0:;
    rax = (u64)(*(u16*)(rbx + 0x60));
    rcx = (u64)(*(u16*)(r14 + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142235EE7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142235EE7:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x6c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142235ED0;
    rcx = (u64)(*(u16*)(rbx + 0x60));
    return rax;
}

u64 sub_1422361C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)((u64)(&g_rip_1429206E8));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    return rax;
}

u64 sub_14223638E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_1422363A6;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14223638E(rcx, rdx, r8, r9);
    L_1422363A6:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14223638E(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_14223638E(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422365B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1422367B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)((u64)(&g_rip_142920BA8));
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142236CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_142236CB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142236D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = (u64)((u64)(&g_rip_1429208B0));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(*(u16*)(rcx + 0x48));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_142236E3A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x6e934eULL)));
    zf = ((u32)((((u32)(rax)) + (0x6e934eULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6e934eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_142236F8A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142236F8A(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    return rax;
}

u64 sub_142237256(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = F_14020A000_sub_142237256(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rax = F_14220F380_sub_142237256(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14221DDA0_sub_142237256(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14220DC20_sub_142237256(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14223741A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_14223742E;
    rdx = (u64)(u32)(0x40ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14223741A(rcx, rdx, r8, r9);
    L_14223742E:;
    rax = (u64)(rbx);
    return rax;
}

u64 sub_142237606(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142237606(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_142237606(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rax = F_14020A000_sub_142237606(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    return rax;
}

u64 sub_142237740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rax)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rax)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rax)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_142237840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x28baULL)));
    zf = ((u32)((((u32)(rax)) | (0x28baULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x28baULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142238110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 + rcx*4 + 0x7c) = (u8)(((*(u8*)(r11 + rcx*4 + 0x7c)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r11 + rcx*4 + 0x7c)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r11 + rcx*4 + 0x7c)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142238179(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rbp));
    L_142238180:;
    rax = (u64)(*(u16*)(rdi + 0x40));
    rcx = (u64)(*(u16*)(r14 + rax));
    rax = F_1422393B0_sub_142238179(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14223819D;
    rax = (u64)(u32)(1ULL);
    goto L_1422381A4;
    L_14223819D:;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1403D0320_sub_142238179(rcx, rdx, r8, r9);
    L_1422381A4:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142238180;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_142238360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14223836F;
    rcx = (u64)(u32)((u32)(r14));
    return F_14223837E_sub_142238360(rcx, rdx, r8, r9);
    L_14223836F:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_142238360(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    return rax;
}

u64 sub_1422383A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1422383AC;
    rax = F_1403D0320_sub_1422383A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rbp = (u64)(u32)((u32)(rax));
    L_1422383AC:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    return rax;
}

u64 sub_142238430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142238511(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x50));
    rcx = (u64)(*(u16*)(r14 + rax));
    rax = F_1422393B0_sub_142238511(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_142238600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!cf) goto L_14223860C;
    r8 = (u64)(u32)(1ULL);
    return F_14223861C_sub_142238600(rcx, rdx, r8, r9);
    L_14223860C:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_142238600(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223860F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x8bfe197dULL)));
    zf = ((u32)((((u32)(rax)) | (0x8bfe197dULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x8bfe197dULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r11 + r9*4 - 0x40) = (u8)(((*(u8*)(r11 + r9*4 - 0x40)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0x1fe00ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142238AFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r8));
    rdi = (u64)(u32)(rdx + 3);
    if (zf) { rdi = (u64)(u32)((u32)(rdx)); }
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142238E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(r12);
    rax = (u64)(*(u16*)(rsi + 0x40));
    return rax;
}

u64 sub_142238E32(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(r15 + rax));
    rax = F_1422393B0_sub_142238E32(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142238E4C;
    rax = (u64)(u32)((u32)(r13));
    return F_142238E54_sub_142238E32(rcx, rdx, r8, r9);
    L_142238E4C:;
    rcx = (u64)(u32)((u32)(r14));
    rax = F_1403D0320_sub_142238E32(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142239170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx + 0x20));
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422391E0;
    *(u16*)(rsp + 0x38) = (u16)(r14);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    r15 = (u64)(u32)((u32)(rsi));
    L_1422391A0:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(*(u16*)(r15 + rax));
    rax = F_142239210_sub_142239170(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1422391BE;
    rax = (u64)(u32)(1ULL);
    goto L_1422391C6;
    L_1422391BE:;
    rcx = (u64)(u32)((u32)(r14));
    rax = F_1403D0320_sub_142239170(rcx, rdx, r8, r9);
    L_1422391C6:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (8ULL)));
    zf = ((u64)(((r15) + (8ULL))) == 0); sf = ((u64)(((r15) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rdi + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1422391A0;
    r15 = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    L_1422391E0:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142239270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223929F;
    rbp = (u64)(*(u16*)(rbx + 0x50));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14223928D;
    rcx = (u64)(u32)((u32)(r12));
    goto L_142239299;
    L_14223928D:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_142239270(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    L_142239299:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_14223929F:;
    rbp = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x58) = (u16)(r14);
    return rax;
}

u64 sub_14223936D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(rbx + 8);
    r12 = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x40) = (u16)((u32)(rsi));
    rdx = (u64)(*(u16*)(rcx));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_142239389(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422393A0;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422393A0;
    rax = F_142219C60_sub_142239389(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1422393A0:;
    *(u16*)(rbx + 0x14) = (u16)((u32)(rdi));
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422393B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    return rax;
}

u64 sub_1422395F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbx + rbx*2 + 0x48));
    rcx = (u64)(u32)(rdi + 8);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rax = F_14221F5D0_sub_1422395F2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(r14));
    *(u16*)(rdi + 0x58) = (u16)((u16)(rax));
    return rax;
}

u64 sub_142239969(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    *(u8*)(rax) = (u8)(0ULL);
    *(u16*)(rcx + 8) = (u16)(0ULL);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x28) = (u16)(0ULL);
    return rax;
}

u64 sub_142239BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    *(u8*)(rax) = (u8)((u8)(r14));
    *(u16*)(rcx + 8) = (u16)(r14);
    return rax;
}

u64 sub_142239CAE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x50));
    rcx = (u64)(*(u16*)(rsi + rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142239E02(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142239E14;
    rax = (u64)(*(u16*)(rcx));
    *(u8*)(rax) = (u8)((u8)(r14));
    *(u16*)(rcx + 8) = (u16)(r14);
    L_142239E14:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14223A015(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14223A050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    *(u8*)(rax) = (u8)((u8)(rbp));
    return rax;
}

u64 sub_14223A0ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14223A110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rax = F_14221F5D0_sub_14223A110(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)((u16)(rax));
    *(u8*)(rbx + 0x5a) = (u8)((u8)(rax));
    { u16 _a = (u16)(*(u16*)(rbx + 0x48)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14223A15F;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14223A141:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(*(u16*)(rdi + rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdi = (u64)(rdi + 8);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14223A141;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    L_14223A15F:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rbx + 0x30);
    *(u16*)(rbx + 0x48) = (u16)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14223A4FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14223A510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14220FC90_sub_14223A510(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223A57E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_14223C010_sub_14223A57E(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14223A61C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rbx - 0x2a)) & (u16)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax + 0x3b))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax + 0x3b)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax + 0x3b)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rbp + 0x48) = (u16)(((*(u16*)(rbx + rbp + 0x48)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + rbp + 0x48)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + rbp + 0x48)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14223A68F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbp + 7) = (u16)(((*(u16*)(rbp + 7)) >> (0xbdULL)));
    zf = ((u16)(((*(u16*)(rbp + 7)) >> (0xbdULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 7)) >> (0xbdULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14223A830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_14223AAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223AAA0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223AAA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432F7AE8));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14223ABA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x46e7e0ULL)));
    zf = ((u32)((((u32)(rax)) + (0x46e7e0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x46e7e0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223ABA0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_14223ACC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7C00));
    rbx = (u64)(rdx);
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14223ACE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223ACE0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223ACE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432F7AC0));
    return rax;
}

u64 sub_14223AD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((*(u8*)(rax)) + 1); zf = ((u8)(*(u8*)(rax)) == 0);
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x10bce96ULL)));
    zf = ((u32)((((u32)(rax)) | (0x10bce96ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x10bce96ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_14223AD60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_14223AD60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432F7B00));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7B08));
    *(u16*)(rbx + 8) = (u16)(rax);
    return rax;
}

u64 sub_14223B040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14223B0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_14223B120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_14223B190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_14223B200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_14223B270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_14223B2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_14223B350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_14223B3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_14223B430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_14223B4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_14223B510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_14223B580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7A28));
    return rax;
}

u64 sub_14223B590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14223B5AE;
    rax = F_142249FA0_sub_14223B590(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432F7A28));
    *(u16*)(rbx + 0xb0) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14223B5AE:;
    *(u16*)(rcx + 0xb0) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)((((u32)(rsi)) ^ (*(u16*)(0*4 + 0x53400bae))));
    zf = ((u32)((((u32)(rsi)) ^ (*(u16*)(0*4 + 0x53400bae)))) == 0); sf = ((u32)((((u32)(rsi)) ^ (*(u16*)(0*4 + 0x53400bae)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7A38));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14223B5EB;
    rax = F_142249FA0_sub_14223B590(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432F7A38));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14223B5EB:;
    *(u16*)(rcx + 0x38) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(0xfdc78877f166b8a5));
    return rax;
}

u64 sub_14223B6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F7A50));
    return rax;
}

u64 sub_14223B7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rax*8 - 0x72b7b78c) = (u16)((*(u16*)(rax + rax*8 - 0x72b7b78c)) + 1); zf = ((u16)(*(u16*)(rax + rax*8 - 0x72b7b78c)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x49cebd18LL));
    *(u16*)(rax + rax*8 + 0x478b3b74) = (u16)((*(u16*)(rax + rax*8 + 0x478b3b74)) + 1); zf = ((u16)(*(u16*)(rax + rax*8 + 0x478b3b74)) == 0);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = F_1B6255FE2_sub_14223B7C0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 0xb0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14223B7F6;
    rax = (u64)(*(u16*)(&g_rip_1432F79E8));
    rcx = (u64)(*(u16*)(rax + 0xb0));
    L_14223B7F6:;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223B80D;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14223B80D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)(0x8a584f87ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x28));
    return rax;
}

u64 sub_14223C010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_14223C04D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403CCD70_sub_14223C04D(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223C04D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223C760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_14223C760(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223C760(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223C760(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223C794;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223C760(rcx, rdx, r8, r9);
    L_14223C794:;
    rdx = (u64)(rdi + 0x40);
    rcx = (u64)(rbx + 0x40);
    rax = F_142233E80_sub_14223C760(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x38));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223C7B7;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223C7B7;
    rax = (u64)(u32)(*(u8*)(rdi + 0x58));
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x58) = (u8)((u8)(rax));
    L_14223C7B7:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rax = F_142220DE0_sub_14223C760(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x30);
    rcx = (u64)(rbx + 0x30);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_14223C760(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223D8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    if (!zf) goto L_14223D906;
    r9 = (u64)(u32)(0x1595ULL);
    r8 = (u64)((u64)(&g_rip_142920FC0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_14223D8B0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223D8B0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223D8B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_14223D906:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223D914;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223D8B0(rcx, rdx, r8, r9);
    L_14223D914:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14223D930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    if (!zf) goto L_14223D986;
    r9 = (u64)(u32)(0x1730ULL);
    r8 = (u64)((u64)(&g_rip_142920FC0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_14223D930(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223D930(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223D930(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_14223D986:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223D994;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223D930(rcx, rdx, r8, r9);
    L_14223D994:;
    rdx = (u64)(rdi + 0x40);
    rcx = (u64)(rbx + 0x40);
    rax = F_142233E80_sub_14223D930(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x38));
    return rax;
}

u64 sub_14223DE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_14223DE10(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223DE10(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14223DE10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223DE44;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14223DE10(rcx, rdx, r8, r9);
    L_14223DE44:;
    rdx = (u64)(rdi + 0x40);
    rcx = (u64)(rbx + 0x40);
    rax = F_142233E80_sub_14223DE10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x38));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223DE67;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223DE67;
    rax = (u64)(u32)(*(u8*)(rdi + 0x58));
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x58) = (u8)((u8)(rax));
    L_14223DE67:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rax = F_142220DE0_sub_14223DE10(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x30);
    rcx = (u64)(rbx + 0x30);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_14223DE10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14223E125(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((*(u8*)(rax - 0x73)) - 1); zf = ((u8)(*(u8*)(rax - 0x73)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (0x46b46bULL) + (cf ? 1 : 0)));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14223E125(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_14223E125(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223E15D;
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_14223E125(rcx, rdx, r8, r9);
    L_14223E15D:;
    r15 = (u64)(rbp + 0x20);
    return rax;
}

u64 sub_14223E300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14223E380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_14223E430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14223EA52(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1401FFF20_sub_14223EA52(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223EA74;
    rax = (u64)(*(u16*)(r15 + 0x38));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x10));
    L_14223EA74:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223EA8D;
    rax = (u64)(*(u16*)(r15 + 0x40));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x10));
    L_14223EA8D:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223EAA9;
    xmm[0] = (u64)(*(u16*)(r15 + 0x48));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x48) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x10));
    L_14223EAA9:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223EB39;
    r14 = (u64)(*(u16*)(r15 + 0x50));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14223EB28;
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rdi));
    L_14223EAD2:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14223EAD2;
    r8 = (u64)((u64)(&g_rip_14291B730));
    *(u16*)(rsp + 0x20) = (u16)(0x18ceULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_14223EA52(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223EB22;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_14223EB24;
    L_14223EB22:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14223EB24:;
    *(u16*)(rbx + 0x50) = (u16)(rcx);
    L_14223EB28:;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223EB39;
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFF20_sub_14223EA52(rcx, rdx, r8, r9);
    L_14223EB39:;
    rax = (u64)(u32)(*(u16*)(r15 + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223EBC8;
    r14 = (u64)(*(u16*)(r15 + 0x58));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14223EBB7;
    L_14223EB60:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    rbp = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(rsi - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14223EB60;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0x191aULL);
    r8 = (u64)((u64)(&g_rip_14291B730));
    rdx = (u64)(u32)(rdi + 0xb);
    rcx = (u64)(u32)(rdi + 0x28);
    rax = F_140209CE0_sub_14223EA52(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14223EBB1;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(rdi));
    goto L_14223EBB3;
    L_14223EBB1:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14223EBB3:;
    *(u16*)(rbx + 0x58) = (u16)(rcx);
    L_14223EBB7:;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14223EBC8;
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFF20_sub_14223EA52(rcx, rdx, r8, r9);
    L_14223EBC8:;
    r13 = (u64)(*(u16*)(rsp + 0xa8));
    rdx = (u64)(r15 + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    return rax;
}

u64 sub_14223EC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    return rax;
}

} // namespace wow
