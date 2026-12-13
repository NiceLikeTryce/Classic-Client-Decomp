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

u64 F_1407EA900_sub_141580620(u64, u64, u64, u64);
u64 F_19D2A0E02_sub_141580620(u64, u64, u64, u64);
u64 F_14157EDC0_sub_141580E03(u64, u64, u64, u64);
u64 F_14157EFD0_sub_141580E03(u64, u64, u64, u64);
u64 F_14157F1E0_sub_141580E03(u64, u64, u64, u64);
u64 F_14157FA00_sub_141580E03(u64, u64, u64, u64);
extern u8 g_rip_1427DF3A8;
extern u8 g_rip_1427DF3B8;
u64 F_1401FE710_sub_141587EB0(u64, u64, u64, u64);
extern u8 g_rip_1431704D8;
u64 F_140617460_sub_14158E930(u64, u64, u64, u64);
u64 F_14158F700_sub_141591320(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
u64 F_14158EF80_sub_141591E30(u64, u64, u64, u64);
extern u8 g_rip_1425EB4C0;
extern u8 g_rip_1427BA840;
u64 F_141598C30_sub_141598C10(u64, u64, u64, u64);
extern u8 g_rip_1427DFD88;
u64 F_14159D3E0_sub_14159D6F0(u64, u64, u64, u64);
u64 F_14159F3E0_sub_14159FDC0(u64, u64, u64, u64);
extern u8 g_rip_1425E7320;
u64 F_14159F3E0_sub_1415A00B0(u64, u64, u64, u64);
u64 F_14159F3E0_sub_1415A0560(u64, u64, u64, u64);
u64 F_14159F3E0_sub_1415A1510(u64, u64, u64, u64);
u64 F_1415A16D0_sub_1415A1510(u64, u64, u64, u64);
u64 F_14159F3E0_sub_1415A1590(u64, u64, u64, u64);
extern u8 g_rip_1425E7340;
u64 F_140537EB4_sub_1415A1CC0(u64, u64, u64, u64);
u64 F_140541A74_sub_1415A1CC0(u64, u64, u64, u64);
u64 F_1415A1D4A_sub_1415A1CC0(u64, u64, u64, u64);
u64 F_140541A74_sub_1415A1FC0(u64, u64, u64, u64);
u64 F_1415A2690_sub_1415A2470(u64, u64, u64, u64);
u64 F_14058F7F0_sub_1415BC990(u64, u64, u64, u64);
extern u8 g_rip_143171280;
u64 F_14058F7F0_sub_1415BC9B0(u64, u64, u64, u64);
u64 F_14097A680_sub_1415BC9B0(u64, u64, u64, u64);

u64 sub_14158006F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14158008F;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14158008F:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x1c0));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1bc));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1415801A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1bc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1c0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1c0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1c0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1c0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_14158027F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14158029F;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14158029F:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x1d8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1d4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1415803B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1d4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1d8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1d8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1d8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1d8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_14158048F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1415804AF;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1415804AF:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x1f0));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1ec));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1415805C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1ec));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1f0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1f0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1f0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1f0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141580620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x50));
    xmm[0] = (u64)(*(u16*)(rcx + rdi - 4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_19D2A0E02_sub_141580620(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) - (0x5c894844ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x5c894844ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x5c894844ULL)); sf = ((u32)((((u32)(rax)) - (0x5c894844ULL))) >> (31)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_1407EA900_sub_141580620(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14158069F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1415806BF;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1415806BF:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x208));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x204));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1415807D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x204));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x208))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x208))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x208))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x208)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1415808AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1415808CF;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1415808CF:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x118));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x114));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1415809E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x114));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x118))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x118))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141580ABF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141580ADF;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141580ADF:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x178));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x174));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141580BF3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x174));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x178))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x178))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x178))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x178)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141580E03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14157FA00_sub_141580E03(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)(xmm[0]);
    rax = F_14157EFD0_sub_141580E03(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((long long)(short)((u16)(rax)));
    *(u16*)(rdi + 0xc) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_14157F1E0_sub_141580E03(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((long long)(short)((u16)(rax)));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_14157EDC0_sub_141580E03(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    return rax;
}

u64 sub_141587EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)(u32)(rdi + 0x1a);
    rax = (u64)(0x800000000000000fULL);
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1401FE710_sub_141587EB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    xmm[0] = (u64)(*(u16*)(&g_rip_1427DF3A8));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1427DF3B8));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141589AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14158A4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1431704D8));
    return rax;
}

u64 sub_14158E930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14158E9BD;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    r14 = (u64)(r8);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbx = (u64)(rcx + 4);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rbp = (u64)(u32)(rdx - 1);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rdi = (u64)(u32)(2ULL);
    rsi = (u64)(rcx);
    L_14158E970:;
    xmm[6] = (u64)(*(u16*)(rbx));
    rcx = (u64)(r14);
    rax = F_140617460_sub_14158E930(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)(rbx + 4);
    rcx = (u64)(((long long)(rcx) * (long long)(rdi)));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + rcx*4));
    *(u16*)(rbx - 4) = (u16)((u32)(rax));
    *(u16*)(rsi + rcx*4) = (u16)(xmm[6]);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14158E970;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    L_14158E9BD:;
    return rax;
    return rax;
}

u64 sub_14158F380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    goto L_14158F388;
    rax = (u64)(rdx);
    L_14158F388:;
    rax = (u64)(u32)(*(u16*)(rax + r9*4 + 8));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdi + 2);
    rax = (u64)(rax + rax*2);
    if (!zf) goto L_14158F39E;
    rdx = (u64)(*(u16*)(rdx + 8));
    L_14158F39E:;
    rax = (u64)(u32)(*(u16*)(rdx + rax*4 + 8));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    xmm[1] = (u64)(*(u16*)(rsp + 0x38));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x48)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x48)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 8) = (u16)(xmm[1]);
    goto L_14158F419;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14158F419;
    rdx = (u64)(rbx + 0x10);
    { u16 _a = (u16)(*(u16*)(rdx + 0x138)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(rdi + 1);
    r9 = (u64)(rax + rax*2);
    if (!zf) goto L_14158F3E2;
    rax = (u64)(*(u16*)(rdx + 8));
    goto L_14158F3E5;
    L_14158F3E2:;
    rax = (u64)(rdx);
    L_14158F3E5:;
    xmm[0] = (u64)(*(u16*)(rax + r9*4));
    rax = (u64)(u32)(rdi + 2);
    rax = (u64)(rax + rax*2);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    if (!zf) goto L_14158F3FE;
    rdx = (u64)(*(u16*)(rdx + 8));
    L_14158F3FE:;
    xmm[1] = (u64)(*(u16*)(rdx + rax*4 + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x44)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x44)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 4) = (u16)(xmm[1]);
    L_14158F419:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415901F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rcx + 0x148));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141590202;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    L_141590202:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(rax - 3);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) { rdx = (u64)(u32)((u32)(rcx)); }
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141590334;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r11 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rbx = (u64)(u32)(rdx - 1);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1415902CC;
    rdx = (u64)(r11 + 0x150);
    r10 = (u64)(u32)(*(u16*)(rdx + 0x68));
    r9 = (u64)(u32)(rcx + 2);
    L_141590240:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14159024C;
    rax = (u64)(*(u16*)(rdx + 8));
    goto L_14159024F;
    L_14159024C:;
    rax = (u64)(rdx);
    L_14159024F:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + rcx*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_14159032F;
    r8 = (u64)(u32)(r9 - 1);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14159026D;
    rax = (u64)(*(u16*)(rdx + 8));
    goto L_141590270;
    L_14159026D:;
    rax = (u64)(rdx);
    L_141590270:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + r8*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141590308;
    r8 = (u64)(u32)((u32)(r9));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14159028E;
    rax = (u64)(*(u16*)(rdx + 8));
    goto L_141590291;
    L_14159028E:;
    rax = (u64)(rdx);
    L_141590291:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + r8*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1415902F7;
    r8 = (u64)(u32)(r9 + 1);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1415902AC;
    rax = (u64)(*(u16*)(rdx + 8));
    goto L_1415902AF;
    L_1415902AC:;
    rax = (u64)(rdx);
    L_1415902AF:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + r8*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1415902E6;
    rcx = (u64)(u32)((((u32)(rcx)) + (4ULL)));
    zf = ((u32)((((u32)(rcx)) + (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rbx - 3);
    r9 = (u64)(u32)((((u32)(r9)) + (4ULL)));
    zf = ((u32)((((u32)(r9)) + (4ULL))) == 0); sf = ((u32)((((u32)(r9)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141590240;
    L_1415902CC:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14159032F;
    r9 = (u64)(u32)(*(u16*)(r11 + 0x1b8));
    L_1415902D7:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141590318;
    rax = (u64)(*(u16*)(r11 + 0x158));
    goto L_14159031F;
    L_1415902E6:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rcx = (u64)(u32)((((u32)(rcx)) + (3ULL)));
    zf = ((u32)((((u32)(rcx)) + (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 1);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1415902F7:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rcx = (u64)(u32)((((u32)(rcx)) + (2ULL)));
    zf = ((u32)((((u32)(rcx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 1);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141590308:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)(rcx + 1);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141590318:;
    rax = (u64)(r11 + 0x150);
    L_14159031F:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + rcx*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_14159032F;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1415902D7;
    L_14159032F:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    L_141590334:;
    rax = (u64)(u32)(rcx + 1);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415905C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x1b8));
    L_1415905C6:;
    r8 = (u64)(u32)((u32)(rcx));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1415905E6;
    rax = (u64)(*(u16*)(r14 + 0x158));
    goto L_1415905ED;
    rcx = (u64)(u32)((((u32)(rcx)) + (3ULL)));
    zf = ((u32)((((u32)(rcx)) + (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1415905FE;
    rcx = (u64)(u32)((((u32)(rcx)) + (2ULL)));
    zf = ((u32)((((u32)(rcx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1415905FE;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    goto L_1415905FE;
    L_1415905E6:;
    rax = (u64)(r14 + 0x150);
    L_1415905ED:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + r8*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1415905FE;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1415905C6;
    L_1415905FE:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rdx = (u64)(u32)(*(u16*)(r10 + 0x138));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14159061C;
    rdx = (u64)(u32)(*(u16*)(r10));
    L_14159061C:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141591320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(0);
    xmm[3] = (u64)(0);
    if ((cf || zf)) { rax = (u64)(u32)((u32)(rdx)); }
    r9 = (u64)(r8);
    rcx = (u64)(r10);
    xmm[3] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return F_14158F700_sub_141591320(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141591A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbx = (u64)(u32)((u32)(rdx));
    r14 = (u64)(rcx);
    xmm[0] = (u64)(0);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141591B21;
    rbx = (u64)(u32)(((u32)(rbx)) - 1); zf = ((u32)((u32)(rbx)) == 0);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141591AE3;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    r11 = (u64)(rcx + 0x150);
    rbp = (u64)(u32)(*(u16*)(r11 + 0x68));
    r9 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsi = (u64)(u32)(rbx - 3);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    L_141591A80:;
    rax = (u64)(u32)(r9 - 1);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141591AA2;
    rdi = (u64)(*(u16*)(r11 + 8));
    rcx = (u64)(u32)((u32)(r9));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + r8*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + rax*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + rcx*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_141591ABA;
    L_141591AA2:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r11 + r8*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rdi = (u64)(r11);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r11 + rax*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((u32)(r9));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r11 + rax*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141591ABA:;
    rcx = (u64)(u32)(r9 + 1);
    r8 = (u64)(u32)((((u32)(r8)) + (4ULL)));
    zf = ((u32)((((u32)(r8)) + (4ULL))) == 0); sf = ((u32)((((u32)(r8)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + (4ULL)));
    zf = ((u32)((((u32)(r9)) + (4ULL))) == 0); sf = ((u32)((((u32)(r9)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + rdi)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141591A80;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rbp = (u64)(*(u16*)(rsp + 0x10));
    L_141591AE3:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141591B21;
    r9 = (u64)(u32)(*(u16*)(r14 + 0x1b8));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((rax) << (2ULL)));
    zf = ((u64)(((rax) << (2ULL))) == 0); sf = ((u64)(((rax) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rbx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    L_141591AFC:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141591B0B;
    rcx = (u64)(*(u16*)(r14 + 0x158));
    goto L_141591B12;
    L_141591B0B:;
    rcx = (u64)(r14 + 0x150);
    L_141591B12:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141591AFC;
    L_141591B21:;
    rbx = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rdi + 0x37c3fca0)));
    rcx = (u64)(u32)(0x148818bULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141591B3E;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    L_141591B3E:;
    return rax;
    return rax;
}

u64 sub_141591B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[3] = (u64)(0);
    rax = (u64)(u32)((u32)(r8));
    xmm[3] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(0);
    *(u16*)(r9) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rax));
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rsp + 0x28));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax) = (u16)(xmm[1]);
    return rax;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdi - 0x14cb0c59)) + (cf ? 1 : 0)));
    cf = 1;
    rsi = (u64)(u32)(0x8bb7dadaULL);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (rax)));
    zf = ((u16)(((*(u16*)(rax)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rax)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rcx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141591BA1;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10));
    L_141591BA1:;
    rax = (u64)(u32)(0xaaaaaaabULL);
    xmm[1] = (u64)(0);
    rax = (u64)((u32)rax * (u32)((u32)(rdx))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(0);
    *(u16*)(r8) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rax));
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r9) = (u16)(xmm[2]);
    return rax;
    return rax;
}

u64 sub_141591BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x148));
    xmm[2] = (u64)(xmm[1]);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141591BF1;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10));
    L_141591BF1:;
    rax = (u64)(u32)(rdx - 3);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) { rax = (u64)(u32)((u32)(rcx)); }
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(0);
    *(u16*)(r8) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rax));
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r9) = (u16)(xmm[2]);
    return rax;
    return rax;
}

u64 sub_141591D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    xmm[1] = (u64)(*(u16*)(rax - 0x58));
    return rax;
}

u64 sub_141591E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rbx + rdi));
    rcx = (u64)(rsp + 0x40);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = F_14158EF80_sub_141591E30(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + rdi + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1415943C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[13] = (u64)(*(u16*)(r11 - 0x80));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(*(u16*)(r11 - 0x50));
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[1] = (u64)(xmm[4]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 0x14) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 0x18) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(r11 - 0x60));
    *(u16*)(rdi + 0x24) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    *(u16*)(rdi + 0x38) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    *(u16*)(rdi + 0x28) = (u16)(xmm[12]);
    xmm[12] = (u64)(*(u16*)(r11 - 0x70));
    *(u16*)(rdi + 0x34) = (u16)(xmm[3]);
    *(u16*)(rdi) = (u16)(xmm[5]);
    *(u16*)(rdi + 0x30) = (u16)(xmm[2]);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141594BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[12] = (u64)(*(u16*)(rcx + 0x38));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[15]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rcx + 0x1c));
    *(u16*)(rdx + 0x18) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[14]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rcx + 8));
    xmm[7] = (u64)(xmm[0]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(rcx + 0x14));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[13]);
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x1c) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141594C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x44ULL)));
    zf = ((u8)((((u8)(rax)) + (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(xmm[1]);
    xmm[8] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[12]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[15]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[12]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(*(u16*)(rcx + 0x10));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 0x20) = (u16)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0xd8) = (u16)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0xc8) = (u16)(xmm[0]);
    *(u16*)(rsp + 0xc0) = (u16)(xmm[5]);
    xmm[5] = (u64)(xmm[12]);
    xmm[0] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(*(u16*)(rcx + 0x30));
    xmm[2] = (u64)(xmm[14]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[14]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rsp + 0xc8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(xmm[8]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0xd0) = (u16)(xmm[0]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[14]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x24) = (u16)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rcx + 4));
    xmm[0] = (u64)(xmm[14]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(*(u16*)(rcx + 0x2c));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[3]);
    *(u16*)(rsp) = (u16)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[15] = (u64)(*(u16*)(rsp + 0xd8));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[15]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rsp + 0xc8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(*(u16*)(rsp));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rsp + 0xd0));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x28) = (u16)(xmm[2]);
    xmm[2] = (u64)(xmm[14]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(*(u16*)(rcx + 0x28));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[11]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x2c) = (u16)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rcx + 0x24));
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    r11 = (u64)(r11);
    rax = (u64)(rdx);
    xmm[3] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[10]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[15]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rsp + 0xc8));
    *(u16*)(rdx + 0x30) = (u16)(xmm[4]);
    xmm[4] = (u64)(*(u16*)(rcx + 0x20));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(r11 - 0x28));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 4));
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x34) = (u16)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rsp + 0xd0));
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(*(u16*)(rsp + 0x20));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(*(u16*)(r11 - 0x78));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(*(u16*)(r11 - 0x68));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(*(u16*)(r11 - 0x38));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(*(u16*)(r11 - 0x58));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(*(u16*)(r11 - 0x48));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(*(u16*)(rsp + 0x30));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(r11 - 0x18));
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x38) = (u16)(xmm[15]);
    xmm[15] = (u64)(*(u16*)(rsp + 0x10));
    *(u16*)(rdx + 0x3c) = (u16)(xmm[3]);
    rsp = (u64)(r11);
    return rax;
    return rax;
}

