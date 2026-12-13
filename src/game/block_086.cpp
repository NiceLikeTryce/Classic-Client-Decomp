#include "wow/types.h"

namespace wow {

struct OnceTmp108_086 { void* vt; void* fn; u8 flag; ~OnceTmp108_086(); };
struct Ret108_086 { u64 a, b; };
extern volatile u64 g_state108_086;
extern Ret108_086 g_val108_086;
extern void* g_vt108_086[];
extern void fn108_086();
extern void call_once108_086(volatile u64* s, OnceTmp108_086* t);
#define DEF_ONCE108_086(name) Ret108_086* name(void*, Ret108_086* out) { if (g_state108_086 != 2) { OnceTmp108_086 t; t.vt = g_vt108_086; t.flag = 0; t.fn = reinterpret_cast<void*>(&fn108_086); call_once108_086(&g_state108_086, &t); } out->a = g_val108_086.a; out->b = g_val108_086.b; return out; }
DEF_ONCE108_086(sub_141583740)

DEF_ONCE108_086(sub_141DF1D20)
DEF_ONCE108_086(sub_141DF1D90)
DEF_ONCE108_086(sub_141E53590)
DEF_ONCE108_086(sub_141E53600)
DEF_ONCE108_086(sub_141E6A550)
DEF_ONCE108_086(sub_141E9F460)
DEF_ONCE108_086(sub_141E9F4D0)
DEF_ONCE108_086(sub_141E9F540)
DEF_ONCE108_086(sub_141EA5600)
DEF_ONCE108_086(sub_141ECD9E0)
DEF_ONCE108_086(sub_141EE3470)
DEF_ONCE108_086(sub_141EEFA70)
DEF_ONCE108_086(sub_141F54210)
DEF_ONCE108_086(sub_141F5D1E0)
DEF_ONCE108_086(sub_141F5D250)
DEF_ONCE108_086(sub_141F5D2C0)
DEF_ONCE108_086(sub_1421E5E10)

extern void T_sub_1415AB760();
void sub_1415AB760() { T_sub_1415AB760(); }
extern void T_sub_1415AD310();
void sub_1415AD310() { T_sub_1415AD310(); }
extern void T_sub_1415AD320();
void sub_1415AD320() { T_sub_1415AD320(); }


struct LogMsg086b { u8 buf[0x40]; LogMsg086b(int level, const char* file, int line); ~LogMsg086b(); LogMsg086b& operator<<(const char* s); };
struct LogFin086b { int x; LogFin086b() = default; void operator=(LogMsg086b& m); };
extern const char g_file121b_086[];
extern void tail121b_086(void* b, void* a);
void sub_141585260(void* a, void* b) { { LogFin086b fin; (b != a) ? (void)0 : (fin = LogMsg086b(3, g_file121b_086, 0x1a0) << "CHECK failed: a != b: "); } tail121b_086(b, a); }

extern void* g_sub_1415883B0; extern void A_sub_1415883B0(void*); extern void T_sub_1415883B0(void*);


extern u8* A_sub_1415BFB70(); extern u32 B_sub_1415BFB70(u8*); extern void C_sub_1415BFB70(void*, u32); u32 sub_1415BFB70(void* p) { u8* q = A_sub_1415BFB70(); C_sub_1415BFB70(p, q && B_sub_1415BFB70(q) ? 1 : 0); return 1; }

extern u8 g1_sub_1415BFCD0, g2_sub_1415BFCD0, g3_sub_1415BFCD0; extern void* A_sub_1415BFCD0(void*, u32, void*, u32); extern void B_sub_1415BFCD0(void*, u32, void*); u32 sub_1415BFCD0() { void* p = A_sub_1415BFCD0(&g1_sub_1415BFCD0, 2, &g2_sub_1415BFCD0, 0xfa2); if (p) B_sub_1415BFCD0(p, 0, &g3_sub_1415BFCD0); return 0; }


extern void T_sub_14158E780(const char*, u64, void*); void sub_14158E780(const char* s, void* d) { u64 n = 0; while (s[n]) ++n; T_sub_14158E780(s, n, d); }

u8 sub_1415967E0(i32* p) { i32 a = p[0], b = p[1]; return (a < 0 ? -a : a) >= (b < 0 ? -b : b); }

extern u8* h_sub_1415883B0; extern void X_sub_1415883B0(u8*); extern void Y_sub_1415883B0(u8*); void sub_1415883B0(u8* p) { u32 f = *reinterpret_cast<u32*>(p + 0x10); if (f & 7) { *reinterpret_cast<u32*>(p + 0x28) = 0; if ((f >> 1) & 1) { u8* a = *reinterpret_cast<u8**>(p + 0x18); if (a != h_sub_1415883B0) { **reinterpret_cast<u8**>(a) = 0; *reinterpret_cast<u64*>(a + 8) = 0; } } if ((*reinterpret_cast<u32*>(p + 0x10) >> 2) & 1) { u8* b = *reinterpret_cast<u8**>(p + 0x20); if (b) X_sub_1415883B0(b); } } *reinterpret_cast<u32*>(p + 0x10) = 0; if (*reinterpret_cast<u64*>(p + 8)) Y_sub_1415883B0(p + 8); }

extern u8 a_sub_141589140; extern void f_sub_141589140(); extern void A_sub_141589140(u8*, void*); extern u64 b_sub_141589140; extern void B_sub_141589140(); extern u64 c_sub_141589140; extern void C_sub_141589140(u64, u64); void sub_141589140() { A_sub_141589140(&a_sub_141589140, reinterpret_cast<void*>(f_sub_141589140)); if (!b_sub_141589140) B_sub_141589140(); C_sub_141589140(c_sub_141589140, b_sub_141589140); }

extern u8 a_sub_141DC0A40; extern void f_sub_141DC0A40(); extern void A_sub_141DC0A40(u8*, void*); extern u64 b_sub_141DC0A40; extern void B_sub_141DC0A40(); extern u64 c_sub_141DC0A40; extern void C_sub_141DC0A40(u64, u64); void sub_141DC0A40() { A_sub_141DC0A40(&a_sub_141DC0A40, reinterpret_cast<void*>(f_sub_141DC0A40)); if (!b_sub_141DC0A40) B_sub_141DC0A40(); C_sub_141DC0A40(c_sub_141DC0A40, b_sub_141DC0A40); }
extern u8 a_sub_141E65BA0; extern void f_sub_141E65BA0(); extern void A_sub_141E65BA0(u8*, void*); extern u64 b_sub_141E65BA0; extern void B_sub_141E65BA0(); extern u64 c_sub_141E65BA0; extern void C_sub_141E65BA0(u64, u64); void sub_141E65BA0() { A_sub_141E65BA0(&a_sub_141E65BA0, reinterpret_cast<void*>(f_sub_141E65BA0)); if (!b_sub_141E65BA0) B_sub_141E65BA0(); C_sub_141E65BA0(c_sub_141E65BA0, b_sub_141E65BA0); }
extern u8 a_sub_141F064C0; extern void f_sub_141F064C0(); extern void A_sub_141F064C0(u8*, void*); extern u64 b_sub_141F064C0; extern void B_sub_141F064C0(); extern u64 c_sub_141F064C0; extern void C_sub_141F064C0(u64, u64); void sub_141F064C0() { A_sub_141F064C0(&a_sub_141F064C0, reinterpret_cast<void*>(f_sub_141F064C0)); if (!b_sub_141F064C0) B_sub_141F064C0(); C_sub_141F064C0(c_sub_141F064C0, b_sub_141F064C0); }

extern u8 g_rip_141581060;
extern u8 g_rip_1415810F0;
extern u8 g_rip_1425D0C40;
extern u8 g_rip_1425E2C80;
extern u8 g_rip_1427DE958;
u64 F_14020C130_sub_141581AF0(u64, u64, u64, u64);
u64 F_1404FFA60_sub_141581AF0(u64, u64, u64, u64);
u64 F_141581BB0_sub_141581AF0(u64, u64, u64, u64);
extern u8 g_rip_1427DEB00;
u64 F_140210370_sub_1415831F1(u64, u64, u64, u64);
u64 F_141583880_sub_1415831F1(u64, u64, u64, u64);
u64 F_1A03C0112_sub_1415831F1(u64, u64, u64, u64);
extern u8 g_rip_1431703B0;
extern u8 g_rip_1431703B8;
u64 F_1403CC660_sub_1415837F0(u64, u64, u64, u64);
extern u8 g_rip_1426A9598;
extern u8 g_rip_1427DEC80;
u64 F_1403CC540_sub_141583880(u64, u64, u64, u64);
u64 F_1403CC670_sub_141583880(u64, u64, u64, u64);
u64 F_1403CC730_sub_141583880(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141583880(u64, u64, u64, u64);
u64 F_142210220_sub_141583880(u64, u64, u64, u64);
u64 F_142210220_sub_141583954(u64, u64, u64, u64);
u64 F_1403CC540_sub_141583996(u64, u64, u64, u64);
u64 F_1403CC670_sub_141583996(u64, u64, u64, u64);
u64 F_1403CC730_sub_141583996(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141583996(u64, u64, u64, u64);
u64 F_1422191F0_sub_141583996(u64, u64, u64, u64);
u64 F_14221C820_sub_141584350(u64, u64, u64, u64);
extern u8 g_rip_1427DEE28;
extern u8 g_rip_142BE45A0;
extern u8 g_rip_142CB0008;
extern u8 g_rip_1431703D0;
u64 F_140209E60_sub_141584C90(u64, u64, u64, u64);
u64 F_14020AD90_sub_141584C90(u64, u64, u64, u64);
u64 F_14220DC20_sub_141584C90(u64, u64, u64, u64);
u64 F_14220F380_sub_141584C90(u64, u64, u64, u64);
extern u8 g_rip_1427DED00;
extern u8 g_rip_1431703F0;
u64 F_1403CC540_sub_141585EA0(u64, u64, u64, u64);
u64 F_1403CC670_sub_141585EA0(u64, u64, u64, u64);
u64 F_1403CC730_sub_141585EA0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141585EA0(u64, u64, u64, u64);
extern u8 g_rip_143170438;
u64 F_141584480_sub_1415863E0(u64, u64, u64, u64);
u64 F_1415844B0_sub_1415863E0(u64, u64, u64, u64);
extern u8 g_rip_143170410;
u64 F_1415839F0_sub_1415864D0(u64, u64, u64, u64);
u64 F_142210220_sub_1415864D0(u64, u64, u64, u64);
u64 F_1403CC540_sub_141586530(u64, u64, u64, u64);
u64 F_1403CC670_sub_141586530(u64, u64, u64, u64);
u64 F_1403CC730_sub_141586530(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141586530(u64, u64, u64, u64);
u64 F_1422191F0_sub_141586530(u64, u64, u64, u64);
u64 F_1403CF700_sub_1415865B0(u64, u64, u64, u64);
u64 F_1415865D1_sub_1415865B0(u64, u64, u64, u64);
u64 F_1403D0750_sub_141586980(u64, u64, u64, u64);
u64 F_1415841C0_sub_141586980(u64, u64, u64, u64);
u64 F_1415842D0_sub_141586980(u64, u64, u64, u64);
u64 F_14221C820_sub_141586980(u64, u64, u64, u64);
u64 F_1415839F0_sub_141587530(u64, u64, u64, u64);
u64 F_142210220_sub_141587530(u64, u64, u64, u64);
u64 F_1422191F0_sub_1415875C0(u64, u64, u64, u64);
extern u8 g_rip_143170450;
u64 F_1403D0750_sub_1415879D0(u64, u64, u64, u64);
u64 F_1415841C0_sub_1415879D0(u64, u64, u64, u64);
u64 F_1415842D0_sub_1415879D0(u64, u64, u64, u64);
u64 F_14221C820_sub_1415879D0(u64, u64, u64, u64);
extern u8 g_rip_143170470;
u64 F_14220E640_sub_1415880B0(u64, u64, u64, u64);
extern u8 g_rip_1427DF578;
extern u8 g_rip_143170490;
u64 F_140209E60_sub_141588180(u64, u64, u64, u64);
u64 F_14020AD90_sub_141588180(u64, u64, u64, u64);
u64 F_14220DC20_sub_141588180(u64, u64, u64, u64);
u64 F_14220F380_sub_141588180(u64, u64, u64, u64);
u64 F_140209E60_sub_141588280(u64, u64, u64, u64);
u64 F_14220DC20_sub_141588280(u64, u64, u64, u64);
u64 F_14220F380_sub_141588280(u64, u64, u64, u64);
u64 F_1403D0320_sub_1415882C0(u64, u64, u64, u64);
u64 F_141583480_sub_1415882C0(u64, u64, u64, u64);
u64 F_142219C60_sub_1415882C0(u64, u64, u64, u64);
extern u8 g_rip_141588F50;
extern u8 g_rip_1431704B0;
extern u8 g_rip_1431704B8;
extern u8 g_rip_1431704C0;
u64 F_1403CC660_sub_141588480(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141588480(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141588610(u64, u64, u64, u64);
u64 F_141583880_sub_141588610(u64, u64, u64, u64);
u64 F_141588D20_sub_141588610(u64, u64, u64, u64);
u64 F_142210220_sub_141588610(u64, u64, u64, u64);
u64 F_1403CC670_sub_1415886DA(u64, u64, u64, u64);
u64 F_1422191F0_sub_1415886DA(u64, u64, u64, u64);
extern u8 g_rip_142BE49E0;
u64 F_14020AD90_sub_141590BB0(u64, u64, u64, u64);
u64 F_140237210_sub_141590BB0(u64, u64, u64, u64);
u64 F_141591F10_sub_141590BB0(u64, u64, u64, u64);
u64 F_14058F540_sub_1415AF420(u64, u64, u64, u64);
u64 F_14058F700_sub_1415AF420(u64, u64, u64, u64);
u64 F_14058F7D0_sub_1415AF420(u64, u64, u64, u64);
u64 F_1415CF270_sub_1415AF420(u64, u64, u64, u64);
u64 F_1415CF8A0_sub_1415AF420(u64, u64, u64, u64);
u64 F_140E8BC40_sub_1415AF932(u64, u64, u64, u64);
u64 F_141A1F1B0_sub_1415AF932(u64, u64, u64, u64);
u64 F_140590440_sub_1415B06C2(u64, u64, u64, u64);
u64 F_1418187E0_sub_1415B0AA0(u64, u64, u64, u64);
u64 F_141818820_sub_1415B0AB0(u64, u64, u64, u64);
u64 F_14058F540_sub_1415BDD70(u64, u64, u64, u64);
u64 F_1407E4A60_sub_1415BDD70(u64, u64, u64, u64);
u64 F_1410D38A0_sub_1415BDD70(u64, u64, u64, u64);
u64 F_14058F100_sub_1415BDDE0(u64, u64, u64, u64);
u64 F_14058F130_sub_1415BDDE0(u64, u64, u64, u64);
u64 F_14058F540_sub_1415BDDE0(u64, u64, u64, u64);
u64 F_1405904A0_sub_1415BDDE0(u64, u64, u64, u64);
u64 F_140590520_sub_1415BDDE0(u64, u64, u64, u64);
u64 F_14110F900_sub_1415BDDE0(u64, u64, u64, u64);
u64 F_14132B900_sub_1415BDDE0(u64, u64, u64, u64);
u64 F_14132E8F0_sub_1415BDDE0(u64, u64, u64, u64);
u64 F_14132EC10_sub_1415BDDE0(u64, u64, u64, u64);
u64 F_141764880_sub_1415BDDE0(u64, u64, u64, u64);
u64 F_14058F100_sub_1415BDE80(u64, u64, u64, u64);
u64 F_14058F130_sub_1415BDE80(u64, u64, u64, u64);
u64 F_1405904A0_sub_1415BDE80(u64, u64, u64, u64);
u64 F_1415BDECF_sub_1415BDE80(u64, u64, u64, u64);
u64 F_14058F540_sub_1415BE1E0(u64, u64, u64, u64);
u64 F_1409A5340_sub_1415BE1E0(u64, u64, u64, u64);
u64 F_1415BDFBF_sub_1415BE1E0(u64, u64, u64, u64);
u64 F_14058F540_sub_1415BE320(u64, u64, u64, u64);
u64 F_140590520_sub_1415BE320(u64, u64, u64, u64);
u64 F_1413CE910_sub_1415BE320(u64, u64, u64, u64);
u64 F_1413CF060_sub_1415BE320(u64, u64, u64, u64);
extern u8 g_rip_142CD37F0;
u64 F_14058F540_sub_1415BE3FB(u64, u64, u64, u64);
u64 F_140709DB0_sub_1415BE3FB(u64, u64, u64, u64);
u64 F_1408634B0_sub_1415BE3FB(u64, u64, u64, u64);
u64 F_1409A4DD0_sub_1415BE3FB(u64, u64, u64, u64);
u64 F_1409A5340_sub_1415BE3FB(u64, u64, u64, u64);
u64 F_1409AA090_sub_1415BE3FB(u64, u64, u64, u64);
u64 F_1409AA0B0_sub_1415BE3FB(u64, u64, u64, u64);
u64 F_1409AABB0_sub_1415BE3FB(u64, u64, u64, u64);
u64 F_1410B7180_sub_1415BE3FB(u64, u64, u64, u64);
u64 F_1410B8060_sub_1415BE3FB(u64, u64, u64, u64);
u64 F_141106630_sub_1415BE3FB(u64, u64, u64, u64);
u64 F_1415D2010_sub_1415BE3FB(u64, u64, u64, u64);
extern u8 g_rip_1427E0440;
u64 F_141258288_sub_1415BFB60(u64, u64, u64, u64);
u64 F_14058F540_sub_1415BFBF4(u64, u64, u64, u64);
extern u8 g_rip_1415D9B20;
extern u8 g_rip_1415D9E70;
u64 F_14058F540_sub_1415BFF20(u64, u64, u64, u64);
u64 F_1413CE520_sub_1415BFF20(u64, u64, u64, u64);

u64 sub_141581090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x48ULL)));
    zf = ((u8)((((u8)(rax)) | (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rdx);
    *(u16*)(r9) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141581400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141581060));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1415810F0));
    return rax;
}

u64 sub_1415818BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x49480ULL)));
    zf = ((u64)(((rsp) + (0x49480ULL))) == 0); sf = ((u64)(((rsp) + (0x49480ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141581AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rbx = (u64)(u32)(0x100ULL);
    rcx = (u64)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(*(u16*)(rsp + rsi*4 + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0C40)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(u32)(rbx - 1);
    if (!zf) goto L_141581B50;
    rdx = (u64)((u64)(&g_rip_1427DE958));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(*(u16*)(rdx + rsi*8));
    rcx = (u64)(rsp + 0x50);
    L_141581B30:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141581B50;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141581B30;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_141581B50:;
    rdx = (u64)((u64)(&g_rip_1425E2C80));
    rcx = (u64)(rsp + 0x50);
    rax = F_1404FFA60_sub_141581AF0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x290));
    rcx = (u64)(rbp + 0x50);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141581B84;
    r9 = (u64)(r15);
    r8 = (u64)(rsp + 0x50);
    rdx = (u64)(rbx);
    rax = F_14020C130_sub_141581AF0(rcx, rdx, r8, r9);
    return F_141581BB0_sub_141581AF0(rcx, rdx, r8, r9);
    L_141581B84:;
    rdx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_1415831F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_1A03C0112_sub_1415831F1(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x35051cbdULL);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427DEB00));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_1415831F1(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rdi + 0x14) = (u16)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x1c) = (u16)(rax);
    *(u16*)(rdi + 0x24) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rax = F_141583880_sub_1415831F1(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415837A0(u64 a1, u64 a2, u64 a3, u64 a4) {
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

u64 sub_1415837F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x48fee4d1ULL);
    rcx = (u64)(u32)(rsp + 0x20);
    rax = F_1403CC660_sub_1415837F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1431703B0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1431703B8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141583820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141583880(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    if (!zf) goto L_1415838D6;
    r9 = (u64)(u32)(0x1dcULL);
    r8 = (u64)((u64)(&g_rip_1427DEC80));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141583880(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141583880(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141583880(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_1415838D6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415838E4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141583880(rcx, rdx, r8, r9);
    L_1415838E4:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141583950;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415838FD;
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_1415838FD:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141583912;
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141583912:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141583928;
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141583928:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14158393E;
    rax = (u64)(u32)(*(u16*)(rdi + 0x24));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_14158393E:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141583950;
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    L_141583950:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141583880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141583954(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141583954(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141583970(u64 a1, u64 a2, u64 a3, u64 a4) {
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

u64 sub_141583996(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3508d01ULL)));
    zf = ((u32)((((u32)(rax)) & (0x3508d01ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3508d01ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141583996(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141583996(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141583996(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415839D4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141583996(rcx, rdx, r8, r9);
    L_1415839D4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141583996(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415839F0(u64 a1, u64 a2, u64 a3, u64 a4) {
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

u64 sub_141584350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141584365;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141584365;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C820_sub_141584350(rcx, rdx, r8, r9);
    L_141584365:;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141584C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)((u64)(&g_rip_1427DEE28));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141584CE3;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141584CE3;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141584CD6;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141584C90(rcx, rdx, r8, r9);
    L_141584CD6:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141584C90(rcx, rdx, r8, r9);
    L_141584CE3:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_1431703D0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141584D12;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141584CFF;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141584CFF:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141584D12;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141584D12:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141584C90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141584C90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141585060(u64 a1, u64 a2, u64 a3, u64 a4) {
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

u64 sub_141585EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3538d01ULL)));
    zf = ((u32)((((u32)(rax)) & (0x3538d01ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3538d01ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x78);
    rax = F_1403CC540_sub_141585EA0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427DED00));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141585EA0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xd0);
    rax = F_1403CC730_sub_141585EA0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141585EE4;
    rcx = (u64)(rsp + 0x78);
    rax = F_1403CC670_sub_141585EA0(rcx, rdx, r8, r9);
    L_141585EE4:;
    rax = (u64)(*(u16*)(rbx + 0x50));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(&g_rip_1431703F0) = (u16)(rax);
    return rax;
}

u64 sub_1415863C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1bea06bULL)));
    zf = ((u32)((((u32)(rax)) + (0x1bea06bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1bea06bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_143170438));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415863E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141584480_sub_1415863E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = F_1415844B0_sub_1415863E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1415864D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1415864E3;
    rax = (u64)(*(u16*)(&g_rip_143170410));
    rdx = (u64)(*(u16*)(rax + 0x20));
    L_1415864E3:;
    rax = F_1415839F0_sub_1415864D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_1415864D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141586530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_141586530(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141586530(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141586530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141586564;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141586530(rcx, rdx, r8, r9);
    L_141586564:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141586530(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415865B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x48ULL)));
    zf = ((u8)((((u8)(rax)) | (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rdx));
    *(u16*)(rbx + 8) = (u16)(rax);
    return F_1415865D1_sub_1415865B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1403CF700_sub_1415865B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141586980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 1))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 1)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 1)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rax = F_1403D0750_sub_141586980(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415869E4;
    rdi = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1415869B2;
    rax = (u64)(*(u16*)(&g_rip_143170410));
    rdi = (u64)(*(u16*)(rax + 0x18));
    L_1415869B2:;
    *(u8*)(rdx) = (u8)(0x12ULL);
    rax = (u64)(rdx + 1);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1415869CB;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_1415869D3;
    L_1415869CB:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_141586980(rcx, rdx, r8, r9);
    L_1415869D3:;
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_1415841C0_sub_141586980(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_1415869E4:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141586A2F;
    rdi = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141586A00;
    rax = (u64)(*(u16*)(&g_rip_143170410));
    rdi = (u64)(*(u16*)(rax + 0x20));
    L_141586A00:;
    *(u8*)(rdx) = (u8)(0x1aULL);
    rax = (u64)(rdx + 1);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141586A19;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_141586A21;
    L_141586A19:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_141586980(rcx, rdx, r8, r9);
    L_141586A21:;
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_1415842D0_sub_141586980(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    L_141586A2F:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141586A56;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141586A56;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14221C820_sub_141586980(rcx, rdx, r8, r9);
    L_141586A56:;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141587530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + 0x20));
    rax = F_1415839F0_sub_141587530(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141587530(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415875C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x60ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x60ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x60ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_1415875C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415879D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 1))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 1)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 1)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rax = F_1403D0750_sub_1415879D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141587A34;
    rdi = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141587A02;
    rax = (u64)(*(u16*)(&g_rip_143170450));
    rdi = (u64)(*(u16*)(rax + 0x18));
    L_141587A02:;
    *(u8*)(rdx) = (u8)(0x12ULL);
    rax = (u64)(rdx + 1);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141587A1B;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_141587A23;
    L_141587A1B:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_1415879D0(rcx, rdx, r8, r9);
    L_141587A23:;
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_1415841C0_sub_1415879D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_141587A34:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141587A7F;
    rdi = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141587A50;
    rax = (u64)(*(u16*)(&g_rip_143170450));
    rdi = (u64)(*(u16*)(rax + 0x20));
    L_141587A50:;
    *(u8*)(rdx) = (u8)(0x1aULL);
    rax = (u64)(rdx + 1);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141587A69;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_141587A71;
    L_141587A69:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_1415879D0(rcx, rdx, r8, r9);
    L_141587A71:;
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_1415842D0_sub_1415879D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    L_141587A7F:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141587AA6;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141587AA6;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14221C820_sub_1415879D0(rcx, rdx, r8, r9);
    L_141587AA6:;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1415880B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_143170470));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220E640_sub_1415880B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141588180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)((u64)(&g_rip_1427DF578));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1415881D3;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415881D3;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1415881C6;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141588180(rcx, rdx, r8, r9);
    L_1415881C6:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141588180(rcx, rdx, r8, r9);
    L_1415881D3:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_143170490)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1415881EF;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415881EF;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1415881EF:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141588180(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141588180(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141588280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_141588280(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14220DC20_sub_141588280(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415882AA;
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141588280(rcx, rdx, r8, r9);
    L_1415882AA:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415882C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141588381;
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r14 = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141588305;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x28));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1415882FA;
    rax = (u64)(u32)((u32)(r14));
    goto L_141588302;
    L_1415882FA:;
    rax = F_1403D0320_sub_1415882C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141588302:;
    rbx = (u64)(u32)(rax + 1);
    L_141588305:;
    rax = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14158833B;
    rsi = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141588326;
    rcx = (u64)(u32)((u32)(r14));
    goto L_141588335;
    L_141588326:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_1415882C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    L_141588335:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_14158833B:;
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141588377;
    rcx = (u64)(*(u16*)(rdi + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141588357;
    rax = (u64)(*(u16*)(&g_rip_143170490));
    rcx = (u64)(*(u16*)(rax + 0x20));
    L_141588357:;
    rax = F_141583480_sub_1415882C0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14158836F;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_1415882C0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    L_14158836F:;
    rax = (u64)(u32)(r14 + rsi);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141588377:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    L_141588381:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14158839C;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14158839C;
    rax = F_142219C60_sub_1415882C0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_14158839C:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141588480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141588F50));
    rcx = (u64)((u64)(&g_rip_1431704C0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141588480(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141588480(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1431704B0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1431704B8));
    return rax;
}

u64 sub_1415884C0(u64 a1, u64 a2, u64 a3, u64 a4) {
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

u64 sub_141588610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141588621;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_141588610(rcx, rdx, r8, r9);
    L_141588621:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141588657;
    rcx = (u64)(rbx);
    rax = F_141588D20_sub_141588610(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141588652;
    rax = (u64)(*(u16*)(&g_rip_143170490));
    rdx = (u64)(*(u16*)(rax + 0x20));
    L_141588652:;
    rax = F_141583880_sub_141588610(rcx, rdx, r8, r9);
    L_141588657:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141588610(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415886DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1415886DA(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_1415886DA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141589120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x3d) = (u8)(((*(u8*)(rdi - 0x3d)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x3d)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x3d)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0xd8));
    *(u16*)(&g_rip_1431704B8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0xc0ULL)));
    zf = ((u64)(((rsp) + (0xc0ULL))) == 0); sf = ((u64)(((rsp) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141589180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_143170490));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14158919A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14158919A:;
    rcx = (u64)(*(u16*)(&g_rip_1431704B8));
    return rax;
}

u64 sub_141589560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(*(u16*)(r8 + 4));
    r11 = (u64)(r8);
    r13 = (u64)(u32)(*(u16*)(r8));
    r9 = (u64)(u32)((u32)(r10));
    return rax;
}

u64 sub_14158A996(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + rdx));
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14158F040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_141590BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141590BE3;
    rdx = (u64)(u32)(rdi - 3);
    rcx = (u64)(((rcx) + (0x150ULL)));
    zf = ((u64)(((rcx) + (0x150ULL))) == 0); sf = ((u64)(((rcx) + (0x150ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140237210_sub_141590BB0(rcx, rdx, r8, r9);
    goto L_141590C25;
    L_141590BE3:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x1b8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141590C0D;
    rcx = (u64)(*(u16*)(rcx + 0x158));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141590C1B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE49E0));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141590BB0(rcx, rdx, r8, r9);
    goto L_141590C1B;
    L_141590C0D:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x150ULL)));
    zf = ((u64)(((rcx) + (0x150ULL))) == 0); sf = ((u64)(((rcx) + (0x150ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140237210_sub_141590BB0(rcx, rdx, r8, r9);
    L_141590C1B:;
    *(u16*)(rsi + 0x1b8) = (u16)(0ULL);
    L_141590C25:;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x10);
    r9 = (u64)(rbp);
    r8 = (u64)(u32)(0xcULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141591F10_sub_141590BB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141591080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_14159A340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14159CF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1415AF420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (6ULL)));
    zf = ((u32)((((u32)(rdx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058F540_sub_1415AF420(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = F_1415CF270_sub_1415AF420(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058F540_sub_1415AF420(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = F_1415CF8A0_sub_1415AF420(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415AF462;
    rcx = (u64)(rbp);
    rax = F_1415CF8A0_sub_1415AF420(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rbx);
    rax = F_14058F700_sub_1415AF420(rcx, rdx, r8, r9);
    goto L_1415AF46A;
    L_1415AF462:;
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_1415AF420(rcx, rdx, r8, r9);
    L_1415AF46A:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1415AF479;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x11ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1415AF47E;
    L_1415AF479:;
    rdi = (u64)(u32)(1ULL);
    L_1415AF47E:;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_1415AF420(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(8ULL);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415AF932(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140E8BC40_sub_1415AF932(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp - 0x40);
    rax = F_141A1F1B0_sub_1415AF932(rcx, rdx, r8, r9);
    rax = (u64)((long long)(i32)((u32)(r14)));
    return rax;
}

u64 sub_1415B06C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(2ULL);
    rbp = (u64)(rcx);
    rax = F_140590440_sub_1415B06C2(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rbp);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_140590440_sub_1415B06C2(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(rbp);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_140590440_sub_1415B06C2(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1415B0AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_1418187E0_sub_1415B0AA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1415B0AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_141818820_sub_1415B0AB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1415B0EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1415BDD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0xffULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BDD9A;
    r9 = (u64)(rsp + 0x98);
    rdx = (u64)(u32)((u32)(rbp));
    r8 = (u64)(rsp + 0xa0);
    rcx = (u64)(r14);
    rax = F_1410D38A0_sub_1415BDD70(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r15 = (u64)(u32)((u8)(rax));
    r13 = (r13 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    L_1415BDD9A:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BDDA7;
    rcx = (u64)(rbx);
    rax = F_1407E4A60_sub_1415BDD70(rcx, rdx, r8, r9);
    L_1415BDDA7:;
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u8)(r15));
    rcx = (u64)(rsi);
    rax = F_14058F540_sub_1415BDD70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(r13));
    rcx = (u64)(rsi);
    rax = F_14058F540_sub_1415BDD70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415BDDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(rsi + 1);
    rax = F_14058F100_sub_1415BDDE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rsi + 1);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BDE0F;
    rax = F_1405904A0_sub_1415BDDE0(rcx, rdx, r8, r9);
    goto L_1415BDE2F;
    L_1415BDE0F:;
    rax = F_14058F130_sub_1415BDDE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BDE31;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_1415BDDE0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_14132B900_sub_1415BDDE0(rcx, rdx, r8, r9);
    L_1415BDE2F:;
    rbx = (u64)(u32)((u32)(rax));
    L_1415BDE31:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_141764880_sub_1415BDDE0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BDE49;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_14132E8F0_sub_1415BDDE0(rcx, rdx, r8, r9);
    goto L_1415BDE50;
    L_1415BDE49:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14132EC10_sub_1415BDDE0(rcx, rdx, r8, r9);
    L_1415BDE50:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_14110F900_sub_1415BDDE0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rdi);
    rsi = (rsi & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058F540_sub_1415BDDE0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415BDE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(rsi + 1);
    rax = F_14058F100_sub_1415BDE80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rsi + 1);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BDEAF;
    rax = F_1405904A0_sub_1415BDE80(rcx, rdx, r8, r9);
    return F_1415BDECF_sub_1415BDE80(rcx, rdx, r8, r9);
    L_1415BDEAF:;
    rax = F_14058F130_sub_1415BDE80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1415BE1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 0x6c) = (u8)(((*(u8*)(rbx + rcx*4 + 0x6c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x6c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x6c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0xa0));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rdx = (u64)(u32)((u32)(r12));
    rax = F_14058F540_sub_1415BE1E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1409A5340_sub_1415BE1E0(rcx, rdx, r8, r9);
    return F_1415BDFBF_sub_1415BE1E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415BE320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbx + 1);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsi);
    rax = F_1413CF060_sub_1415BE320(rcx, rdx, r8, r9);
    goto L_1415BE348;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140590520_sub_1415BE320(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_1413CE910_sub_1415BE320(rcx, rdx, r8, r9);
    L_1415BE348:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_14058F540_sub_1415BE320(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415BE3FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x20);
    rax = F_1409A4DD0_sub_1415BE3FB(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1409AABB0_sub_1415BE3FB(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BE50E;
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    L_1415BE420:;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rsp + 0x20);
    rax = F_1409AA090_sub_1415BE3FB(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BE541;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rsp + 0x20);
    rax = F_1409AA090_sub_1415BE3FB(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141106630_sub_1415BE3FB(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BE541;
    rcx = (u64)(rax);
    rax = F_1410B8060_sub_1415BE3FB(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x24ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1415BE535;
    rax = F_1410B7180_sub_1415BE3FB(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1415BE4B0;
    rcx = (u64)(rsp + 0x20);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1409AABB0_sub_1415BE3FB(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BE4B0;
    L_1415BE484:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x20);
    rax = F_1409AA0B0_sub_1415BE3FB(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1415BE4A7;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = F_1409AABB0_sub_1415BE3FB(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1415BE484;
    goto L_1415BE4B0;
    L_1415BE4A7:;
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1409AA090_sub_1415BE3FB(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    L_1415BE4B0:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_141106630_sub_1415BE3FB(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BE541;
    rcx = (u64)(rax);
    rax = F_1410B8060_sub_1415BE3FB(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1415BE541;
    rcx = (u64)(rbx);
    rax = F_1415D2010_sub_1415BE3FB(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x78);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CD37F0));
    rax = F_1408634B0_sub_1415BE3FB(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BE541;
    rcx = (u64)(rax);
    rax = F_140709DB0_sub_1415BE3FB(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BE541;
    L_1415BE501:;
    rbp = (u64)(u32)(1ULL);
    L_1415BE506:;
    rdi = (u64)(*(u16*)(rsp + 0x80));
    L_1415BE50E:;
    rcx = (u64)(rsp + 0x20);
    rax = F_1409A5340_sub_1415BE3FB(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(r14);
    rax = F_14058F540_sub_1415BE3FB(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1415BE535:;
    rax = F_1410B8060_sub_1415BE3FB(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1415BE501;
    L_1415BE541:;
    rcx = (u64)(rsp + 0x20);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rax = F_1409AABB0_sub_1415BE3FB(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1415BE420;
    goto L_1415BE506;
    return rax;
}

u64 sub_1415BE5F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x5dULL)));
    zf = ((u8)((((u8)(rax)) & (0x5dULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x5dULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427E0440));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(rdx);
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1415BFB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_141258288_sub_1415BFB60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1415BFBF4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3d) = (u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_1415BFBF4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415BFF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1415D9E70));
    goto L_1415BFF33;
    r8 = (u64)(rsi);
    rdx = (u64)((u64)(&g_rip_1415D9B20));
    L_1415BFF33:;
    rax = F_1413CE520_sub_1415BFF20(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbp = (rbp & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(r14);
    rax = F_14058F540_sub_1415BFF20(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142BAD1DC;
extern u8 g_rip_142CFD7A0;
extern u8 g_rip_14316F9E4;
u64 F_1408634B0_sub_141580F94(u64, u64, u64, u64);
u64 F_141530C30_sub_141580F94(u64, u64, u64, u64);
u64 F_141580D20_sub_141580F94(u64, u64, u64, u64);
u64 F_1403D6560_sub_1415811ED(u64, u64, u64, u64);
u64 F_1403D7310_sub_1415811ED(u64, u64, u64, u64);
u64 F_1403D6560_sub_141581340(u64, u64, u64, u64);
extern u8 g_rip_143170374;
extern u8 g_rip_143170378;
extern u8 g_rip_143170380;
extern u8 g_rip_1431703A0;
u64 F_1415845A0_sub_141584B50(u64, u64, u64, u64);
u64 F_14220E640_sub_141584B50(u64, u64, u64, u64);
extern u8 g_rip_1425E44F0;
extern u8 g_rip_1425E44F1;
u64 F_1401FFF20_sub_141585130(u64, u64, u64, u64);
u64 F_140209CE0_sub_141585130(u64, u64, u64, u64);
u64 F_141583880_sub_141585130(u64, u64, u64, u64);
u64 F_1415839F0_sub_141585130(u64, u64, u64, u64);
u64 F_141585B00_sub_141585130(u64, u64, u64, u64);
u64 F_141585B90_sub_141585130(u64, u64, u64, u64);
u64 F_142210220_sub_141585130(u64, u64, u64, u64);
u64 F_1415839F0_sub_14158520A(u64, u64, u64, u64);
u64 F_141585B90_sub_14158520A(u64, u64, u64, u64);
u64 F_142210220_sub_14158520A(u64, u64, u64, u64);
u64 F_1431A4815_sub_14158520A(u64, u64, u64, u64);
u64 F_1421FE010_sub_141586F40(u64, u64, u64, u64);
extern u8 g_rip_1427DF300;
u64 F_140210370_sub_1415870F0(u64, u64, u64, u64);
u64 F_141587460_sub_1415870F0(u64, u64, u64, u64);
extern u8 g_rip_1425E5620;
extern u8 g_rip_1425E5621;
u64 F_1401FFF20_sub_141588550(u64, u64, u64, u64);
u64 F_140209CE0_sub_141588550(u64, u64, u64, u64);
u64 F_1403CC670_sub_141588550(u64, u64, u64, u64);
u64 F_141583880_sub_141588550(u64, u64, u64, u64);
u64 F_141588D20_sub_141588550(u64, u64, u64, u64);
u64 F_142210220_sub_141588550(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141588580(u64, u64, u64, u64);
u64 F_140209CE0_sub_141588580(u64, u64, u64, u64);
u64 F_141583880_sub_141588580(u64, u64, u64, u64);
u64 F_141588D20_sub_141588580(u64, u64, u64, u64);
u64 F_142210220_sub_141588580(u64, u64, u64, u64);
u64 F_14158A270_sub_14158A232(u64, u64, u64, u64);
extern u8 g_rip_1427DF8B0;
u64 F_14254D055_sub_14158AB40(u64, u64, u64, u64);
u64 F_140617460_sub_14158E7A0(u64, u64, u64, u64);

u64 sub_141580F94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x2f) = (u16)(((*(u16*)(rcx - 0x2f)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rcx - 0x2f)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x2f)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141580FA9;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((long long)(rax) * (long long)(0x2cULL)));
    rax = (u64)((u64)(&g_rip_14316F9E4));
    rsi = (u64)(u32)(*(u16*)(rcx + rax));
    L_141580FA9:;
    rbx = (u64)(*(u16*)(rsp + 0xa8));
    rdi = (u64)(*(u16*)(rsp + 0xb0));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(&g_rip_142BAD1DC)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141580FF7;
    r9 = (u64)(rsp + 0xa0);
    *(u16*)(&g_rip_142BAD1DC) = (u16)((u32)(rsi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CFD7A0));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1408634B0_sub_141580F94(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = F_141580D20_sub_141580F94(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_141530C30_sub_141580F94(rcx, rdx, r8, r9);
    L_141580FF7:;
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1415811ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403D6560_sub_1415811ED(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141581220;
    rax = F_1403D7310_sub_1415811ED(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0xfffffffbULL);
    if (zf) { rbx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x494b0));
    rsp = (u64)(((rsp) + (0x494a0ULL)));
    zf = ((u64)(((rsp) + (0x494a0ULL))) == 0); sf = ((u64)(((rsp) + (0x494a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141581220:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x5c));
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = F_1403D7310_sub_1415811ED(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x494b0));
    rsp = (u64)(((rsp) + (0x494a0ULL)));
    zf = ((u64)(((rsp) + (0x494a0ULL))) == 0); sf = ((u64)(((rsp) + (0x494a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141581340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    if ((!cf && !zf)) { rdx = (u64)(u32)((u32)(r15)); }
    *(u16*)(rsp + 0x58) = (u16)(0x8000ULL);
    rax = F_1403D6560_sub_141581340(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415815E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x494a0ULL)));
    zf = ((u64)(((rsp) + (0x494a0ULL))) == 0); sf = ((u64)(((rsp) + (0x494a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141581EA1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx + 0x48) = (u8)(((*(u8*)(rcx + rcx + 0x48)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx + 0x48)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx + 0x48)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x48));
    return rax;
}

u64 sub_1415830A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe16)); }
    *(u8*)(rcx) = (u8)((u8)(rdx));
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x78));
    *(u16*)(r8 + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    *(u16*)(r8 + 0x10) = (u16)((u32)(rsi));
    rsi = (u64)(u32)((((u32)(rsi)) & (0x30001ULL)));
    zf = ((u32)((((u32)(rsi)) & (0x30001ULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0x30001ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x40) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(r8 + 0x58) = (u16)(rax);
    *(u16*)(r8 + 0x14) = (u16)((u32)(r15));
    *(u16*)(r8 + 0x38) = (u16)((u32)(rdi));
    *(u16*)(r8 + 0x48) = (u16)(r14);
    *(u16*)(r8 + 0x3c) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1415830F8;
    *(u16*)(r8 + 0x68) = (u16)((u32)(rcx));
    goto L_1415830FC;
    L_1415830F8:;
    *(u16*)(r8 + 0x68) = (u16)(r9);
    L_1415830FC:;
    rcx = (u64)(u32)(*(u16*)(&g_rip_143170374));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(0x1000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(&g_rip_143170374) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141584B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0xc) = (u8)(((*(u8*)(rbp + 0xc)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + 0xc)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xc)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1415845A0_sub_141584B50(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143170378));
    rcx = (u64)(*(u16*)(&g_rip_1431703A0));
    rax = F_14220E640_sub_141584B50(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143170380));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141584B83;
    rax = F_1415845A0_sub_141584B50(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143170380));
    L_141584B83:;
    rcx = (u64)(*(u16*)(&g_rip_1431703B0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220E640_sub_141584B50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141585130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1415851C0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425E44F1));
    rax = (u64)(u32)(0x44ULL);
    L_141585160:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141585160;
    r8 = (u64)((u64)(&g_rip_1425E44F0));
    *(u16*)(rsp + 0x20) = (u16)(0xdcULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141585130(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415851BA;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_1415851BC;
    L_1415851BA:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1415851BC:;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    L_1415851C0:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1415851D1;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_141585130(rcx, rdx, r8, r9);
    L_1415851D1:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14158520C;
    rcx = (u64)(rbx);
    rax = F_141585B00_sub_141585130(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141585204;
    rax = (u64)(*(u16*)(&g_rip_1431703D0));
    rdx = (u64)(*(u16*)(rax + 0x20));
    L_141585204:;
    rax = F_141583880_sub_141585130(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_14158520C:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141585238;
    rcx = (u64)(rbx);
    rax = F_141585B90_sub_141585130(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141585233;
    rax = (u64)(*(u16*)(&g_rip_1431703D0));
    rdx = (u64)(*(u16*)(rax + 0x28));
    L_141585233:;
    rax = F_1415839F0_sub_141585130(rcx, rdx, r8, r9);
    L_141585238:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141585130(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14158520A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) + ((u8)(r8)) + (cf ? 1 : 0)));
    return F_1431A4815_sub_14158520A(rcx, rdx, r8, r9);
    if (zf) goto L_141585238;
    rcx = (u64)(rbx);
    rax = F_141585B90_sub_14158520A(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141585233;
    rax = (u64)(*(u16*)(&g_rip_1431703D0));
    rdx = (u64)(*(u16*)(rax + 0x28));
    L_141585233:;
    rax = F_1415839F0_sub_14158520A(rcx, rdx, r8, r9);
    L_141585238:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_14158520A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141586F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x15) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x58) = (u16)(0x15ULL);
    rax = F_1421FE010_sub_141586F40(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_1415870F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_143170410));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14158710A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14158710A:;
    rcx = (u64)(*(u16*)(&g_rip_143170438));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141587125;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141587125:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdi = (u64)(u32)(0xa586c19bULL);
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x77)) + (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427DF300));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_1415870F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x18) = (u16)(rax);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rax = F_141587460_sub_1415870F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141588550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_141588550(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141588657;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141588576;
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141588576:;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141588629;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141588610;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425E5621));
    rax = (u64)(u32)(0x44ULL);
    L_1415885B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1415885B0;
    r8 = (u64)((u64)(&g_rip_1425E5620));
    *(u16*)(rsp + 0x20) = (u16)(0xd0ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141588550(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14158860A;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_14158860C;
    L_14158860A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14158860C:;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    L_141588610:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141588621;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_141588550(rcx, rdx, r8, r9);
    L_141588621:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    L_141588629:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141588657;
    rcx = (u64)(rbx);
    rax = F_141588D20_sub_141588550(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141588652;
    rax = (u64)(*(u16*)(&g_rip_143170490));
    rdx = (u64)(*(u16*)(rax + 0x20));
    L_141588652:;
    rax = F_141583880_sub_141588550(rcx, rdx, r8, r9);
    L_141588657:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141588550(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141588580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141588610;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425E5621));
    rax = (u64)(u32)(0x44ULL);
    L_1415885B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1415885B0;
    r8 = (u64)((u64)(&g_rip_1425E5620));
    *(u16*)(rsp + 0x20) = (u16)(0xd0ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141588580(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14158860A;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_14158860C;
    L_14158860A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14158860C:;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    L_141588610:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141588621;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_141588580(rcx, rdx, r8, r9);
    L_141588621:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141588657;
    rcx = (u64)(rbx);
    rax = F_141588D20_sub_141588580(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141588652;
    rax = (u64)(*(u16*)(&g_rip_143170490));
    rdx = (u64)(*(u16*)(rax + 0x20));
    L_141588652:;
    rax = F_141583880_sub_141588580(rcx, rdx, r8, r9);
    L_141588657:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141588580(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14158A232(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14158A25D;
    rcx = (u64)(u32)((u32)(r10));
    L_14158A240:;
    rdx = (u64)(u32)(((i32)((u32)(r8)) * (i32)(0x7a2dULL)));
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rcx + r9));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r10));
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14158A240;
    L_14158A25D:;
    rdx = (u64)(u32)((u32)(r11));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14158A270_sub_14158A232(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14158A8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1427DF8B0));
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (2ULL)));
    zf = ((u32)((((u32)(rdx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) ^ (*(u16*)(rdx + rcx))));
    zf = ((u32)((((u32)(r10)) ^ (*(u16*)(rdx + rcx)))) == 0); sf = ((u32)((((u32)(r10)) ^ (*(u16*)(rdx + rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r11));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((4ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((4ULL) & 31)) & 31))));
    return rax;
}

u64 sub_14158A8FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    r8 = (u64)((u64)(&g_rip_1427DF8B0));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) >> (4ULL)));
    zf = ((u64)(((rcx) >> (4ULL))) == 0); sf = ((u64)(((rcx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(*(u16*)(rax + r8));
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (2ULL)));
    zf = ((u32)((((u32)(rdx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((3ULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((3ULL) & 31)) & 31))));
    rax = (u64)(u32)(*(u16*)(rax + r8));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    r11 = (u64)(u32)((((u32)(r11)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + r8));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    r11 = (u64)(u32)((((u32)(r11)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) ^ (*(u16*)(rdx + r8))));
    zf = ((u32)((((u32)(r11)) ^ (*(u16*)(rdx + r8)))) == 0); sf = ((u32)((((u32)(r11)) ^ (*(u16*)(rdx + r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rbx - 1);
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((4ULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((4ULL) & 31)) & 31))));
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)((u64)(&g_rip_1427DF8B0));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(((rcx) >> (4ULL)));
    zf = ((u64)(((rcx) >> (4ULL))) == 0); sf = ((u64)(((rcx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14158AA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x28ULL)));
    zf = ((u8)((((u8)(rax)) + (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1427DF8B0));
    rax = (u64)(u32)(*(u16*)(rcx + rax));
    rcx = (u64)((u64)(&g_rip_1427DF8B0));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rcx))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rcx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rbx + 1);
    *(u16*)(r14 - 4) = (u16)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    r9 = (u64)((u64)(&g_rip_1427DF8B0));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14158AB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14254D055_sub_14158AB40(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(((rcx) >> (4ULL)));
    zf = ((u64)(((rcx) >> (4ULL))) == 0); sf = ((u64)(((rcx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + r9));
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((3ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((3ULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (2ULL)));
    zf = ((u32)((((u32)(r8)) << (2ULL))) == 0); sf = ((u32)((((u32)(r8)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + r9));
    return rax;
}

u64 sub_14158B230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (4ULL)));
    zf = ((u32)((((u32)(rdx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) & (0xfcULL)));
    zf = ((u32)((((u32)(r10)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(r10)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((u32)(r11));
    r11 = (u64)(u32)((((u32)(r11)) & (0x3fULL)));
    zf = ((u32)((((u32)(r11)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r11)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((3ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((3ULL) & 31)) & 31))));
    r11 = (u64)(u32)((((u32)(r11)) << (2ULL)));
    zf = ((u32)((((u32)(r11)) << (2ULL))) == 0); sf = ((u32)((((u32)(r11)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r10 + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(r11 + rbp))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(r11 + rbp)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(r11 + rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((4ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((4ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) >> (4ULL)));
    zf = ((u64)(((rcx) >> (4ULL))) == 0); sf = ((u64)(((rcx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((3ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((3ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) << (2ULL)));
    zf = ((u32)((((u32)(rdx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) ^ (*(u16*)(rdx + rbp))));
    zf = ((u32)((((u32)(r10)) ^ (*(u16*)(rdx + rbp)))) == 0); sf = ((u32)((((u32)(r10)) ^ (*(u16*)(rdx + rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((4ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((4ULL) & 31)) & 31))));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) >> (4ULL)));
    zf = ((u64)(((rcx) >> (4ULL))) == 0); sf = ((u64)(((rcx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(*(u16*)(rax + rbp));
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((3ULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((3ULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    r11 = (u64)(u32)((((u32)(r11)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rbp));
    r8 = (u64)(u32)(rbx + 1);
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (2ULL)));
    zf = ((u32)((((u32)(rdx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) ^ (*(u16*)(rdx + rbp))));
    zf = ((u32)((((u32)(r11)) ^ (*(u16*)(rdx + rbp)))) == 0); sf = ((u32)((((u32)(r11)) ^ (*(u16*)(rdx + rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((4ULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((4ULL) & 31)) & 31))));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) >> (4ULL)));
    zf = ((u64)(((rcx) >> (4ULL))) == 0); sf = ((u64)(((rcx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (2ULL)));
    zf = ((u32)((((u32)(rdx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14158E7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14158E81D;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    r15 = (u64)(r8);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    r14 = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rbp = (u64)(u32)(rdx - 1);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsi = (u64)(u32)(2ULL);
    rdi = (u64)(rcx + 1);
    L_14158E7D3:;
    rbx = (u64)(u32)(*(u8*)(rdi));
    rcx = (u64)(r15);
    rax = F_140617460_sub_14158E7A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rdi = (u64)(rdi + 1);
    rcx = (u64)(((long long)(rcx) * (long long)(rsi)));
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + r14));
    *(u8*)(rdi - 1) = (u8)((u8)(rax));
    *(u8*)(rcx + r14) = (u8)((u8)(rbx));
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14158E7D3;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    L_14158E81D:;
    return rax;
    return rax;
}

} // namespace wow