u64 sub_1415966A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x34)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x34) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x38) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_141596D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rbx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 4) = (u16)(xmm[3]);
    *(u16*)(rdi + 8) = (u16)(xmm[2]);
    *(u16*)(rdi + 0xc) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 4) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0xc));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0xc) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rdi));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141598736(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425EB4C0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141598748;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427BA840)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141598748:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141598B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141598B61;
    *(u16*)(r9) = (u16)(xmm[2]);
    *(u16*)(rax) = (u16)(xmm[3]);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_141598B61:;
    *(u16*)(rax) = (u16)(xmm[2]);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(r9) = (u16)(xmm[3]);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    xmm[3] = (u64)(xmm[1]);
    xmm[4] = (u64)(xmm[0]);
    return rax;
}

u64 sub_141598C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    return F_141598C30_sub_141598C10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14159C7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    xmm[2] = (u64)(*(u16*)(&g_rip_1427DFD88));
    rax = (u64)(rdx + 0xc);
    *(u16*)(rsp + 8) = (u16)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    L_14159C810:;
    rax = (u64)(u32)(*(u16*)(rcx - 8));
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + rax*8));
    xmm[1] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx - 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(*(u16*)(rcx - 4));
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + rax*8));
    xmm[0] = (u64)(*(u16*)(rax + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx - 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rsp + rax*8));
    xmm[0] = (u64)(*(u16*)(rax + 8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_14159C875;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14159C810;
    rax = (u64)(u32)(3ULL);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14159C875:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14159CBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    *(u8*)(r8) = (u8)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rdx + 4));
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[2] = (u64)(xmm[6]);
    return rax;
}

u64 sub_14159D6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14159D3E0_sub_14159D6F0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0xc0));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rdi + 0xcc));
    *(u16*)(rdi + 0xc0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0xc4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 0xc4) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0xc8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 0xc8) = (u16)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 0xcc) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0xd0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 0xd0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + 0xd4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0xd4) = (u16)(xmm[1]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14159F2D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(*(u16*)(rdx + 4));
    return rax;
}

u64 sub_14159FDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp - 0x19);
    rcx = (u64)(rbp - 0x41);
    rax = F_14159F3E0_sub_14159FDC0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xe0);
    xmm[6] = (u64)(*(u16*)(rax + 0x14));
    xmm[7] = (u64)(*(u16*)(rax + 0x20));
    xmm[0] = (u64)(*(u16*)(rax + 0xc));
    xmm[1] = (u64)(*(u16*)(rax + 0x18));
    xmm[2] = (u64)(*(u16*)(rax + 4));
    xmm[3] = (u64)(*(u16*)(rax + 0x10));
    xmm[4] = (u64)(*(u16*)(rax + 0x1c));
    xmm[5] = (u64)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    *(u16*)(rbx + 8) = (u16)(xmm[1]);
    *(u16*)(rbx + 0xc) = (u16)(xmm[2]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[3]);
    *(u16*)(rbx + 0x14) = (u16)(xmm[4]);
    *(u16*)(rbx + 0x18) = (u16)(xmm[5]);
    *(u16*)(rbx + 0x1c) = (u16)(xmm[6]);
    *(u16*)(rbx + 0x20) = (u16)(xmm[7]);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415A00B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x19) = (u16)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7320));
    rdx = (u64)(rbp - 0x41);
    xmm[1] = (u64)(xmm[6]);
    *(u16*)(rbp - 9) = (u16)(xmm[2]);
    rcx = (u64)(rbp + 0xf);
    *(u16*)(rbp - 0x15) = (u16)(xmm[1]);
    *(u16*)(rbp - 5) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x11) = (u16)(0ULL);
    rax = F_14159F3E0_sub_1415A00B0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)(rbp - 0x69);
    rcx = (u64)(rbp - 0x41);
    rax = F_14159F3E0_sub_1415A00B0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xe0);
    xmm[6] = (u64)(*(u16*)(rax + 0x14));
    xmm[7] = (u64)(*(u16*)(rax + 0x20));
    xmm[0] = (u64)(*(u16*)(rax + 0xc));
    xmm[1] = (u64)(*(u16*)(rax + 0x18));
    xmm[2] = (u64)(*(u16*)(rax + 4));
    xmm[3] = (u64)(*(u16*)(rax + 0x10));
    xmm[4] = (u64)(*(u16*)(rax + 0x1c));
    xmm[5] = (u64)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    *(u16*)(rbx + 8) = (u16)(xmm[1]);
    *(u16*)(rbx + 0xc) = (u16)(xmm[2]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[3]);
    *(u16*)(rbx + 0x14) = (u16)(xmm[4]);
    *(u16*)(rbx + 0x18) = (u16)(xmm[5]);
    *(u16*)(rbx + 0x1c) = (u16)(xmm[6]);
    *(u16*)(rbx + 0x20) = (u16)(xmm[7]);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415A0560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp - 0x69);
    xmm[2] = (u64)(xmm[0]);
    *(u16*)(rbp - 0x31) = (u16)(xmm[3]);
    xmm[2] = (u64)(xmm[6]);
    *(u16*)(rbp - 0x21) = (u16)(xmm[3]);
    rcx = (u64)(rbp + 0xf);
    *(u16*)(rbp - 0x2d) = (u16)(xmm[2]);
    *(u16*)(rbp - 0x41) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x29) = (u16)(0ULL);
    rax = F_14159F3E0_sub_1415A0560(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)(rbp - 0x19);
    rcx = (u64)(rbp - 0x41);
    rax = F_14159F3E0_sub_1415A0560(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xe0);
    xmm[6] = (u64)(*(u16*)(rax + 0x14));
    xmm[7] = (u64)(*(u16*)(rax + 0x20));
    xmm[0] = (u64)(*(u16*)(rax + 0xc));
    xmm[1] = (u64)(*(u16*)(rax + 0x18));
    xmm[2] = (u64)(*(u16*)(rax + 4));
    xmm[3] = (u64)(*(u16*)(rax + 0x10));
    xmm[4] = (u64)(*(u16*)(rax + 0x1c));
    xmm[5] = (u64)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    *(u16*)(rbx + 8) = (u16)(xmm[1]);
    *(u16*)(rbx + 0xc) = (u16)(xmm[2]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[3]);
    *(u16*)(rbx + 0x14) = (u16)(xmm[4]);
    *(u16*)(rbx + 0x18) = (u16)(xmm[5]);
    *(u16*)(rbx + 0x1c) = (u16)(xmm[6]);
    *(u16*)(rbx + 0x20) = (u16)(xmm[7]);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415A1510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_1415A16D0_sub_1415A1510(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x44);
    r8 = (u64)(rbx);
    rax = F_14159F3E0_sub_1415A1510(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415A1590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x3c) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x38) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[2]);
    rax = F_14159F3E0_sub_1415A1590(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415A1CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x104560fULL)));
    zf = ((u32)((((u32)(rax)) + (0x104560fULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x104560fULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((cf || zf)) goto L_1415A1D07;
    xmm[1] = (u64)(*(u16*)(rcx + 0x20));
    xmm[0] = (u64)(*(u16*)(rcx + 0x18));
    rax = F_140541A74_sub_1415A1CC0(rcx, rdx, r8, r9);
    *(u16*)(rbp) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x1c));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    rax = F_140537EB4_sub_1415A1CC0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    xmm[0] = (u64)(*(u16*)(rbx + 4));
    rax = F_140541A74_sub_1415A1CC0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(xmm[0]);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_1415A1D4A_sub_1415A1CC0(rcx, rdx, r8, r9);
    L_1415A1D07:;
    xmm[1] = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(*(u16*)(rcx + 0xc));
    rax = F_140541A74_sub_1415A1CC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415A1FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x18) = (u8)(((*(u8*)(rcx + 0x18)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7340));
    rax = F_140541A74_sub_1415A1FC0(rcx, rdx, r8, r9);
    *(u16*)(rbp) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)(0xbfc90fdbULL);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415A2320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x20) = (u8)(((*(u8*)(rsp + 0x20)) - ((u8)(rbx))));
    zf = ((u8)(*(u8*)(rsp + 0x20)) == (u8)((u8)(rbx))); cf = ((u8)(*(u8*)(rsp + 0x20)) < (u8)((u8)(rbx))); sf = ((u8)(((*(u8*)(rsp + 0x20)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 8) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x70));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0xc) = (u16)(xmm[2]);
    *(u16*)(rbx) = (u16)(xmm[1]);
    *(u16*)(rbx + 4) = (u16)(xmm[4]);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415A2450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xf3ULL)));
    zf = ((u8)((((u8)(rax)) + (0xf3ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xf3ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 4) = (u16)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 8) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415A2470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[1] = (u64)(*(u16*)(rdx + 0xc));
    *(u16*)(rax - 0x38) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rax - 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rax - 0x34) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    *(u16*)(rax - 0x28) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax - 0x2c) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x1c));
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rax - 0x24) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x14));
    rdx = (u64)(rax - 0x38);
    *(u16*)(rax - 0x18) = (u16)(xmm[0]);
    *(u16*)(rax - 0x1c) = (u16)(xmm[1]);
    rax = F_1415A2690_sub_1415A2470(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1415A24E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    rbx = (u64)(rcx);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    xmm[3] = (u64)(*(u16*)(rdx));
    return rax;
}

u64 sub_1415A2810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rbp = (u64)(*(u16*)(rsp + 0x28));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r14 + rdi*4) = (u16)(xmm[0]);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415A2C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + 0xc));
    return rax;
}

u64 sub_1415A5460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdx + r10*8 + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdx + r10*8 + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1415A5481(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_1415A5485(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) goto L_1415A548E;
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(r11)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r11 = (r11 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    L_1415A548E:;
    xmm[1] = (u64)(*(u16*)(rdx + rax*8 - 0x18));
    xmm[4] = (u64)(xmm[12]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rdx + r10*8 + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[3]);
    return rax;
}

u64 sub_1415A5FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[7] = (u64)(*(u16*)(rbp - 0x44));
    *(u16*)(rsp + 0x20) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rbp - 0x48));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1415A61C4;
    rax = (u64)(u32)(r8 - 5);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx + 0x20);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(u32)((u32)(rax));
    r11 = (u64)(u32)(rax*4 + 1);
    rax = (u64)(rax*4 + 1);
    L_1415A6030:;
    xmm[0] = (u64)(*(u16*)(rcx - 0x14));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A6042;
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    xmm[4] = (u64)(xmm[0]);
    L_1415A6042:;
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A6054;
    *(u16*)(rbp - 0x4c) = (u16)(xmm[1]);
    xmm[6] = (u64)(xmm[1]);
    L_1415A6054:;
    xmm[2] = (u64)(*(u16*)(rcx - 0xc));
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A6068;
    *(u16*)(rbp - 0x48) = (u16)(xmm[2]);
    xmm[8] = (u64)(xmm[2]);
    L_1415A6068:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A6075;
    *(u16*)(rbp - 0x44) = (u16)(xmm[0]);
    xmm[7] = (u64)(xmm[0]);
    L_1415A6075:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A6082;
    *(u16*)(rbp - 0x40) = (u16)(xmm[1]);
    xmm[5] = (u64)(xmm[1]);
    L_1415A6082:;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A608F;
    *(u16*)(rbp - 0x3c) = (u16)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    L_1415A608F:;
    xmm[0] = (u64)(*(u16*)(rcx - 8));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A60A1;
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    xmm[4] = (u64)(xmm[0]);
    L_1415A60A1:;
    xmm[1] = (u64)(*(u16*)(rcx - 4));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A60B3;
    *(u16*)(rbp - 0x4c) = (u16)(xmm[1]);
    xmm[6] = (u64)(xmm[1]);
    L_1415A60B3:;
    xmm[2] = (u64)(*(u16*)(rcx));
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A60C6;
    *(u16*)(rbp - 0x48) = (u16)(xmm[2]);
    xmm[8] = (u64)(xmm[2]);
    L_1415A60C6:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A60D3;
    *(u16*)(rbp - 0x44) = (u16)(xmm[0]);
    xmm[7] = (u64)(xmm[0]);
    L_1415A60D3:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A60E0;
    *(u16*)(rbp - 0x40) = (u16)(xmm[1]);
    xmm[5] = (u64)(xmm[1]);
    L_1415A60E0:;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A60ED;
    *(u16*)(rbp - 0x3c) = (u16)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    L_1415A60ED:;
    xmm[0] = (u64)(*(u16*)(rcx + 4));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A60FF;
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    xmm[4] = (u64)(xmm[0]);
    L_1415A60FF:;
    xmm[1] = (u64)(*(u16*)(rcx + 8));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A6111;
    *(u16*)(rbp - 0x4c) = (u16)(xmm[1]);
    xmm[6] = (u64)(xmm[1]);
    L_1415A6111:;
    xmm[2] = (u64)(*(u16*)(rcx + 0xc));
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A6125;
    *(u16*)(rbp - 0x48) = (u16)(xmm[2]);
    xmm[8] = (u64)(xmm[2]);
    L_1415A6125:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A6132;
    *(u16*)(rbp - 0x44) = (u16)(xmm[0]);
    xmm[7] = (u64)(xmm[0]);
    L_1415A6132:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A613F;
    *(u16*)(rbp - 0x40) = (u16)(xmm[1]);
    xmm[5] = (u64)(xmm[1]);
    L_1415A613F:;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A614C;
    *(u16*)(rbp - 0x3c) = (u16)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    L_1415A614C:;
    xmm[0] = (u64)(*(u16*)(rcx + 0x10));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A615E;
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    xmm[4] = (u64)(xmm[0]);
    L_1415A615E:;
    xmm[1] = (u64)(*(u16*)(rcx + 0x14));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A6170;
    *(u16*)(rbp - 0x4c) = (u16)(xmm[1]);
    xmm[6] = (u64)(xmm[1]);
    L_1415A6170:;
    xmm[2] = (u64)(*(u16*)(rcx + 0x18));
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A6184;
    *(u16*)(rbp - 0x48) = (u16)(xmm[2]);
    xmm[8] = (u64)(xmm[2]);
    L_1415A6184:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A6191;
    *(u16*)(rbp - 0x44) = (u16)(xmm[0]);
    xmm[7] = (u64)(xmm[0]);
    L_1415A6191:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A619E;
    *(u16*)(rbp - 0x40) = (u16)(xmm[1]);
    xmm[5] = (u64)(xmm[1]);
    L_1415A619E:;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A61AB;
    *(u16*)(rbp - 0x3c) = (u16)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    L_1415A61AB:;
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1415A6030;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1415A6242;
    goto L_1415A61C7;
    L_1415A61C4:;
    rax = (u64)(r11);
    L_1415A61C7:;
    rax = (u64)(rax + rax*2);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r11))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r11))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(r8)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    rax = (u64)(rax + 2);
    rcx = (u64)(r10 + rax*4);
    rax = (u64)(u32)((u32)(r8));
    L_1415A61D9:;
    xmm[0] = (u64)(*(u16*)(rcx - 8));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A61E6;
    xmm[4] = (u64)(xmm[0]);
    L_1415A61E6:;
    xmm[1] = (u64)(*(u16*)(rcx - 4));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A61F3;
    xmm[6] = (u64)(xmm[1]);
    L_1415A61F3:;
    xmm[2] = (u64)(*(u16*)(rcx));
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A6201;
    xmm[8] = (u64)(xmm[2]);
    L_1415A6201:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A6209;
    xmm[7] = (u64)(xmm[0]);
    L_1415A6209:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A6211;
    xmm[5] = (u64)(xmm[1]);
    L_1415A6211:;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A6219;
    xmm[3] = (u64)(xmm[2]);
    L_1415A6219:;
    rcx = (u64)(((rcx) + (0xcULL)));
    zf = ((u64)(((rcx) + (0xcULL))) == 0); sf = ((u64)(((rcx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1415A61D9;
    *(u16*)(rbp - 0x3c) = (u16)(xmm[3]);
    *(u16*)(rbp - 0x50) = (u16)(xmm[4]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[5]);
    *(u16*)(rbp - 0x4c) = (u16)(xmm[6]);
    *(u16*)(rbp - 0x44) = (u16)(xmm[7]);
    *(u16*)(rbp - 0x48) = (u16)(xmm[8]);
    L_1415A6242:;
    xmm[7] = (u64)(*(u16*)(rsp + 0x30));
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    xmm[8] = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(*(u16*)(rbp - 0x50));
    rax = (u64)(r9);
    xmm[1] = (u64)(*(u16*)(rbp - 0x40));
    *(u16*)(r9) = (u16)(xmm[0]);
    *(u16*)(r9 + 0x10) = (u16)(xmm[1]);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415A7440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    xmm[4] = (u64)(*(u16*)(rcx + 8));
    xmm[5] = (u64)(*(u16*)(rcx + 4));
    xmm[0] = (u64)(*(u16*)(rcx + 0xc));
    return rax;
}

u64 sub_1415A83A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1415A83A5;
    xmm[0] = (u64)(xmm[3]);
    L_1415A83A5:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(xmm[0]);
    r8 = (u64)(u32)((u32)(rcx));
    r9 = (u64)(u32)(4ULL);
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)(rcx + 1);
    L_1415A83C0:;
    r11 = (u64)(rsp + 0x14);
    rbx = (u64)(u32)((u32)(rdx));
    r11 = (u64)(((r11) + (r9)));
    zf = ((u64)(((r11) + (r9))) == 0); sf = ((u64)(((r11) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r11 - 4));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + rax + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[1] = (u64)(*(u16*)(r11));
    if ((!cf && !zf)) { rax = (u64)(r9); }
    if ((cf || zf)) { rbx = (u64)(u32)((u32)(r8)); }
    xmm[0] = (u64)(*(u16*)(rsp + rax + 0x10));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415A83F8;
    r8 = (u64)(rsp + 0x10);
    rax = (u64)(r11);
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    L_1415A83F8:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    r8 = (u64)(u32)(rdx + 1);
    if ((cf || zf)) { r8 = (u64)(u32)((u32)(rbx)); }
    rdx = (u64)(u32)((((u32)(rdx)) + (2ULL)));
    zf = ((u32)((((u32)(rdx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (8ULL)));
    zf = ((u64)(((r9) + (8ULL))) == 0); sf = ((u64)(((r9) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1415A83C0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    r9 = (u64)((long long)(i32)((u32)(r8)));
    xmm[1] = (u64)(*(u16*)(rsp + r9*4 + 0x10));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[8] = (u64)(*(u16*)(rsp + 0x20));
    if (cf) goto L_1415A847B;
    rax = (u64)(*(u16*)(rsp + 0x80));
    r11 = (u64)(rsp);
    r8 = (u64)(*(u16*)(rsp + 0x88));
    rbp = (u64)(((rbp) - (r10)));
    zf = ((u64)(rbp) == (u64)(r10)); cf = ((u64)(rbp) < (u64)(r10)); sf = ((u64)(((rbp) - (r10))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) - (r10)));
    zf = ((u64)(rsi) == (u64)(r10)); cf = ((u64)(rsi) < (u64)(r10)); sf = ((u64)(((rsi) - (r10))) >> (63)) & 1; of = 0;
    rdi = (u64)(((rdi) - (r10)));
    zf = ((u64)(rdi) == (u64)(r10)); cf = ((u64)(rdi) < (u64)(r10)); sf = ((u64)(((rdi) - (r10))) >> (63)) & 1; of = 0;
    r11 = (u64)(((r11) - (r10)));
    zf = ((u64)(r11) == (u64)(r10)); cf = ((u64)(r11) < (u64)(r10)); sf = ((u64)(((r11) - (r10))) >> (63)) & 1; of = 0;
    rdx = (u64)(rcx);
    *(u16*)(rax) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (r10)));
    zf = ((u64)(r8) == (u64)(r10)); cf = ((u64)(r8) < (u64)(r10)); sf = ((u64)(((r8) - (r10))) >> (63)) & 1; of = 0;
    L_1415A8454:;
    { u64 _a = (u64)(r9), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1415A8492;
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r10 + rbp)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + r8) = (u16)(xmm[0]);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + r10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1415A847B;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + r10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A849A;
    L_1415A847B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1415A847D:;
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    xmm[7] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1415A8492:;
    rax = (u64)(u32)(*(u16*)(r11 + r10));
    *(u16*)(r10 + r8) = (u16)((u32)(rax));
    L_1415A849A:;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    r10 = (u64)(((r10) + (4ULL)));
    zf = ((u64)(((r10) + (4ULL))) == 0); sf = ((u64)(((r10) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1415A8454;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1415A847D;
    return rax;
}

u64 sub_1415AA210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1415AA25C;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415AA229;
    { u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415AA25C;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_1415AA25C;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1415AA25C;
    L_1415AA229:;
    { u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    if ((cf || zf)) goto L_1415AA24E;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1415AA25C;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_1415AA25C;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1415AA30A;
    L_1415AA24E:;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_1415AA25C;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415AA304;
    L_1415AA25C:;
    xmm[6] = (u64)(*(u16*)(rdi + rcx*4 + 0x1c));
    xmm[1] = (u64)(xmm[14]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbp + 0x77)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[6]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[10]);
    xmm[5] = (u64)(xmm[4]);
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rbp + 0x77)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rdi + rax*4 + 0x10));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[7]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rdi + rax*4 + 0x1c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1415AA308;
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1415AA308;
    L_1415AA304:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1415AA30A;
    L_1415AA308:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1415AA30A:;
    xmm[14] = (u64)(*(u16*)(rsp + 0x70));
    xmm[13] = (u64)(*(u16*)(rsp + 0x80));
    xmm[12] = (u64)(*(u16*)(rsp + 0x90));
    xmm[11] = (u64)(*(u16*)(rsp + 0xa0));
    xmm[10] = (u64)(*(u16*)(rsp + 0xb0));
    xmm[15] = (u64)(*(u16*)(rsp + 0x60));
    r11 = (u64)(rsp + 0x100);
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415AA360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + 0xc));
    xmm[1] = (u64)(*(u16*)(rcx + 8));
    xmm[2] = (u64)(xmm[0]);
    xmm[4] = (u64)(*(u16*)(rdx + 4));
    xmm[3] = (u64)(xmm[1]);
    xmm[5] = (u64)(*(u16*)(rdx));
    return rax;
}

u64 sub_1415AB020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0xb8ULL)));
    zf = ((u64)(rsp) == (u64)(0xb8ULL)); cf = ((u64)(rsp) < (u64)(0xb8ULL)); sf = ((u64)(((rsp) - (0xb8ULL))) >> (63)) & 1; of = 0;
    xmm[2] = (u64)(*(u16*)(rdx + 0x10));
    r10 = (u64)(rax + 0x10);
    return rax;
}

u64 sub_1415AB086(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x68) = (u16)(xmm[3]);
    *(u16*)(rax - 0x78) = (u16)(xmm[12]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[14]);
    *(u16*)(rsp + 0x10) = (u16)(xmm[15]);
    xmm[14] = (u64)(0);
    xmm[11] = (u64)(*(u16*)(rcx + 0x10));
    xmm[12] = (u64)(*(u16*)(rdx + 0x14));
    xmm[0] = (u64)(xmm[11]);
    xmm[9] = (u64)(*(u16*)(rcx + 4));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(rdx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(*(u16*)(rdx + 0x20));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp) = (u16)(0ULL);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 8) = (u16)(0ULL);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[11]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[7]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[8]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[4]);
    xmm[15] = (u64)(xmm[12]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1415ABB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    xmm[4] = (u64)(*(u16*)(rcx));
    xmm[2] = (u64)(*(u16*)(rcx + 4));
    xmm[5] = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_1415ABFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x40ULL) + (cf ? 1 : 0)));
    rax = (u64)(rdi + rcx);
    xmm[2] = (u64)(*(u16*)(rbx + rax*4));
    rax = (u64)(rdx + rcx);
    xmm[1] = (u64)(*(u16*)(rbx + rax*4));
    rax = (u64)(rdx + r10);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r15 + rcx*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rbx + rax*4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((u8)(r9));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1415AC02A;
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(r11)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r11 = (r11 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    L_1415AC02A:;
    rax = (u64)(u32)(*(u16*)(r8 - 2));
    rsi = (u64)(rax + rax*2);
    rax = (u64)(rsi + r10);
    xmm[5] = (u64)(*(u16*)(rbx + rax*4));
    return rax;
}

u64 sub_1415AF2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (4ULL)));
    zf = ((u8)((((u8)(rax)) & (4ULL))) == 0); sf = ((u8)((((u8)(rax)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(xmm[2]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 8));
    *(u16*)(rcx + 0xc) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1415BC990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) >> (6ULL)));
    zf = ((u32)((((u32)(rdx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_1415BC990(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1415BC9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_143171280)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (zf) goto L_1415BC9D3;
    rax = F_14097A680_sub_1415BC9B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(&g_rip_143171280));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1415BC9D5;
    L_1415BC9D3:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1415BC9D5:;
    rax = (u64)(u32)(0x10624dd3ULL);
    xmm[1] = (u64)(0);
    rax = (u64)((u32)rax * (u32)((u32)(rdx))); rdx = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) >> (6ULL)));
    zf = ((u32)((((u32)(rdx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_1415BC9B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_1407EA900_sub_1415800CD(u64, u64, u64, u64);
u64 F_1407EA900_sub_1415801D8(u64, u64, u64, u64);
u64 F_1415800D3_sub_1415801D8(u64, u64, u64, u64);
u64 F_1407EA900_sub_1415802DD(u64, u64, u64, u64);
u64 F_1407EA900_sub_1415803E8(u64, u64, u64, u64);
u64 F_1415802E3_sub_1415803E8(u64, u64, u64, u64);
u64 F_1407EA900_sub_1415804ED(u64, u64, u64, u64);
u64 F_1407EA900_sub_1415805F8(u64, u64, u64, u64);
u64 F_1415804F3_sub_1415805F8(u64, u64, u64, u64);
u64 F_1407EA900_sub_1415806FD(u64, u64, u64, u64);
u64 F_1407EA900_sub_141580808(u64, u64, u64, u64);
u64 F_141580703_sub_141580808(u64, u64, u64, u64);
u64 F_1407EA900_sub_14158090D(u64, u64, u64, u64);
u64 F_1407EA900_sub_141580A18(u64, u64, u64, u64);
u64 F_141580913_sub_141580A18(u64, u64, u64, u64);
u64 F_1407EA900_sub_141580B1D(u64, u64, u64, u64);
u64 F_1407EA900_sub_141580C28(u64, u64, u64, u64);
u64 F_141580B23_sub_141580C28(u64, u64, u64, u64);
u64 F_14157EBE0_sub_141580DEE(u64, u64, u64, u64);
u64 F_14157F810_sub_141580E38(u64, u64, u64, u64);
u64 F_14157FBF0_sub_141580E38(u64, u64, u64, u64);
u64 F_141580A60_sub_141580E38(u64, u64, u64, u64);
u64 F_14157F3F0_sub_141580E60(u64, u64, u64, u64);
u64 F_14157F600_sub_141580E60(u64, u64, u64, u64);
u64 F_14157FE00_sub_141580E60(u64, u64, u64, u64);
u64 F_141580010_sub_141580E60(u64, u64, u64, u64);
u64 F_141580850_sub_141580E60(u64, u64, u64, u64);
extern u8 g_rip_1427DE8E8;
extern u8 g_rip_141581000;
u64 F_1403D4C90_sub_141581440(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1415815F0(u64, u64, u64, u64);
extern u8 g_rip_1427DEA11;
u64 F_14020AD90_sub_141581CC5(u64, u64, u64, u64);
extern u8 g_rip_1427DEA10;
u64 F_14020ACA0_sub_141581FBE(u64, u64, u64, u64);
u64 F_14020AD90_sub_141581FBE(u64, u64, u64, u64);
u64 F_141582470_sub_141582BF0(u64, u64, u64, u64);
extern u8 g_rip_1431703A8;
u64 F_1403CC660_sub_141583770(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141583770(u64, u64, u64, u64);
extern u8 g_rip_141584B30;
extern u8 g_rip_1426A94F0;
extern u8 g_rip_1426A9540;
extern u8 g_rip_1427DEC58;
extern u8 g_rip_1427DEC81;
extern u8 g_rip_1427DED20;
extern u8 g_rip_1431703C8;
u64 F_1403CC540_sub_1415845C0(u64, u64, u64, u64);
u64 F_1403CC670_sub_1415845C0(u64, u64, u64, u64);
u64 F_1403CC730_sub_1415845C0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1415845C0(u64, u64, u64, u64);
u64 F_1403CD140_sub_1415845C0(u64, u64, u64, u64);
u64 F_1403CD150_sub_1415845C0(u64, u64, u64, u64);
u64 F_1403CD550_sub_1415845C0(u64, u64, u64, u64);
u64 F_142200770_sub_1415845C0(u64, u64, u64, u64);
u64 F_14220E550_sub_1415845C0(u64, u64, u64, u64);
u64 F_140209CE0_sub_1415846D0(u64, u64, u64, u64);
u64 F_140210370_sub_1415846D0(u64, u64, u64, u64);
extern u8 g_rip_141585DD0;
extern u8 g_rip_1426A9388;
extern u8 g_rip_143170400;
u64 F_1403CC660_sub_141585010(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141585010(u64, u64, u64, u64);
u64 F_141584480_sub_141585070(u64, u64, u64, u64);
u64 F_1415844B0_sub_141585070(u64, u64, u64, u64);
u64 F_186105CBA_sub_141585BB0(u64, u64, u64, u64);
extern u8 g_rip_141586EC0;
extern u8 g_rip_143170430;
extern u8 g_rip_143170440;
u64 F_141583840_sub_1415870B0(u64, u64, u64, u64);
u64 F_141586CF0_sub_1415870B0(u64, u64, u64, u64);
u64 F_1403CC540_sub_141587580(u64, u64, u64, u64);
u64 F_1403CC670_sub_141587580(u64, u64, u64, u64);
u64 F_1403CC730_sub_141587580(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141587580(u64, u64, u64, u64);
u64 F_1403CF700_sub_1415875D0(u64, u64, u64, u64);
u64 F_141587621_sub_1415875D0(u64, u64, u64, u64);
extern u8 g_rip_1427DF3D0;
u64 F_1403CC540_sub_141587CF0(u64, u64, u64, u64);
u64 F_1403CC670_sub_141587CF0(u64, u64, u64, u64);
u64 F_1403CC730_sub_141587CF0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141587CF0(u64, u64, u64, u64);
u64 F_1403CD140_sub_141587CF0(u64, u64, u64, u64);
u64 F_1403CD550_sub_141587CF0(u64, u64, u64, u64);
u64 F_141587CB0_sub_141587E96(u64, u64, u64, u64);
u64 F_14220A7A0_sub_141587E96(u64, u64, u64, u64);
u64 F_1421FE010_sub_141587F00(u64, u64, u64, u64);
extern u8 g_rip_141589140;
extern u8 g_rip_1427DF620;
extern u8 g_rip_1427DF640;
extern u8 g_rip_1427DF6B0;
u64 F_1403CC540_sub_141588E30(u64, u64, u64, u64);
u64 F_1403CC670_sub_141588E30(u64, u64, u64, u64);
u64 F_1403CC730_sub_141588E30(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141588E30(u64, u64, u64, u64);
u64 F_1403CD550_sub_141588E30(u64, u64, u64, u64);
u64 F_1415845A0_sub_141588E30(u64, u64, u64, u64);
u64 F_1421E8920_sub_141588E30(u64, u64, u64, u64);
u64 F_142200770_sub_141588E30(u64, u64, u64, u64);
u64 F_14220E550_sub_141588E30(u64, u64, u64, u64);
extern u8 g_rip_141589180;
u64 F_1403CD170_sub_141588F2A(u64, u64, u64, u64);
u64 F_141584480_sub_141588F2A(u64, u64, u64, u64);
u64 F_141588DB0_sub_141588F2A(u64, u64, u64, u64);
u64 F_14220A7A0_sub_141588F2A(u64, u64, u64, u64);
extern u8 g_rip_1427DF641;
u64 F_1403CC540_sub_141589020(u64, u64, u64, u64);
u64 F_1403CC670_sub_141589020(u64, u64, u64, u64);
u64 F_1403CC730_sub_141589020(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141589020(u64, u64, u64, u64);
u64 F_140209CE0_sub_141589090(u64, u64, u64, u64);
u64 F_140542F60_sub_141589B60(u64, u64, u64, u64);
u64 F_140617460_sub_141589BE0(u64, u64, u64, u64);
extern u8 g_rip_1425E92C0;
extern u8 g_rip_142780FA0;
u64 F_14158A680_sub_141589DD0(u64, u64, u64, u64);
extern u8 g_rip_1425E7B90;
extern u8 g_rip_1427DFA08;
extern u8 g_rip_1425EE660;
u64 F_140542F60_sub_14158A460(u64, u64, u64, u64);
extern u8 g_rip_142799038;
extern u8 g_rip_1425E7290;
extern u8 g_rip_1425E7298;
extern u8 g_rip_1426D8850;
extern u8 g_rip_1426D98D8;
extern u8 g_rip_1427980B0;
u64 F_140617460_sub_14158E9C0(u64, u64, u64, u64);
u64 F_14158CFF0_sub_14158E9C0(u64, u64, u64, u64);
extern u8 g_rip_1425E79E4;
extern u8 g_rip_1427980E8;
extern u8 g_rip_1427DF9F8;
u64 F_14158CFF0_sub_14158EBAD(u64, u64, u64, u64);
extern u8 g_rip_1427DFAB0;
u64 F_14158EF80_sub_14158ECBD(u64, u64, u64, u64);
extern u8 g_rip_142BAD290;
u64 F_14158F190_sub_14158F280(u64, u64, u64, u64);
u64 F_14158F419_sub_14158F280(u64, u64, u64, u64);
extern u8 g_rip_142BAD274;
extern u8 g_rip_142BAD278;
u64 F_1415908E5_sub_1415908C0(u64, u64, u64, u64);
extern u8 g_rip_142BAD220;
extern u8 g_rip_142BAD260;
u64 F_1404FD1B0_sub_1415924C0(u64, u64, u64, u64);
u64 F_141594271_sub_1415940A0(u64, u64, u64, u64);
u64 F_14159F260_sub_1415940A0(u64, u64, u64, u64);
extern u8 g_rip_1425E7310;
u64 F_140546DD0_sub_14159C4D0(u64, u64, u64, u64);
u64 F_14159DD70_sub_14159C4D0(u64, u64, u64, u64);
u64 F_141595040_sub_14159D780(u64, u64, u64, u64);
u64 F_141595490_sub_14159D780(u64, u64, u64, u64);
u64 F_14159E280_sub_14159E120(u64, u64, u64, u64);
u64 F_142344943_sub_14159FFD0(u64, u64, u64, u64);
u64 F_1409C8E50_sub_1415A3448(u64, u64, u64, u64);
extern u8 g_rip_1425E3CA8;
extern u8 g_rip_1426A9760;
u64 F_1415AA4AD_sub_1415AA37D(u64, u64, u64, u64);
extern u8 g_rip_1425E6990;
extern u8 g_rip_1425E7268;
extern u8 g_rip_1427E0028;
u64 F_14058F100_sub_1415AF330(u64, u64, u64, u64);
u64 F_1405904A0_sub_1415AF330(u64, u64, u64, u64);
u64 F_140591120_sub_1415AF330(u64, u64, u64, u64);
u64 F_141919360_sub_1415AF330(u64, u64, u64, u64);
extern u8 g_rip_1427E00F8;
u64 F_14058F810_sub_1415AFA5D(u64, u64, u64, u64);
u64 F_140591120_sub_1415AFA5D(u64, u64, u64, u64);
u64 F_1407E4A60_sub_1415AFA5D(u64, u64, u64, u64);
u64 F_141A15DC0_sub_1415AFA5D(u64, u64, u64, u64);
extern u8 g_rip_142CC9D40;
u64 F_1408634B0_sub_1415AFF05(u64, u64, u64, u64);
u64 F_1408634B0_sub_1415B0167(u64, u64, u64, u64);
u64 F_1415DC110_sub_1415B0275(u64, u64, u64, u64);
u64 F_141A1F1B0_sub_1415B0275(u64, u64, u64, u64);
u64 F_14058F100_sub_1415B0450(u64, u64, u64, u64);
u64 F_14058F130_sub_1415B0450(u64, u64, u64, u64);
u64 F_1405904A0_sub_1415B0450(u64, u64, u64, u64);
u64 F_140590520_sub_1415B0450(u64, u64, u64, u64);
u64 F_140965660_sub_1415B0450(u64, u64, u64, u64);
u64 F_140C493E0_sub_1415B0450(u64, u64, u64, u64);
u64 F_14132B6F0_sub_1415B0450(u64, u64, u64, u64);
u64 F_14132B900_sub_1415B0450(u64, u64, u64, u64);
u64 F_14058F100_sub_1415B06F0(u64, u64, u64, u64);
u64 F_14058F130_sub_1415B06F0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_1415B06F0(u64, u64, u64, u64);
u64 F_1405904A0_sub_1415B06F0(u64, u64, u64, u64);
u64 F_140590520_sub_1415B06F0(u64, u64, u64, u64);
u64 F_1412686F0_sub_1415B06F0(u64, u64, u64, u64);
u64 F_14132B900_sub_1415B06F0(u64, u64, u64, u64);
u64 F_1415B082C_sub_1415B06F0(u64, u64, u64, u64);
extern u8 g_rip_143171284;
extern u8 g_rip_143171288;
extern u8 g_rip_14317128C;
extern u8 g_rip_1431712B8;
u64 F_14058F540_sub_1415BCA00(u64, u64, u64, u64);
u64 F_14058F7F0_sub_1415BCA00(u64, u64, u64, u64);
u64 F_14097A680_sub_1415BCA00(u64, u64, u64, u64);
u64 F_141483AB0_sub_1415BCA00(u64, u64, u64, u64);
u64 F_1417855A0_sub_1415BCA00(u64, u64, u64, u64);
u64 F_14058F100_sub_1415BDF20(u64, u64, u64, u64);
extern u8 g_rip_142CFC0B0;
u64 F_14058F100_sub_1415BE220(u64, u64, u64, u64);
u64 F_14058F130_sub_1415BE220(u64, u64, u64, u64);
u64 F_1405904A0_sub_1415BE220(u64, u64, u64, u64);
u64 F_140590520_sub_1415BE220(u64, u64, u64, u64);
u64 F_14132B900_sub_1415BE220(u64, u64, u64, u64);
u64 F_1410DEC00_sub_1415BFD10(u64, u64, u64, u64);

u64 sub_1415800CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1bc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1c0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1c0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1c0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1c0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407EA900_sub_1415800CD(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1415801D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_1415800D3_sub_1415801D8(rcx, rdx, r8, r9);
    rax = F_1407EA900_sub_1415801D8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415802DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1d4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1d8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1d8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1d8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1d8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407EA900_sub_1415802DD(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1415803E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_1415802E3_sub_1415803E8(rcx, rdx, r8, r9);
    rax = F_1407EA900_sub_1415803E8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415804ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1ec));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1f0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1f0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1f0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1f0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407EA900_sub_1415804ED(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1415805F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_1415804F3_sub_1415805F8(rcx, rdx, r8, r9);
    rax = F_1407EA900_sub_1415805F8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415806FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x204));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x208))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x208))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x208))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x208)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407EA900_sub_1415806FD(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141580808(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141580703_sub_141580808(rcx, rdx, r8, r9);
    rax = F_1407EA900_sub_141580808(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14158090D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x114));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x118))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x118))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407EA900_sub_14158090D(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141580A18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141580913_sub_141580A18(rcx, rdx, r8, r9);
    rax = F_1407EA900_sub_141580A18(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141580B1D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x174));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x178))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x178))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x178))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x178)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407EA900_sub_141580B1D(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141580C28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141580B23_sub_141580C28(rcx, rdx, r8, r9);
    rax = F_1407EA900_sub_141580C28(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141580DEE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rbx = (u64)(rdx + 4);
    rcx = (u64)(rbx);
    rax = F_14157EBE0_sub_141580DEE(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    *(u16*)(rdi + 4) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_141580E38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_14157F810_sub_141580E38(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x18) = (u16)(xmm[0]);
    rax = F_14157FBF0_sub_141580E38(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x1c) = (u16)(xmm[0]);
    rax = F_141580A60_sub_141580E38(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141580E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    rax = F_14157F3F0_sub_141580E60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((long long)(short)((u16)(rax)));
    *(u16*)(rdi + 0x24) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_14157FE00_sub_141580E60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)(xmm[0]);
    rax = F_14157F600_sub_141580E60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((long long)(short)((u16)(rax)));
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_141580850_sub_141580E60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x30) = (u16)(xmm[0]);
    rax = F_141580010_sub_141580E60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141580FFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_1427DE8E8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    return rax;
}

u64 sub_141581040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_141581000));
    return rax;
}

u64 sub_141581420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x58ULL);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(rsp + 0x80);
    return rax;
}

u64 sub_141581440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(r9 - 0x39);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x88) = (u16)(0x493e0ULL);
    rax = F_1403D4C90_sub_141581440(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415815F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rax = (u64)(u32)(0x49480ULL);
    rax = F_1404FD1B0_sub_1415815F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdi = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x494b0));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x98);
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rax = (u64)(rsp + 0x98);
    return rax;
}

u64 sub_141581620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsp + 0x98);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141581060));
    return rax;
}

u64 sub_141581A8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rax - 0x178);
    rsp = (u64)(((rsp) - (0x258ULL)));
    zf = ((u64)(rsp) == (u64)(0x258ULL)); cf = ((u64)(rsp) < (u64)(0x258ULL)); sf = ((u64)(((rsp) - (0x258ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 8) = (u16)(rbx);
    r15 = (u64)(r8);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    r12 = (u64)(rcx);
    *(u16*)(rax - 0x28) = (u16)(rdi);
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rbp + 0x188) = (u16)(0x3020100ULL);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x5201ULL);
    return rax;
}

u64 sub_141581ADF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x42fec8e7ULL)));
    zf = ((u32)((((u32)(rax)) | (0x42fec8e7ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x42fec8e7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u8*)(rbp + rsi + 0x188));
    return rax;
}

u64 sub_141581CC5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_141581CC5(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1427DEA11));
    rax = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_141581DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x80) = (u16)(r15);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x80);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141581FBE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141581FD5;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427DEA10));
    r8 = (u64)(u32)(0x138ULL);
    rax = F_14020AD90_sub_141581FBE(rcx, rdx, r8, r9);
    L_141581FD5:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(r14);
    rax = (u64)(u32)(0x44ULL);
    L_141581FF0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141581FF0;
    rax = (u64)(*(u16*)(rdi + 0x68));
    rcx = (u64)(0xffffffffffffffffULL);
    L_141582011:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rcx)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141582011;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_1427DEA10));
    *(u16*)(rsp + 0x20) = (u16)(0x139ULL);
    rdx = (u64)(u32)(7ULL);
    rax = F_14020ACA0_sub_141581FBE(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x68) = (u16)(rax);
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rdi + 0x68));
    return rax;
}

u64 sub_141582BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_141582470_sub_141582BF0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141582C1C;
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141582C1C:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141583770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1becc46ULL)));
    zf = ((u32)((((u32)(rax)) | (0x1becc46ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1becc46ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141583770(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141583770(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1431703A0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1431703A8));
    return rax;
}

u64 sub_1415845C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax - 0x18) = (u16)(rdi);
    *(u8*)(&g_rip_1431703C8) = (u8)(1ULL);
    rax = F_1403CD150_sub_1415845C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14158461D;
    r9 = (u64)(u32)(r14 + 0x73);
    r8 = (u64)((u64)(&g_rip_1427DEC80));
    rdx = (u64)(u32)(r14 + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_1415845C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A94F0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1415845C0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_1415845C0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    L_14158461D:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14158462F;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1415845C0(rcx, rdx, r8, r9);
    L_14158462F:;
    rax = F_1403CD140_sub_1415845C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141584675;
    r9 = (u64)(u32)(0x74ULL);
    r8 = (u64)((u64)(&g_rip_1427DEC80));
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 0x71);
    rax = F_1403CC540_sub_1415845C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9540));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1415845C0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_1415845C0(rcx, rdx, r8, r9);
    L_141584675:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141584684;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1415845C0(rcx, rdx, r8, r9);
    L_141584684:;
    rdx = (u64)(u32)(0x1e9bf0ULL);
    r8 = (u64)((u64)(&g_rip_1427DEC80));
    rcx = (u64)(u32)(rdx + 1);
    rax = F_1403CD550_sub_1415845C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x100ULL);
    rcx = (u64)((u64)(&g_rip_1427DED20));
    rax = F_142200770_sub_1415845C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_141584B30));
    rcx = (u64)((u64)(&g_rip_1427DEC58));
    rax = F_14220E550_sub_1415845C0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rdi = (u64)((u64)(&g_rip_1427DEC81));
    return rax;
}

u64 sub_1415846D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    L_1415846E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1415846E0;
    r8 = (u64)((u64)(&g_rip_1427DEC80));
    *(u16*)(rsp + 0x20) = (u16)(0x81ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x30);
    rax = F_140209CE0_sub_1415846D0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14158473E;
    rax = (u64)((u64)(&g_rip_1427DEB00));
    rcx = (u64)(rsi + 8);
    *(u16*)(rsi) = (u16)(rax);
    rax = F_140210370_sub_1415846D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x14) = (u16)(r14);
    *(u16*)(rsi + 0x1c) = (u16)(r14);
    *(u16*)(rsi + 0x24) = (u16)(r14);
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    goto L_141584741;
    L_14158473E:;
    rsi = (u64)(r14);
    L_141584741:;
    *(u16*)(&g_rip_143170378) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0xa0));
    L_141584750:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rbp = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141584750;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0x82ULL);
    return rax;
}

u64 sub_1415849A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x125a2dcULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x125a2dcULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x125a2dcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0x44ULL);
    *(u16*)(&g_rip_1431703A0) = (u16)(rax);
    rax = (u64)(rsi);
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(u32)((u32)(rdi));
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    return rax;
}

u64 sub_141585010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14158504E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141585DD0));
    rcx = (u64)((u64)(&g_rip_143170400));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141585010(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141585010(rcx, rdx, r8, r9);
    L_14158504E:;
    rax = (u64)(*(u16*)(&g_rip_1431703F0));
    return rax;
}

u64 sub_141585070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141584480_sub_141585070(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = F_1415844B0_sub_141585070(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1415852E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    r15 = (u64)((u64)(&g_rip_1425E44F1));
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    return rax;
}

u64 sub_141585BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_186105CBA_sub_141585BB0(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1415870B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)((u64)(&g_rip_141586EC0));
    rcx = (u64)((u64)(&g_rip_143170440));
    rax = F_141583840_sub_1415870B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143170410));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1415870DF;
    rax = F_141586CF0_sub_1415870B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_143170410));
    L_1415870DF:;
    rcx = (u64)(*(u16*)(&g_rip_143170430));
    return rax;
}

u64 sub_141587580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_141587580(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141587580(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141587580(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415875B4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141587580(rcx, rdx, r8, r9);
    L_1415875B4:;
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_1415875D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14158760D;
    rdx = (u64)(u32)(*(u8*)(rax));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14158760D;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rdx));
    *(u16*)(rbx + 8) = (u16)(rax);
    return F_141587621_sub_1415875D0(rcx, rdx, r8, r9);
    L_14158760D:;
    rcx = (u64)(rbx);
    rax = F_1403CF700_sub_1415875D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141587CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_141587CF0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A94F0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141587CF0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_141587CF0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141587D30;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_141587CF0(rcx, rdx, r8, r9);
    L_141587D30:;
    rax = F_1403CD140_sub_141587CF0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141587D76;
    r9 = (u64)(u32)(0x5aULL);
    r8 = (u64)((u64)(&g_rip_1427DF3D0));
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 0x57);
    rax = F_1403CC540_sub_141587CF0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9540));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141587CF0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_141587CF0(rcx, rdx, r8, r9);
    L_141587D76:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141587D85;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_141587CF0(rcx, rdx, r8, r9);
    L_141587D85:;
    rdx = (u64)(u32)(0x1e9bf0ULL);
    r8 = (u64)((u64)(&g_rip_1427DF3D0));
    rcx = (u64)(u32)(rdx + 1);
    rax = F_1403CD550_sub_141587CF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141587E96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141587CB0_sub_141587E96(rcx, rdx, r8, r9);
    rax = F_14220A7A0_sub_141587E96(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rax = (u64)(rsp + 0x68);
    *(u8*)(rsp + 0x68) = (u8)((u8)(rdi));
    return rax;
}

u64 sub_141587F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rax + 0x1a) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x58) = (u16)(0x1aULL);
    rax = F_1421FE010_sub_141587F00(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_141588E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141588E6F;
    r9 = (u64)(u32)(0x5aULL);
    r8 = (u64)((u64)(&g_rip_1427DF640));
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 0x57);
    rax = F_1403CC540_sub_141588E30(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9540));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141588E30(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_141588E30(rcx, rdx, r8, r9);
    L_141588E6F:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141588E7E;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_141588E30(rcx, rdx, r8, r9);
    L_141588E7E:;
    rdx = (u64)(u32)(0x1e9bf0ULL);
    r8 = (u64)((u64)(&g_rip_1427DF640));
    rcx = (u64)(u32)(rdx + 1);
    rax = F_1403CD550_sub_141588E30(rcx, rdx, r8, r9);
    rax = F_1421E8920_sub_141588E30(rcx, rdx, r8, r9);
    rax = F_1415845A0_sub_141588E30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xf1ULL);
    rcx = (u64)((u64)(&g_rip_1427DF6B0));
    rax = F_142200770_sub_141588E30(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_141589140));
    rcx = (u64)((u64)(&g_rip_1427DF620));
    rax = F_14220E550_sub_141588E30(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_141588ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    return rax;
}

u64 sub_141588F2A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_143170490) = (u16)((u32)(rbx));
    rax = F_141584480_sub_141588F2A(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_141589180));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CD170_sub_141588F2A(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xd0) = (u16)((u32)(rdi));
    rax = F_141588DB0_sub_141588F2A(rcx, rdx, r8, r9);
    rax = F_14220A7A0_sub_141588F2A(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    return rax;
}

u64 sub_141588F77(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(rsp + 0x68);
    *(u8*)(rsp + 0x68) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)(u32)(rdi + 0x12);
    return rax;
}

u64 sub_141589020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_141589020(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427DED00));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141589020(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xd0);
    rax = F_1403CC730_sub_141589020(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141589059;
    rcx = (u64)(rsp + 0x78);
    rax = F_1403CC670_sub_141589020(rcx, rdx, r8, r9);
    L_141589059:;
    rax = (u64)(*(u16*)(rbx + 0x50));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(&g_rip_1431704B0) = (u16)(rax);
    rcx = (u64)(u32)(0x44ULL);
    rax = (u64)((u64)(&g_rip_1427DF641));
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    return rax;
}

u64 sub_141589090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x72148a37) = (u16)(((*(u16*)(rbp - 0x72148a37)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp - 0x72148a37)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x72148a37)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx + 0x45);
    r8 = (u64)((u64)(&g_rip_1427DF640));
    rax = F_140209CE0_sub_141589090(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    return rax;
}

u64 sub_1415895C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r15);
    r12 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x78) = (u16)(rcx);
    rdx = (u64)(r12 - 4);
    *(u16*)(rsp) = (u16)(r8);
    r12 = (u64)(((r12) + ((u64)(long long)(-4LL))));
    zf = ((u64)(((r12) + ((u64)(long long)(-4LL)))) == 0); sf = ((u64)(((r12) + ((u64)(long long)(-4LL)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)((u32)(r9));
    rcx = (u64)(rdx);
    rbp = (u64)(u32)((u32)(rsi));
    rcx = (u64)(((long long)(rcx) >> (0x3fULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (0x3fULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (0x3fULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - (0xcULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(0xcULL)); cf = ((u32)((u32)(rsi)) < (u32)(0xcULL)); sf = ((u32)((((u32)(rsi)) - (0xcULL))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xbcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xbcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xbcULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(r10);
    r12 = (u64)(((r12) + (rcx)));
    zf = ((u64)(((r12) + (rcx))) == 0); sf = ((u64)(((r12) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((u32)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0xb8ULL);
    rdx = (u64)(u32)(0xfffffffcULL);
    r11 = (u64)(rbx);
    if (!sf) { rcx = (u64)(u32)((u32)(rdx)); }
    rdi = (u64)(u32)((((u32)(rdi)) - (0x18ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(0x18ULL)); cf = ((u32)((u32)(rdi)) < (u32)(0x18ULL)); sf = ((u32)((((u32)(rdi)) - (0x18ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) - (0x18ULL)));
    zf = ((u64)(r10) == (u64)(0x18ULL)); cf = ((u64)(r10) < (u64)(0x18ULL)); sf = ((u64)(((r10) - (0x18ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141589B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(rsp + 0x68)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    rax = F_140542F60_sub_141589B60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141589BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x3074b70e) = (u16)(((*(u16*)(rbx - 0x3074b70e)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx - 0x3074b70e)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x3074b70e)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_140617460_sub_141589BE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141589C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E92C0));
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(&g_rip_142780FA0));
    return rax;
}

u64 sub_141589DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_14158A680_sub_141589DD0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141589E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    xmm[10] = (u64)(*(u16*)(&g_rip_1425E7B90));
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(&g_rip_1427DFA08));
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    return rax;
}

u64 sub_14158A210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    r9 = (u64)(r8);
    r11 = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    rax = (u64)(0xffffffffffffffffULL);
    L_14158A222:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14158A222;
    r8 = (u64)(u32)(*(u8*)(r8));
    r10 = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_14158A380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0ULL)));
    zf = ((u8)((((u8)(rax)) | (0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!cf) { r11 = (u64)(u32)((u32)(r12)); }
    r9 = (u64)(u32)((((u32)(r9)) >> (0x10ULL)));
    zf = ((u32)((((u32)(r9)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r9));
    r9 = (u64)(u32)((u32)(rbx));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xffffffe4ULL);
    return rax;
}

u64 sub_14158A460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(rsp + 0x38)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    rax = F_140542F60_sub_14158A460(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425EE660));
    return rax;
}

u64 sub_14158A560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x105d62bULL)));
    zf = ((u32)((((u32)(rax)) | (0x105d62bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x105d62bULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_142799038)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(*(u16*)(&g_rip_1427DFA08)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    return rax;
}

u64 sub_14158A81A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xaULL)));
    zf = ((u8)((((u8)(rax)) + (0xaULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xaULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r13));
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((4ULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((4ULL) & 31)) & 31))));
    return rax;
}

u64 sub_14158A880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x12ULL)));
    zf = ((u8)((((u8)(rax)) | (0x12ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x12ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rdi))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((4ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((4ULL) & 31)) & 31))));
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
    r10 = (u64)(u32)(*(u16*)(rax + r10));
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((3ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((3ULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + r13));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1427DF8B0));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rax));
    r13 = (u64)((u64)(&g_rip_1427DF8B0));
    return rax;
}

u64 sub_14158A9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + r13));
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
    r8 = (u64)(u32)((u32)(r9));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rbx))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 - 8) = (u16)((u32)(rdx));
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
    return rax;
}

u64 sub_14158A9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427DF8B0));
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (4ULL)));
    zf = ((u64)(((rcx) >> (4ULL))) == 0); sf = ((u64)(((rcx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)((u64)(&g_rip_1427DF8B0));
    rdx = (u64)(u32)(*(u16*)(rax + rdx));
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14158AA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(((rcx) >> (4ULL)));
    zf = ((u64)(((rcx) >> (4ULL))) == 0); sf = ((u64)(((rcx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + r9));
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((3ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((3ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) << (2ULL)));
    zf = ((u32)((((u32)(r8)) << (2ULL))) == 0); sf = ((u32)((((u32)(r8)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + r9));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + r9));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(r8 + r9))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + r9)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rbx - 1);
    *(u16*)(r14) = (u16)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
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
    rdx = (u64)(u32)(*(u16*)(rax + r9));
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((3ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((3ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) << (2ULL)));
    zf = ((u32)((((u32)(r8)) << (2ULL))) == 0); sf = ((u32)((((u32)(r8)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + r9));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + r9));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(r8 + r9))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + r9)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 4) = (u16)((u32)(rdx));
    r8 = (u64)(u32)((u32)(r10));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rbx))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_14158AB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(r8 + r9))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + r9)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rbx + 1);
    *(u16*)(r14 + 8) = (u16)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
    return rax;
}

u64 sub_14158B145(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14158B370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(rdx + rbp))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rbp)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((4ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((4ULL) & 31)) & 31))));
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
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rax + rbp));
    rbx = (u64)(u32)((((u32)((u32)(rbx)) << ((3ULL) & 31)) | ((u32)((u32)(rbx)) >> ((32 - ((3ULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (2ULL)));
    zf = ((u32)((((u32)(rdx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
    rbx = (u64)(u32)((((u32)(rbx)) ^ (*(u16*)(rdx + rbp))));
    zf = ((u32)((((u32)(rbx)) ^ (*(u16*)(rdx + rbp)))) == 0); sf = ((u32)((((u32)(rbx)) ^ (*(u16*)(rdx + rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)((u32)(rbx)) << ((4ULL) & 31)) | ((u32)((u32)(rbx)) >> ((32 - ((4ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdi = (u64)(u32)(*(u16*)(rax + rbp));
    rdi = (u64)(u32)((((u32)((u32)(rdi)) << ((3ULL) & 31)) | ((u32)((u32)(rdi)) >> ((32 - ((3ULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (4ULL)));
    zf = ((u64)(((rcx) >> (4ULL))) == 0); sf = ((u64)(((rcx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(rsi + 1);
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (2ULL)));
    zf = ((u32)((((u32)(r8)) << (2ULL))) == 0); sf = ((u32)((((u32)(r8)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rbp))));
    zf = ((u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rbp)))) == 0); sf = ((u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rbp)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r11));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)((u32)(rdi)) << ((4ULL) & 31)) | ((u32)((u32)(rdi)) >> ((32 - ((4ULL) & 31)) & 31))));
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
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
    rdx = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (2ULL)));
    zf = ((u32)((((u32)(r8)) << (2ULL))) == 0); sf = ((u32)((((u32)(r8)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((3ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((3ULL) & 31)) & 31))));
    rax = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rbp))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rbp)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rbp)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r10));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)((u32)(rdx));
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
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
    rdx = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((3ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((3ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) << (2ULL)));
    zf = ((u32)((((u32)(r8)) << (2ULL))) == 0); sf = ((u32)((((u32)(r8)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rbp))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rbp)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rbp)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r9));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 4) = (u16)((u32)(rdx));
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(((rcx) >> (4ULL)));
    zf = ((u64)(((rcx) >> (4ULL))) == 0); sf = ((u64)(((rcx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (2ULL)));
    zf = ((u32)((((u32)(r8)) << (2ULL))) == 0); sf = ((u32)((((u32)(r8)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((3ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((3ULL) & 31)) & 31))));
    rax = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rbp))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rbp)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rbp)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r10));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 8) = (u16)((u32)(rdx));
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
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
    rdx = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((3ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((3ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) << (2ULL)));
    zf = ((u32)((((u32)(r8)) << (2ULL))) == 0); sf = ((u32)((((u32)(r8)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rbp));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rbp))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rbp)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r8 + rbp)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0xc) = (u16)((u32)(rdx));
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14158BEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rbx = (u64)(u32)((u32)(rcx));
    rdi = (u64)((u64)(&g_rip_1427DF8B0));
    r11 = (u64)(u32)((u32)(rdx));
    r10 = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((u32)(r9));
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((0xbULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((0xbULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r10));
    r9 = (u64)(((r9) >> (4ULL)));
    zf = ((u64)(((r9) >> (4ULL))) == 0); sf = ((u64)(((r9) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & (0xfcULL)));
    zf = ((u32)((((u32)(r9)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(r9)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + rdi));
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((3ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((3ULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(r10));
    r10 = (u64)(u32)((((u32)(r10)) & (0x3fULL)));
    zf = ((u32)((((u32)(r10)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r10)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << (2ULL)));
    zf = ((u32)((((u32)(r10)) << (2ULL))) == 0); sf = ((u32)((((u32)(r10)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rdi));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + rdi));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(r10 + rdi))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r10 + rdi)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r10 + rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((4ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((4ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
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
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax + rdi));
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((3ULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((3ULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (2ULL)));
    zf = ((u32)((((u32)(rdx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rdi));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rdi));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) ^ (*(u16*)(rdx + rdi))));
    zf = ((u32)((((u32)(r8)) ^ (*(u16*)(rdx + rdi)))) == 0); sf = ((u32)((((u32)(r8)) ^ (*(u16*)(rdx + rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((4ULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((4ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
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
    r9 = (u64)(u32)(*(u16*)(rax + rdi));
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((3ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((3ULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rdi));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((2ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((2ULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rdi));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (2ULL)));
    zf = ((u32)((((u32)(r8)) << (2ULL))) == 0); sf = ((u32)((((u32)(r8)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(r8 + rdi))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(r8 + rdi)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(r8 + rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((4ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((4ULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rbx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xbULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(((rcx) >> (4ULL)));
    zf = ((u64)(((rcx) >> (4ULL))) == 0); sf = ((u64)(((rcx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + rdi));
    return rax;
}

u64 sub_14158E9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14158EA4F;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    r14 = (u64)(r8);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbx = (u64)(rcx + 8);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rbp = (u64)(u32)(rdx - 1);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rdi = (u64)(u32)(2ULL);
    rsi = (u64)(rcx);
    L_14158EA00:;
    xmm[6] = (u64)(*(u16*)(rbx));
    rcx = (u64)(r14);
    rax = F_140617460_sub_14158E9C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)(rbx + 8);
    rcx = (u64)(((long long)(rcx) * (long long)(rdi)));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + rcx*8));
    *(u16*)(rbx - 8) = (u16)(rax);
    *(u16*)(rsi + rcx*8) = (u16)(xmm[6]);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14158EA00;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    L_14158EA4F:;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    rbx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)(xmm[7]);
    xmm[6] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[8]);
    xmm[7] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[9]);
    xmm[8] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = F_14158CFF0_sub_14158E9C0(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(&g_rip_1426D8850));
    r9 = (u64)(rsp + 0x20);
    xmm[9] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[7]);
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    rax = F_14158CFF0_sub_14158E9C0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    r9 = (u64)(rsp + 0x20);
    xmm[3] = (u64)(*(u16*)(&g_rip_1426D98D8));
    xmm[2] = (u64)(xmm[6]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x20));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rsp + 0x24));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x28));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    *(u16*)(rbx + 8) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[7]);
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    rax = F_14158CFF0_sub_14158E9C0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7290)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    r9 = (u64)(rsp + 0x20);
    xmm[3] = (u64)(*(u16*)(&g_rip_1427980B0));
    xmm[2] = (u64)(xmm[6]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x20));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rsp + 0x24));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x28));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14158EBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x24ULL)));
    zf = ((u8)((((u8)(rax)) & (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_14158EBAD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0x28));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1427980E8));
    xmm[6] = (u64)(([&](){ u64 _ua = (u64)(xmm[6]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[7] = (u64)(([&](){ u64 _ua = (u64)(xmm[7]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    *(u16*)(rbx + 8) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[8]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[2] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[7]);
    rax = F_14158CFF0_sub_14158EBAD(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E79E4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rsp + 0x20));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rsp + 0x24));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(&g_rip_1427DF9F8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(rsp + 0x50));
    xmm[8] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx) = (u16)(xmm[1]);
    return rax;
}

u64 sub_14158EC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0x28));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14158ECB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x7c894801ULL)));
    zf = ((u32)((((u32)(rax)) + (0x7c894801ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x7c894801ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(rbx + rcx);
    xmm[6] = (u64)(0);
    return rax;
}

u64 sub_14158ECBD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _d = (u8)(*(u8*)(rbp + 0x62)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_14158ED22;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14158ECFF;
    rdi = (u64)((u64)(&g_rip_1427DFAB0));
    L_14158ECE0:;
    xmm[1] = (u64)(*(u16*)(rdi + rbx*8));
    rcx = (u64)(rbp);
    rax = F_14158EF80_sub_14158ECBD(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + rbx*8 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14158ECE0;
    L_14158ECFF:;
    xmm[0] = (u64)(xmm[6]);
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    xmm[8] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14158ED22:;
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    xmm[7] = (u64)(xmm[2]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14158F198(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(xmm[6]);
    rbx = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp) = (u16)(xmm[7]);
    return rax;
}

u64 sub_14158F280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x1c0));
    rsi = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14158F340;
    r8 = (u64)(rcx + 0x10);
    rdi = (u64)(u32)((((u32)(rdi)) + (2ULL)));
    zf = ((u32)((((u32)(rdi)) + (2ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(r8 + 0x138));
    rax = (u64)(u32)(rdx + 1);
    rdx = (u64)(rax + rax*2);
    rcx = (u64)(rdi + rdi*2);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14158F2DA;
    rax = (u64)(*(u16*)(r8 + 8));
    r9 = (u64)(rax + rdx*4);
    goto L_14158F2E1;
    L_14158F2DA:;
    r9 = (u64)(r8 + rdx*4);
    rax = (u64)(r8);
    L_14158F2E1:;
    xmm[2] = (u64)(*(u16*)(rcx + rax));
    xmm[0] = (u64)(*(u16*)(rcx + rax + 4));
    xmm[1] = (u64)(*(u16*)(rcx + rax + 8));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14158F319;
    r8 = (u64)(*(u16*)(r8 + 8));
    L_14158F319:;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r8 + rdx*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r8 + rdx*4 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r8 + rdx*4 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi) = (u16)(xmm[2]);
    *(u16*)(rsi + 4) = (u16)(xmm[0]);
    *(u16*)(rsi + 8) = (u16)(xmm[1]);
    return F_14158F419_sub_14158F280(rcx, rdx, r8, r9);
    L_14158F340:;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    r9 = (u64)((u64)(&g_rip_142BAD290));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14158F35B;
    rax = F_14158F190_sub_14158F280(rcx, rdx, r8, r9);
    return F_14158F419_sub_14158F280(rcx, rdx, r8, r9);
    L_14158F35B:;
    rax = F_14158F190_sub_14158F280(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1c0));
    return rax;
}

u64 sub_14158F365(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x587502f8) = (u8)(((*(u8*)(rbx + 0x587502f8)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x587502f8)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x587502f8)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx + 0x10);
    { u16 _a = (u16)(*(u16*)(rdx + 0x138)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14158F660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x34) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142BAD278));
    *(u16*)(rax - 0x38) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142BAD274));
    *(u16*)(rax - 0x28) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1415906F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x83ULL)));
    zf = ((u8)((((u8)(rax)) + (0x83ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x83ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(r9 + 1);
    r8 = (u64)(u32)((((u32)(r8)) + (4ULL)));
    zf = ((u32)((((u32)(r8)) + (4ULL))) == 0); sf = ((u32)((((u32)(r8)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + (4ULL)));
    zf = ((u32)((((u32)(r9)) + (4ULL))) == 0); sf = ((u32)((((u32)(r9)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1415908C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1415908E5_sub_1415908C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((((u32)(rdx)) + (2ULL)));
    zf = ((u32)((((u32)(rdx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1415908E5_sub_1415908C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    return F_1415908E5_sub_1415908C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141590A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141590A89;
    rcx = (u64)(u32)(*(u16*)(r10 + 0x10));
    L_141590A89:;
    xmm[2] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rax = (u64)(u32)(0xaaaaaaabULL);
    r9 = (u64)((u64)(&g_rip_142BAD220));
    return rax;
}

u64 sub_141590AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x148));
    xmm[3] = (u64)(xmm[1]);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141590AF1;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10));
    L_141590AF1:;
    rax = (u64)(u32)(rdx - 3);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[2] = (u64)(0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    xmm[1] = (u64)(0);
    if ((cf || zf)) { rax = (u64)(u32)((u32)(r9)); }
    r9 = (u64)(r8);
    xmm[2] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141590B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rax = (u64)(u32)(0xaaaaaaabULL);
    rax = (u64)((u32)rax * (u32)((u32)(r8))); rdx = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x150ULL)));
    zf = ((u64)(((rcx) + (0x150ULL))) == 0); sf = ((u64)(((rcx) + (0x150ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_141591314(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x2dcc02bf) = (u8)(((*(u8*)(rbp - 0x2dcc02bf)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(xmm[2]);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141591D66(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E7298));
    *(u16*)(rax - 0x48) = (u16)(xmm[0]);
    *(u16*)(rax - 0x38) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbx + rdi));
    return rax;
}

u64 sub_141591DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(rdx + rdx*2);
    *(u16*)(rsp + 0x70) = (u16)(xmm[6]);
    return rax;
}

u64 sub_141591DE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdi = (u64)((u64)(&g_rip_1427DFAB0));
    rax = (u64)((u64)(&g_rip_142BAD260));
    return rax;
}

u64 sub_141591DF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x161b469ULL)));
    zf = ((u32)((((u32)(rax)) + (0x161b469ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x161b469ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    xmm[6] = (u64)(0);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rbx = (u64)(u32)(0x48ULL);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x60) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E7298));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141591F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1415924C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx + rdx*2);
    rax = (u64)(((rax) << (2ULL)));
    zf = ((u64)(((rax) << (2ULL))) == 0); sf = ((u64)(((rax) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + 0xf);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1415924DA;
    rcx = (u64)(0xffffffffffffff0ULL);
    L_1415924DA:;
    rcx = (u64)(((rcx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = F_1404FD1B0_sub_1415924C0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rcx)));
    zf = ((u64)(rsp) == (u64)(rcx)); cf = ((u64)(rsp) < (u64)(rcx)); sf = ((u64)(((rsp) - (rcx))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    r13 = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_141593290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(((*(u16*)(rsp + 0x10)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x10)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x10)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x10)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp) = (u16)(xmm[15]);
    xmm[15] = (u64)(*(u16*)(rdx + 0x3c));
    xmm[13] = (u64)(*(u16*)(rdx + 0x34));
    xmm[14] = (u64)(*(u16*)(rdx + 0x38));
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(*(u16*)(rcx + 0x3c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rcx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(*(u16*)(rcx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(rcx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(*(u16*)(rcx + 0x34)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(*(u16*)(rcx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rcx + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rcx + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141593432(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 0x28) = (u8)(((*(u8*)(rdx + 0x28)) + ((u8)(rbx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[15] = (u64)(*(u16*)(rdx + 0x38));
    xmm[12] = (u64)(*(u16*)(rdx + 0x2c));
    xmm[13] = (u64)(*(u16*)(rdx + 0x30));
    xmm[14] = (u64)(*(u16*)(rdx + 0x34));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_1415935B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0xe8ULL)));
    zf = ((u64)(rsp) == (u64)(0xe8ULL)); cf = ((u64)(rsp) < (u64)(0xe8ULL)); sf = ((u64)(((rsp) - (0xe8ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rcx + 0x28));
    xmm[3] = (u64)(*(u16*)(rcx + 0x24));
    xmm[2] = (u64)(*(u16*)(rcx + 0x18));
    return rax;
}

u64 sub_141593610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(r11 - 0x68) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(rcx + 0xc));
    *(u16*)(r11 - 0x78) = (u16)(xmm[12]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[13]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[14]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[15]);
    xmm[14] = (u64)(*(u16*)(rcx + 0x2c));
    xmm[12] = (u64)(*(u16*)(rcx + 0x3c));
    xmm[15] = (u64)(*(u16*)(rcx + 0x34));
    xmm[2] = (u64)(xmm[12]);
    xmm[13] = (u64)(*(u16*)(rcx + 0x14));
    *(u16*)(rsp + 0x34) = (u16)(xmm[3]);
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[13]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[6]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x14) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[15]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x108) = (u16)(xmm[4]);
    xmm[4] = (u64)(xmm[10]);
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x100) = (u16)(xmm[3]);
    xmm[0] = (u64)(xmm[15]);
    *(u16*)(rsp + 0x18) = (u16)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x20) = (u16)(xmm[10]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[12]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[11]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(xmm[11]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 4) = (u16)(xmm[5]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rcx + 4));
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(*(u16*)(rcx + 0x38));
    *(u16*)(rdx) = (u16)(xmm[2]);
    xmm[3] = (u64)(xmm[14]);
    *(u16*)(rsp) = (u16)(xmm[0]);
    xmm[2] = (u64)(xmm[12]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[15]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x1c) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[14]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[15]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[12]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(xmm[11]);
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(xmm[11]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(*(u16*)(rcx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rcx + 8));
    xmm[14] = (u64)(xmm[0]);
    *(u16*)(rsp + 0xc) = (u16)(xmm[10]);
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(*(u16*)(rcx + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x34));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1415940A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)(xmm[3]);
    xmm[3] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x3c) = (u16)(0x3f800000ULL);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    *(u16*)(rbx) = (u16)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[4]);
    *(u16*)(rbx + 4) = (u16)(xmm[10]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 8) = (u16)(xmm[13]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x14) = (u16)(xmm[8]);
    *(u16*)(rbx + 0x18) = (u16)(xmm[11]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x24) = (u16)(xmm[9]);
    *(u16*)(rbx + 0x28) = (u16)(xmm[12]);
    *(u16*)(rbx + 0x30) = (u16)(xmm[2]);
    *(u16*)(rbx + 0x34) = (u16)(xmm[3]);
    *(u16*)(rbx + 0x38) = (u16)(xmm[7]);
    return F_141594271_sub_1415940A0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)(xmm[14]);
    rax = F_14159F260_sub_1415940A0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[2] = (u64)(*(u16*)(rdi + 0x38));
    xmm[3] = (u64)(*(u16*)(rdi + 0x30));
    xmm[2] = (u64)(xmm[0]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rdi + 0x34));
    xmm[6] = (u64)(xmm[0]);
    xmm[14] = (u64)(xmm[15]);
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(*(u16*)(rax)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(xmm[15]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(*(u16*)(rax + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(xmm[15]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(*(u16*)(rax + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(xmm[15]);
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(*(u16*)(rax + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[14]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(xmm[15]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(rax + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(xmm[15]);
    return rax;
}

u64 sub_141594440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rax - 0x78) = (u16)(xmm[12]);
    xmm[4] = (u64)(xmm[11]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rdx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp) = (u16)(xmm[13]);
    xmm[3] = (u64)(xmm[11]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(*(u16*)(rdx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[4]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(xmm[4]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rcx + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(xmm[4]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(rcx + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(xmm[3]);
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[11]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(xmm[11]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(xmm[11]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[11]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rcx + 0x30));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rcx + 0x34));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141594510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(xmm[11]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x38));
    xmm[3] = (u64)(xmm[0]);
    *(u16*)(rcx) = (u16)(xmm[10]);
    xmm[1] = (u64)(xmm[0]);
    return rax;
}

u64 sub_141594671(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) + ((u32)(rdx)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x10) = (u16)(xmm[8]);
    *(u16*)(rcx + 0x20) = (u16)(xmm[7]);
    *(u16*)(rcx + 0x18) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x24) = (u16)(xmm[5]);
    xmm[3] = (u64)(*(u16*)(rcx + 0x34));
    xmm[4] = (u64)(*(u16*)(rcx + 0x38));
    xmm[3] = (u64)(xmm[0]);
    xmm[9] = (u64)(*(u16*)(rcx + 0x30));
    xmm[4] = (u64)(xmm[0]);
    xmm[9] = (u64)(xmm[0]);
    xmm[10] = (u64)(xmm[3]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141594840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0xb8ULL)));
    zf = ((u64)(rsp) == (u64)(0xb8ULL)); cf = ((u64)(rsp) < (u64)(0xb8ULL)); sf = ((u64)(((rsp) - (0xb8ULL))) >> (63)) & 1; of = 0;
    xmm[2] = (u64)(*(u16*)(rcx + 0x18));
    xmm[0] = (u64)(*(u16*)(rcx + 0x14));
    xmm[4] = (u64)(xmm[2]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rcx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(*(u16*)(rcx + 0x34));
    *(u16*)(r11 - 0x18) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rcx + 0x38));
    *(u16*)(r11 - 0x28) = (u16)(xmm[7]);
    xmm[1] = (u64)(xmm[6]);
    *(u16*)(r11 - 0x38) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rcx + 0x24));
    *(u16*)(r11 - 0x48) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(rcx + 0x1c));
    *(u16*)(r11 - 0x58) = (u16)(xmm[10]);
    xmm[7] = (u64)(xmm[9]);
    xmm[10] = (u64)(*(u16*)(rcx + 0x28));
    *(u16*)(r11 - 0x68) = (u16)(xmm[11]);
    xmm[11] = (u64)(xmm[9]);
    *(u16*)(r11 - 0x78) = (u16)(xmm[12]);
    xmm[12] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[13]);
    xmm[13] = (u64)(xmm[2]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x20) = (u16)(xmm[14]);
    *(u16*)(rsp + 0x10) = (u16)(xmm[15]);
    xmm[15] = (u64)(*(u16*)(rcx + 0x3c));
    xmm[14] = (u64)(*(u16*)(rcx + 0xc));
    xmm[2] = (u64)(xmm[15]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(*(u16*)(rcx + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 4) = (u16)(xmm[8]);
    xmm[8] = (u64)(xmm[0]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rcx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(rcx + 0x18));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[15]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rcx + 0x2c));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[6]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx) = (u16)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rcx + 0x30));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(rcx + 0x10));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rcx + 0x30));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(rcx + 0x30));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[9]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[7]);
    *(u16*)(rdx + 4) = (u16)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rcx + 0x14));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[3]);
    xmm[8] = (u64)(*(u16*)(rcx + 0x34));
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    return rax;
}

u64 sub_1415949F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(xmm[14]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(*(u16*)(rcx + 0x38));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[7]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[14]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rcx + 0x2c));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 8) = (u16)(xmm[2]);
    xmm[2] = (u64)(xmm[15]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rcx + 8));
    xmm[4] = (u64)(xmm[0]);
    xmm[13] = (u64)(xmm[0]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rcx + 4));
    xmm[12] = (u64)(xmm[1]);
    xmm[9] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0xc) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(rcx + 0x28));
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rcx + 8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[15]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    xmm[5] = (u64)(xmm[0]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[10]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x10) = (u16)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rcx + 0x30));
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(rcx + 4));
    xmm[0] = (u64)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(xmm[8]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(rcx + 0x34));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[6]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x14) = (u16)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rcx + 0x30));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(xmm[14]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(*(u16*)(rcx + 0x30));
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(xmm[7]);
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    xmm[5] = (u64)(*(u16*)(rcx + 0x18));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141596480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rcx + 4));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rcx + 4) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x10));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x14) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rcx + 0x24));
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141597E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    cf = 0;
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[15]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[15] = (u64)(*(u16*)(rsp + 0xc8));
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[15]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    *(u16*)(rsp + 0xc8) = (u16)(xmm[7]);
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[4]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[9] = (u64)(([&](){ u64 _ua = (u64)(xmm[9]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[8]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[13]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    return rax;
}

u64 sub_14159A230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + 4));
    return rax;
}

u64 sub_14159A234(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xf3ULL)));
    zf = ((u8)((((u8)(rax)) + (0xf3ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xf3ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rcx));
    xmm[2] = (u64)(*(u16*)(rcx + 8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    return rax;
}

u64 sub_14159A427(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(r8 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[4]);
    *(u16*)(rcx + 4) = (u16)(xmm[2]);
    *(u16*)(rcx + 8) = (u16)(xmm[3]);
    xmm[9] = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14159C1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    r9 = (u64)(rcx + 0xa8);
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    r8 = (u64)(rdx);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    r13 = (u64)(rcx);
    *(u16*)(rcx + 0x68) = (u16)((u32)(rax));
    rdx = (u64)(rcx + 0x6c);
    xmm[0] = (u64)(*(u16*)(r8 + 0xc));
    *(u16*)(rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r8 + 0x14));
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r8 + 0x18));
    *(u16*)(rcx + 0x78) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r8 + 0x20));
    *(u16*)(rcx + 0x80) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r8 + 0x24));
    *(u16*)(rcx + 0x84) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r8 + 0x2c));
    *(u16*)(rcx + 0x8c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r8 + 0x30));
    *(u16*)(rcx + 0x90) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14159C4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rax - 0x68);
    *(u16*)(rax - 0x68) = (u16)(xmm[0]);
    rbx = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7310));
    rcx = (u64)(((rcx) + (0xc0ULL)));
    zf = ((u64)(((rcx) + (0xc0ULL))) == 0); sf = ((u64)(((rcx) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x58) = (u16)(xmm[1]);
    r8 = (u64)(rdx);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7320));
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    *(u16*)(rax - 0x48) = (u16)(xmm[0]);
    *(u16*)(rax - 0x38) = (u16)(xmm[1]);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    rax = F_14159DD70_sub_14159C4D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx + 0xe4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(rbx + 0xf0));
    xmm[6] = (u64)(*(u16*)(rbx + 0xec));
    rax = F_140546DD0_sub_14159C4D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    r8 = (u64)(rbx + 0x60);
    *(u16*)(rsp + 0x2c) = (u16)(0ULL);
    rdx = (u64)(rsp + 0x20);
    xmm[1] = (u64)(xmm[6]);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    xmm[2] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)(0ULL);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0xe8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    *(u16*)(rsp + 0x4c) = (u16)(0x3f800000ULL);
    *(u16*)(rsp + 0x5c) = (u16)(0ULL);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[6]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(rsp + 0x34) = (u16)(xmm[1]);
    return rax;
}

u64 sub_14159C880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0xc8ULL)));
    zf = ((u64)(rsp) == (u64)(0xc8ULL)); cf = ((u64)(rsp) < (u64)(0xc8ULL)); sf = ((u64)(((rsp) - (0xc8ULL))) >> (63)) & 1; of = 0;
    xmm[2] = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(r8));
    return rax;
}

u64 sub_14159D3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0xd0) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rcx + 0x60));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x64)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x64) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x68)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x68) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x6c));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x6c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x70)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x70) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x74)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x74) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x78));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x78) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x7c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x7c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x84));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x84) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x88)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x88) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x8c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x8c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x90));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x90) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x94)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x94) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x98)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x98) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14159D780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rax - 0x98);
    rsp = (u64)(((rsp) - (0x190ULL)));
    zf = ((u64)(rsp) == (u64)(0x190ULL)); cf = ((u64)(rsp) < (u64)(0x190ULL)); sf = ((u64)(((rsp) - (0x190ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    rdi = (u64)(r8);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    rsi = (u64)(rdx);
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    *(u16*)(rax - 0x88) = (u16)(xmm[13]);
    *(u16*)(rax - 0xa8) = (u16)(xmm[15]);
    *(u16*)(rax + 8) = (u16)(rbx);
    rbx = (u64)(rcx);
    rax = F_141595040_sub_14159D780(rcx, rdx, r8, r9);
    xmm[2] = (u64)(xmm[0]);
    rdx = (u64)(rbp - 0x50);
    rcx = (u64)(rbx);
    rax = F_141595490_sub_14159D780(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14159E120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x124198bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_14159E130:;
    xmm[1] = (u64)(*(u16*)(rdi + rbx*8));
    rcx = (u64)(rbp);
    rax = F_14159E280_sub_14159E120(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + rbx*8 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14159E130;
    xmm[0] = (u64)(xmm[6]);
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    xmm[8] = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_14159EDD6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdx - 1);
    rax = (u64)(0xaaaaaaaaaaaaaaabULL);
    return rax;
}

u64 sub_14159F220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    return rax;
}

u64 sub_14159F4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r8 + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(r8 + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(rdx + 0x1c));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xc) = (u16)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r8 + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[3]);
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r8 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14159FAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[8] = (u64)(*(u16*)(rcx + 0x1c));
    *(u16*)(rsp + 0x20) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(rcx + 0xc));
    *(u16*)(rsp + 0x10) = (u16)(xmm[10]);
    xmm[2] = (u64)(xmm[9]);
    xmm[10] = (u64)(*(u16*)(rcx + 0x14));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(rcx + 0x10));
    xmm[1] = (u64)(xmm[11]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 4) = (u16)(xmm[1]);
    xmm[0] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 8) = (u16)(xmm[2]);
    xmm[2] = (u64)(xmm[4]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0xc) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[7]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdx + 0x10) = (u16)(xmm[2]);
    xmm[2] = (u64)(xmm[7]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(*(u16*)(rsp + 0x20));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    *(u16*)(rdx + 0x14) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(*(u16*)(rsp + 0x10));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14159FBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x24ULL) - (cf ? 1 : 0)));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x18) = (u16)(xmm[2]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdx + 0x1c) = (u16)(xmm[5]);
    *(u16*)(rdx + 0x20) = (u16)(xmm[4]);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rdx - 0x36) = (u8)(((*(u8*)(rdx - 0x36)) + (0x7eULL) + (cf ? 1 : 0)));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    *(u8*)(rsi + 0x37) = (u8)(((*(u8*)(rsi + 0x37)) >> ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsi + 0x37)) >> ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x37)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[1] = (u64)(xmm[3]);
    xmm[6] = (u64)(*(u16*)(rcx + 0xc));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x10) = (u16)(xmm[9]);
    *(u16*)(rsp) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(rcx));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(xmm[11]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(rcx + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(*(u16*)(rcx + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(*(u16*)(rcx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(*(u16*)(rsp));
    xmm[0] = (u64)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(rsp + 0x10));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rax - 0x5f);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    xmm[1] = (u64)(0);
    xmm[7] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_14159FFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rax - 0x5f);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    xmm[1] = (u64)(0);
    xmm[7] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    rbx = (u64)(rcx);
    rax = F_142344943_sub_14159FFD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415A0FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[12]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0xc) = (u16)(xmm[2]);
    xmm[2] = (u64)(xmm[10]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[10]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[12]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x14) = (u16)(xmm[2]);
    *(u16*)(rdx + 0x18) = (u16)(xmm[1]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x1c) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdx + 0x20) = (u16)(xmm[12]);
    xmm[8] = (u64)(*(u16*)(r11 - 0x38));
    xmm[9] = (u64)(*(u16*)(r11 - 0x48));
    xmm[10] = (u64)(*(u16*)(r11 - 0x58));
    xmm[11] = (u64)(*(u16*)(r11 - 0x68));
    return rax;
}

u64 sub_1415A1A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 4) = (u16)(xmm[1]);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xc) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[2]);
    return rax;
}

u64 sub_1415A1A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[1]);
    xmm[4] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 8) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xc) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1415A2220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(xmm[6]);
    xmm[0] = (u64)(0);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E7298));
    return rax;
}

u64 sub_1415A2870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7298));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xc) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x24));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 4) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 8));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7298));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(u32)(1ULL);
    if ((!cf && !zf)) { rdx = (u64)(u32)((u32)(rax)); }
    return rax;
}

u64 sub_1415A3440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1415A3448(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rax - 0x57);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(r8);
    xmm[1] = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rdx);
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    r8 = (u64)(rdx);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    rdx = (u64)(rbp - 0x71);
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    rsi = (u64)(r9);
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[0] = (u64)(xmm[9]);
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    *(u16*)(rbp - 0x71) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[9]);
    xmm[0] = (u64)(*(u16*)(rcx + 4));
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    xmm[0] = (u64)(xmm[9]);
    *(u16*)(rax - 0x78) = (u16)(xmm[12]);
    *(u16*)(rbp - 0x6d) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0xc));
    rcx = (u64)(rbp - 0x61);
    *(u16*)(rsp + 0x60) = (u16)(xmm[13]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[14]);
    *(u16*)(rbp - 0x65) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x69) = (u16)(xmm[1]);
    rax = F_1409C8E50_sub_1415A3448(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp - 0x51);
    xmm[1] = (u64)(*(u16*)(rdi + 4));
    rcx = (u64)(rbp - 0x71);
    xmm[0] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[9]);
    *(u16*)(rbp - 0x51) = (u16)(xmm[0]);
    r8 = (u64)(rbx);
    xmm[0] = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(xmm[9]);
    *(u16*)(rbp - 0x4d) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0xc));
    *(u16*)(rbp - 0x45) = (u16)(xmm[0]);
    rax = F_1409C8E50_sub_1415A3448(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415A45F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0xd0));
    r11 = (u64)(r8);
    rbp = (u64)(u32)(*(u16*)(rsp + 0xd8));
    return rax;
}

u64 sub_1415A4620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    rbx = (u64)(rcx);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    xmm[6] = (u64)(0);
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    r10 = (u64)(u32)(*(u16*)(rdx + rbp*2));
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(rcx + r10*8 + 4));
    *(u16*)(rax - 0x78) = (u16)(xmm[12]);
    xmm[1] = (u64)(xmm[11]);
    xmm[12] = (u64)(*(u16*)(rcx + r10*8));
    *(u16*)(rsp + 0x20) = (u16)(xmm[13]);
    xmm[0] = (u64)(xmm[12]);
    xmm[13] = (u64)(*(u16*)(&g_rip_1425E7298));
    rdi = (u64)(u32)((u16)(r9));
    r9 = (u64)(u32)(*(u16*)(rdx + rsi*2));
    *(u16*)(rsp + 0x10) = (u16)(xmm[14]);
    *(u16*)(rsp) = (u16)(xmm[15]);
    rax = (u64)(u32)(*(u16*)(rdx + rdi*2));
    xmm[14] = (u64)(*(u16*)(rcx + r9*8));
    xmm[15] = (u64)(*(u16*)(rcx + r9*8 + 4));
    xmm[7] = (u64)(xmm[14]);
    xmm[8] = (u64)(xmm[15]);
    xmm[9] = (u64)(*(u16*)(rcx + rax*8 + 4));
    xmm[10] = (u64)(*(u16*)(rcx + rax*8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_1415A4990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0xa8ULL)));
    zf = ((u64)(rsp) == (u64)(0xa8ULL)); cf = ((u64)(rsp) < (u64)(0xa8ULL)); sf = ((u64)(((rsp) - (0xa8ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    r11 = (u64)(r8 - 1);
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E3CA8));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(rbx);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rsi = (u64)(r8);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rdi = (u64)(r11);
    *(u16*)(rax - 8) = (u16)(r14);
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[13]);
    *(u16*)(rsp + 0x10) = (u16)(xmm[14]);
    *(u16*)(rsp) = (u16)(xmm[15]);
    xmm[15] = (u64)(0);
    return rax;
}

u64 sub_1415A4DAF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    return rax;
}

u64 sub_1415A54A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rdx + r10*8 + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[6]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(xmm[3]);
    xmm[7] = (u64)(xmm[12]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_1415A5B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(rcx - 0xc));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rax - 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rax - 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1415A5B3E;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r9 = (r9 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    L_1415A5B3E:;
    r10 = (u64)(((r10) + (4ULL)));
    zf = ((u64)(((r10) + (4ULL))) == 0); sf = ((u64)(((r10) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (0x20ULL)));
    zf = ((u64)(rcx) == (u64)(0x20ULL)); cf = ((u64)(rcx) < (u64)(0x20ULL)); sf = ((u64)(((rcx) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1415A6670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rcx + 0x1c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r9 + 8));
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    xmm[2] = (u64)(*(u16*)(r8 + 8));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(r8 + 4));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rdx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(r9 + 8));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rdx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(*(u16*)(r9));
    xmm[1] = (u64)(xmm[2]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x10) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(r9 + 4));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rdx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(r8));
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1415A6931(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x85ULL)));
    zf = ((u8)((((u8)(rax)) + (0x85ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x85ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[5] = (u64)(*(u16*)(rcx));
    xmm[2] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(rdx - 0x14));
    xmm[6] = (u64)(*(u16*)(rcx + 4));
    return rax;
}

u64 sub_1415A872D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rbx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[11] = (u64)(*(u16*)(rcx + 0x14));
    *(u16*)(rax - 0x78) = (u16)(xmm[12]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rsp + 0x20) = (u16)(xmm[13]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x10) = (u16)(xmm[14]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(*(u16*)(rcx + 4));
    xmm[1] = (u64)(xmm[11]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1415A8EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    r11 = (u64)(rdx);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    rbx = (u64)(rcx);
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rsp + 0xd8));
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    xmm[9] = (u64)(xmm[8]);
    xmm[9] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    *(u16*)(rax - 0x78) = (u16)(xmm[12]);
    rax = (u64)(u32)(*(u16*)(r8));
    *(u16*)(rsp + 0x20) = (u16)(xmm[13]);
    *(u16*)(rsp + 0x10) = (u16)(xmm[14]);
    *(u16*)(rsp) = (u16)(xmm[15]);
    r10 = (u64)(rax + rax*2);
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    xmm[5] = (u64)(*(u16*)(r11 + r10*4));
    rdx = (u64)(rax + rax*2);
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    xmm[10] = (u64)(*(u16*)(r11 + rdx*4));
    xmm[11] = (u64)(*(u16*)(r11 + rdx*4 + 4));
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(*(u16*)(r11 + r10*4 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(*(u16*)(r11 + rdx*4 + 8));
    rcx = (u64)(rax + rax*2);
    xmm[14] = (u64)(*(u16*)(r11 + rcx*4 + 4));
    xmm[15] = (u64)(*(u16*)(r11 + rcx*4 + 8));
    xmm[13] = (u64)(*(u16*)(r11 + rcx*4));
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(*(u16*)(r11 + r10*4 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(*(u16*)(r11 + r10*4 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(r11 + r10*4 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[14]);
    xmm[3] = (u64)(xmm[14]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(xmm[15]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rbx + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[13]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rbx + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[15]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0xd8) = (u16)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[3]);
    *(u16*)(rsp + 0xb0) = (u16)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1415AA37D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rdx));
    *(u16*)(rsp + 0x20) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(rdx + 4));
    *(u16*)(rsp + 0x10) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(rcx));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(rcx + 4));
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[2]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_1426A9760)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1415AA3FB;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1415AA4AD_sub_1415AA37D(rcx, rdx, r8, r9);
    L_1415AA3FB:;
    xmm[1] = (u64)(xmm[9]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1415AACE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rdi + rax*4 + 0x28));
    xmm[1] = (u64)(*(u16*)(rdi + rax*4 + 0x1c));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + rax*4 + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((u8)(r11));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_1415AB033(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(*(u16*)(rdx + 0x18));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    xmm[5] = (u64)(*(u16*)(rcx + 8));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rdx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    if (!zf) { r10 = (u64)(r8); }
    xmm[6] = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    xmm[7] = (u64)(*(u16*)(rcx + 0xc));
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    xmm[4] = (u64)(xmm[7]);
    xmm[8] = (u64)(*(u16*)(rcx + 0x14));
    if (!zf) { r8 = (u64)(r9); }
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    xmm[1] = (u64)(xmm[8]);
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    return rax;
}

u64 sub_1415AB134(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E6990));
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7268));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1415AC250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x18) = (u16)(r8);
    return rax;
}

u64 sub_1415AD540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0xf8ULL)));
    zf = ((u64)(rsp) == (u64)(0xf8ULL)); cf = ((u64)(rsp) < (u64)(0xf8ULL)); sf = ((u64)(((rsp) - (0xf8ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E7298));
    xmm[0] = (u64)(*(u16*)(rcx + 0xc));
    xmm[1] = (u64)(*(u16*)(rcx + 0x14));
    xmm[4] = (u64)(*(u16*)(r8));
    xmm[2] = (u64)(*(u16*)(r9 + 8));
    xmm[5] = (u64)(*(u16*)(r8 + 4));
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rcx));
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(rcx + 4));
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(*(u16*)(rcx + 8));
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(r9));
    *(u16*)(rax - 0x78) = (u16)(xmm[12]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[13]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[14]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[15]);
    xmm[13] = (u64)(*(u16*)(rdx + 8));
    xmm[15] = (u64)(*(u16*)(rdx));
    xmm[12] = (u64)(*(u16*)(r9 + 4));
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x38) = (u16)(xmm[8]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x40) = (u16)(xmm[10]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x3c) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x108) = (u16)(xmm[0]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x100) = (u16)(xmm[2]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x110) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(xmm[13]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0xc) = (u16)(xmm[12]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[13]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(xmm[11]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    *(u16*)(rsp + 8) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(xmm[12]);
    xmm[10] = (u64)(xmm[15]);
    *(u16*)(rsp + 0x10) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x1c) = (u16)(xmm[3]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x14) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x118) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x24) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x118)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rsp + 0x14));
    xmm[0] = (u64)(*(u16*)(rsp + 0x118));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1415AE340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[12]);
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[13]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(r11 - 0x18));
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r10) = (u16)(xmm[2]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax) = (u16)(xmm[7]);
    xmm[5] = (u64)(*(u16*)(r10));
    goto L_1415AE3E4;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(r8));
    *(u16*)(r10) = (u16)((u32)(r8));
    xmm[7] = (u64)(*(u16*)(rax));
    L_1415AE3E4:;
    xmm[4] = (u64)(*(u16*)(rcx + 0xc));
    r11 = (u64)(rsp + 0xa8);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rcx + 0x10));
    xmm[0] = (u64)(xmm[7]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rcx + 0x14));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(*(u16*)(r11 - 0x38));
    xmm[9] = (u64)(*(u16*)(r11 - 0x48));
    xmm[10] = (u64)(*(u16*)(r11 - 0x58));
    xmm[11] = (u64)(*(u16*)(r11 - 0x68));
    xmm[12] = (u64)(*(u16*)(r11 - 0x78));
    xmm[13] = (u64)(*(u16*)(rsp + 0x20));
    xmm[14] = (u64)(*(u16*)(rsp + 0x10));
    xmm[15] = (u64)(*(u16*)(rsp));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rdx + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rdx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(r11 - 0x28));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1415AF330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(1ULL);
    rax = F_141919360_sub_1415AF330(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415AF370;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058F100_sub_1415AF330(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1415AF382;
    rdx = (u64)((u64)(&g_rip_1427E0028));
    rax = F_140591120_sub_1415AF330(rcx, rdx, r8, r9);
    L_1415AF370:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1415AF382:;
    rdx = (u64)(u32)(1ULL);
    rax = F_1405904A0_sub_1415AF330(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x38);
    return rax;
}

u64 sub_1415AFA5D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0xceULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0xceULL) & 7)) & 7))));
    rax = F_14058F810_sub_1415AFA5D(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141A15DC0_sub_1415AFA5D(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_14058F810_sub_1415AFA5D(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_1407E4A60_sub_1415AFA5D(rcx, rdx, r8, r9);
    goto L_1415AFA9C;
    rdx = (u64)((u64)(&g_rip_1427E00F8));
    rcx = (u64)(rsi);
    rax = F_140591120_sub_1415AFA5D(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rbx));
    L_1415AFA9C:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r14 = (u64)(*(u16*)(rsp + 0x4f8));
    rsi = (u64)(*(u16*)(rsp + 0x4f0));
    return rax;
}

u64 sub_1415AFCA3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0xebff234dULL);
    return rax;
}

u64 sub_1415AFF05(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142CC9D40));
    rax = F_1408634B0_sub_1415AFF05(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0xa0);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)((u64)(&g_rip_142CC9D40));
    rbp = (u64)(rax);
    rax = F_1408634B0_sub_1415AFF05(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415B0167(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142CC9D40));
    rax = F_1408634B0_sub_1415B0167(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0xa0);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)((u64)(&g_rip_142CC9D40));
    rbp = (u64)(rax);
    rax = F_1408634B0_sub_1415B0167(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415B0275(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x2c0) = (u16)((u32)(rdi));
    rcx = (u64)(rsp + 0x20);
    rax = F_141A1F1B0_sub_1415B0275(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x290);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1415DC110_sub_1415B0275(rcx, rdx, r8, r9);
    xmm[1] = (u64)((u32)(rbx));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_1415B0450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_140C493E0_sub_1415B0450(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rbx));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14058F100_sub_1415B0450(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415B0490;
    rax = F_1405904A0_sub_1415B0450(rcx, rdx, r8, r9);
    goto L_1415B04AE;
    L_1415B0490:;
    rax = F_14058F130_sub_1415B0450(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415B04B0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_140590520_sub_1415B0450(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_14132B900_sub_1415B0450(rcx, rdx, r8, r9);
    L_1415B04AE:;
    rdi = (u64)(u32)((u32)(rax));
    L_1415B04B0:;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415B04D0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_14132B6F0_sub_1415B0450(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsi);
    rax = F_140965660_sub_1415B0450(rcx, rdx, r8, r9);
    goto L_1415B04D2;
    L_1415B04D0:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1415B04D2:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1415B06F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp);
    rdi = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(rbx + 1);
    rax = F_14058F100_sub_1415B06F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbx + 1);
    rcx = (u64)(rbp);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415B070E;
    rax = F_1405904A0_sub_1415B06F0(rcx, rdx, r8, r9);
    goto L_1415B072E;
    L_1415B070E:;
    rax = F_14058F130_sub_1415B06F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415B0730;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_1415B06F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_14132B900_sub_1415B06F0(rcx, rdx, r8, r9);
    L_1415B072E:;
    rdi = (u64)(u32)((u32)(rax));
    L_1415B0730:;
    rax = F_1412686F0_sub_1415B06F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1415B074A;
    xmm[1] = (u64)(0);
    rcx = (u64)(rbp);
    rax = F_14058F7F0_sub_1415B06F0(rcx, rdx, r8, r9);
    return F_1415B082C_sub_1415B06F0(rcx, rdx, r8, r9);
    L_1415B074A:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x40) = (u16)(r15);
    rcx = (u64)(u32)(8ULL);
    if (!zf) { rbx = (u64)(u32)((u32)(rcx)); }
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1415B0E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1415B0E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1415B0EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    return rax;
}

u64 sub_1415B2A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0xd8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0xe0) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rbp + 0xe0));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xe0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xe0));
    *(u16*)(rbp + 0xe0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xe0));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xe0) = (u16)(rax);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0xe0));
    *(u16*)(rbp + 0xe0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xd8));
    return rax;
}

u64 sub_1415BCA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(&g_rip_143171284)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1415BCA2B;
    rax = F_14097A680_sub_1415BCA00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(&g_rip_143171284));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rsi = (u64)(u32)((u32)(rdx)); }
    L_1415BCA2B:;
    rdi = (u64)(u32)(*(u16*)(&g_rip_143171288));
    rax = (u64)(u32)(0x10624dd3ULL);
    rbx = (u64)(u32)(*(u16*)(&g_rip_14317128C));
    xmm[1] = (u64)(0);
    rax = (u64)((u32)rax * (u32)((u32)(rsi))); rdx = 0;
    rcx = (u64)(rbp);
    rdx = (u64)(u32)((((u32)(rdx)) >> (6ULL)));
    zf = ((u32)((((u32)(rdx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_1415BCA00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp);
    rax = F_14058F540_sub_1415BCA00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(&g_rip_1431712B8));
    rax = F_141483AB0_sub_1415BCA00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsp + 0x58);
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1417855A0_sub_1415BCA00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    xmm[1] = (u64)(0);
    rcx = (u64)(rbp);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_1415BCA00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    xmm[1] = (u64)(0);
    rcx = (u64)(rbp);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_1415BCA00(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(4ULL);
    return rax;
}

u64 sub_1415BDD4F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(r14);
    *(u8*)(rsp + 0x20) = (u8)((u8)(r13));
    rbp = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    return rax;
}

u64 sub_1415BDF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(rcx);
    rdi = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)(r12 + 1);
    rax = F_14058F100_sub_1415BDF20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1415BE220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(rsi + 1);
    rax = F_14058F100_sub_1415BE220(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rsi + 1);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BE24F;
    rax = F_1405904A0_sub_1415BE220(rcx, rdx, r8, r9);
    goto L_1415BE26F;
    L_1415BE24F:;
    rax = F_14058F130_sub_1415BE220(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1415BE271;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_1415BE220(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_14132B900_sub_1415BE220(rcx, rdx, r8, r9);
    L_1415BE26F:;
    rbx = (u64)(u32)((u32)(rax));
    L_1415BE271:;
    r9 = (u64)(rsp + 0x38);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)((u64)(&g_rip_142CFC0B0));
    return rax;
}

u64 sub_1415BFD10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_1410DEC00_sub_1415BFD10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

} // namespace wow
