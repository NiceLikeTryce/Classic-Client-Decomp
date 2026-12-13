#include "wow/types.h"

namespace wow {

extern void T_sub_1412036F0(void*);
void sub_1412036F0(u8* p) { T_sub_1412036F0(p + (64)); }

extern void A_sub_141236540(void*); void* sub_141236540(u8* p, void* r) { A_sub_141236540(*reinterpret_cast<void**>(p + 0x198)); return r; }

extern void A_sub_141236560(void*); void* sub_141236560(u8* p, void* r) { A_sub_141236560(*reinterpret_cast<void**>(p + 0x198)); return r; }

u32 sub_141203A50(u32* p) { return (p[0] << 16) + p[1]; }

extern u8* A_sub_14123F5B0(u8*); extern void B_sub_14123F5B0(u8); extern u8 g_sub_14123F5B0; extern void C_sub_14123F5B0(u8*); void sub_14123F5B0(u8*, u8* q) { u8* a = A_sub_14123F5B0(q + 0x20); if (*a) { B_sub_14123F5B0(A_sub_14123F5B0(q + 0x20)[1]); return; } C_sub_14123F5B0(&g_sub_14123F5B0); }

extern u8 g_rip_1427C0488;
u64 F_1412019F0_sub_141201B50(u64, u64, u64, u64);
u64 F_141201A54_sub_141201B50(u64, u64, u64, u64);
u64 F_141201CFC_sub_141201D30(u64, u64, u64, u64);
u64 F_1402168D0_sub_141201D5C(u64, u64, u64, u64);
u64 F_140223480_sub_141201D5C(u64, u64, u64, u64);
u64 F_140227F80_sub_141201D5C(u64, u64, u64, u64);
u64 F_140B1A890_sub_141201D5C(u64, u64, u64, u64);
u64 F_14125B64C_sub_141201D5C(u64, u64, u64, u64);
u64 F_14125C6E0_sub_141201D5C(u64, u64, u64, u64);
extern u8 g_rip_141201BE0;
extern u8 g_rip_1427C08D0;
u64 F_140200540_sub_141202084(u64, u64, u64, u64);
u64 F_141201AB0_sub_141202084(u64, u64, u64, u64);
u64 F_141201B48_sub_141202084(u64, u64, u64, u64);
u64 F_140426050_sub_141202240(u64, u64, u64, u64);
u64 F_14097A680_sub_141202240(u64, u64, u64, u64);
u64 F_141201FA8_sub_14120274C(u64, u64, u64, u64);
u64 F_1409BD020_sub_141202C48(u64, u64, u64, u64);
u64 F_14125C80C_sub_141202C48(u64, u64, u64, u64);
extern u8 g_rip_1425E6A50;
u64 F_14020AD90_sub_1412033B0(u64, u64, u64, u64);
u64 F_14120342C_sub_1412036D0(u64, u64, u64, u64);
u64 F_141203444_sub_1412036D0(u64, u64, u64, u64);
u64 F_140414C40_sub_141203FF0(u64, u64, u64, u64);
u64 F_1411FF7EC_sub_1412373F0(u64, u64, u64, u64);
u64 F_14124A650_sub_1412373F0(u64, u64, u64, u64);
extern u8 g_rip_142BBB530;
u64 F_1401FE120_sub_1412386E8(u64, u64, u64, u64);
u64 F_14021CE40_sub_1412386E8(u64, u64, u64, u64);
u64 F_1410DC6D0_sub_1412386E8(u64, u64, u64, u64);
u64 F_1412524DC_sub_1412386E8(u64, u64, u64, u64);
u64 F_14125D6C4_sub_1412386E8(u64, u64, u64, u64);
u64 F_140227F80_sub_141238B8C(u64, u64, u64, u64);
u64 F_141238BC9_sub_141238B8C(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141238B8C(u64, u64, u64, u64);
u64 F_140227F80_sub_14123D0F0(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14123D0F0(u64, u64, u64, u64);
u64 F_1415F05A0_sub_14123D0F0(u64, u64, u64, u64);
u64 F_14162A9D0_sub_14123D0F0(u64, u64, u64, u64);
u64 F_1416B4320_sub_14123D0F0(u64, u64, u64, u64);
u64 F_1416B4C70_sub_14123D0F0(u64, u64, u64, u64);
extern u8 g_rip_1412027D0;
u64 F_140200540_sub_14123D578(u64, u64, u64, u64);
u64 F_140227F80_sub_14123D578(u64, u64, u64, u64);
u64 F_14123D780_sub_14123D578(u64, u64, u64, u64);
u64 F_141268370_sub_14123D578(u64, u64, u64, u64);
u64 F_141868600_sub_14123D578(u64, u64, u64, u64);
u64 F_140227F80_sub_14123D600(u64, u64, u64, u64);
u64 F_141636870_sub_14123D600(u64, u64, u64, u64);
u64 F_140227F80_sub_14123EDA0(u64, u64, u64, u64);
u64 F_141282E60_sub_14123EDA0(u64, u64, u64, u64);
extern u8 g_rip_1427C0CA0;
extern u8 g_rip_1427C0CC8;
u64 F_1406CEA20_sub_14123F490(u64, u64, u64, u64);
u64 F_140227F80_sub_14123F560(u64, u64, u64, u64);
u64 F_14109B8B0_sub_14123F560(u64, u64, u64, u64);
u64 F_14182B1A0_sub_14123F560(u64, u64, u64, u64);
extern u8 g_rip_14120504C;
u64 F_140216EA0_sub_14123F9B0(u64, u64, u64, u64);
u64 F_1410DC6D0_sub_14123F9B0(u64, u64, u64, u64);
u64 F_1411F7E2C_sub_14123F9B0(u64, u64, u64, u64);
u64 F_14123FB1C_sub_14123F9B0(u64, u64, u64, u64);
u64 F_141248510_sub_14123F9B0(u64, u64, u64, u64);
u64 F_141249170_sub_14123F9B0(u64, u64, u64, u64);
u64 F_1412499E0_sub_14123F9B0(u64, u64, u64, u64);
u64 F_141249C90_sub_14123F9B0(u64, u64, u64, u64);
u64 F_141249D30_sub_14123F9B0(u64, u64, u64, u64);
u64 F_141252524_sub_14123F9B0(u64, u64, u64, u64);
u64 F_1412B7190_sub_14123F9B0(u64, u64, u64, u64);
u64 F_1412D6590_sub_14123F9B0(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14123F9B0(u64, u64, u64, u64);
u64 F_141654E40_sub_14123F9B0(u64, u64, u64, u64);

u64 sub_141201B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1427C0488));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412019F0_sub_141201B50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x28ULL)));
    zf = ((u64)(((rax) + (0x28ULL))) == 0); sf = ((u64)(((rax) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_141201A54_sub_141201B50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x18) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x20) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141201D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    return F_141201CFC_sub_141201D30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rsp + 0x10) = (u8)((u8)(rdx));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 8));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x10));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(rsp + 8));
    return rax;
    return rax;
}

u64 sub_141201D5C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = F_140227F80_sub_141201D5C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = F_140B1A890_sub_141201D5C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = F_14125C6E0_sub_141201D5C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(*(u16*)(rax + 8));
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*8);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_140223480_sub_141201D5C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141201E0B;
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = F_14125B64C_sub_141201D5C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    r9 = (r9 & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x20));
    r8 = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_1402168D0_sub_141201D5C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rax + 8) = (u16)(rcx);
    L_141201E0B:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141202084(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1427C08D0));
    *(u16*)(rax + 0x1a0) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0xe9b0ULL)));
    zf = ((u64)(((rax) + (0xe9b0ULL))) == 0); sf = ((u64)(((rax) + (0xe9b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_141201BE0));
    r8 = (u64)(u32)(0x21eULL);
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rax);
    rax = F_140200540_sub_141202084(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x11c80ULL)));
    zf = ((u64)(((rax) + (0x11c80ULL))) == 0); sf = ((u64)(((rax) + (0x11c80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_141201BE0));
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rax);
    rax = F_140200540_sub_141202084(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rax + 0x11c98) = (u16)(0xffffffffULL);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rax + 0x11c9c) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x11ca0ULL)));
    zf = ((u64)(((rax) + (0x11ca0ULL))) == 0); sf = ((u64)(((rax) + (0x11ca0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141201B48_sub_141202084(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x11cf0ULL)));
    zf = ((u64)(((rax) + (0x11cf0ULL))) == 0); sf = ((u64)(((rax) + (0x11cf0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141201AB0_sub_141202084(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x11d40ULL)));
    zf = ((u64)(((rax) + (0x11d40ULL))) == 0); sf = ((u64)(((rax) + (0x11d40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_141202240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x11e38ULL)));
    zf = ((u64)(((rax) + (0x11e38ULL))) == 0); sf = ((u64)(((rax) + (0x11e38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140426050_sub_141202240(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u8*)(rax + 0x11e48) = (u8)(0ULL);
    rax = F_14097A680_sub_141202240(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14120274C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)(*(u16*)(rcx + 8));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_141201FA8_sub_14120274C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141202C48(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    rax = F_1409BD020_sub_141202C48(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x2f60ULL)));
    zf = ((u64)(((rax) + (0x2f60ULL))) == 0); sf = ((u64)(((rax) + (0x2f60ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_14125C80C_sub_141202C48(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x2f78ULL)));
    zf = ((u64)(((rax) + (0x2f78ULL))) == 0); sf = ((u64)(((rax) + (0x2f78ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_14125C80C_sub_141202C48(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u16*)(rax + 0x2f90));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + 0x2f90) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u16*)(rax + 0x2f90));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffdULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + 0x2f90) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u16*)(rax + 0x2f90));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffbULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + 0x2f90) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u16*)(rax + 0x2f90));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff7ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + 0x2f90) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    return rax;
}

u64 sub_1412033B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1412033B0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412036D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141203444_sub_1412036D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x228);
    rax = F_14120342C_sub_1412036D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14120342C_sub_1412036D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141203700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r8);
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141203FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(8ULL);
    rax = F_140414C40_sub_141203FF0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    return rax;
}

u64 sub_141236F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 4) = (u16)(0x40ULL);
    *(u16*)(rsp + 8) = (u16)(0x40ULL);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141236FD8;
    L_141236F94:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141236FBA;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    goto L_141236F94;
    L_141236FBA:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141236FCA;
    *(u16*)(rsp) = (u16)(1ULL);
    goto L_141236FD1;
    L_141236FCA:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp) = (u16)((u32)(rax));
    L_141236FD1:;
    rax = (u64)(u32)(*(u16*)(rsp));
    goto L_141236FE9;
    goto L_141236FE9;
    L_141236FD8:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x18) = (u16)(0x40ULL);
    rax = (u64)(u32)(0x40ULL);
    L_141236FE9:;
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141236FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 4) = (u16)(0x20ULL);
    *(u16*)(rsp + 8) = (u16)(0x20ULL);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141237058;
    L_141237014:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123703A;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    goto L_141237014;
    L_14123703A:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14123704A;
    *(u16*)(rsp) = (u16)(1ULL);
    goto L_141237051;
    L_14123704A:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp) = (u16)((u32)(rax));
    L_141237051:;
    rax = (u64)(u32)(*(u16*)(rsp));
    goto L_141237069;
    goto L_141237069;
    L_141237058:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x18) = (u16)(0x20ULL);
    rax = (u64)(u32)(0x20ULL);
    L_141237069:;
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141237070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 4) = (u16)(0xaULL);
    *(u16*)(rsp + 8) = (u16)(0xaULL);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1412370D8;
    L_141237094:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412370BA;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    goto L_141237094;
    L_1412370BA:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1412370CA;
    *(u16*)(rsp) = (u16)(1ULL);
    goto L_1412370D1;
    L_1412370CA:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp) = (u16)((u32)(rax));
    L_1412370D1:;
    rax = (u64)(u32)(*(u16*)(rsp));
    goto L_1412370E9;
    goto L_1412370E9;
    L_1412370D8:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x18) = (u16)(0xaULL);
    rax = (u64)(u32)(0xaULL);
    L_1412370E9:;
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412373F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_1411FF7EC_sub_1412373F0(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x23) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u8*)(rax + 2));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x23));
    rax = F_14124A650_sub_1412373F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237428;
    *(u16*)(rsp + 0x2c) = (u16)(0ULL);
    goto L_141237430;
    L_141237428:;
    *(u16*)(rsp + 0x2c) = (u16)(1ULL);
    L_141237430:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x2c));
    goto L_141237438;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141237438:;
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141238620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x2b10) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x2b14) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x2b18) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412386E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1401FE120_sub_1412386E8(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x258ULL)));
    zf = ((u64)(((rsp) + (0x258ULL))) == 0); sf = ((u64)(((rsp) + (0x258ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0xe5622882ULL)));
    zf = ((u32)((((u32)(rax)) + (0xe5622882ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xe5622882ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xeULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xeULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xeULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BBB530));
    return F_14125D6C4_sub_1412386E8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1410DC6D0_sub_1412386E8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1412524DC_sub_1412386E8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rax + 0x11d58));
    rax = F_14021CE40_sub_1412386E8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141238B8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238B8C(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x245ULL);
    rax = F_1415D8A00_sub_141238B8C(rcx, rdx, r8, r9);
    return F_141238BC9_sub_141238B8C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238B8C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14123D0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(*(u16*)(rax + 0x20));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14123D163;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(*(u16*)(rax + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 4));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123D135;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123D141;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123D14D;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123D159;
    goto L_14123D163;
    L_14123D135:;
    rcx = (u64)(u32)(0x1daULL);
    rax = F_1415D8A00_sub_14123D0F0(rcx, rdx, r8, r9);
    goto L_14123D163;
    L_14123D141:;
    rcx = (u64)(u32)(0x1dbULL);
    rax = F_1415D8A00_sub_14123D0F0(rcx, rdx, r8, r9);
    goto L_14123D163;
    L_14123D14D:;
    rcx = (u64)(u32)(0x1dcULL);
    rax = F_1415D8A00_sub_14123D0F0(rcx, rdx, r8, r9);
    goto L_14123D163;
    L_14123D159:;
    rcx = (u64)(u32)(0x1ddULL);
    rax = F_1415D8A00_sub_14123D0F0(rcx, rdx, r8, r9);
    L_14123D163:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(*(u16*)(rax + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = F_1415F05A0_sub_14123D0F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = F_1416B4320_sub_14123D0F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123D1FA;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_1416B4C70_sub_14123D0F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140227F80_sub_14123D0F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14123D1FA;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D0F0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D0F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 4));
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x24));
    rax = F_14162A9D0_sub_14123D0F0(rcx, rdx, r8, r9);
    L_14123D1FA:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123D578(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14123D57F;
    return F_14123D780_sub_14123D578(rcx, rdx, r8, r9);
    L_14123D57F:;
    r9 = (u64)((u64)(&g_rip_1412027D0));
    r8 = (u64)(u32)(0x20ULL);
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rsp + 0xd0);
    rax = F_140200540_sub_14123D578(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x20ULL);
    rdx = (u64)(rsp + 0xd0);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = F_141868600_sub_14123D578(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    rax = F_141268370_sub_14123D578(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xea0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D578(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x204ULL)));
    zf = ((u64)(((rax) + (0x204ULL))) == 0); sf = ((u64)(((rax) + (0x204ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    return rax;
}

u64 sub_14123D600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x64ULL)));
    zf = ((u8)((((u8)(rax)) & (0x64ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x64ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0xd0);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r9 = (u64)(*(u16*)(rsp + 0x88));
    r8 = (u64)(u32)(0xbb9ULL);
    rdx = (u64)(rsp + 0x2d0);
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rax = F_141636870_sub_14123D600(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0xea0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D600(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x16bcULL)));
    zf = ((u64)(((rax) + (0x16bcULL))) == 0); sf = ((u64)(((rax) + (0x16bcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xea0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D600(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x12bcULL)));
    zf = ((u64)(((rax) + (0x12bcULL))) == 0); sf = ((u64)(((rax) + (0x12bcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xea0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D600(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x17c8));
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xea0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D600(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x11bcULL)));
    zf = ((u64)(((rax) + (0x11bcULL))) == 0); sf = ((u64)(((rax) + (0x11bcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xea0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14123EDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rax)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_140227F80_sub_14123EDA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123EDA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123EDA0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x20));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x24));
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_141282E60_sub_14123EDA0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123F490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_14123F4BA;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_1427C0CA0));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1406CEA20_sub_14123F490(rcx, rdx, r8, r9);
    goto L_14123F4BA;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_1427C0CC8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1406CEA20_sub_14123F490(rcx, rdx, r8, r9);
    L_14123F4BA:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123F560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123F560(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123F560(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_14182B1A0_sub_14123F560(rcx, rdx, r8, r9);
    rax = F_14109B8B0_sub_14123F560(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123F9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = F_141249170_sub_14123F9B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123F9EF;
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = F_141249D30_sub_14123F9B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123F9EF;
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = F_141249C90_sub_14123F9B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123F9EF;
    rax = F_141248510_sub_14123F9B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123F9F4;
    L_14123F9EF:;
    goto L_14123FB13;
    L_14123F9F4:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141654E40_sub_14123F9B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123FA11;
    rcx = (u64)(u32)(0x97ULL);
    rax = F_1415D8A00_sub_14123F9B0(rcx, rdx, r8, r9);
    goto L_14123FB13;
    L_14123FA11:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = F_1412B7190_sub_14123F9B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123FA55;
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = F_1412499E0_sub_14123F9B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123FA50;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = F_14123FB1C_sub_14123F9B0(rcx, rdx, r8, r9);
    L_14123FA50:;
    goto L_14123FB13;
    L_14123FA55:;
    rax = (u64)(*(u16*)(rsp + 0xc0));
    { u16 _a = (u16)(*(u16*)(rax + 0x11d58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14123FA9C;
    rax = (u64)(rsp + 0x80);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14120504C));
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_1411F7E2C_sub_14123F9B0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_140216EA0_sub_14123F9B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rcx + 0x11d58) = (u16)(rax);
    L_14123FA9C:;
    rax = (u64)(*(u16*)(rsp + 0xc0));
    rax = (u64)(u32)(*(u16*)(rax + 0x11c9c));
    rax = (u64)(u32)((((u32)(rax)) | (2ULL)));
    zf = ((u32)((((u32)(rax)) | (2ULL))) == 0); sf = ((u32)((((u32)(rax)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rcx + 0x11c9c) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = F_1412D6590_sub_14123F9B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123FB13;
    { u16 _a = (u16)(*(u16*)(rsp + 0xd0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123FAFD;
    rax = (u64)(*(u16*)(rsp + 0xc0));
    rax = (u64)(u32)(*(u16*)(rax + 0x11c9c));
    rax = (u64)(u32)((((u32)(rax)) | (8ULL)));
    zf = ((u32)((((u32)(rax)) | (8ULL))) == 0); sf = ((u32)((((u32)(rax)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rcx + 0x11c9c) = (u16)((u32)(rax));
    L_14123FAFD:;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x34));
    rax = F_1410DC6D0_sub_14123F9B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = F_141252524_sub_14123F9B0(rcx, rdx, r8, r9);
    L_14123FB13:;
    rsp = (u64)(((rsp) + (0xb8ULL)));
    zf = ((u64)(((rsp) + (0xb8ULL))) == 0); sf = ((u64)(((rsp) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 F_1401FE830_sub_141200188(u64, u64, u64, u64);
u64 F_14071CB80_sub_141200188(u64, u64, u64, u64);
u64 F_141241C80_sub_141200188(u64, u64, u64, u64);
u64 F_141245250_sub_141200188(u64, u64, u64, u64);
u64 F_14125D898_sub_141200188(u64, u64, u64, u64);
u64 F_1401FE830_sub_141200454(u64, u64, u64, u64);
u64 F_140821F70_sub_141200454(u64, u64, u64, u64);
u64 F_141241C80_sub_141200454(u64, u64, u64, u64);
u64 F_141245250_sub_141200454(u64, u64, u64, u64);
u64 F_14125D898_sub_141200454(u64, u64, u64, u64);
u64 F_1401FE830_sub_141200720(u64, u64, u64, u64);
u64 F_140821F70_sub_141200720(u64, u64, u64, u64);
u64 F_141241C80_sub_141200720(u64, u64, u64, u64);
u64 F_141245250_sub_141200720(u64, u64, u64, u64);
u64 F_14125D898_sub_141200720(u64, u64, u64, u64);
u64 F_1401FE830_sub_1412009F0(u64, u64, u64, u64);
u64 F_140711260_sub_1412009F0(u64, u64, u64, u64);
u64 F_141241C80_sub_1412009F0(u64, u64, u64, u64);
u64 F_141245250_sub_1412009F0(u64, u64, u64, u64);
u64 F_14125D898_sub_1412009F0(u64, u64, u64, u64);
u64 F_140209E60_sub_141203C68(u64, u64, u64, u64);
u64 F_141239A41_sub_141239768(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141239768(u64, u64, u64, u64);
u64 F_1415D8CA0_sub_141239768(u64, u64, u64, u64);
u64 F_141861320_sub_141239FB8(u64, u64, u64, u64);
u64 F_14123DBC9_sub_14123DC28(u64, u64, u64, u64);
u64 F_141281570_sub_14123DC28(u64, u64, u64, u64);
u64 F_141282050_sub_14123DC28(u64, u64, u64, u64);

u64 sub_141200188(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x58));
    rax = F_14125D898_sub_141200188(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412001BA;
    *(u16*)(rsp + 0x34) = (u16)(1ULL);
    goto L_1412001C2;
    L_1412001BA:;
    *(u16*)(rsp + 0x34) = (u16)(0ULL);
    L_1412001C2:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x34));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412001E1;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_141200188(rcx, rdx, r8, r9);
    goto L_141200315;
    L_1412001E1:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_141200188(rcx, rdx, r8, r9);
    goto L_141200315;
    goto L_141200313;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200188(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rax = F_14071CB80_sub_141200188(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rax = F_141245250_sub_141200188(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*4);
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_141200188(rcx, rdx, r8, r9);
    goto L_141200315;
    goto L_141200313;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200188(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    goto L_141200315;
    goto L_141200313;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x4c));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200188(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rsp + 0x38))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rsp + 0x38))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    goto L_141200315;
    L_141200313:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141200315:;
    rsp = (u64)(((rsp) + (0xf8ULL)));
    zf = ((u64)(((rsp) + (0xf8ULL))) == 0); sf = ((u64)(((rsp) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141200454(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14125D898_sub_141200454(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14120048A;
    *(u16*)(rsp + 0x34) = (u16)(1ULL);
    goto L_141200492;
    L_14120048A:;
    *(u16*)(rsp + 0x34) = (u16)(0ULL);
    L_141200492:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x34));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412004B1;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_141200454(rcx, rdx, r8, r9);
    goto L_1412005E5;
    L_1412004B1:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_141200454(rcx, rdx, r8, r9);
    goto L_1412005E5;
    goto L_1412005E3;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200454(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rax = F_140821F70_sub_141200454(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rax = F_141245250_sub_141200454(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*4);
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_141200454(rcx, rdx, r8, r9);
    goto L_1412005E5;
    goto L_1412005E3;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200454(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    goto L_1412005E5;
    goto L_1412005E3;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x4c));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200454(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rsp + 0x38))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rsp + 0x38))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    goto L_1412005E5;
    L_1412005E3:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1412005E5:;
    rsp = (u64)(((rsp) + (0xf8ULL)));
    zf = ((u64)(((rsp) + (0xf8ULL))) == 0); sf = ((u64)(((rsp) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141200720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0xd0);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_14125D898_sub_141200720(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14120075A;
    *(u16*)(rsp + 0x34) = (u16)(1ULL);
    goto L_141200762;
    L_14120075A:;
    *(u16*)(rsp + 0x34) = (u16)(0ULL);
    L_141200762:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x34));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141200781;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_141200720(rcx, rdx, r8, r9);
    goto L_1412008B5;
    L_141200781:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_141200720(rcx, rdx, r8, r9);
    goto L_1412008B5;
    goto L_1412008B3;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200720(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rax = F_140821F70_sub_141200720(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rax = F_141245250_sub_141200720(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*4);
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_141200720(rcx, rdx, r8, r9);
    goto L_1412008B5;
    goto L_1412008B3;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200720(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    goto L_1412008B5;
    goto L_1412008B3;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x4c));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200720(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rsp + 0x38))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rsp + 0x38))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    goto L_1412008B5;
    L_1412008B3:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1412008B5:;
    rsp = (u64)(((rsp) + (0xf8ULL)));
    zf = ((u64)(((rsp) + (0xf8ULL))) == 0); sf = ((u64)(((rsp) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412009F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0xd0);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_14125D898_sub_1412009F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141200A2A;
    *(u16*)(rsp + 0x34) = (u16)(1ULL);
    goto L_141200A32;
    L_141200A2A:;
    *(u16*)(rsp + 0x34) = (u16)(0ULL);
    L_141200A32:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x34));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141200A51;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_1412009F0(rcx, rdx, r8, r9);
    goto L_141200B85;
    L_141200A51:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_1412009F0(rcx, rdx, r8, r9);
    goto L_141200B85;
    goto L_141200B83;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_1412009F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rax = F_140711260_sub_1412009F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rax = F_141245250_sub_1412009F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*4);
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_1412009F0(rcx, rdx, r8, r9);
    goto L_141200B85;
    goto L_141200B83;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_1412009F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    goto L_141200B85;
    goto L_141200B83;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x4c));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_1412009F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rsp + 0x38))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rsp + 0x38))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    goto L_141200B85;
    L_141200B83:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141200B85:;
    rsp = (u64)(((rsp) + (0xf8ULL)));
    zf = ((u64)(((rsp) + (0xf8ULL))) == 0); sf = ((u64)(((rsp) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141203C68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    goto L_141203C72;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141203C72:;
    *(u16*)(rcx) = (u16)(r10);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141203C9E;
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141203C68(rcx, rdx, r8, r9);
    L_141203C9E:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412040B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x76afdbb4) = (u8)(((*(u8*)(rbx - 0x76afdbb4)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x76afdbb4)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x76afdbb4)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL) + (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) + (0x38ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x38ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x38ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141239768(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) >> ((0x48ULL) & 7)) | ((u8)(*(u8*)(rax)) << ((8 - ((0x48ULL) & 7)) & 7))));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)(0x64ULL);
    rax = F_1415D8A00_sub_141239768(rcx, rdx, r8, r9);
    return F_141239A41_sub_141239768(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(1ULL);
    rax = F_1415D8CA0_sub_141239768(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141239FB8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((i32)(*(u16*)(rax + 8)) * (i32)(0x80ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    goto L_141239FF6;
    L_141239FE6:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(((rax) + (0x80ULL)));
    zf = ((u64)(((rax) + (0x80ULL))) == 0); sf = ((u64)(((rax) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    L_141239FF6:;
    rax = (u64)(*(u16*)(rsp + 0x38));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123A018;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_141861320_sub_141239FB8(rcx, rdx, r8, r9);
    goto L_141239FE6;
    L_14123A018:;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123DC28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rax = (u64)(((long long)(rax) * (long long)(0x18ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123DC75;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 4));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x48));
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rsp + 0x80);
    rax = F_141281570_sub_14123DC28(rcx, rdx, r8, r9);
    goto L_14123DCB0;
    L_14123DC75:;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x41));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 4));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x48));
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rsp + 0x80);
    rax = F_141282050_sub_14123DC28(rcx, rdx, r8, r9);
    L_14123DCB0:;
    return F_14123DBC9_sub_14123DC28(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 F_140227F80_sub_14123DCC0(u64, u64, u64, u64);
extern u8 g_rip_1427C0AE0;
u64 F_140227F80_sub_14123EE00(u64, u64, u64, u64);
u64 F_1411F8610_sub_14123EE00(u64, u64, u64, u64);
u64 F_141284820_sub_14123EE00(u64, u64, u64, u64);
u64 F_1413E1200_sub_14123EE00(u64, u64, u64, u64);
u64 F_1413E9990_sub_14123EE00(u64, u64, u64, u64);
u64 F_141484300_sub_14123EE00(u64, u64, u64, u64);
u64 F_1415F1090_sub_14123EE00(u64, u64, u64, u64);
u64 F_142375580_sub_14123EE00(u64, u64, u64, u64);
u64 F_1423755E0_sub_14123EE00(u64, u64, u64, u64);
u64 F_1401FE120_sub_14123F600(u64, u64, u64, u64);
u64 F_140227F80_sub_14123F600(u64, u64, u64, u64);
u64 F_1402BA7B0_sub_14123F600(u64, u64, u64, u64);
u64 F_1410422B0_sub_14123F600(u64, u64, u64, u64);
u64 F_1411F8610_sub_14123F600(u64, u64, u64, u64);
u64 F_141246040_sub_14123F600(u64, u64, u64, u64);
u64 F_14124A290_sub_14123F600(u64, u64, u64, u64);
u64 F_14124A420_sub_14123F600(u64, u64, u64, u64);

u64 sub_14123DCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0xa8ULL)));
    zf = ((u64)(rsp) == (u64)(0xa8ULL)); cf = ((u64)(rsp) < (u64)(0xa8ULL)); sf = ((u64)(((rsp) - (0xa8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123DCC0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x80) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123DCC0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123DCC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0x54) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14123EE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0xc8ULL)));
    zf = ((u64)(rsp) == (u64)(0xc8ULL)); cf = ((u64)(rsp) < (u64)(0xc8ULL)); sf = ((u64)(((rsp) - (0xc8ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x44) = (u16)(0ULL);
    goto L_14123EE20;
    L_14123EE16:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    L_14123EE20:;
    rax = (u64)(*(u16*)(rsp + 0xd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123EE00(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x88)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14123F088;
    rax = (u64)(*(u16*)(rsp + 0xd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123EE00(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rax = (u64)(((long long)(rax) * (long long)(0x20ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x1c));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123EF08;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0x14ULL)));
    zf = ((u64)(((rax) + (0x14ULL))) == 0); sf = ((u64)(((rax) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)(*(u8*)(rax + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123EEDA;
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    goto L_14123EEE3;
    L_14123EEDA:;
    *(u16*)(rsp + 0x70) = (u16)(0ULL);
    L_14123EEE3:;
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123EF03;
    rcx = (u64)(*(u16*)(rsp + 0x98));
    rax = F_1411F8610_sub_14123EE00(rcx, rdx, r8, r9);
    L_14123EF03:;
    goto L_14123F083;
    L_14123EF08:;
    rax = (u64)(*(u16*)(rsp + 0xd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123EE00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rax = F_1423755E0_sub_14123EE00(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    r8 = (u64)(u32)(0x100ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rax = F_142375580_sub_14123EE00(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123F083;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rcx + 0x10));
    rcx = (u64)(rax);
    rax = F_1415F1090_sub_14123EE00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u8*)(rax + 0x10));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123EE00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123EE00(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x5c));
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rax = F_141284820_sub_14123EE00(rcx, rdx, r8, r9);
    rax = F_1413E9990_sub_14123EE00(rcx, rdx, r8, r9);
    rax = (u64)(u32)((long long)(signed char)((u8)(rax)));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    r9 = (u64)(u32)(0x1610ULL);
    r8 = (u64)((u64)(&g_rip_1427C0AE0));
    rdx = (u64)(u32)((u32)(rax));
    rax = F_141484300_sub_14123EE00(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123F083;
    rax = (u64)(*(u16*)(rsp + 0xd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123EE00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x10));
    *(u8*)(rsp + 0x41) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0xd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123EE00(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x60));
    r8 = (r8 & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x41));
    rdx = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = F_1413E1200_sub_14123EE00(rcx, rdx, r8, r9);
    L_14123F083:;
    goto L_14123EE16;
    L_14123F088:;
    rsp = (u64)(((rsp) + (0xc8ULL)));
    zf = ((u64)(((rsp) + (0xc8ULL))) == 0); sf = ((u64)(((rsp) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123EE00(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123EE00(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123EE00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123EE00(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x24));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x40));
    *(u8*)(rsp + 0x42) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123F122;
    *(u8*)(rsp + 0x41) = (u8)(1ULL);
    goto L_14123F127;
    L_14123F122:;
    *(u8*)(rsp + 0x41) = (u8)(0ULL);
    L_14123F127:;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x42));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x41));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    r9 = (u64)(u32)(7ULL);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x44));
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(rsp + 0x58);
    rax = F_141284820_sub_14123EE00(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123F600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123F600(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123F600(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123F600(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x14));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123F600(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x18));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14123F6A8;
    rax = F_1402BA7B0_sub_14123F600(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_14124A290_sub_14123F600(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123F69A;
    rax = F_1402BA7B0_sub_14123F600(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_14124A420_sub_14123F600(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123F6A8;
    L_14123F69A:;
    rax = F_141246040_sub_14123F600(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123F6A8;
    rax = F_1410422B0_sub_14123F600(rcx, rdx, r8, r9);
    L_14123F6A8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123F6B8;
    rcx = (u64)(rsp + 0x30);
    rax = F_1401FE120_sub_14123F600(rcx, rdx, r8, r9);
    L_14123F6B8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123F6C8;
    rcx = (u64)(rsp + 0x24);
    rax = F_1401FE120_sub_14123F600(rcx, rdx, r8, r9);
    L_14123F6C8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123F6D8;
    rcx = (u64)(rsp + 0x28);
    rax = F_1411F8610_sub_14123F600(rcx, rdx, r8, r9);
    L_14123F6D8:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 F_141201A54_sub_141201AEC(u64, u64, u64, u64);
u64 F_141237FA0_sub_141201AEC(u64, u64, u64, u64);
u64 F_141237FA0_sub_141201BAC(u64, u64, u64, u64);
u64 F_14125C83C_sub_141201E40(u64, u64, u64, u64);
extern u8 g_rip_1403F2250;
u64 F_140200540_sub_14120215C(u64, u64, u64, u64);
u64 F_141201A54_sub_14120215C(u64, u64, u64, u64);
u64 F_141240070_sub_14120215C(u64, u64, u64, u64);
u64 F_141240070_sub_141202218(u64, u64, u64, u64);
u64 F_140426050_sub_141202B90(u64, u64, u64, u64);
u64 F_140C33B80_sub_141202B90(u64, u64, u64, u64);
u64 F_140C381F0_sub_141202B90(u64, u64, u64, u64);
u64 F_14125C80C_sub_141202B90(u64, u64, u64, u64);
u64 F_14120334C_sub_1412034B4(u64, u64, u64, u64);
extern u8 g_rip_14120334C;
u64 F_1412032D0_sub_141203546(u64, u64, u64, u64);
u64 F_140212DF0_sub_14120355E(u64, u64, u64, u64);
u64 F_141203808_sub_1412037A0(u64, u64, u64, u64);
u64 F_14120385B_sub_14120382C(u64, u64, u64, u64);
u64 F_141647D40_sub_141204158(u64, u64, u64, u64);
u64 F_141243130_sub_14120418C(u64, u64, u64, u64);
u64 F_141245920_sub_14120418C(u64, u64, u64, u64);
extern u8 g_rip_14277A7F0;
extern u8 g_rip_142CFA590;
u64 F_1401FE190_sub_141237574(u64, u64, u64, u64);
u64 F_14029C5A0_sub_141237574(u64, u64, u64, u64);
u64 F_1408634B0_sub_141237574(u64, u64, u64, u64);
u64 F_1409C5270_sub_141237574(u64, u64, u64, u64);
u64 F_140B8D950_sub_141237574(u64, u64, u64, u64);
u64 F_1411EAF20_sub_141237574(u64, u64, u64, u64);
u64 F_1411F8594_sub_141237574(u64, u64, u64, u64);
u64 F_1411FCDF4_sub_141237574(u64, u64, u64, u64);
u64 F_141203A60_sub_141237574(u64, u64, u64, u64);
u64 F_141203BA0_sub_141237574(u64, u64, u64, u64);
u64 F_141244EF0_sub_141237574(u64, u64, u64, u64);
u64 F_141246420_sub_141237574(u64, u64, u64, u64);
u64 F_14124933C_sub_141237574(u64, u64, u64, u64);
u64 F_141249680_sub_141237574(u64, u64, u64, u64);
u64 F_141249FF0_sub_141237574(u64, u64, u64, u64);
u64 F_1412686F0_sub_141237574(u64, u64, u64, u64);
u64 F_1412B72F0_sub_141237574(u64, u64, u64, u64);
u64 F_1412CD830_sub_141237574(u64, u64, u64, u64);
u64 F_1412D6660_sub_141237574(u64, u64, u64, u64);
u64 F_1412D6EE0_sub_141237574(u64, u64, u64, u64);
u64 F_1415E3EF0_sub_141237574(u64, u64, u64, u64);
extern u8 g_rip_1431713A8;
u64 F_1412386F0_sub_141238650(u64, u64, u64, u64);
u64 F_141244960_sub_141238650(u64, u64, u64, u64);
u64 F_141249140_sub_141238650(u64, u64, u64, u64);
u64 F_1412541B0_sub_141238650(u64, u64, u64, u64);
u64 F_140227F80_sub_1412387E4(u64, u64, u64, u64);
u64 F_140A59F40_sub_1412387E4(u64, u64, u64, u64);
u64 F_14123851C_sub_1412387E4(u64, u64, u64, u64);
u64 F_1412387CB_sub_1412387E4(u64, u64, u64, u64);
u64 F_141238BC9_sub_141238B68(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141238B68(u64, u64, u64, u64);
u64 F_140227F80_sub_141238D78(u64, u64, u64, u64);
u64 F_141238FCE_sub_141238D78(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141238D78(u64, u64, u64, u64);
u64 F_140227F80_sub_1412393D4(u64, u64, u64, u64);
u64 F_1415D8A00_sub_1412393D4(u64, u64, u64, u64);
u64 F_140227F80_sub_1412394EC(u64, u64, u64, u64);
u64 F_14123954D_sub_1412394EC(u64, u64, u64, u64);
u64 F_1415D8A00_sub_1412394EC(u64, u64, u64, u64);
u64 F_141918B50_sub_1412394EC(u64, u64, u64, u64);
u64 F_140227F80_sub_141239788(u64, u64, u64, u64);
u64 F_141239A41_sub_141239788(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141239788(u64, u64, u64, u64);
u64 F_140227F80_sub_1412397B0(u64, u64, u64, u64);
u64 F_141239816_sub_1412397B0(u64, u64, u64, u64);
u64 F_1415D8A00_sub_1412397B0(u64, u64, u64, u64);
u64 F_140227F80_sub_141239EF8(u64, u64, u64, u64);
u64 F_14109AB90_sub_141239EF8(u64, u64, u64, u64);
u64 F_140227F80_sub_14123A5F0(u64, u64, u64, u64);
u64 F_14123A98E_sub_14123A5F0(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14123A5F0(u64, u64, u64, u64);
u64 F_14123A98E_sub_14123A660(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14123A660(u64, u64, u64, u64);
extern u8 g_rip_14109B150;
u64 F_140227F80_sub_14123BC28(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_14123BC28(u64, u64, u64, u64);
u64 F_140517E00_sub_14123BC28(u64, u64, u64, u64);
u64 F_141098EB0_sub_14123BC28(u64, u64, u64, u64);
u64 F_141201C84_sub_14123BC28(u64, u64, u64, u64);
u64 F_1412EA8B0_sub_14123BC28(u64, u64, u64, u64);
u64 F_141484370_sub_14123BC28(u64, u64, u64, u64);
u64 F_1415EF620_sub_14123BC28(u64, u64, u64, u64);
u64 F_140227F80_sub_14123BEC8(u64, u64, u64, u64);
u64 F_141868670_sub_14123BEC8(u64, u64, u64, u64);
u64 F_140227F80_sub_14123C01C(u64, u64, u64, u64);
u64 F_1418675B0_sub_14123C01C(u64, u64, u64, u64);
u64 F_140227F80_sub_14123CAE0(u64, u64, u64, u64);
u64 F_140426050_sub_14123CAE0(u64, u64, u64, u64);
u64 F_141202808_sub_14123CAE0(u64, u64, u64, u64);
u64 F_14125DE78_sub_14123CAE0(u64, u64, u64, u64);
u64 F_14125DF30_sub_14123CAE0(u64, u64, u64, u64);
u64 F_1418666F0_sub_14123CAE0(u64, u64, u64, u64);
u64 F_14186A780_sub_14123CAE0(u64, u64, u64, u64);
u64 F_140227F80_sub_14123D6D8(u64, u64, u64, u64);
u64 F_140227F80_sub_14123D864(u64, u64, u64, u64);
u64 F_140227F80_sub_14123D8A8(u64, u64, u64, u64);
u64 F_140227F80_sub_14123DB88(u64, u64, u64, u64);
extern u8 g_rip_142CCC020;
u64 F_1401FE120_sub_14123DD28(u64, u64, u64, u64);
u64 F_140227F80_sub_14123DD28(u64, u64, u64, u64);
u64 F_1408860C0_sub_14123DD28(u64, u64, u64, u64);
u64 F_1412826D0_sub_14123DD28(u64, u64, u64, u64);
u64 F_142375580_sub_14123DD28(u64, u64, u64, u64);
u64 F_1423755E0_sub_14123DD28(u64, u64, u64, u64);
u64 F_14123F180_sub_14123F160(u64, u64, u64, u64);
extern u8 g_rip_142F879E8;
u64 F_140227F80_sub_14123F4C0(u64, u64, u64, u64);
u64 F_141203970_sub_14123F4C0(u64, u64, u64, u64);
u64 F_14123F5A9_sub_14123F4C0(u64, u64, u64, u64);
u64 F_1412443A0_sub_14123F4C0(u64, u64, u64, u64);
u64 F_14182E0E0_sub_14123F4C0(u64, u64, u64, u64);
u64 F_1410BFAF0_sub_14123F834(u64, u64, u64, u64);
u64 F_1411EAF20_sub_14123F834(u64, u64, u64, u64);
u64 F_14123FB13_sub_14123F834(u64, u64, u64, u64);
u64 F_1412C6860_sub_14123F834(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14123F834(u64, u64, u64, u64);

u64 sub_141201AEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141201A54_sub_141201AEC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x18) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x20) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_141237FA0_sub_141201AEC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x48) = (u16)(0xffffffffULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141201BAC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_141237FA0_sub_141201BAC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x48) = (u16)(0xffffffffULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x4c) = (u16)(0x80000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 8) = (u16)(0ULL);
    return rax;
}

u64 sub_141201E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_14125C83C_sub_141201E40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141202010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0xc) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14120215C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141240070_sub_14120215C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rax + 0x11d58) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x11d60ULL)));
    zf = ((u64)(((rax) + (0x11d60ULL))) == 0); sf = ((u64)(((rax) + (0x11d60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_1403F2250));
    r8 = (u64)(u32)(4ULL);
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rax);
    rax = F_140200540_sub_14120215C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rax + 0x11dd0) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x11dd8ULL)));
    zf = ((u64)(((rax) + (0x11dd8ULL))) == 0); sf = ((u64)(((rax) + (0x11dd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_141201A54_sub_14120215C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0x18) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x11df8ULL)));
    zf = ((u64)(((rax) + (0x11df8ULL))) == 0); sf = ((u64)(((rax) + (0x11df8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_141201A54_sub_14120215C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rax + 0x18) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x11e18ULL)));
    zf = ((u64)(((rax) + (0x11e18ULL))) == 0); sf = ((u64)(((rax) + (0x11e18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141202218(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = F_141240070_sub_141202218(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rax + 0x11e30) = (u16)(0ULL);
    return rax;
}

u64 sub_141202790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141202990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x48000000) = (u16)(((*(u16*)(rax + 0x48000000)) + (0x5024448bULL) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rax + 0x90));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffdULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x90) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax + 0x90));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffbULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x90) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax + 0x90));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff7ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x90) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_141202B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140C33B80_sub_141202B90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_140C381F0_sub_141202B90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0xa8ULL)));
    zf = ((u64)(((rax) + (0xa8ULL))) == 0); sf = ((u64)(((rax) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140426050_sub_141202B90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0xb8ULL)));
    zf = ((u64)(((rax) + (0xb8ULL))) == 0); sf = ((u64)(((rax) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_14125C80C_sub_141202B90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_141202C08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffdULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0xe8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax + 0xe8));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffbULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0xe8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax + 0xe8));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff7ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0xe8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1412034B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x48fffe69ULL);
    return rax;
}

u64 sub_1412034B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11e18ULL)));
    zf = ((u64)(((rax) + (0x11e18ULL))) == 0); sf = ((u64)(((rax) + (0x11e18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_14120334C_sub_1412034B4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11df8ULL)));
    zf = ((u64)(((rax) + (0x11df8ULL))) == 0); sf = ((u64)(((rax) + (0x11df8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141203546(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1412032D0_sub_141203546(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11c80ULL)));
    zf = ((u64)(((rax) + (0x11c80ULL))) == 0); sf = ((u64)(((rax) + (0x11c80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_14120334C));
    r8 = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_14120355E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rax);
    rax = F_140212DF0_sub_14120355E(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0xe9b0ULL)));
    zf = ((u64)(((rax) + (0xe9b0ULL))) == 0); sf = ((u64)(((rax) + (0xe9b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1412037A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rax);
    rax = F_141203808_sub_1412037A0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    goto L_1412037D4;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    L_1412037D4:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14120382C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141203838;
    return F_14120385B_sub_14120382C(rcx, rdx, r8, r9);
    L_141203838:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rax);
    return rax;
}

u64 sub_141203A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141203AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + 0x2020));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(*(u16*)(rax + 0x2020));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 0x28));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_141204158(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rbx)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rbx)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3702494) = (u8)((((u8)(*(u8*)(rbx + 0x3702494)) >> ((0ULL) & 7)) | ((u8)(*(u8*)(rbx + 0x3702494)) << ((8 - ((0ULL) & 7)) & 7))));
    *(u8*)(rbx + 0x368248c) = (u8)(((*(u8*)(rbx + 0x368248c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x368248c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x368248c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141647D40_sub_141204158(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x348) = (u16)(0ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x368));
    *(u16*)(rsp + 0x8c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14120418C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x360));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141243130_sub_14120418C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x360));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141245920_sub_14120418C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14120425C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rax = (u64)(rax + rcx*8);
    *(u16*)(rsp + 0xd8) = (u16)(rax);
    goto L_14120428C;
    goto L_14120428C;
    rax = (u64)(*(u16*)(rsp + 0xe0));
    rax = (u64)(rsp + rax*8 + 0x248);
    *(u16*)(rsp + 0xd8) = (u16)(rax);
    L_14120428C:;
    rax = (u64)(*(u16*)(rsp + 0xd8));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x130) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x130));
    return rax;
}

u64 sub_1412044C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp + 0x2e));
    rax = (u64)(rsp + 0x248);
    *(u16*)(rsp + 0x170) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(8ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x170));
    rax = (u64)(((rax) + (*(u16*)(rcx + 8))));
    zf = ((u64)(((rax) + (*(u16*)(rcx + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xd0) = (u16)(rax);
    goto L_141204507;
    goto L_141204507;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(8ULL)));
    rax = (u64)(rsp + rax + 0x248);
    *(u16*)(rsp + 0xd0) = (u16)(rax);
    L_141204507:;
    rax = (u64)(*(u16*)(rsp + 0xd0));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x178) = (u16)(rax);
    return rax;
}

u64 sub_141236960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xe0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    rax = (u64)(((long long)(rax) * (long long)(0x28ULL)));
    rcx = (u64)(*(u16*)(rsp + 0xd8));
    rcx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141237574(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1409C5270_sub_141237574(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141237586;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1412375F3;
    L_141237586:;
    rax = F_1412686F0_sub_141237574(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412375F1;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_14124933C_sub_141237574(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412375ED;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141246420_sub_141237574(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE190_sub_141237574(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = F_140B8D950_sub_141237574(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412375F1;
    L_1412375ED:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1412375F3;
    L_1412375F1:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1412375F3:;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0xa8ULL)));
    zf = ((u64)(rsp) == (u64)(0xa8ULL)); cf = ((u64)(rsp) < (u64)(0xa8ULL)); sf = ((u64)(((rsp) - (0xa8ULL))) >> (63)) & 1; of = 0;
    rax = F_141244EF0_sub_141237574(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141203A60_sub_141237574(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123767F;
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x378)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123767F;
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141249680_sub_141237574(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123767F;
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    rax = F_141249FF0_sub_141237574(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123767F;
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    rax = F_1412D6660_sub_141237574(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237686;
    L_14123767F:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14123782C;
    L_141237686:;
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    rax = F_1412D6EE0_sub_141237574(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412376F1;
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    rax = F_1412CD830_sub_141237574(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r9 = (u64)(rsp + 0x24);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)((u64)(&g_rip_142CFA590));
    rax = F_1408634B0_sub_141237574(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412376F1;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1411FCDF4_sub_141237574(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) & (0x100ULL)));
    zf = ((u32)((((u32)(rax)) & (0x100ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412376F1;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14123782C;
    L_1412376F1:;
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    rax = F_1412B72F0_sub_141237574(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123782A;
    xmm[0] = (u64)(*(u16*)(&g_rip_14277A7F0));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0xb8));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1411F8594_sub_141237574(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141237795;
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141237765;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    goto L_14123776E;
    L_141237765:;
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    L_14123776E:;
    rdx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = F_1411EAF20_sub_141237574(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    L_141237795:;
    rax = (u64)(*(u16*)(rsp + 0xb8));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 0x1c0));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)(rsp + 0x88);
    rcx = (u64)(*(u16*)(rsp + 0xb8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x58)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 0x1c0));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)(rsp + 0x94);
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x60)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    r8 = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(rsp + 0x78);
    rax = F_141203BA0_sub_141237574(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x78);
    rax = F_14029C5A0_sub_141237574(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14123782A;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14123782C;
    L_14123782A:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14123782C:;
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = F_1415E3EF0_sub_141237574(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412384E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_141238650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x258ULL)));
    zf = ((u64)(rsp) == (u64)(0x258ULL)); cf = ((u64)(rsp) < (u64)(0x258ULL)); sf = ((u64)(((rsp) - (0x258ULL))) >> (63)) & 1; of = 0;
    rax = F_141249140_sub_141238650(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123866E;
    return F_1412386F0_sub_141238650(rcx, rdx, r8, r9);
    L_14123866E:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x268)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14123868A;
    rcx = (u64)(*(u16*)(&g_rip_1431713A8));
    rax = F_141244960_sub_141238650(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123868A;
    return F_1412386F0_sub_141238650(rcx, rdx, r8, r9);
    L_14123868A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1412541B0_sub_141238650(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    return rax;
}

u64 sub_1412387E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + rax + 0x10);
    rcx = (u64)(rax);
    rax = F_14123851C_sub_1412387E4(rcx, rdx, r8, r9);
    return F_1412387CB_sub_1412387E4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_140A59F40_sub_1412387E4(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_140227F80_sub_1412387E4(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(0x7fULL);
    rax = (u64)(*(u16*)(rsp + 0x90));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141238B68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(0x244ULL);
    rax = F_1415D8A00_sub_141238B68(rcx, rdx, r8, r9);
    return F_141238BC9_sub_141238B68(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141238D78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_141238FCE_sub_141238D78(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x24cULL);
    rax = F_1415D8A00_sub_141238D78(rcx, rdx, r8, r9);
    return F_141238FCE_sub_141238D78(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238D78(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x24dULL);
    rax = F_1415D8A00_sub_141238D78(rcx, rdx, r8, r9);
    return F_141238FCE_sub_141238D78(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238D78(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141238DF0;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238D78(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x24eULL);
    rax = F_1415D8A00_sub_141238D78(rcx, rdx, r8, r9);
    goto L_141238DFA;
    L_141238DF0:;
    rcx = (u64)(u32)(0x24fULL);
    rax = F_1415D8A00_sub_141238D78(rcx, rdx, r8, r9);
    L_141238DFA:;
    return F_141238FCE_sub_141238D78(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x250ULL);
    rax = F_1415D8A00_sub_141238D78(rcx, rdx, r8, r9);
    return F_141238FCE_sub_141238D78(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238D78(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238D78(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x63ULL)));
    zf = ((u64)(((rax) + (0x63ULL))) == 0); sf = ((u64)(((rax) + (0x63ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(0x251ULL);
    rax = F_1415D8A00_sub_141238D78(rcx, rdx, r8, r9);
    return F_141238FCE_sub_141238D78(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238D78(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x63ULL)));
    zf = ((u64)(((rax) + (0x63ULL))) == 0); sf = ((u64)(((rax) + (0x63ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x252ULL);
    rax = F_1415D8A00_sub_141238D78(rcx, rdx, r8, r9);
    return F_141238FCE_sub_141238D78(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x253ULL);
    rax = F_1415D8A00_sub_141238D78(rcx, rdx, r8, r9);
    return F_141238FCE_sub_141238D78(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238D78(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x63ULL)));
    zf = ((u64)(((rax) + (0x63ULL))) == 0); sf = ((u64)(((rax) + (0x63ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x177ULL);
    return rax;
}

u64 sub_1412393D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_1412393D4(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x55ULL);
    rax = F_1415D8A00_sub_1412393D4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412394EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x60ULL);
    rax = F_1415D8A00_sub_1412394EC(rcx, rdx, r8, r9);
    return F_14123954D_sub_1412394EC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_1412394EC(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x61ULL);
    rax = F_1415D8A00_sub_1412394EC(rcx, rdx, r8, r9);
    return F_14123954D_sub_1412394EC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_1412394EC(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x6cULL);
    rax = F_1415D8A00_sub_1412394EC(rcx, rdx, r8, r9);
    return F_14123954D_sub_1412394EC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(1ULL);
    rax = F_141918B50_sub_1412394EC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141239788(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141239788(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x89ULL);
    rax = F_1415D8A00_sub_141239788(rcx, rdx, r8, r9);
    return F_141239A41_sub_141239788(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412397B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_1412397B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412397D5;
    rcx = (u64)(u32)(0x84ULL);
    rax = F_1415D8A00_sub_1412397B0(rcx, rdx, r8, r9);
    return F_141239816_sub_1412397B0(rcx, rdx, r8, r9);
    L_1412397D5:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141239EF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141239EF8(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0xb0) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0xb0);
    rax = F_14109AB90_sub_141239EF8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14123A5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5b) = (u8)(((i32)(*(u8*)(rcx + 0x5b)) >> (1ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rcx + 0x5b)) >> (1ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rcx + 0x5b)) >> (1ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1415D8A00_sub_14123A5F0(rcx, rdx, r8, r9);
    return F_14123A98E_sub_14123A5F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x5dULL);
    rax = F_1415D8A00_sub_14123A5F0(rcx, rdx, r8, r9);
    return F_14123A98E_sub_14123A5F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x370));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A5F0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x4bULL);
    rax = F_1415D8A00_sub_14123A5F0(rcx, rdx, r8, r9);
    return F_14123A98E_sub_14123A5F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x59ULL);
    rax = F_1415D8A00_sub_14123A5F0(rcx, rdx, r8, r9);
    return F_14123A98E_sub_14123A5F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x5eULL);
    rax = F_1415D8A00_sub_14123A5F0(rcx, rdx, r8, r9);
    return F_14123A98E_sub_14123A5F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x124ULL);
    rax = F_1415D8A00_sub_14123A5F0(rcx, rdx, r8, r9);
    return F_14123A98E_sub_14123A5F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14123A660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_14123A98E_sub_14123A660(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x241ULL);
    rax = F_1415D8A00_sub_14123A660(rcx, rdx, r8, r9);
    return F_14123A98E_sub_14123A660(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x27dULL);
    rax = F_1415D8A00_sub_14123A660(rcx, rdx, r8, r9);
    return F_14123A98E_sub_14123A660(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x2caULL);
    return rax;
}

u64 sub_14123BB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x5d8ULL)));
    zf = ((u64)(rsp) == (u64)(0x5d8ULL)); cf = ((u64)(rsp) < (u64)(0x5d8ULL)); sf = ((u64)(((rsp) - (0x5d8ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14123BC28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123BC28(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123BC84;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123BC28(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(4ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    goto L_14123BC8D;
    L_14123BC84:;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    L_14123BC8D:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123BC28(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x48));
    rax = F_1415EF620_sub_14123BC28(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123BC28(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rax));
    rax = F_141098EB0_sub_14123BC28(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x1a0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1a0ULL)); cf = ((u64)(rsp) < (u64)(0x1a0ULL)); sf = ((u64)(((rsp) - (0x1a0ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rbp + 0x170));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123BC28(rcx, rdx, r8, r9);
    *(u16*)(rbp + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(*(u16*)(rax + 0x438));
    *(u16*)(rbp + 0xf8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0xf8));
    *(u16*)(rbp + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(*(u16*)(rax + 0x438));
    *(u16*)(rbp + 0x70) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x70));
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) + (0xfULL)));
    zf = ((u64)(((rcx) + (0xfULL))) == 0); sf = ((u64)(((rcx) + (0xfULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14123BD51;
    rcx = (u64)(0xffffffffffffff0ULL);
    L_14123BD51:;
    rcx = (u64)(((rcx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = F_1404FD1B0_sub_14123BC28(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(rsp + 0x40);
    *(u16*)(rbp + 0x80) = (u16)(rax);
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)(*(u16*)(rbp + 0x78));
    rdx = (u64)(*(u16*)(rbp + 0x80));
    rcx = (u64)(rbp + 0x60);
    rax = F_141201C84_sub_14123BC28(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x10) = (u16)(0ULL);
    goto L_14123BD97;
    L_14123BD8F:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rax));
    L_14123BD97:;
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(*(u16*)(rax + 0x438));
    *(u16*)(rbp + 0x88) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbp + 0x88)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14123BE1E;
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(((rax) + (0x430ULL)));
    zf = ((u64)(((rax) + (0x430ULL))) == 0); sf = ((u64)(((rax) + (0x430ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x90) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rcx = (u64)(*(u16*)(rbp + 0x90));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rcx + rax*8));
    *(u16*)(rbp + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rcx = (u64)(*(u16*)(rbp + 0x68));
    rdx = (u64)(u32)(*(u16*)(rbp + 0x18));
    *(u16*)(rcx + rax*8 + 4) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(((rax) + (0x430ULL)));
    zf = ((u64)(((rax) + (0x430ULL))) == 0); sf = ((u64)(((rax) + (0x430ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x98) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rcx = (u64)(*(u16*)(rbp + 0x98));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rcx + rax*8 + 4));
    *(u16*)(rbp + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rcx = (u64)(*(u16*)(rbp + 0x68));
    rdx = (u64)(u32)(*(u16*)(rbp + 0x1c));
    *(u16*)(rcx + rax*8) = (u16)((u32)(rdx));
    goto L_14123BD8F;
    L_14123BE1E:;
    rax = F_140517E00_sub_14123BC28(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 8));
    r9 = (u64)(u32)(0xb0eULL);
    r8 = (u64)((u64)(&g_rip_1427C0AE0));
    rdx = (u64)(u32)((u32)(rax));
    rax = F_141484370_sub_14123BC28(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x58) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rbp + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123BE53;
    rdx = (u64)(rbp + 0x60);
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rax = F_1412EA8B0_sub_14123BC28(rcx, rdx, r8, r9);
    L_14123BE53:;
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(((rax) + (0x60ULL)));
    zf = ((u64)(((rax) + (0x60ULL))) == 0); sf = ((u64)(((rax) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xa8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(((rax) + (0x448ULL)));
    zf = ((u64)(((rax) + (0x448ULL))) == 0); sf = ((u64)(((rax) + (0x448ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xa0) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    rax = (u64)(((long long)(rax) * (long long)(4ULL)));
    rcx = (u64)(*(u16*)(rbp + 0xa0));
    rax = (u64)(u32)(*(u16*)(rcx + rax));
    *(u16*)(rbp + 0x24) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x170));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123BC28(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x450));
    *(u16*)(rbp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(u32)(*(u16*)(rax + 0x14));
    *(u16*)(rbp + 0x2c) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_14109B150));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xa8));
    return rax;
}

u64 sub_14123BEC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r9 = (u64)(u32)(*(u16*)(rbp + 0x24));
    r8 = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x2c));
    rax = F_141868670_sub_14123BEC8(rcx, rdx, r8, r9);
    *(u8*)(rbp) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(u32)(*(u16*)(rax + 0x14));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x170));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123BEC8(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x654ULL)));
    zf = ((u64)(((rax) + (0x654ULL))) == 0); sf = ((u64)(((rax) + (0x654ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xb0) = (u16)(rax);
    rcx = (u64)(rbp + 0x100);
    return rax;
}

u64 sub_14123C01C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x44));
    rax = F_1418675B0_sub_14123C01C(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    rcx = (u64)(u32)(*(u8*)(rbp));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rbp) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbp + 0x170));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C01C(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x1b0cULL)));
    zf = ((u64)(((rax) + (0x1b0cULL))) == 0); sf = ((u64)(((rax) + (0x1b0cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xd8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x170));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C01C(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x170cULL)));
    zf = ((u64)(((rax) + (0x170cULL))) == 0); sf = ((u64)(((rax) + (0x170cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xe0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x170));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C01C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x1c18));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x170));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C01C(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x160cULL)));
    zf = ((u64)(((rax) + (0x160cULL))) == 0); sf = ((u64)(((rax) + (0x160cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xe8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x170));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C01C(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x120cULL)));
    zf = ((u64)(((rax) + (0x120cULL))) == 0); sf = ((u64)(((rax) + (0x120cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xf0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x170));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    return rax;
}

u64 sub_14123CAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x1b8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1b8ULL)); cf = ((u64)(rsp) < (u64)(0x1b8ULL)); sf = ((u64)(((rsp) - (0x1b8ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x118);
    rax = F_141202808_sub_14123CAE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x1c0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123CAE0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u16*)(rax + 0x1c));
    *(u16*)(rsp + 0xac) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u16*)(rax + 0x18));
    *(u16*)(rsp + 0xa8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(*(u16*)(rax + 0x38));
    *(u16*)(rsp + 0xb8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0xb8));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x5c));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x118);
    rax = F_14125DF30_sub_14123CAE0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    goto L_14123CB73;
    L_14123CB69:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    L_14123CB73:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x5c));
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14123CC5C;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(((long long)(rax) * (long long)(0xcULL)));
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rcx + rax));
    *(u16*)(rsp + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(((long long)(rax) * (long long)(0xcULL)));
    rcx = (u64)(*(u16*)(rsp + 0x118));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x7c));
    *(u16*)(rcx + rax) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(((long long)(rax) * (long long)(0xcULL)));
    rcx = (u64)(*(u16*)(rsp + 0xc8));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rcx + rax + 4));
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(((long long)(rax) * (long long)(0xcULL)));
    rcx = (u64)(*(u16*)(rsp + 0x118));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rcx + rax + 4) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xd0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(((long long)(rax) * (long long)(0xcULL)));
    rcx = (u64)(*(u16*)(rsp + 0xd0));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rcx + rax + 8));
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(((long long)(rax) * (long long)(0xcULL)));
    rcx = (u64)(*(u16*)(rsp + 0x118));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x80));
    *(u16*)(rcx + rax + 8) = (u16)((u32)(rdx));
    goto L_14123CB69;
    L_14123CC5C:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rsp + 0xd8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0xd8));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x5c));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x130);
    rax = F_14125DE78_sub_14123CAE0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    goto L_14123CC9F;
    L_14123CC95:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    L_14123CC9F:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x5c));
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14123CD34;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0x48ULL)));
    zf = ((u64)(((rax) + (0x48ULL))) == 0); sf = ((u64)(((rax) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xe0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rcx + rax*8));
    *(u16*)(rsp + 0x84) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x130));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x84));
    *(u16*)(rcx + rax*8) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0x48ULL)));
    zf = ((u64)(((rax) + (0x48ULL))) == 0); sf = ((u64)(((rax) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xe8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0xe8));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rcx + rax*8 + 4));
    *(u16*)(rsp + 0x88) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x130));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x88));
    *(u16*)(rcx + rax*8 + 4) = (u16)((u32)(rdx));
    goto L_14123CC95;
    L_14123CD34:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u16*)(rax + 0x60));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (2ULL)));
    zf = ((u32)((((u32)(rax)) & (2ULL))) == 0); sf = ((u32)((((u32)(rax)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CD55;
    *(u16*)(rsp + 0x60) = (u16)(1ULL);
    goto L_14123CD5D;
    L_14123CD55:;
    *(u16*)(rsp + 0x60) = (u16)(0ULL);
    L_14123CD5D:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x60));
    *(u8*)(rsp + 0x50) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (4ULL)));
    zf = ((u32)((((u32)(rax)) & (4ULL))) == 0); sf = ((u32)((((u32)(rax)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CD7A;
    *(u16*)(rsp + 0x64) = (u16)(1ULL);
    goto L_14123CD82;
    L_14123CD7A:;
    *(u16*)(rsp + 0x64) = (u16)(0ULL);
    L_14123CD82:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x64));
    *(u8*)(rsp + 0x51) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (8ULL)));
    zf = ((u32)((((u32)(rax)) & (8ULL))) == 0); sf = ((u32)((((u32)(rax)) & (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CD9F;
    *(u16*)(rsp + 0x68) = (u16)(1ULL);
    goto L_14123CDA7;
    L_14123CD9F:;
    *(u16*)(rsp + 0x68) = (u16)(0ULL);
    L_14123CDA7:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x68));
    *(u8*)(rsp + 0x52) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (0x10ULL)));
    zf = ((u32)((((u32)(rax)) & (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CDC4;
    *(u16*)(rsp + 0x6c) = (u16)(1ULL);
    goto L_14123CDCC;
    L_14123CDC4:;
    *(u16*)(rsp + 0x6c) = (u16)(0ULL);
    L_14123CDCC:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x6c));
    *(u8*)(rsp + 0x53) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (0x40ULL)));
    zf = ((u32)((((u32)(rax)) & (0x40ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CDE9;
    *(u16*)(rsp + 0x70) = (u16)(1ULL);
    goto L_14123CDF1;
    L_14123CDE9:;
    *(u16*)(rsp + 0x70) = (u16)(0ULL);
    L_14123CDF1:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x70));
    *(u8*)(rsp + 0x54) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (0x80ULL)));
    zf = ((u32)((((u32)(rax)) & (0x80ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x80ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CE10;
    *(u16*)(rsp + 0x74) = (u16)(1ULL);
    goto L_14123CE18;
    L_14123CE10:;
    *(u16*)(rsp + 0x74) = (u16)(0ULL);
    L_14123CE18:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x74));
    *(u8*)(rsp + 0x55) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u16*)(rax + 0x14));
    *(u16*)(rsp + 0x8c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x1c0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123CAE0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x270ULL)));
    zf = ((u64)(((rax) + (0x270ULL))) == 0); sf = ((u64)(((rax) + (0x270ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xf0) = (u16)(rax);
    rcx = (u64)(rsp + 0x148);
    rax = F_140426050_sub_14123CAE0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xf8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x8c));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rsp + 0xf0));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(u32)(2ULL);
    r8 = (u64)(*(u16*)(rsp + 0xf8));
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x160);
    rax = F_1418666F0_sub_14123CAE0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x160);
    rax = F_14186A780_sub_14123CAE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0x64ULL)));
    zf = ((u64)(((rax) + (0x64ULL))) == 0); sf = ((u64)(((rax) + (0x64ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x100) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    rax = (u64)(((long long)(rax) * (long long)(4ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = (u64)(u32)(*(u16*)(rcx + rax));
    *(u16*)(rsp + 0xa4) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14123D6D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D6D8(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0xdbcULL)));
    zf = ((u64)(((rax) + (0xdbcULL))) == 0); sf = ((u64)(((rax) + (0xdbcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xea0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D6D8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x17c0));
    *(u16*)(rsp + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xea0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D6D8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x17bc));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r9 = (u64)(*(u16*)(rsp + 0xa8));
    r8 = (u64)(*(u16*)(rsp + 0xb0));
    return rax;
}

u64 sub_14123D864(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x44ULL)));
    zf = ((u8)((((u8)(rax)) & (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D864(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x28ULL)));
    zf = ((u64)(((rax) + (0x28ULL))) == 0); sf = ((u64)(((rax) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D864(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x24));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14123D8A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x20ULL)));
    zf = ((u32)((((u32)(rax)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D8A8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D8A8(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D8A8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_14123DB88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0xa0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123DB88(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax));
    *(u8*)(rsp + 0x41) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0xa0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123DB88(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 1));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x44) = (u16)(0ULL);
    goto L_14123DBD3;
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    L_14123DBD3:;
    rax = (u64)(*(u16*)(rsp + 0xa0));
    return rax;
}

u64 sub_14123DD28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123DD28(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x24));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123DD28(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x28));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123DD28(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x2c));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x54));
    rcx = (u64)((u64)(&g_rip_142CCC020));
    rax = F_1408860C0_sub_14123DD28(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123DD95;
    goto L_14123DE90;
    L_14123DD95:;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x54));
    rax = F_1423755E0_sub_14123DD28(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    r8 = (u64)(u32)(0x100ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_142375580_sub_14123DD28(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123DDD2;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x5c));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x80);
    rax = F_1401FE120_sub_14123DD28(rcx, rdx, r8, r9);
    L_14123DDD2:;
    r8 = (u64)(u32)(0x2000000ULL);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_142375580_sub_14123DD28(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123DDF8;
    *(u16*)(rsp + 0x58) = (u16)(1ULL);
    goto L_14123DE00;
    L_14123DDF8:;
    *(u16*)(rsp + 0x58) = (u16)(0ULL);
    L_14123DE00:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x58));
    *(u8*)(rsp + 0x50) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123DD28(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(*(u8*)(rax + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123DE3E;
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    goto L_14123DE47;
    L_14123DE3E:;
    *(u16*)(rsp + 0x78) = (u16)(0ULL);
    L_14123DE47:;
    rax = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x50));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x64));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x5c));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x60));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x54));
    rdx = (u64)(rsp + 0x80);
    rcx = (u64)(rsp + 0x90);
    rax = F_1412826D0_sub_14123DD28(rcx, rdx, r8, r9);
    L_14123DE90:;
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x1d8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1d8ULL)); cf = ((u64)(rsp) < (u64)(0x1d8ULL)); sf = ((u64)(((rsp) - (0x1d8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x1e0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123DD28(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0xa8) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x1e0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123DD28(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x1e0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123DD28(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x158) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x158));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0xe8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0xe8));
    *(u16*)(rsp + 0xc0) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_14123F160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0xc48ULL)));
    zf = ((u64)(rsp) == (u64)(0xc48ULL)); cf = ((u64)(rsp) < (u64)(0xc48ULL)); sf = ((u64)(((rsp) - (0xc48ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    return F_14123F180_sub_14123F160(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14123F4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123F4C0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    rdx = (u64)((u64)(&g_rip_142F879E8));
    rcx = (u64)(rsp + 0x38);
    rax = F_141203970_sub_14123F4C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123F51E;
    rcx = (u64)(rsp + 0x48);
    rax = F_1412443A0_sub_14123F4C0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = F_141203970_sub_14123F4C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123F51E;
    return F_14123F5A9_sub_14123F4C0(rcx, rdx, r8, r9);
    L_14123F51E:;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123F4C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123F4C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x14));
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x20));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x24));
    rcx = (u64)(rsp + 0x38);
    rax = F_14182E0E0_sub_14123F4C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14123F834(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    goto L_14123F843;
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    L_14123F843:;
    rdx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_1411EAF20_sub_14123F834(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 0x1c0));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x60)))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = F_1410BFAF0_sub_14123F834(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x40)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14123F8B4;
    { u16 _a = (u16)(*(u16*)(rsp + 0xd8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14123F8AF;
    rcx = (u64)(u32)(0x95ULL);
    rax = F_1415D8A00_sub_14123F834(rcx, rdx, r8, r9);
    L_14123F8AF:;
    return F_14123FB13_sub_14123F834(rcx, rdx, r8, r9);
    L_14123F8B4:;
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = F_1412C6860_sub_14123F834(rcx, rdx, r8, r9);
    return rax;
}

u64 F_14022D4A0_sub_141200320(u64, u64, u64, u64);
u64 F_140821F70_sub_141200320(u64, u64, u64, u64);
u64 F_140863340_sub_141200320(u64, u64, u64, u64);
u64 F_1412004E0_sub_141200320(u64, u64, u64, u64);
u64 F_14120055E_sub_141200320(u64, u64, u64, u64);
u64 F_141200588_sub_141200320(u64, u64, u64, u64);
u64 F_1412005E3_sub_141200320(u64, u64, u64, u64);
u64 F_1412005E5_sub_141200320(u64, u64, u64, u64);
u64 F_141243520_sub_141200320(u64, u64, u64, u64);
u64 F_1412436B0_sub_141200320(u64, u64, u64, u64);
u64 F_1412441C0_sub_141200320(u64, u64, u64, u64);
u64 F_141249ED0_sub_141200320(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1412005F0(u64, u64, u64, u64);
u64 F_140821F70_sub_1412005F0(u64, u64, u64, u64);
u64 F_140863340_sub_1412005F0(u64, u64, u64, u64);
u64 F_1412007B0_sub_1412005F0(u64, u64, u64, u64);
u64 F_14120082E_sub_1412005F0(u64, u64, u64, u64);
u64 F_141200858_sub_1412005F0(u64, u64, u64, u64);
u64 F_1412008B3_sub_1412005F0(u64, u64, u64, u64);
u64 F_1412008B5_sub_1412005F0(u64, u64, u64, u64);
u64 F_141243520_sub_1412005F0(u64, u64, u64, u64);
u64 F_1412436B0_sub_1412005F0(u64, u64, u64, u64);
u64 F_1412441C0_sub_1412005F0(u64, u64, u64, u64);
u64 F_141249ED0_sub_1412005F0(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1412008C0(u64, u64, u64, u64);
u64 F_140711260_sub_1412008C0(u64, u64, u64, u64);
u64 F_140863340_sub_1412008C0(u64, u64, u64, u64);
u64 F_141200A80_sub_1412008C0(u64, u64, u64, u64);
u64 F_141200AFE_sub_1412008C0(u64, u64, u64, u64);
u64 F_141200B28_sub_1412008C0(u64, u64, u64, u64);
u64 F_141200B83_sub_1412008C0(u64, u64, u64, u64);
u64 F_141200B85_sub_1412008C0(u64, u64, u64, u64);
u64 F_141243520_sub_1412008C0(u64, u64, u64, u64);
u64 F_1412436B0_sub_1412008C0(u64, u64, u64, u64);
u64 F_1412441C0_sub_1412008C0(u64, u64, u64, u64);
u64 F_141249ED0_sub_1412008C0(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141200B90(u64, u64, u64, u64);
u64 F_14082D120_sub_141200B90(u64, u64, u64, u64);
u64 F_140863340_sub_141200B90(u64, u64, u64, u64);
u64 F_141200D4E_sub_141200B90(u64, u64, u64, u64);
u64 F_141200DCC_sub_141200B90(u64, u64, u64, u64);
u64 F_141200DF8_sub_141200B90(u64, u64, u64, u64);
u64 F_141200E55_sub_141200B90(u64, u64, u64, u64);
u64 F_141200E58_sub_141200B90(u64, u64, u64, u64);
u64 F_141243520_sub_141200B90(u64, u64, u64, u64);
u64 F_1412436B0_sub_141200B90(u64, u64, u64, u64);
u64 F_1412441C0_sub_141200B90(u64, u64, u64, u64);
u64 F_141249ED0_sub_141200B90(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141200CC0(u64, u64, u64, u64);
u64 F_14082D120_sub_141200CC0(u64, u64, u64, u64);
u64 F_140863340_sub_141200CC0(u64, u64, u64, u64);
u64 F_14120101E_sub_141200CC0(u64, u64, u64, u64);
u64 F_14120109C_sub_141200CC0(u64, u64, u64, u64);
u64 F_1412010C8_sub_141200CC0(u64, u64, u64, u64);
u64 F_141201125_sub_141200CC0(u64, u64, u64, u64);
u64 F_141201128_sub_141200CC0(u64, u64, u64, u64);
u64 F_141203A10_sub_141200CC0(u64, u64, u64, u64);
u64 F_141241C80_sub_141200CC0(u64, u64, u64, u64);
u64 F_141243520_sub_141200CC0(u64, u64, u64, u64);
u64 F_1412436B0_sub_141200CC0(u64, u64, u64, u64);
u64 F_1412441C0_sub_141200CC0(u64, u64, u64, u64);
u64 F_141245250_sub_141200CC0(u64, u64, u64, u64);
u64 F_141249ED0_sub_141200CC0(u64, u64, u64, u64);
u64 F_14125D898_sub_141200CC0(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141200F90(u64, u64, u64, u64);
u64 F_14071A790_sub_141200F90(u64, u64, u64, u64);
u64 F_14082D120_sub_141200F90(u64, u64, u64, u64);
u64 F_140863340_sub_141200F90(u64, u64, u64, u64);
u64 F_1412012F2_sub_141200F90(u64, u64, u64, u64);
u64 F_141201370_sub_141200F90(u64, u64, u64, u64);
u64 F_14120139C_sub_141200F90(u64, u64, u64, u64);
u64 F_1412013F9_sub_141200F90(u64, u64, u64, u64);
u64 F_1412013FC_sub_141200F90(u64, u64, u64, u64);
u64 F_141203A10_sub_141200F90(u64, u64, u64, u64);
u64 F_141241C80_sub_141200F90(u64, u64, u64, u64);
u64 F_141243520_sub_141200F90(u64, u64, u64, u64);
u64 F_1412436B0_sub_141200F90(u64, u64, u64, u64);
u64 F_1412441C0_sub_141200F90(u64, u64, u64, u64);
u64 F_141245250_sub_141200F90(u64, u64, u64, u64);
u64 F_141249ED0_sub_141200F90(u64, u64, u64, u64);
u64 F_14125D898_sub_141200F90(u64, u64, u64, u64);
u64 F_1401FE830_sub_141201CB8(u64, u64, u64, u64);
u64 F_140414C40_sub_141201CB8(u64, u64, u64, u64);
u64 F_141201D36_sub_141201CB8(u64, u64, u64, u64);
extern u8 g_rip_142C27550;
u64 F_1412030E0_sub_14120310C(u64, u64, u64, u64);
u64 F_141203175_sub_14120310C(u64, u64, u64, u64);
u64 F_14020AD90_sub_141203170(u64, u64, u64, u64);
u64 F_14026FD80_sub_141203170(u64, u64, u64, u64);
u64 F_141203216_sub_141203170(u64, u64, u64, u64);
u64 F_1412031B0_sub_1412031CC(u64, u64, u64, u64);
extern u8 g_rip_1427C04A8;
extern u8 g_rip_142C275B0;
u64 F_14020AD90_sub_141203230(u64, u64, u64, u64);
u64 F_14026CF60_sub_141203230(u64, u64, u64, u64);
u64 F_14026FD80_sub_141203230(u64, u64, u64, u64);
u64 F_1412030B0_sub_141203230(u64, u64, u64, u64);
u64 F_1412032C5_sub_141203230(u64, u64, u64, u64);
extern u8 g_rip_140A41520;
extern u8 g_rip_1427C04C8;
extern u8 g_rip_1427C08C0;
u64 F_140212DF0_sub_14120342C(u64, u64, u64, u64);
u64 F_1406DA640_sub_14120342C(u64, u64, u64, u64);
u64 F_140A41410_sub_14120342C(u64, u64, u64, u64);
u64 F_1411E9E70_sub_14120342C(u64, u64, u64, u64);
u64 F_141202F08_sub_14120342C(u64, u64, u64, u64);
u64 F_141203250_sub_14120342C(u64, u64, u64, u64);
u64 F_1412032D0_sub_14120342C(u64, u64, u64, u64);
u64 F_14120334C_sub_14120342C(u64, u64, u64, u64);
u64 F_14125C114_sub_14120342C(u64, u64, u64, u64);
u64 F_1412A9880_sub_14120342C(u64, u64, u64, u64);
extern u8 g_rip_142BE6368;
u64 F_14020AD90_sub_1412035C0(u64, u64, u64, u64);
u64 F_141203616_sub_1412035C0(u64, u64, u64, u64);
extern u8 g_rip_142BED740;
u64 F_141203637_sub_141203616(u64, u64, u64, u64);
extern u8 g_rip_142BE6C68;
u64 F_14020AD90_sub_14120362E(u64, u64, u64, u64);
u64 F_141203658_sub_14120362E(u64, u64, u64, u64);
u64 F_1412037FB_sub_1412037D8(u64, u64, u64, u64);
u64 F_141203250_sub_141203CB0(u64, u64, u64, u64);
u64 F_141203CD6_sub_141203CB0(u64, u64, u64, u64);
u64 F_1401FE120_sub_141203EB4(u64, u64, u64, u64);
u64 F_1402BC910_sub_141203EB4(u64, u64, u64, u64);
u64 F_140A52E90_sub_141203EB4(u64, u64, u64, u64);
u64 F_141203A60_sub_141203EB4(u64, u64, u64, u64);
u64 F_141203EFF_sub_141203EB4(u64, u64, u64, u64);
u64 F_141246050_sub_141203EB4(u64, u64, u64, u64);
u64 F_141204112_sub_1412040C0(u64, u64, u64, u64);
u64 F_141249170_sub_1412040C0(u64, u64, u64, u64);
u64 F_141204172_sub_141204124(u64, u64, u64, u64);
u64 F_1417672C0_sub_141204124(u64, u64, u64, u64);
u64 F_141110FC0_sub_1412041C0(u64, u64, u64, u64);
u64 F_141204211_sub_1412041C0(u64, u64, u64, u64);
u64 F_141204274_sub_14120420C(u64, u64, u64, u64);
u64 F_1412043A5_sub_14120420C(u64, u64, u64, u64);
extern u8 g_rip_142CF5240;
u64 F_1408634B0_sub_1412042A8(u64, u64, u64, u64);
u64 F_14120472F_sub_141204464(u64, u64, u64, u64);
u64 F_141204734_sub_141204464(u64, u64, u64, u64);
u64 F_142375580_sub_141204464(u64, u64, u64, u64);
u64 F_141236737_sub_141236580(u64, u64, u64, u64);
u64 F_1412369A4_sub_1412367CC(u64, u64, u64, u64);
u64 F_141236991_sub_141236890(u64, u64, u64, u64);
u64 F_14123729E_sub_1412371FC(u64, u64, u64, u64);
u64 F_141237438_sub_1412371FC(u64, u64, u64, u64);
u64 F_141242910_sub_1412371FC(u64, u64, u64, u64);
u64 F_141248430_sub_1412371FC(u64, u64, u64, u64);
u64 F_1416B4320_sub_1412371FC(u64, u64, u64, u64);
u64 F_1416D99F0_sub_1412371FC(u64, u64, u64, u64);
u64 F_1416D9BC0_sub_1412371FC(u64, u64, u64, u64);
extern u8 g_rip_142CC9390;
u64 F_1408634B0_sub_141237294(u64, u64, u64, u64);
u64 F_1411FF7EC_sub_141237294(u64, u64, u64, u64);
u64 F_14123733D_sub_141237294(u64, u64, u64, u64);
u64 F_141237342_sub_141237294(u64, u64, u64, u64);
u64 F_141237438_sub_141237294(u64, u64, u64, u64);
u64 F_141245270_sub_141237294(u64, u64, u64, u64);
u64 F_1402C0F00_sub_141237370(u64, u64, u64, u64);
u64 F_141237428_sub_141237370(u64, u64, u64, u64);
u64 F_14237AC70_sub_141237370(u64, u64, u64, u64);
u64 F_1401FE190_sub_141237528(u64, u64, u64, u64);
u64 F_140B8D950_sub_141237528(u64, u64, u64, u64);
u64 F_141237586_sub_141237528(u64, u64, u64, u64);
u64 F_1412375F3_sub_141237528(u64, u64, u64, u64);
u64 F_1416B4320_sub_141237528(u64, u64, u64, u64);
u64 F_141237CE0_sub_141237C34(u64, u64, u64, u64);
u64 F_141237CF3_sub_141237C34(u64, u64, u64, u64);
u64 F_141237F9A_sub_141237DE4(u64, u64, u64, u64);
u64 F_1412430E0_sub_141237DE4(u64, u64, u64, u64);
u64 F_1412430F0_sub_141237DE4(u64, u64, u64, u64);
u64 F_141249300_sub_141237DE4(u64, u64, u64, u64);
u64 F_141249310_sub_141237DE4(u64, u64, u64, u64);
u64 F_1412493E0_sub_141237DE4(u64, u64, u64, u64);
u64 F_1412496A0_sub_141237DE4(u64, u64, u64, u64);
u64 F_141249C00_sub_141237DE4(u64, u64, u64, u64);
u64 F_141249CB0_sub_141237DE4(u64, u64, u64, u64);
u64 F_14124A2A0_sub_141237DE4(u64, u64, u64, u64);
u64 F_1412D6660_sub_141237DE4(u64, u64, u64, u64);
u64 F_1413BDD50_sub_141237DE4(u64, u64, u64, u64);
u64 F_142375580_sub_141237DE4(u64, u64, u64, u64);
u64 F_1423755E0_sub_141237DE4(u64, u64, u64, u64);
extern u8 g_rip_142F87A38;
u64 F_14123812C_sub_1412380FC(u64, u64, u64, u64);
u64 F_1412381CF_sub_1412380FC(u64, u64, u64, u64);
u64 F_141484370_sub_1412380FC(u64, u64, u64, u64);
u64 F_14029C5A0_sub_141238128(u64, u64, u64, u64);
u64 F_141203BA0_sub_141238128(u64, u64, u64, u64);
u64 F_1412381C3_sub_141238128(u64, u64, u64, u64);
u64 F_141244970_sub_141238128(u64, u64, u64, u64);
u64 F_1401FE120_sub_14123883C(u64, u64, u64, u64);
u64 F_140227F80_sub_14123883C(u64, u64, u64, u64);
u64 F_1402BC910_sub_14123883C(u64, u64, u64, u64);
u64 F_140227F80_sub_1412389B4(u64, u64, u64, u64);
u64 F_140426050_sub_1412389B4(u64, u64, u64, u64);
u64 F_1410ACB20_sub_1412389B4(u64, u64, u64, u64);
u64 F_1411CDFD0_sub_1412389B4(u64, u64, u64, u64);
u64 F_141238AA3_sub_1412389B4(u64, u64, u64, u64);
u64 F_140227F80_sub_141238B0C(u64, u64, u64, u64);
u64 F_141238BC9_sub_141238B0C(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141238B0C(u64, u64, u64, u64);
u64 F_140227F80_sub_141238BB8(u64, u64, u64, u64);
u64 F_141238C83_sub_141238BB8(u64, u64, u64, u64);
u64 F_141238E5B_sub_141238BB8(u64, u64, u64, u64);
u64 F_141238FCE_sub_141238BB8(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141238BB8(u64, u64, u64, u64);
u64 F_141828500_sub_141238BB8(u64, u64, u64, u64);
u64 F_141238CD1_sub_141238C00(u64, u64, u64, u64);
u64 F_141238D02_sub_141238C00(u64, u64, u64, u64);
u64 F_141238D11_sub_141238C00(u64, u64, u64, u64);
u64 F_141238D20_sub_141238C00(u64, u64, u64, u64);
u64 F_141238D47_sub_141238C00(u64, u64, u64, u64);
u64 F_141238D56_sub_141238C00(u64, u64, u64, u64);
u64 F_141238D7D_sub_141238C00(u64, u64, u64, u64);
u64 F_141238D8C_sub_141238C00(u64, u64, u64, u64);
u64 F_141238DB3_sub_141238C00(u64, u64, u64, u64);
u64 F_141238DFF_sub_141238C00(u64, u64, u64, u64);
u64 F_141238E0E_sub_141238C00(u64, u64, u64, u64);
u64 F_141238FCE_sub_141238C00(u64, u64, u64, u64);
u64 F_140227F80_sub_14123947C(u64, u64, u64, u64);
u64 F_1412394D7_sub_14123947C(u64, u64, u64, u64);
u64 F_1412394FB_sub_14123947C(u64, u64, u64, u64);
u64 F_14123951F_sub_14123947C(u64, u64, u64, u64);
u64 F_141239543_sub_14123947C(u64, u64, u64, u64);
u64 F_141239552_sub_14123947C(u64, u64, u64, u64);
u64 F_140227F80_sub_1412394CC(u64, u64, u64, u64);
u64 F_141239543_sub_1412394CC(u64, u64, u64, u64);
u64 F_14123954D_sub_1412394CC(u64, u64, u64, u64);
u64 F_141239A02_sub_1412396D8(u64, u64, u64, u64);
u64 F_141239A2B_sub_1412396D8(u64, u64, u64, u64);
u64 F_141239A37_sub_1412396D8(u64, u64, u64, u64);
u64 F_141239A41_sub_1412396D8(u64, u64, u64, u64);
u64 F_140227F80_sub_141239700(u64, u64, u64, u64);
u64 F_141239A41_sub_141239700(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141239700(u64, u64, u64, u64);
u64 F_140227F80_sub_1412397D8(u64, u64, u64, u64);
u64 F_1402BA7B0_sub_1412397D8(u64, u64, u64, u64);
u64 F_14123980C_sub_1412397D8(u64, u64, u64, u64);
u64 F_14124A420_sub_1412397D8(u64, u64, u64, u64);
u64 F_141239A41_sub_141239804(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141239804(u64, u64, u64, u64);
u64 F_14123A5DA_sub_14123A390(u64, u64, u64, u64);
u64 F_14123A600_sub_14123A390(u64, u64, u64, u64);
u64 F_14123A60F_sub_14123A390(u64, u64, u64, u64);
u64 F_14123A635_sub_14123A390(u64, u64, u64, u64);
u64 F_14123A644_sub_14123A390(u64, u64, u64, u64);
u64 F_14123A667_sub_14123A390(u64, u64, u64, u64);
u64 F_14123A676_sub_14123A390(u64, u64, u64, u64);
u64 F_14123A685_sub_14123A390(u64, u64, u64, u64);
u64 F_14123A694_sub_14123A390(u64, u64, u64, u64);
u64 F_14123A6A3_sub_14123A390(u64, u64, u64, u64);
u64 F_14123A6B2_sub_14123A390(u64, u64, u64, u64);
u64 F_14123A8C7_sub_14123A390(u64, u64, u64, u64);
u64 F_14123A98E_sub_14123A390(u64, u64, u64, u64);
u64 F_140227F80_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A589_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A6C1_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A6F6_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A705_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A765_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A7CB_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A831_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A840_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A84F_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A85E_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A86D_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A87C_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A88B_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A89A_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A8A9_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A8B8_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A914_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A937_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A984_sub_14123A420(u64, u64, u64, u64);
u64 F_14123A98E_sub_14123A420(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14123A420(u64, u64, u64, u64);
u64 F_140227F80_sub_14123A6FC(u64, u64, u64, u64);
u64 F_14123A98E_sub_14123A6FC(u64, u64, u64, u64);
u64 F_140227F80_sub_14123AD98(u64, u64, u64, u64);
u64 F_14123AECD_sub_14123AD98(u64, u64, u64, u64);
extern u8 g_rip_142D16140;
extern u8 g_rip_142F879A0;
u64 F_140227F80_sub_14123BB2C(u64, u64, u64, u64);
u64 F_1408634B0_sub_14123BB2C(u64, u64, u64, u64);
u64 F_140A09FF0_sub_14123BB2C(u64, u64, u64, u64);
u64 F_141203A20_sub_14123BB2C(u64, u64, u64, u64);
u64 F_14123BC04_sub_14123BB2C(u64, u64, u64, u64);
u64 F_14152AE90_sub_14123BB2C(u64, u64, u64, u64);
u64 F_140227F80_sub_14123BF20(u64, u64, u64, u64);
u64 F_1418666F0_sub_14123BF20(u64, u64, u64, u64);
u64 F_14186A780_sub_14123BF20(u64, u64, u64, u64);
u64 F_1401FE120_sub_14123C574(u64, u64, u64, u64);
u64 F_140200540_sub_14123C574(u64, u64, u64, u64);
u64 F_140227F80_sub_14123C574(u64, u64, u64, u64);
u64 F_140C6FF70_sub_14123C574(u64, u64, u64, u64);
u64 F_14109B160_sub_14123C574(u64, u64, u64, u64);
u64 F_141201EB0_sub_14123C574(u64, u64, u64, u64);
u64 F_1418666F0_sub_14123C574(u64, u64, u64, u64);
u64 F_1418675B0_sub_14123C574(u64, u64, u64, u64);
u64 F_141868590_sub_14123C574(u64, u64, u64, u64);
u64 F_14186A530_sub_14123C574(u64, u64, u64, u64);
u64 F_14186A610_sub_14123C574(u64, u64, u64, u64);
u64 F_14186A780_sub_14123C574(u64, u64, u64, u64);
u64 F_140227F80_sub_14123DBD8(u64, u64, u64, u64);
u64 F_14123DCB5_sub_14123DBD8(u64, u64, u64, u64);
u64 F_140227F80_sub_14123DF24(u64, u64, u64, u64);
u64 F_1408860C0_sub_14123DF24(u64, u64, u64, u64);
u64 F_14123E0C5_sub_14123DF24(u64, u64, u64, u64);
u64 F_14123E110_sub_14123DF24(u64, u64, u64, u64);
u64 F_14123E2E4_sub_14123DF24(u64, u64, u64, u64);
u64 F_14123E37E_sub_14123DF24(u64, u64, u64, u64);
u64 F_14123E45E_sub_14123DF24(u64, u64, u64, u64);
u64 F_14123E4E1_sub_14123DF24(u64, u64, u64, u64);
u64 F_14123E56D_sub_14123DF24(u64, u64, u64, u64);
u64 F_14123E612_sub_14123DF24(u64, u64, u64, u64);
u64 F_14123E6A3_sub_14123DF24(u64, u64, u64, u64);
u64 F_14123E730_sub_14123DF24(u64, u64, u64, u64);
u64 F_14123E7BD_sub_14123DF24(u64, u64, u64, u64);
u64 F_14123E7C2_sub_14123DF24(u64, u64, u64, u64);
u64 F_140227F80_sub_14123E0C0(u64, u64, u64, u64);
u64 F_14123E2DF_sub_14123E0C0(u64, u64, u64, u64);
u64 F_14123E4E1_sub_14123E0C0(u64, u64, u64, u64);
u64 F_14123E56D_sub_14123E0C0(u64, u64, u64, u64);
u64 F_14123E730_sub_14123E0C0(u64, u64, u64, u64);
u64 F_14123E7BD_sub_14123E0C0(u64, u64, u64, u64);
u64 F_142375580_sub_14123E0C0(u64, u64, u64, u64);
u64 F_1423755E0_sub_14123E0C0(u64, u64, u64, u64);
extern u8 g_rip_142B8DA90;
u64 F_140227F80_sub_14123F178(u64, u64, u64, u64);
u64 F_1409BC090_sub_14123F178(u64, u64, u64, u64);
u64 F_14123F429_sub_14123F178(u64, u64, u64, u64);
u64 F_140216EA0_sub_14123FA00(u64, u64, u64, u64);
u64 F_1411F7E2C_sub_14123FA00(u64, u64, u64, u64);
u64 F_14123FAFD_sub_14123FA00(u64, u64, u64, u64);
u64 F_14123FB13_sub_14123FA00(u64, u64, u64, u64);
u64 F_14123FB1C_sub_14123FA00(u64, u64, u64, u64);
u64 F_1412499E0_sub_14123FA00(u64, u64, u64, u64);
u64 F_1412B7190_sub_14123FA00(u64, u64, u64, u64);
u64 F_1412D6590_sub_14123FA00(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14123FA00(u64, u64, u64, u64);

u64 sub_141200320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0xf8ULL)));
    zf = ((u64)(rsp) == (u64)(0xf8ULL)); cf = ((u64)(rsp) < (u64)(0xf8ULL)); sf = ((u64)(((rsp) - (0xf8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x100));
    rax = (u64)(((rax) - (0xcULL)));
    zf = ((u64)(rax) == (u64)(0xcULL)); cf = ((u64)(rax) < (u64)(0xcULL)); sf = ((u64)(((rax) - (0xcULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_140821F70_sub_141200320(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_141249ED0_sub_141200320(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141200385;
    rax = F_140821F70_sub_141200320(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_1412441C0_sub_141200320(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rcx + rax));
    return F_1412005E5_sub_141200320(rcx, rdx, r8, r9);
    L_141200385:;
    rax = F_140821F70_sub_141200320(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = F_141243520_sub_141200320(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14120055E_sub_141200320(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412003DC;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1412004E0_sub_141200320(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141200588_sub_141200320(rcx, rdx, r8, r9);
    return F_1412005E3_sub_141200320(rcx, rdx, r8, r9);
    L_1412003DC:;
    rax = F_140821F70_sub_141200320(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = F_140863340_sub_141200320(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = F_140821F70_sub_141200320(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rax = F_1412436B0_sub_141200320(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x3c));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(rsp + 0xb8);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_14022D4A0_sub_141200320(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0xb8);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)(rsp + 0xd0);
    return rax;
}

u64 sub_1412005F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0xf8ULL)));
    zf = ((u64)(rsp) == (u64)(0xf8ULL)); cf = ((u64)(rsp) < (u64)(0xf8ULL)); sf = ((u64)(((rsp) - (0xf8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x100));
    rax = (u64)(((rax) - (0xcULL)));
    zf = ((u64)(rax) == (u64)(0xcULL)); cf = ((u64)(rax) < (u64)(0xcULL)); sf = ((u64)(((rax) - (0xcULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_140821F70_sub_1412005F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_141249ED0_sub_1412005F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141200655;
    rax = F_140821F70_sub_1412005F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_1412441C0_sub_1412005F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rcx + rax));
    return F_1412008B5_sub_1412005F0(rcx, rdx, r8, r9);
    L_141200655:;
    rax = F_140821F70_sub_1412005F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = F_141243520_sub_1412005F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14120082E_sub_1412005F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412006AC;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1412007B0_sub_1412005F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141200858_sub_1412005F0(rcx, rdx, r8, r9);
    return F_1412008B3_sub_1412005F0(rcx, rdx, r8, r9);
    L_1412006AC:;
    rax = F_140821F70_sub_1412005F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = F_140863340_sub_1412005F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = F_140821F70_sub_1412005F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rax = F_1412436B0_sub_1412005F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x3c));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(rsp + 0xb8);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_14022D4A0_sub_1412005F0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0xb8);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    return rax;
}

u64 sub_1412008C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0xf8ULL)));
    zf = ((u64)(rsp) == (u64)(0xf8ULL)); cf = ((u64)(rsp) < (u64)(0xf8ULL)); sf = ((u64)(((rsp) - (0xf8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x100));
    rax = (u64)(((rax) - (0xcULL)));
    zf = ((u64)(rax) == (u64)(0xcULL)); cf = ((u64)(rax) < (u64)(0xcULL)); sf = ((u64)(((rax) - (0xcULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_140711260_sub_1412008C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_141249ED0_sub_1412008C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141200925;
    rax = F_140711260_sub_1412008C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_1412441C0_sub_1412008C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rcx + rax));
    return F_141200B85_sub_1412008C0(rcx, rdx, r8, r9);
    L_141200925:;
    rax = F_140711260_sub_1412008C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = F_141243520_sub_1412008C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141200AFE_sub_1412008C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14120097C;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141200A80_sub_1412008C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141200B28_sub_1412008C0(rcx, rdx, r8, r9);
    return F_141200B83_sub_1412008C0(rcx, rdx, r8, r9);
    L_14120097C:;
    rax = F_140711260_sub_1412008C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = F_140863340_sub_1412008C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = F_140711260_sub_1412008C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rax = F_1412436B0_sub_1412008C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x3c));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(rsp + 0xb8);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_14022D4A0_sub_1412008C0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0xb8);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    return rax;
}

u64 sub_141200B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0xf8ULL)));
    zf = ((u64)(rsp) == (u64)(0xf8ULL)); cf = ((u64)(rsp) < (u64)(0xf8ULL)); sf = ((u64)(((rsp) - (0xf8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x100));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_14082D120_sub_141200B90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_141249ED0_sub_141200B90(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141200BF3;
    rax = F_14082D120_sub_141200B90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_1412441C0_sub_141200B90(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    xmm[0] = (u64)(*(u16*)(rcx + rax));
    return F_141200E58_sub_141200B90(rcx, rdx, r8, r9);
    L_141200BF3:;
    rax = F_14082D120_sub_141200B90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = F_141243520_sub_141200B90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141200DCC_sub_141200B90(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141200C4A;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141200D4E_sub_141200B90(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141200DF8_sub_141200B90(rcx, rdx, r8, r9);
    return F_141200E55_sub_141200B90(rcx, rdx, r8, r9);
    L_141200C4A:;
    rax = F_14082D120_sub_141200B90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = F_140863340_sub_141200B90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = F_14082D120_sub_141200B90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rax = F_1412436B0_sub_141200B90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x3c));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(rsp + 0xb8);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_14022D4A0_sub_141200B90(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0xb8);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    return rax;
}

u64 sub_141200CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xd0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xd0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xd0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14125D898_sub_141200CC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141200CF8;
    *(u16*)(rsp + 0x34) = (u16)(1ULL);
    goto L_141200D00;
    L_141200CF8:;
    *(u16*)(rsp + 0x34) = (u16)(0ULL);
    L_141200D00:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x34));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141200D1F;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141203A10_sub_141200CC0(rcx, rdx, r8, r9);
    goto L_141200E58;
    L_141200D1F:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141203A10_sub_141200CC0(rcx, rdx, r8, r9);
    goto L_141200E58;
    goto L_141200E55;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200CC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rax = F_14082D120_sub_141200CC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rax = F_141245250_sub_141200CC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*4);
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(rax);
    rax = F_141203A10_sub_141200CC0(rcx, rdx, r8, r9);
    goto L_141200E58;
    goto L_141200E55;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200CC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 0x48));
    goto L_141200E58;
    goto L_141200E55;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x4c));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200CC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rsp + 0x38))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rsp + 0x38))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    goto L_141200E58;
    L_141200E55:;
    xmm[0] = (u64)(0);
    L_141200E58:;
    rsp = (u64)(((rsp) + (0xf8ULL)));
    zf = ((u64)(((rsp) + (0xf8ULL))) == 0); sf = ((u64)(((rsp) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0xf8ULL)));
    zf = ((u64)(rsp) == (u64)(0xf8ULL)); cf = ((u64)(rsp) < (u64)(0xf8ULL)); sf = ((u64)(((rsp) - (0xf8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x100));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_14082D120_sub_141200CC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_141249ED0_sub_141200CC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141200EC3;
    rax = F_14082D120_sub_141200CC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_1412441C0_sub_141200CC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    xmm[0] = (u64)(*(u16*)(rcx + rax));
    return F_141201128_sub_141200CC0(rcx, rdx, r8, r9);
    L_141200EC3:;
    rax = F_14082D120_sub_141200CC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = F_141243520_sub_141200CC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14120109C_sub_141200CC0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141200F1A;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14120101E_sub_141200CC0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1412010C8_sub_141200CC0(rcx, rdx, r8, r9);
    return F_141201125_sub_141200CC0(rcx, rdx, r8, r9);
    L_141200F1A:;
    rax = F_14082D120_sub_141200CC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = F_140863340_sub_141200CC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = F_14082D120_sub_141200CC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rax = F_1412436B0_sub_141200CC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x3c));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(rsp + 0xb8);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_14022D4A0_sub_141200CC0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0xb8);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    return rax;
}

u64 sub_141200F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xd0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xd0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xd0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14125D898_sub_141200F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141200FC8;
    *(u16*)(rsp + 0x34) = (u16)(1ULL);
    goto L_141200FD0;
    L_141200FC8:;
    *(u16*)(rsp + 0x34) = (u16)(0ULL);
    L_141200FD0:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x34));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141200FEF;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141203A10_sub_141200F90(rcx, rdx, r8, r9);
    goto L_141201128;
    L_141200FEF:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141203A10_sub_141200F90(rcx, rdx, r8, r9);
    goto L_141201128;
    goto L_141201125;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rax = F_14082D120_sub_141200F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rax = F_141245250_sub_141200F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*4);
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(rax);
    rax = F_141203A10_sub_141200F90(rcx, rdx, r8, r9);
    goto L_141201128;
    goto L_141201125;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 0x48));
    goto L_141201128;
    goto L_141201125;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x4c));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141200F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rsp + 0x38))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rsp + 0x38))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    goto L_141201128;
    L_141201125:;
    xmm[0] = (u64)(0);
    L_141201128:;
    rsp = (u64)(((rsp) + (0xf8ULL)));
    zf = ((u64)(((rsp) + (0xf8ULL))) == 0); sf = ((u64)(((rsp) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0xf8ULL)));
    zf = ((u64)(rsp) == (u64)(0xf8ULL)); cf = ((u64)(rsp) < (u64)(0xf8ULL)); sf = ((u64)(((rsp) - (0xf8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x100));
    rax = (u64)(((rax) - (0x18ULL)));
    zf = ((u64)(rax) == (u64)(0x18ULL)); cf = ((u64)(rax) < (u64)(0x18ULL)); sf = ((u64)(((rax) - (0x18ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_14071A790_sub_141200F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_141249ED0_sub_141200F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141201197;
    rax = F_14071A790_sub_141200F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rdx = (u64)(u32)(0xdULL);
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_1412441C0_sub_141200F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    xmm[0] = (u64)(*(u16*)(rcx + rax));
    return F_1412013FC_sub_141200F90(rcx, rdx, r8, r9);
    L_141201197:;
    rax = F_14071A790_sub_141200F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)(u32)(0xdULL);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = F_141243520_sub_141200F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141201370_sub_141200F90(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412011EE;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1412012F2_sub_141200F90(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14120139C_sub_141200F90(rcx, rdx, r8, r9);
    return F_1412013F9_sub_141200F90(rcx, rdx, r8, r9);
    L_1412011EE:;
    rax = F_14071A790_sub_141200F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = F_140863340_sub_141200F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = F_14071A790_sub_141200F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rdx = (u64)(u32)(0xdULL);
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rax = F_1412436B0_sub_141200F90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x3c));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(rsp + 0xb8);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_14022D4A0_sub_141200F90(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0xb8);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    return rax;
}

u64 sub_141201CB8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x39) = (u16)(((*(u16*)(rax - 0x39)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x39)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x39)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_1401FE830_sub_141201CB8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rax + 8) = (u16)(rcx);
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141201D36_sub_141201CB8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    goto L_141201D06;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141201D06:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x70)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_141201D36_sub_141201CB8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(rcx + rax*8);
    rdx = (u64)(rax);
    rcx = (u64)(u32)(8ULL);
    rax = F_140414C40_sub_141201CB8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    return rax;
}

u64 sub_14120310C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14120311D;
    rcx = (u64)(u32)(rbx + 8);
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141203124;
    L_14120311D:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141203124:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)(rbp);
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_1412030E0_sub_14120310C(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141203175_sub_14120310C(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C27550));
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141203170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14020AD90_sub_141203170(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (2ULL)));
    zf = ((u8)((((u8)(rax)) ^ (2ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)(0x48d65b5dULL);
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rbp));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_141203216_sub_141203170(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(rax + rdx*8);
    rcx = (u64)(rbx);
    rax = F_14026FD80_sub_141203170(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_1412031CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_14120320B;
    r8 = (u64)(*(u16*)(rbx + 0x10));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412031ED;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412031ED;
    rcx = (u64)(u32)(rbx + 8);
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1412031F4;
    L_1412031ED:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1412031F4:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)(rbp);
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    L_14120320B:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_1412031B0_sub_1412031CC(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141203230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)((u64)(&g_rip_142C275B0));
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14020AD90_sub_141203230(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x2bULL) - (cf ? 1 : 0)));
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) ^ (0x32ULL)));
    zf = ((u8)(((*(u8*)(rdx)) ^ (0x32ULL))) == 0); sf = ((u8)(((*(u8*)(rdx)) ^ (0x32ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427C04A8));
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = F_14026CF60_sub_141203230(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_1412030B0_sub_141203230(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14026FD80_sub_141203230(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1412032C5_sub_141203230(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x18));
    return rax;
}

u64 sub_14120342C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_140A41410_sub_14120342C(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_14125C114_sub_14120342C(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)((u64)(&g_rip_1427C04C8));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)((u64)(&g_rip_1427C08C0));
    *(u16*)(rax + 0x180) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)((u64)(&g_rip_1427C08D0));
    *(u16*)(rax + 0x1a0) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (rdx & ~0xFFULL) | (u8)(4ULL);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_1411E9E70_sub_14120342C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11e18ULL)));
    zf = ((u64)(((rax) + (0x11e18ULL))) == 0); sf = ((u64)(((rax) + (0x11e18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_14120334C_sub_14120342C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11df8ULL)));
    zf = ((u64)(((rax) + (0x11df8ULL))) == 0); sf = ((u64)(((rax) + (0x11df8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141202F08_sub_14120342C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11dd8ULL)));
    zf = ((u64)(((rax) + (0x11dd8ULL))) == 0); sf = ((u64)(((rax) + (0x11dd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141202F08_sub_14120342C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11d60ULL)));
    zf = ((u64)(((rax) + (0x11d60ULL))) == 0); sf = ((u64)(((rax) + (0x11d60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_140A41520));
    r8 = (u64)(u32)(4ULL);
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rax);
    rax = F_140212DF0_sub_14120342C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11d40ULL)));
    zf = ((u64)(((rax) + (0x11d40ULL))) == 0); sf = ((u64)(((rax) + (0x11d40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_14120334C_sub_14120342C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11cf0ULL)));
    zf = ((u64)(((rax) + (0x11cf0ULL))) == 0); sf = ((u64)(((rax) + (0x11cf0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141203250_sub_14120342C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11ca0ULL)));
    zf = ((u64)(((rax) + (0x11ca0ULL))) == 0); sf = ((u64)(((rax) + (0x11ca0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412032D0_sub_14120342C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11c80ULL)));
    zf = ((u64)(((rax) + (0x11c80ULL))) == 0); sf = ((u64)(((rax) + (0x11c80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_14120334C));
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rax);
    rax = F_140212DF0_sub_14120342C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0xe9b0ULL)));
    zf = ((u64)(((rax) + (0xe9b0ULL))) == 0); sf = ((u64)(((rax) + (0xe9b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_14120334C));
    r8 = (u64)(u32)(0x21eULL);
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rax);
    rax = F_140212DF0_sub_14120342C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_1412A9880_sub_14120342C(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xe8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsp = (u64)(u32)(0xf9a347a8ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (*(u8*)(rdi + 0x48))));
    zf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rdi + 0x48)))) == 0); sf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rdi + 0x48)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1406DA640_sub_14120342C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412035C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rbx = (u64)(rcx + 0x270);
    rdi = (u64)(u32)(3ULL);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    rbx = (u64)(rbx - 0x78);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_141203616_sub_1412035C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1412035C0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rbp);
    return rax;
}

u64 sub_141203616(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx - 8)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_141203637_sub_141203616(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx - 0x18));
    rdx = (u64)((u64)(&g_rip_142BED740));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_14120362E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_14120362E(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x18) = (u16)(rbp);
    { u16 _a = (u16)(*(u16*)(rbx - 0x28)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_141203658_sub_14120362E(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx - 0x38));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1412037D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!cf) return F_1412037FB_sub_1412037D8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(*(u16*)(rsp + 0x48));
    r8 = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(u32)(*(u16*)(rdx + r8*4 + 0x38));
    return rax;
}

u64 sub_141203CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = F_141203250_sub_141203CB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_141203CD6_sub_141203CB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x50ULL);
    return rax;
}

u64 sub_141203EB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140A52E90_sub_141203EB4(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1402BC910_sub_141203EB4(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FE120_sub_141203EB4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0xa8ULL)));
    zf = ((u64)(rsp) == (u64)(0xa8ULL)); cf = ((u64)(rsp) < (u64)(0xa8ULL)); sf = ((u64)(((rsp) - (0xa8ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_141246050_sub_141203EB4(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141203A60_sub_141203EB4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_141203EFF_sub_141203EB4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412040C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_141249170_sub_1412040C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141204112_sub_1412040C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141204124(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x358ULL)));
    zf = ((u64)(rsp) == (u64)(0x358ULL)); cf = ((u64)(rsp) < (u64)(0x358ULL)); sf = ((u64)(((rsp) - (0x358ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x378)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141204172_sub_141204124(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x370)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141204154;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x368));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1417672C0_sub_141204124(rcx, rdx, r8, r9);
    L_141204154:;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x380));
    return rax;
}

u64 sub_1412041C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x248);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x8c));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x5c));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rax = F_141110FC0_sub_1412041C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    goto L_1412041F0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    L_1412041F0:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x348)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_141204211_sub_1412041C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x248));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x64));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14120420C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    goto L_14120421C;
    goto L_14120421C;
    rax = (u64)(u32)(*(u16*)(rsp + 0x348));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    L_14120421C:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) return F_1412043A5_sub_14120420C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0xe0) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x348)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_141204274_sub_14120420C(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x248);
    *(u16*)(rsp + 0x128) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x128));
    rax = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_1412042A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 1) = (u8)(((*(u8*)(rax - 1)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rax - 1)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rax - 1)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi - 0x77)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x42ULL)));
    zf = ((u8)((((u8)(rax)) & (0x42ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x42ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x42)));
    r9 = (u64)(rsp + 0x38);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CF5240));
    rax = F_1408634B0_sub_1412042A8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x138) = (u16)(rax);
    return rax;
}

u64 sub_141204464(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x168));
    rax = F_142375580_sub_141204464(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141204734_sub_141204464(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x348)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412044A3;
    rax = (u64)(u32)(*(u16*)(rsp + 0x248));
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    *(u16*)(rsp + 0x54) = (u16)((u32)(rax));
    goto L_1412044AE;
    goto L_1412044AE;
    L_1412044A3:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x348));
    *(u16*)(rsp + 0x54) = (u16)((u32)(rax));
    L_1412044AE:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x54)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14120472F_sub_141204464(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x348)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141236580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x168ULL)));
    zf = ((u64)(rsp) == (u64)(0x168ULL)); cf = ((u64)(rsp) < (u64)(0x168ULL)); sf = ((u64)(((rsp) - (0x168ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    goto L_1412365AD;
    L_1412365A3:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    L_1412365AD:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141236607;
    rax = (u64)(*(u16*)(rsp + 0x178));
    rax = (u64)(((rax) + (0x4c4ULL)));
    zf = ((u64)(((rax) + (0x4c4ULL))) == 0); sf = ((u64)(((rax) + (0x4c4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x170));
    rax = (u64)(((rax) + (0x4c4ULL)));
    zf = ((u64)(((rax) + (0x4c4ULL))) == 0); sf = ((u64)(((rax) + (0x4c4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x30)));
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(*(u8*)(rcx + rax));
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0x30)));
    rdx = (u64)(*(u16*)(rsp + 0x78));
    rcx = (u64)(u32)(*(u8*)(rdx + rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141236605;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141236605:;
    goto L_1412365A3;
    L_141236607:;
    rax = (u64)(*(u16*)(rsp + 0x178));
    rax = (u64)(u32)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x170));
    rcx = (u64)(u32)(*(u16*)(rcx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14123662C;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((((u32)(rax)) | (2ULL)));
    zf = ((u32)((((u32)(rax)) | (2ULL))) == 0); sf = ((u32)((((u32)(rax)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_14123662C:;
    rax = (u64)(*(u16*)(rsp + 0x178));
    rcx = (u64)(*(u16*)(rsp + 0x170));
    rcx = (u64)(u32)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123664F;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_14123664F:;
    rax = (u64)(*(u16*)(rsp + 0x178));
    rcx = (u64)(*(u16*)(rsp + 0x170));
    rcx = (u64)(u32)(*(u16*)(rcx + 0xc));
    { u16 _a = (u16)(*(u16*)(rax + 0xc)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141236672;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((((u32)(rax)) | (8ULL)));
    zf = ((u32)((((u32)(rax)) | (8ULL))) == 0); sf = ((u32)((((u32)(rax)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141236672:;
    rax = (u64)(*(u16*)(rsp + 0x178));
    rax = (u64)(u32)(*(u8*)(rax + 2));
    rcx = (u64)(*(u16*)(rsp + 0x170));
    rcx = (u64)(u32)(*(u8*)(rcx + 2));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141236699;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((((u32)(rax)) | (0x10ULL)));
    zf = ((u32)((((u32)(rax)) | (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141236699:;
    rax = (u64)(*(u16*)(rsp + 0x178));
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rcx = (u64)(*(u16*)(rsp + 0x170));
    rcx = (u64)(u32)(*(u16*)(rcx + 4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1412366C0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((((u32)(rax)) | (0x20ULL)));
    zf = ((u32)((((u32)(rax)) | (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_1412366C0:;
    rax = (u64)(*(u16*)(rsp + 0x178));
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    rcx = (u64)(*(u16*)(rsp + 0x170));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x10));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1412366E7;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((((u32)(rax)) | (0x40ULL)));
    zf = ((u32)((((u32)(rax)) | (0x40ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_1412366E7:;
    rax = (u64)(*(u16*)(rsp + 0x178));
    rax = (u64)(u32)(*(u16*)(rax + 0x12));
    rcx = (u64)(*(u16*)(rsp + 0x170));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x12));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14123670F;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    cf = ((u32)((u32)(rax)) >> ((7ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((7ULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_14123670F:;
    rax = (u64)(*(u16*)(rsp + 0x178));
    rax = (u64)(u32)(*(u16*)(rax + 0x14));
    rcx = (u64)(*(u16*)(rsp + 0x170));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x14));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_141236737_sub_141236580(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_1412367CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax + rdi*2)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u8 _r = (u8)(*(u8*)(rax + rdx*4)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rax + rsi*2)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u8 _r = (u8)(*(u8*)(rax + rcx*4)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rax + rcx*4)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x39) = (u8)(((*(u8*)(rax + 0x39)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x39)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x39)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rax + rdx*4)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdx - 0x75) = (u8)(((*(u8*)(rcx + rdx - 0x75)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rcx + rdx - 0x75)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rdx - 0x75)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    cf = ((u32)((u32)(rax)) >> ((0xcULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xcULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    return F_1412369A4_sub_1412367CC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x178));
    rax = (u64)(*(u16*)(rax + 0x38));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x24) = (u16)(0ULL);
    goto L_141236848;
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    L_141236848:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    { u16 _a = (u16)(*(u16*)(rsp + 0x24)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) return F_1412369A4_sub_1412367CC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x178));
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x170));
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    rax = (u64)(((long long)(rax) * (long long)(0x28ULL)));
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141236890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rax + rsi*4)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x48242444) = (u8)(((*(u8*)(rbx + 0x48242444)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x48242444)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x48242444)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x28ULL)));
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(*(u16*)(rcx));
    rdx = (u64)(*(u16*)(rsp + 0xb0));
    rdx = (u64)(u32)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rcx + rax)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_141236991_sub_141236890(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x178));
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x170));
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xb8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    rax = (u64)(((long long)(rax) * (long long)(0x28ULL)));
    rcx = (u64)(*(u16*)(rsp + 0xb8));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xc0));
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x24));
    return rax;
}

u64 sub_141236940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax + rsi*2)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rax)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xd0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    rax = (u64)(((long long)(rax) * (long long)(0x28ULL)));
    rcx = (u64)(*(u16*)(rsp + 0xd0));
    return rax;
}

u64 sub_1412371FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rax + rdx*4)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 5) = (u8)(((*(u8*)(rax + 5)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 5)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 5)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rcx)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rcx)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x14ULL);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = F_141248430_sub_1412371FC(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237232;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141237438_sub_1412371FC(rcx, rdx, r8, r9);
    L_141237232:;
    rax = F_1416D9BC0_sub_1412371FC(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123724A;
    rax = F_1416D99F0_sub_1412371FC(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141237251;
    L_14123724A:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_141237438_sub_1412371FC(rcx, rdx, r8, r9);
    L_141237251:;
    rax = F_1416B4320_sub_1412371FC(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141237274;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_141242910_sub_1412371FC(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    goto L_14123727D;
    L_141237274:;
    *(u16*)(rsp + 0x68) = (u16)(0ULL);
    L_14123727D:;
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123729E_sub_1412371FC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141237294(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141245270_sub_141237294(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1412372A5;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_141237438_sub_141237294(rcx, rdx, r8, r9);
    L_1412372A5:;
    r9 = (u64)(rsp + 0x29);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x98));
    rcx = (u64)((u64)(&g_rip_142CC9390));
    rax = F_1408634B0_sub_141237294(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412372D4;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141237438_sub_141237294(rcx, rdx, r8, r9);
    L_1412372D4:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x20));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141237342_sub_141237294(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u8*)(rax + 2));
    rax = (u64)(u32)((((u32)(rax)) & (4ULL)));
    zf = ((u32)((((u32)(rax)) & (4ULL))) == 0); sf = ((u32)((((u32)(rax)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123730D;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1411FF7EC_sub_141237294(rcx, rdx, r8, r9);
    rax = (u64)(u32)((long long)(signed char)((u8)(rax)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14123730D;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141237438_sub_141237294(rcx, rdx, r8, r9);
    L_14123730D:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u8*)(rax + 2));
    rax = (u64)(u32)((((u32)(rax)) & (4ULL)));
    zf = ((u32)((((u32)(rax)) & (4ULL))) == 0); sf = ((u32)((((u32)(rax)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14123733D_sub_141237294(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    return rax;
}

u64 sub_141237370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1402C0F00_sub_141237370(rcx, rdx, r8, r9);
    rax = (u64)(u32)((long long)(signed char)((u8)(rax)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1412373A4;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1402C0F00_sub_141237370(rcx, rdx, r8, r9);
    rax = (u64)(u32)((long long)(signed char)((u8)(rax)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1412373C4;
    L_1412373A4:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412373C4;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_14237AC70_sub_141237370(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412373C4;
    *(u8*)(rsp + 0x21) = (u8)(1ULL);
    goto L_1412373C9;
    L_1412373C4:;
    *(u8*)(rsp + 0x21) = (u8)(0ULL);
    L_1412373C9:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x21));
    *(u8*)(rsp + 0x22) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x22));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141237428_sub_141237370(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u8*)(rax + 2));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141237428_sub_141237370(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141237528(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_140B8D950_sub_141237528(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123754B;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_1412375F3_sub_141237528(rcx, rdx, r8, r9);
    L_14123754B:;
    rax = F_1416B4320_sub_141237528(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141237586_sub_141237528(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE190_sub_141237528(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_141237C34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x70));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141237C4C;
    *(u16*)(rsp + 0x2c) = (u16)(1ULL);
    goto L_141237C54;
    L_141237C4C:;
    *(u16*)(rsp + 0x2c) = (u16)(0ULL);
    L_141237C54:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x2c));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141237CF3_sub_141237C34(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    { u16 _a = (u16)(*(u16*)(rax + 0x40)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_141237CE0_sub_141237C34(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsp + 0xe8));
    { u16 _a = (u16)(*(u16*)(rax + 0x48)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_141237CE0_sub_141237C34(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141237DE4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0xc0ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237DF3;
    return F_141237F9A_sub_141237DE4(rcx, rdx, r8, r9);
    L_141237DF3:;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_141249C00_sub_141237DE4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237E91;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141249CB0_sub_141237DE4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237E91;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412493E0_sub_141237DE4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237E91;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412496A0_sub_141237DE4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237E91;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_1413BDD50_sub_141237DE4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237E91;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_141249300_sub_141237DE4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237E91;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_1412430E0_sub_141237DE4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237E91;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_1412D6660_sub_141237DE4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237E96;
    L_141237E91:;
    return F_141237F9A_sub_141237DE4(rcx, rdx, r8, r9);
    L_141237E96:;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141249310_sub_141237DE4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141237EF3;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412430F0_sub_141237DE4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = F_1423755E0_sub_141237DE4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0x8000000ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_142375580_sub_141237DE4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237EF3;
    return F_141237F9A_sub_141237DE4(rcx, rdx, r8, r9);
    L_141237EF3:;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_14124A2A0_sub_141237DE4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1412380FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x47) = (u16)((*(u16*)(rcx - 0x47)) + 1); zf = ((u16)(*(u16*)(rcx - 0x47)) == 0);
    rbp = (u64)(u32)(0x4c000010ULL);
    rax = (u64)(u32)((u64)(&g_rip_1427C0AE0));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F87A38));
    rax = F_141484370_sub_1412380FC(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14123812C_sub_1412380FC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1412381CF_sub_1412380FC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141238128(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(0x9024848b48000000) = (u16)((u32)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (1ULL)));
    zf = ((u8)((((u8)(rax)) + (1ULL))) == 0); sf = ((u8)((((u8)(rax)) + (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)(rsp + 0x68);
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x38)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 0x1c0));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)(rsp + 0x74);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x40)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x58);
    rax = F_141203BA0_sub_141238128(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_14029C5A0_sub_141238128(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_141244970_sub_141238128(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) return F_1412381C3_sub_141238128(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14123883C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140227F80_sub_14123883C(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x50);
    rax = F_140227F80_sub_14123883C(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x88));
    *(u8*)(rax + 1) = (u8)((u8)(rcx));
    rcx = (u64)(rsp + 0x50);
    rax = F_140227F80_sub_14123883C(rcx, rdx, r8, r9);
    *(u8*)(rax + 0x18) = (u8)(0ULL);
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_14123883C(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1401FE120_sub_14123883C(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) | (*(u8*)(rbp + 0x36fd7b41))));
    zf = ((u8)((((u8)(rbx)) | (*(u8*)(rbp + 0x36fd7b41)))) == 0); sf = ((u8)((((u8)(rbx)) | (*(u8*)(rbp + 0x36fd7b41)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x1968a1) = (u16)((((u16)(*(u16*)(rcx + 0x1968a1)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx + 0x1968a1)) >> ((16 - ((1ULL) & 15)) & 15))));
    return rax;
}

u64 sub_1412389B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x74) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_1412389B4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 4));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_1412389B4(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax + 0xc));
    *(u16*)(rsp + 0x7c) = (u16)(xmm[0]);
    { u16 _a = (u16)(*(u16*)(rsp + 0x74)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141238AA3_sub_1412389B4(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141238AA3_sub_1412389B4(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x90);
    rax = F_140426050_sub_1412389B4(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1410ACB20_sub_1412389B4(rcx, rdx, r8, r9);
    rax = F_1411CDFD0_sub_1412389B4(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x80);
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    *(u16*)(rsp + 0x60) = (u16)(0ULL);
    *(u16*)(rsp + 0x58) = (u16)(0ULL);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    return rax;
}

u64 sub_141238B0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238B0C(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x243ULL);
    rax = F_1415D8A00_sub_141238B0C(rcx, rdx, r8, r9);
    return F_141238BC9_sub_141238B0C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238B0C(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238B0C(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x63ULL)));
    zf = ((u64)(((rax) + (0x63ULL))) == 0); sf = ((u64)(((rax) + (0x63ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141238BB8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x246ULL);
    rax = F_1415D8A00_sub_141238BB8(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    rax = F_141828500_sub_141238BB8(rcx, rdx, r8, r9);
    return F_141238FCE_sub_141238BB8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238BB8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rax + 1));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_141238C83_sub_141238BB8(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141238E5B_sub_141238BB8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141238C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x620247c) = (u8)(((*(u8*)(rbx + 0x620247c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x620247c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x620247c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) goto L_141238C52;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141238D7D_sub_141238C00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141238D02_sub_141238C00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141238D11_sub_141238C00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141238D20_sub_141238C00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141238D47_sub_141238C00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141238D56_sub_141238C00(rcx, rdx, r8, r9);
    return F_141238FCE_sub_141238C00(rcx, rdx, r8, r9);
    L_141238C52:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141238D8C_sub_141238C00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141238DB3_sub_141238C00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141238DFF_sub_141238C00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141238E0E_sub_141238C00(rcx, rdx, r8, r9);
    return F_141238FCE_sub_141238C00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x17ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_141238CD1_sub_141238C00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14123947C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rax)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_140227F80_sub_14123947C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_141239552_sub_14123947C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123947C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 4));
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x24)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1412394D7_sub_14123947C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x24)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1412394FB_sub_14123947C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x24)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141239543_sub_14123947C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x24)), _b = (u16)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123951F_sub_14123947C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x24)), _b = (u16)(0x14ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1412394CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_141239543_sub_1412394CC(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x24)), _b = (u16)(0x15ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141239543_sub_1412394CC(rcx, rdx, r8, r9);
    return F_14123954D_sub_1412394CC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_1412394CC(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1412396D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x2820247c) = (u8)(((*(u8*)(rbx + 0x2820247c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x2820247c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x2820247c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) return F_141239A02_sub_1412396D8(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x29ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141239A2B_sub_1412396D8(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x2aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141239A37_sub_1412396D8(rcx, rdx, r8, r9);
    return F_141239A41_sub_1412396D8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141239700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x7f) = (u8)(((*(u8*)(rcx + 0x7f)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rcx + 0x7f)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x7f)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1415D8A00_sub_141239700(rcx, rdx, r8, r9);
    return F_141239A41_sub_141239700(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x66ULL);
    rax = F_1415D8A00_sub_141239700(rcx, rdx, r8, r9);
    return F_141239A41_sub_141239700(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141239700(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x63ULL);
    rax = F_1415D8A00_sub_141239700(rcx, rdx, r8, r9);
    return F_141239A41_sub_141239700(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x65ULL);
    rax = F_1415D8A00_sub_141239700(rcx, rdx, r8, r9);
    return F_141239A41_sub_141239700(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141239700(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1412397D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_1412397D8(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)(0x16ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14123980C_sub_1412397D8(rcx, rdx, r8, r9);
    rax = F_1402BA7B0_sub_1412397D8(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_14124A420_sub_1412397D8(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14123980C_sub_1412397D8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x3ecULL);
    return rax;
}

u64 sub_141239804(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _d = (u8)((u8)(rcx)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    goto L_141239816;
    rcx = (u64)(u32)(0x6aULL);
    rax = F_1415D8A00_sub_141239804(rcx, rdx, r8, r9);
    L_141239816:;
    return F_141239A41_sub_141239804(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x7bULL);
    rax = F_1415D8A00_sub_141239804(rcx, rdx, r8, r9);
    return F_141239A41_sub_141239804(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    return rax;
}

u64 sub_14123A390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rdx + rax)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A5DA_sub_14123A390(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A600_sub_14123A390(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A60F_sub_14123A390(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A635_sub_14123A390(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A644_sub_14123A390(rcx, rdx, r8, r9);
    return F_14123A98E_sub_14123A390(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A667_sub_14123A390(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A676_sub_14123A390(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A8C7_sub_14123A390(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A685_sub_14123A390(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A694_sub_14123A390(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x11ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A6A3_sub_14123A390(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A6B2_sub_14123A390(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14123A420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x1340247c) = (u8)(((*(u8*)(rbx + 0x1340247c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x1340247c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x1340247c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) return F_14123A6C1_sub_14123A420(rcx, rdx, r8, r9);
    return F_14123A98E_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x1eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14123A4A0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x1eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A84F_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x15ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A705_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x16ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A85E_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x17ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A86D_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A765_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A87C_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x1aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A6F6_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A831_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x1dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A840_sub_14123A420(rcx, rdx, r8, r9);
    return F_14123A98E_sub_14123A420(rcx, rdx, r8, r9);
    L_14123A4A0:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x1fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A88B_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A89A_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x21ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A8A9_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x22ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A8B8_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x23ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A914_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x24ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A937_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x25ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A984_sub_14123A420(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x26ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A7CB_sub_14123A420(rcx, rdx, r8, r9);
    return F_14123A98E_sub_14123A420(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x370));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A420(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x132));
    *(u8*)(rsp + 0x44) = (u8)((u8)(rax));
    { u8 _a = (u8)(*(u8*)(rsp + 0x44)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14123A52B;
    { u8 _a = (u8)(*(u8*)(rsp + 0x44)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14123A575;
    return F_14123A589_sub_14123A420(rcx, rdx, r8, r9);
    L_14123A52B:;
    rax = (u64)(*(u16*)(rsp + 0x370));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A420(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(1ULL);
    rcx = (u64)(((long long)(rcx) * (long long)(0ULL)));
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rax + rcx)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123A571;
    rax = (u64)(*(u16*)(rsp + 0x370));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A420(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x47ULL);
    rax = F_1415D8A00_sub_14123A420(rcx, rdx, r8, r9);
    L_14123A571:;
    return F_14123A589_sub_14123A420(rcx, rdx, r8, r9);
    return F_14123A589_sub_14123A420(rcx, rdx, r8, r9);
    L_14123A575:;
    rcx = (u64)(u32)(0x53ULL);
    return rax;
}

u64 sub_14123A6FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return F_14123A98E_sub_14123A6FC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x370));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A6FC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((i32)(*(u16*)(rax + 0x134)) * (i32)(0x3e8ULL)));
    return rax;
}

u64 sub_14123AD98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AD98(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xd8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xd8));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 4));
    *(u8*)(rsp + 0x36) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x36));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123ADF9;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AD98(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xe0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xe0));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x21c) = (u16)((u32)(rax));
    L_14123ADF9:;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AD98(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xe8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xe8));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 1));
    *(u8*)(rsp + 0x37) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x37));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123AE62;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AD98(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xf0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xf0));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax));
    *(u8*)(rsp + 0x212) = (u8)((u8)(rax));
    L_14123AE62:;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AD98(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x22ULL)));
    zf = ((u64)(((rax) + (0x22ULL))) == 0); sf = ((u64)(((rax) + (0x22ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xf8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xf8));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 2));
    *(u8*)(rsp + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14123AECD_sub_14123AD98(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    return rax;
}

u64 sub_14123BB2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x5e0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123BB2C(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x5e0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123BB2C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(&g_rip_142F879A0) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x60);
    rax = F_140A09FF0_sub_14123BB2C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x475ULL);
    rax = F_14152AE90_sub_14123BB2C(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x44));
    rcx = (u64)((u64)(&g_rip_142D16140));
    rax = F_1408634B0_sub_14123BB2C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123BC04_sub_14123BB2C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141203A20_sub_14123BB2C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14123BF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rcx - 0x76b700e2))));
    zf = ((u8)((u8)(rax)) == (u8)(*(u8*)(rcx - 0x76b700e2))); cf = ((u8)((u8)(rax)) < (u8)(*(u8*)(rcx - 0x76b700e2))); sf = ((u8)((((u8)(rax)) - (*(u8*)(rcx - 0x76b700e2)))) >> (7)) & 1; of = 0;
    { u16 _r = (u16)(*(u16*)(rax + 0x48000000)) & (u16)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbp + 0xb0));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(u32)(3ULL);
    r8 = (u64)(*(u16*)(rbp + 0xb8));
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x110);
    rax = F_1418666F0_sub_14123BF20(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x110);
    rax = F_14186A780_sub_14123BF20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(((rax) + (0x448ULL)));
    zf = ((u64)(((rax) + (0x448ULL))) == 0); sf = ((u64)(((rax) + (0x448ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xc0) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    rax = (u64)(((long long)(rax) * (long long)(4ULL)));
    rcx = (u64)(*(u16*)(rbp + 0xc0));
    rax = (u64)(u32)(*(u16*)(rcx + rax));
    *(u16*)(rbp + 0x34) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(((rax) + (0x448ULL)));
    zf = ((u64)(((rax) + (0x448ULL))) == 0); sf = ((u64)(((rax) + (0x448ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xc8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(4ULL)));
    rcx = (u64)(*(u16*)(rbp + 0xc8));
    rax = (u64)(u32)(*(u16*)(rcx + rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(u32)(*(u16*)(rax + 0x1c));
    *(u16*)(rbp + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(u32)(*(u8*)(rax + 0x18));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x170));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123BF20(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x454ULL)));
    zf = ((u64)(((rax) + (0x454ULL))) == 0); sf = ((u64)(((rax) + (0x454ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xd0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(u32)(*(u16*)(rax + 0x14));
    *(u16*)(rbp + 0x44) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x34));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x38));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x3c));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    r9 = (u64)(u32)(*(u16*)(rbp + 0x40));
    r8 = (u64)(rax);
    rdx = (u64)(*(u16*)(rbp + 0xd0));
    return rax;
}

u64 sub_14123C574(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x808d8d48ULL)));
    zf = ((u32)((((u32)(rax)) + (0x808d8d48ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x808d8d48ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(*(u64*)rsp); rsp += 8;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) | ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) | ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) | ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x180);
    rax = F_1401FE120_sub_14123C574(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x10) = (u16)(0ULL);
    goto L_14123C59E;
    L_14123C596:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rax));
    L_14123C59E:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x80));
    { u16 _a = (u16)(*(u16*)(rbp + 0x10)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14123C5AB;
    goto L_14123C596;
    L_14123C5AB:;
    goto L_14123CAD3;
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x23b8ULL)));
    zf = ((u64)(((rax) + (0x23b8ULL))) == 0); sf = ((u64)(((rax) + (0x23b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xf0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xf0));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rbp + 0xf8) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rbp + 0xf8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123C624;
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x23b8ULL)));
    zf = ((u64)(((rax) + (0x23b8ULL))) == 0); sf = ((u64)(((rax) + (0x23b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x100) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(4ULL)));
    rcx = (u64)(*(u16*)(rbp + 0x100));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rax + rcx));
    *(u16*)(rbp + 0x18) = (u16)((u32)(rax));
    goto L_14123C62B;
    L_14123C624:;
    *(u16*)(rbp + 0x18) = (u16)(0ULL);
    L_14123C62B:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    *(u16*)(rbp + 0x4c) = (u16)((u32)(rax));
    r9 = (u64)((u64)(&g_rip_1412027D0));
    r8 = (u64)(u32)(0x20ULL);
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rbp + 0x210);
    rax = F_140200540_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x27f8ULL)));
    zf = ((u64)(((rax) + (0x27f8ULL))) == 0); sf = ((u64)(((rax) + (0x27f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x20ULL);
    rdx = (u64)(rbp + 0x210);
    rcx = (u64)(rax);
    rax = F_141868590_sub_14123C574(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x228ULL)));
    zf = ((u64)(((rax) + (0x228ULL))) == 0); sf = ((u64)(((rax) + (0x228ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x108) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x110) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x118) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x108));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)(*(u16*)(rbp + 0x110));
    rdx = (u64)(*(u16*)(rbp + 0x118));
    rcx = (u64)(rbp + 0x1c0);
    rax = F_1418666F0_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x23b0));
    *(u8*)(rbp + 0x1f4) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x23b1));
    *(u8*)(rbp + 0x1f5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x4c));
    *(u16*)(rbp + 0x1f8) = (u16)((u32)(rax));
    rax = (u64)(rbp + 0x210);
    *(u16*)(rbp + 0x200) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x1c));
    *(u16*)(rbp + 0x208) = (u16)((u32)(rax));
    rcx = (u64)(rbp + 0x1c0);
    rax = F_14186A780_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CAB5;
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0xde0ULL)));
    zf = ((u64)(((rax) + (0xde0ULL))) == 0); sf = ((u64)(((rax) + (0xde0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbp + 0x1c));
    rdx = (u64)(rbp + 0x210);
    rcx = (u64)(rax);
    rax = F_14186A530_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x2818ULL)));
    zf = ((u64)(((rax) + (0x2818ULL))) == 0); sf = ((u64)(((rax) + (0x2818ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x120) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    rax = (u64)(((long long)(rax) * (long long)(4ULL)));
    rcx = (u64)(*(u16*)(rbp + 0x120));
    rax = (u64)(u32)(*(u16*)(rcx + rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x2818ULL)));
    zf = ((u64)(((rax) + (0x2818ULL))) == 0); sf = ((u64)(((rax) + (0x2818ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x128) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(4ULL)));
    rcx = (u64)(*(u16*)(rbp + 0x128));
    rax = (u64)(u32)(*(u16*)(rcx + rax));
    *(u16*)(rbp + 0x54) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x23ac));
    *(u16*)(rbp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rax + 0x23a8));
    *(u16*)(rbp + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x23d0ULL)));
    zf = ((u64)(((rax) + (0x23d0ULL))) == 0); sf = ((u64)(((rax) + (0x23d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x130) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x28ULL)));
    zf = ((u64)(((rax) + (0x28ULL))) == 0); sf = ((u64)(((rax) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x138) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rbp + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x54));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x58));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r9 = (u64)(u32)(*(u16*)(rbp + 0x5c));
    r8 = (u64)(*(u16*)(rbp + 0x130));
    rdx = (u64)(*(u16*)(rbp + 0x138));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x60));
    rax = F_1418675B0_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    rcx = (u64)(u32)(*(u8*)(rbp));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rbp) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x2298ULL)));
    zf = ((u64)(((rax) + (0x2298ULL))) == 0); sf = ((u64)(((rax) + (0x2298ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x140) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x1e98ULL)));
    zf = ((u64)(((rax) + (0x1e98ULL))) == 0); sf = ((u64)(((rax) + (0x1e98ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x148) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x23a4));
    *(u16*)(rbp + 0x64) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x1d98ULL)));
    zf = ((u64)(((rax) + (0x1d98ULL))) == 0); sf = ((u64)(((rax) + (0x1d98ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x150) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x1998ULL)));
    zf = ((u64)(((rax) + (0x1998ULL))) == 0); sf = ((u64)(((rax) + (0x1998ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x158) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x239c));
    *(u16*)(rbp + 0x68) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x2398));
    *(u16*)(rbp + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x140));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x148));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x64));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r9 = (u64)(*(u16*)(rbp + 0x150));
    r8 = (u64)(*(u16*)(rbp + 0x158));
    rdx = (u64)(u32)(*(u16*)(rbp + 0x68));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x6c));
    rax = F_14186A610_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x2818ULL)));
    zf = ((u64)(((rax) + (0x2818ULL))) == 0); sf = ((u64)(((rax) + (0x2818ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x160) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(4ULL)));
    rcx = (u64)(*(u16*)(rbp + 0x160));
    rax = (u64)(u32)(*(u16*)(rcx + rax));
    rax = (u64)(u32)((((u32)(rax)) & (0x80000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x80000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x80000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CA64;
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rax + 0x23b1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CA64;
    *(u8*)(rbp + 1) = (u8)(1ULL);
    goto L_14123CA68;
    L_14123CA64:;
    *(u8*)(rbp + 1) = (u8)(0ULL);
    L_14123CA68:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rbp + 1));
    *(u8*)(rbp + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbp));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123CA7E;
    rax = (u64)(u32)(*(u8*)(rbp + 2));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CAB5;
    L_14123CA7E:;
    rax = (u64)(*(u16*)(rbp + 0x430));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123C574(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x2810ULL)));
    zf = ((u64)(((rax) + (0x2810ULL))) == 0); sf = ((u64)(((rax) + (0x2810ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x78);
    rax = F_141201EB0_sub_14123C574(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x78);
    rax = F_14109B160_sub_14123C574(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x78);
    rax = F_140C6FF70_sub_14123C574(rcx, rdx, r8, r9);
    L_14123CAB5:;
    *(u16*)(rbp + 0x14) = (u16)(0ULL);
    goto L_14123CAC6;
    L_14123CABE:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x14));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbp + 0x14) = (u16)((u32)(rax));
    L_14123CAC6:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x80));
    { u16 _a = (u16)(*(u16*)(rbp + 0x14)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14123CAD3;
    goto L_14123CABE;
    L_14123CAD3:;
    rsp = (u64)(rbp + 0x418);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14123DBD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rax)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_140227F80_sub_14123DBD8(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x60)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_14123DCB5_sub_14123DBD8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0xa0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123DBD8(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    return rax;
}

u64 sub_14123DF24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)((u64)(&g_rip_142CCC020));
    rax = F_1408860C0_sub_14123DF24(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123DF3D;
    return F_14123E7C2_sub_14123DF24(rcx, rdx, r8, r9);
    L_14123DF3D:;
    *(u16*)(rsp + 0x6c) = (u16)(0ULL);
    goto L_14123DF51;
    rax = (u64)(u32)(*(u16*)(rsp + 0x6c));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x6c) = (u16)((u32)(rax));
    L_14123DF51:;
    rax = (u64)(u32)(*(u16*)(rsp + 0xc0));
    { u16 _a = (u16)(*(u16*)(rsp + 0x6c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) return F_14123E7C2_sub_14123DF24(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x1e0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123DF24(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xf0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x6c));
    rax = (u64)(((long long)(rax) * (long long)(0x98ULL)));
    rcx = (u64)(*(u16*)(rsp + 0xf0));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x94) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x94));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x65ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14123E06C;
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x65ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E612_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x32ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14123E025;
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x32ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E56D_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E110_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E730_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x13ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E2E4_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E4E1_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E56D_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x21ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E45E_sub_14123DF24(rcx, rdx, r8, r9);
    return F_14123E7BD_sub_14123DF24(rcx, rdx, r8, r9);
    L_14123E025:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x33ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E56D_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x38ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E56D_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x3bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E45E_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x3eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E110_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x4cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E56D_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x53ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E56D_sub_14123DF24(rcx, rdx, r8, r9);
    return F_14123E7BD_sub_14123DF24(rcx, rdx, r8, r9);
    L_14123E06C:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x71ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_14123E0C5_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x71ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E730_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x66ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E6A3_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x68ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E56D_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x69ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E56D_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x6aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E56D_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x6bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E56D_sub_14123DF24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x6fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E37E_sub_14123DF24(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14123E0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14123E7BD_sub_14123E0C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0x9dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E4E1_sub_14123E0C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0xabULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E56D_sub_14123E0C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0xacULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E730_sub_14123E0C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0xbdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E4E1_sub_14123E0C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0xdeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123E4E1_sub_14123E0C0(rcx, rdx, r8, r9);
    return F_14123E7BD_sub_14123E0C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)(0ULL);
    goto L_14123E124;
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    L_14123E124:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0xf8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0xf8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_14123E2DF_sub_14123E0C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x100) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    rax = (u64)(((long long)(rax) * (long long)(0x20ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xb8) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x58));
    rax = F_1423755E0_sub_14123E0C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x108) = (u16)(rax);
    r8 = (u64)(u32)(0x2000000ULL);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(*(u16*)(rsp + 0x108));
    rax = F_142375580_sub_14123E0C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123E1B0;
    *(u16*)(rsp + 0xa0) = (u16)(1ULL);
    goto L_14123E1BB;
    L_14123E1B0:;
    *(u16*)(rsp + 0xa0) = (u16)(0ULL);
    L_14123E1BB:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0xa0));
    *(u8*)(rsp + 0x68) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0x1e0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123E0C0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0xc8ULL)));
    zf = ((u64)(((rax) + (0xc8ULL))) == 0); sf = ((u64)(((rax) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xd0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xd0));
    rax = (u64)(u32)(*(u8*)(rax + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123E20A;
    rax = (u64)(*(u16*)(rsp + 0xd0));
    *(u16*)(rsp + 0xd8) = (u16)(rax);
    goto L_14123E216;
    L_14123E20A:;
    *(u16*)(rsp + 0xd8) = (u16)(0ULL);
    L_14123E216:;
    rax = (u64)(*(u16*)(rsp + 0xd8));
    *(u16*)(rsp + 0x110) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x94)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14123E237;
    *(u8*)(rsp + 0x54) = (u8)(1ULL);
    goto L_14123E23C;
    L_14123E237:;
    *(u8*)(rsp + 0x54) = (u8)(0ULL);
    L_14123E23C:;
    rax = (u64)(*(u16*)(rsp + 0xb8));
    xmm[0] = (u64)(*(u16*)(rax + 0x18));
    *(u16*)(rsp + 0xc4) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0xb8));
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0xc8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xb8));
    rax = (u64)(u32)(*(u16*)(rax + 0x14));
    *(u16*)(rsp + 0xcc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xb8));
    rcx = (u64)(*(u16*)(rsp + 0x110));
    *(u16*)(rsp + 0x48) = (u16)(rcx);
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x54));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rcx));
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    return rax;
}

u64 sub_14123F178(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xc50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123F178(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_14123F429_sub_14123F178(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0xc50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123F178(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(((long long)(rax) * (long long)(0x18ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    rax = F_1409BC090_sub_14123F178(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_14123FA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14123FA11;
    rcx = (u64)(u32)(0x97ULL);
    rax = F_1415D8A00_sub_14123FA00(rcx, rdx, r8, r9);
    return F_14123FB13_sub_14123FA00(rcx, rdx, r8, r9);
    L_14123FA11:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = F_1412B7190_sub_14123FA00(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123FA55;
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = F_1412499E0_sub_14123FA00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123FA50;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = F_14123FB1C_sub_14123FA00(rcx, rdx, r8, r9);
    L_14123FA50:;
    return F_14123FB13_sub_14123FA00(rcx, rdx, r8, r9);
    L_14123FA55:;
    rax = (u64)(*(u16*)(rsp + 0xc0));
    { u16 _a = (u16)(*(u16*)(rax + 0x11d58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14123FA9C;
    rax = (u64)(rsp + 0x80);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14120504C));
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_1411F7E2C_sub_14123FA00(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_140216EA0_sub_14123FA00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rcx + 0x11d58) = (u16)(rax);
    L_14123FA9C:;
    rax = (u64)(*(u16*)(rsp + 0xc0));
    rax = (u64)(u32)(*(u16*)(rax + 0x11c9c));
    rax = (u64)(u32)((((u32)(rax)) | (2ULL)));
    zf = ((u32)((((u32)(rax)) | (2ULL))) == 0); sf = ((u32)((((u32)(rax)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rcx + 0x11c9c) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = F_1412D6590_sub_14123FA00(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14123FB13_sub_14123FA00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xd0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123FAFD_sub_14123FA00(rcx, rdx, r8, r9);
    return rax;
}

u64 F_141203700_sub_141201EB0(u64, u64, u64, u64);
u64 F_141203700_sub_141201F48(u64, u64, u64, u64);
u64 F_14125C83C_sub_141201F48(u64, u64, u64, u64);
u64 F_14037BB80_sub_1412022B0(u64, u64, u64, u64);
u64 F_1411FB2B0_sub_1412042D4(u64, u64, u64, u64);
u64 F_1412043A0_sub_1412042D4(u64, u64, u64, u64);
u64 F_1412384E0_sub_1412385D8(u64, u64, u64, u64);
u64 F_1412387B8_sub_1412385D8(u64, u64, u64, u64);
u64 F_14125D71C_sub_1412385D8(u64, u64, u64, u64);

u64 sub_141201EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rax + 4) = (u8)(1ULL);
    rax = (u64)(rsp + 0x20);
    rdi = (u64)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    while (rcx--) { *(u8*)rdi = (u8)rax; ++rdi; }
    rax = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(rax);
    rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x20));
    rcx = (u64)(u32)(4ULL);
    rax = F_141203700_sub_141201EB0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141201F16;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    goto L_141201F1F;
    L_141201F16:;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    L_141201F1F:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141201F48(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    while (rcx--) { *(u8*)rdi = (u8)rax; ++rdi; }
    rax = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(rax);
    rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x20));
    rcx = (u64)(u32)(8ULL);
    rax = F_141203700_sub_141201F48(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141201F94;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(*(u16*)(rcx));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    goto L_141201F9D;
    L_141201F94:;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    L_141201F9D:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_14125C83C_sub_141201F48(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(*(u16*)(rax + 8));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*4);
    r9 = (r9 & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x20));
    r8 = (u64)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1412022B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x11e) = (u8)(((*(u8*)(rax + 0x11e)) & (0ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x11e)) & (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x11e)) & (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rax + 0x11ea8) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (rdx & ~0xFFULL) | (u8)(4ULL);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = F_14037BB80_sub_1412022B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x11e68ULL)));
    zf = ((u64)(((rax) + (0x11e68ULL))) == 0); sf = ((u64)(((rax) + (0x11e68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x10ULL);
    while (rcx--) { *(u8*)rdi = (u8)rax; ++rdi; }
    rax = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 8) = (u16)(0ULL);
    return rax;
}

u64 sub_1412042D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x138)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1412043A0_sub_1412042D4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0xc0) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x348)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141204331;
    rax = (u64)(rsp + 0x248);
    *(u16*)(rsp + 0x140) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x140));
    rax = (u64)(*(u16*)(rax + 8));
    rcx = (u64)(*(u16*)(rsp + 0xc0));
    rax = (u64)(rax + rcx*8);
    *(u16*)(rsp + 0xc8) = (u16)(rax);
    goto L_141204349;
    goto L_141204349;
    L_141204331:;
    rax = (u64)(*(u16*)(rsp + 0xc0));
    rax = (u64)(rsp + rax*8 + 0x248);
    *(u16*)(rsp + 0xc8) = (u16)(rax);
    L_141204349:;
    rax = (u64)(*(u16*)(rsp + 0xc8));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x148) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x148));
    rax = F_1411FB2B0_sub_1412042D4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(i32)(short)rax;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x30aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1412043A0_sub_1412042D4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x360));
    return rax;
}

u64 sub_1412385D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1412387B8_sub_1412385D8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x2ad0ULL)));
    zf = ((u64)(((rax) + (0x2ad0ULL))) == 0); sf = ((u64)(((rax) + (0x2ad0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412384E0_sub_1412385D8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x2ae8ULL)));
    zf = ((u64)(((rax) + (0x2ae8ULL))) == 0); sf = ((u64)(((rax) + (0x2ae8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_14125D71C_sub_1412385D8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x2b00ULL)));
    zf = ((u64)(((rax) + (0x2b00ULL))) == 0); sf = ((u64)(((rax) + (0x2b00ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x10ULL);
    while (rcx--) { *(u8*)rdi = (u8)rax; ++rdi; }
    rax = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 F_14071A790_sub_141201530(u64, u64, u64, u64);
u64 F_141203A10_sub_141201530(u64, u64, u64, u64);
u64 F_141241C80_sub_141201530(u64, u64, u64, u64);
u64 F_141245250_sub_141201530(u64, u64, u64, u64);
u64 F_14125D898_sub_141201530(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141201750(u64, u64, u64, u64);
u64 F_140426050_sub_141201C0C(u64, u64, u64, u64);
u64 F_141240070_sub_141201C0C(u64, u64, u64, u64);
u64 F_1402168D0_sub_141201DF0(u64, u64, u64, u64);
u64 F_14125C7B0_sub_141201E54(u64, u64, u64, u64);
u64 F_1402003D0_sub_14120232C(u64, u64, u64, u64);
u64 F_14110BEE0_sub_1412023A8(u64, u64, u64, u64);
u64 F_140AEA6C0_sub_141202434(u64, u64, u64, u64);
u64 F_140B612D0_sub_141202704(u64, u64, u64, u64);
u64 F_14022D880_sub_141202D14(u64, u64, u64, u64);
extern u8 g_rip_142C266C8;
u64 F_14020AD90_sub_141202EB8(u64, u64, u64, u64);
u64 F_14036CC60_sub_141202EB8(u64, u64, u64, u64);
extern u8 g_rip_142C24E40;
u64 F_14020AD90_sub_141202FB0(u64, u64, u64, u64);
u64 F_14036CC60_sub_141202FB0(u64, u64, u64, u64);
u64 F_1406DA640_sub_141203650(u64, u64, u64, u64);
u64 F_1412035F0_sub_141203650(u64, u64, u64, u64);
u64 F_1409A5350_sub_14120374C(u64, u64, u64, u64);
extern u8 g_rip_142F879C0;
u64 F_1401FE120_sub_141203F4C(u64, u64, u64, u64);
u64 F_1402BC910_sub_141203F4C(u64, u64, u64, u64);
u64 F_140426050_sub_141203F4C(u64, u64, u64, u64);
u64 F_1409C35E0_sub_1412040F0(u64, u64, u64, u64);
u64 F_1401FE120_sub_141236330(u64, u64, u64, u64);
u64 F_1409BBFA0_sub_141236330(u64, u64, u64, u64);
u64 F_1409BC090_sub_141236330(u64, u64, u64, u64);
u64 F_14166AB00_sub_141236330(u64, u64, u64, u64);
u64 F_141203950_sub_141236980(u64, u64, u64, u64);
u64 F_141203970_sub_141236980(u64, u64, u64, u64);
u64 F_14123683E_sub_141236980(u64, u64, u64, u64);
extern u8 g_rip_1427C12C8;
u64 F_14029C5A0_sub_141237470(u64, u64, u64, u64);
u64 F_141203BA0_sub_141237470(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141237470(u64, u64, u64, u64);
u64 F_141248430_sub_141237840(u64, u64, u64, u64);
u64 F_141245FC0_sub_1412378E8(u64, u64, u64, u64);
u64 F_141249170_sub_1412378E8(u64, u64, u64, u64);
u64 F_141359110_sub_1412378E8(u64, u64, u64, u64);
u64 F_141237C1C_sub_141237C8C(u64, u64, u64, u64);
u64 F_14125C1CC_sub_141237C8C(u64, u64, u64, u64);
extern u8 g_rip_142C27640;
u64 F_14020AD90_sub_141238400(u64, u64, u64, u64);
u64 F_14036CC60_sub_141238400(u64, u64, u64, u64);
u64 F_141203DC0_sub_141238400(u64, u64, u64, u64);
u64 F_1412383ED_sub_141238400(u64, u64, u64, u64);
u64 F_140426050_sub_1412384EC(u64, u64, u64, u64);
u64 F_140C496E0_sub_1412384EC(u64, u64, u64, u64);
u64 F_1410C3D40_sub_141238A50(u64, u64, u64, u64);
u64 F_141659490_sub_141238A50(u64, u64, u64, u64);
u64 F_1416F6560_sub_141238A50(u64, u64, u64, u64);
u64 F_141805000_sub_141238A50(u64, u64, u64, u64);
u64 F_140227F80_sub_141238EAC(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141238EAC(u64, u64, u64, u64);
u64 F_141041080_sub_141239454(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141239454(u64, u64, u64, u64);
u64 F_1417829A0_sub_141239454(u64, u64, u64, u64);
extern u8 g_rip_1427C0C20;
extern u8 g_rip_1427C0C38;
u64 F_140227F80_sub_14123986C(u64, u64, u64, u64);
u64 F_140962600_sub_14123986C(u64, u64, u64, u64);
u64 F_1415D5000_sub_14123986C(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14123986C(u64, u64, u64, u64);
u64 F_141918B50_sub_14123986C(u64, u64, u64, u64);
u64 F_140227F80_sub_14123A020(u64, u64, u64, u64);
u64 F_1402A6AF0_sub_14123A020(u64, u64, u64, u64);
u64 F_141248710_sub_14123A020(u64, u64, u64, u64);
u64 F_141252360_sub_14123A020(u64, u64, u64, u64);
u64 F_1412686F0_sub_14123A020(u64, u64, u64, u64);
u64 F_141332DB0_sub_14123A020(u64, u64, u64, u64);
u64 F_141484370_sub_14123A020(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_1425E92BC;
u64 F_140227F80_sub_14123A1F0(u64, u64, u64, u64);
u64 F_1412E9C70_sub_14123A1F0(u64, u64, u64, u64);
u64 F_14185C600_sub_14123A1F0(u64, u64, u64, u64);
extern u8 g_rip_1427C0C08;
u64 F_140227F80_sub_14123A724(u64, u64, u64, u64);
u64 F_14109ADC0_sub_14123A724(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14123A724(u64, u64, u64, u64);
u64 F_141A143D0_sub_14123A724(u64, u64, u64, u64);
u64 F_140227F80_sub_14123AEA0(u64, u64, u64, u64);
u64 F_140B01920_sub_14123AEA0(u64, u64, u64, u64);
u64 F_1412036C0_sub_14123AEA0(u64, u64, u64, u64);
u64 F_1412038D0_sub_14123AEA0(u64, u64, u64, u64);
u64 F_141203A60_sub_14123AEA0(u64, u64, u64, u64);
u64 F_141251150_sub_14123AEA0(u64, u64, u64, u64);
u64 F_1416D3170_sub_14123AEA0(u64, u64, u64, u64);
u64 F_1409C4B40_sub_14123BBDC(u64, u64, u64, u64);
u64 F_1410410B0_sub_14123BBDC(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14123BBDC(u64, u64, u64, u64);
u64 F_141631AC0_sub_14123BBDC(u64, u64, u64, u64);
u64 F_140227F80_sub_14123CEE0(u64, u64, u64, u64);
u64 F_140517E00_sub_14123CEE0(u64, u64, u64, u64);
u64 F_14125C008_sub_14123CEE0(u64, u64, u64, u64);
u64 F_14125C04C_sub_14123CEE0(u64, u64, u64, u64);
u64 F_1412EA9E0_sub_14123CEE0(u64, u64, u64, u64);
u64 F_141484370_sub_14123CEE0(u64, u64, u64, u64);
u64 F_141867200_sub_14123CEE0(u64, u64, u64, u64);
extern u8 g_rip_1425E6984;
u64 F_140227F80_sub_14123D200(u64, u64, u64, u64);
u64 F_1402A6AF0_sub_14123D200(u64, u64, u64, u64);
u64 F_140B8D950_sub_14123D200(u64, u64, u64, u64);
u64 F_14109A220_sub_14123D200(u64, u64, u64, u64);
u64 F_14109A240_sub_14123D200(u64, u64, u64, u64);
u64 F_1412449A0_sub_14123D200(u64, u64, u64, u64);
u64 F_1413328F0_sub_14123D200(u64, u64, u64, u64);
u64 F_141484370_sub_14123D200(u64, u64, u64, u64);
u64 F_141848470_sub_14123D200(u64, u64, u64, u64);
extern u8 g_rip_1427C0DD8;
u64 F_1406CEA20_sub_14123D4F0(u64, u64, u64, u64);
u64 F_140227F80_sub_14123D758(u64, u64, u64, u64);
u64 F_140B8D950_sub_14123D758(u64, u64, u64, u64);
u64 F_14109B150_sub_14123D758(u64, u64, u64, u64);
u64 F_141244990_sub_14123D758(u64, u64, u64, u64);
u64 F_14186A610_sub_14123D758(u64, u64, u64, u64);
u64 F_14186ABD0_sub_14123D758(u64, u64, u64, u64);
u64 F_142524230_sub_14123D758(u64, u64, u64, u64);
u64 F_140227F80_sub_14123D904(u64, u64, u64, u64);
u64 F_141280E80_sub_14123D904(u64, u64, u64, u64);
u64 F_141281EE0_sub_14123D904(u64, u64, u64, u64);
u64 F_1413E0EA0_sub_14123D904(u64, u64, u64, u64);
u64 F_1413E9990_sub_14123D904(u64, u64, u64, u64);
u64 F_141484300_sub_14123D904(u64, u64, u64, u64);
u64 F_1415F0ED0_sub_14123D904(u64, u64, u64, u64);
u64 F_14123DF47_sub_14123E298(u64, u64, u64, u64);
u64 F_14123E11A_sub_14123E298(u64, u64, u64, u64);
u64 F_1412821B0_sub_14123E298(u64, u64, u64, u64);
u64 F_141282250_sub_14123E298(u64, u64, u64, u64);
u64 F_141282900_sub_14123E298(u64, u64, u64, u64);
u64 F_141283560_sub_14123E298(u64, u64, u64, u64);
u64 F_141284200_sub_14123E298(u64, u64, u64, u64);
u64 F_141284BE0_sub_14123E298(u64, u64, u64, u64);
u64 F_1416127C0_sub_14123E298(u64, u64, u64, u64);
u64 F_141612BC0_sub_14123E298(u64, u64, u64, u64);
u64 F_141612F70_sub_14123E298(u64, u64, u64, u64);
u64 F_141613640_sub_14123E298(u64, u64, u64, u64);
u64 F_140227F80_sub_14123EBCC(u64, u64, u64, u64);
u64 F_1412829C0_sub_14123EBCC(u64, u64, u64, u64);
u64 F_1413E1200_sub_14123EBCC(u64, u64, u64, u64);
u64 F_1413E9990_sub_14123EBCC(u64, u64, u64, u64);
u64 F_141484300_sub_14123EBCC(u64, u64, u64, u64);
u64 F_1415F1000_sub_14123EBCC(u64, u64, u64, u64);
u64 F_142375580_sub_14123EBCC(u64, u64, u64, u64);
extern u8 g_rip_1427C0F38;
extern u8 g_rip_1427C0F60;
extern u8 g_rip_1427C0F80;
extern u8 g_rip_1427C0FA8;
extern u8 g_rip_1427C0FD0;
u64 F_14020BF90_sub_14123F200(u64, u64, u64, u64);
u64 F_140227F80_sub_14123F200(u64, u64, u64, u64);
u64 F_140962600_sub_14123F200(u64, u64, u64, u64);
u64 F_14123F176_sub_14123F200(u64, u64, u64, u64);
u64 F_1416064E0_sub_14123F200(u64, u64, u64, u64);
extern u8 g_rip_1427C0BE0;
extern u8 g_rip_1427C0BF0;
u64 F_140227F80_sub_14123F6E0(u64, u64, u64, u64);
u64 F_1406D2440_sub_14123F6E0(u64, u64, u64, u64);
extern u8 g_rip_1425E7298;
u64 F_14123870C_sub_14123FB2C(u64, u64, u64, u64);
u64 F_141243CF0_sub_14123FB2C(u64, u64, u64, u64);
u64 F_141244450_sub_14123FB2C(u64, u64, u64, u64);
u64 F_14124B8B4_sub_14123FB2C(u64, u64, u64, u64);
u64 F_1412CC440_sub_14123FB2C(u64, u64, u64, u64);
u64 F_141679BA0_sub_14123FB2C(u64, u64, u64, u64);
u64 F_14123FE9E_sub_14123FF1C(u64, u64, u64, u64);
u64 F_140210980_sub_14123FFA8(u64, u64, u64, u64);
u64 F_14123FF53_sub_14123FFA8(u64, u64, u64, u64);
u64 F_14124A660_sub_14123FFA8(u64, u64, u64, u64);
u64 F_14124A6A0_sub_14123FFA8(u64, u64, u64, u64);
u64 F_14124A950_sub_14123FFA8(u64, u64, u64, u64);
u64 F_14124A9E4_sub_14123FFA8(u64, u64, u64, u64);
u64 F_1412589D0_sub_14123FFA8(u64, u64, u64, u64);

u64 sub_141201530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)(rsp + 0xd0);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_14125D898_sub_141201530(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141201570;
    *(u16*)(rsp + 0x34) = (u16)(1ULL);
    goto L_141201578;
    L_141201570:;
    *(u16*)(rsp + 0x34) = (u16)(0ULL);
    L_141201578:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x34));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141201597;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141203A10_sub_141201530(rcx, rdx, r8, r9);
    goto L_1412016D0;
    L_141201597:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141203A10_sub_141201530(rcx, rdx, r8, r9);
    goto L_1412016D0;
    goto L_1412016CD;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141201530(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rax = F_14071A790_sub_141201530(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    rdx = (u64)(u32)(0xeULL);
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rax = F_141245250_sub_141201530(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*4);
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(rax);
    rax = F_141203A10_sub_141201530(rcx, rdx, r8, r9);
    goto L_1412016D0;
    goto L_1412016CD;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141201530(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 0x48));
    goto L_1412016D0;
    goto L_1412016CD;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x4c));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_141201530(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rsp + 0x38))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rsp + 0x38))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    goto L_1412016D0;
    L_1412016CD:;
    xmm[0] = (u64)(0);
    L_1412016D0:;
    rsp = (u64)(((rsp) + (0xf8ULL)));
    zf = ((u64)(((rsp) + (0xf8ULL))) == 0); sf = ((u64)(((rsp) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rax = (u64)(u32)(0x13ULL);
    return rax;
    return rax;
}

u64 sub_141201750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = F_1404FEE30_sub_141201750(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rax + rcx*8);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141201804(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    goto L_14120182F;
    L_141201821:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    L_14120182F:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14120184F;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14120184D;
    goto L_14120184F;
    L_14120184D:;
    goto L_141201821;
    L_14120184F:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp) = (u16)(rax);
    goto L_141201868;
    L_14120185A:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    L_141201868:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14120189F;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14120189D;
    rax = (u64)(*(u16*)(rsp));
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rsp));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    L_14120189D:;
    goto L_14120185A;
    L_14120189F:;
    rax = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0x4eULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u64*)(rsi)))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
    return rax;
}

u64 sub_141201C0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_141240070_sub_141201C0C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140426050_sub_141201C0C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141201DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_1402168D0_sub_141201DF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rax + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141201E54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = F_14125C7B0_sub_141201E54(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141202024(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0xc) = (u16)(((*(u16*)(rcx + 0xc)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_14120232C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1402003D0_sub_14120232C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412023A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rax = F_14110BEE0_sub_1412023A8(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x14) = (u16)(0ULL);
    *(u8*)(rbx + 0x1c) = (u8)(0ULL);
    *(u16*)(rbx + 0xc) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141202434(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rcx + 0x18));
    *(u8*)(rax + 0x18) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rcx + 0x19));
    *(u8*)(rax + 0x19) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rcx + 0x1a));
    *(u8*)(rax + 0x1a) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rcx + 0x1b));
    *(u8*)(rax + 0x1b) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_140AEA6C0_sub_141202434(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(0x8000000000000400ULL);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 4) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    return rax;
    rbp = (u64)(u32)(0x171012c1ULL);
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(0x8000000000000400ULL);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    return rax;
    return rax;
}

u64 sub_141202704(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x10ULL)));
    zf = ((u32)((((u32)(rax)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_140B612D0_sub_141202704(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412027D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 8));
    *(u8*)(rax + 4) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rsp + 8));
    *(u16*)(rax + 8) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 8));
    *(u16*)(rax + 0xc) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 8));
    return rax;
    return rax;
}

u64 sub_141202910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_141202AA8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141202B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax + 0x138));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffdULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x138) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax + 0x138));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffbULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x138) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax + 0x138));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff7ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x138) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141202D14(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_14022D880_sub_141202D14(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rcx + 0x2020));
    *(u16*)(rax + 0x2020) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x2028));
    *(u16*)(rax + 0x2028) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141202EB8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141202F02;
    *(u16*)(rsp + 0x24) = (u16)(0xfffffffeULL);
    rcx = (u64)((u64)(&g_rip_142C266C8));
    rax = F_14036CC60_sub_141202EB8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x24));
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_14020AD90_sub_141202EB8(rcx, rdx, r8, r9);
    L_141202F02:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141202FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    goto L_141202FCD;
    L_141202FC3:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141202FCD:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141202FDC;
    goto L_141202FC3;
    L_141202FDC:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141203026;
    *(u16*)(rsp + 0x24) = (u16)(0xfffffffeULL);
    rcx = (u64)((u64)(&g_rip_142C24E40));
    rax = F_14036CC60_sub_141202FB0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x24));
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_14020AD90_sub_141202FB0(rcx, rdx, r8, r9);
    L_141203026:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141203308(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141203325;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141203325;
    rax = (u64)(u32)(rbx + 0x10);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14120332C;
    L_141203325:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14120332C:;
    *(u16*)(rcx) = (u16)(r8);
    rax = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141203650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x77ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 0x38) = (u16)(rbp);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1412035F0_sub_141203650(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x10);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1406DA640_sub_141203650(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14120374C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rax);
    rax = F_1409A5350_sub_14120374C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rcx + 0x20));
    *(u8*)(rax + 0x20) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14120385C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141203A7C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 0x58));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x28)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141203B04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + 0x2020));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(*(u16*)(rax + 0x2020));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 0x38));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x28)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141203D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141203F4C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1402BC910_sub_141203F4C(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_140426050_sub_141203F4C(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(&g_rip_142F879C0) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x60);
    rax = F_1401FE120_sub_141203F4C(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412040F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x1f) = (u8)(((*(u8*)(rbp + 0x1f)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x1f)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1f)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11dd8ULL)));
    zf = ((u64)(((rax) + (0x11dd8ULL))) == 0); sf = ((u64)(((rax) + (0x11dd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_1409C35E0_sub_1412040F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141236330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1bULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1bULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1bULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x178ULL)));
    zf = ((u64)(rsp) == (u64)(0x178ULL)); cf = ((u64)(rsp) < (u64)(0x178ULL)); sf = ((u64)(((rsp) - (0x178ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123636A;
    rcx = (u64)(rsp + 0x190);
    rax = F_1401FE120_sub_141236330(rcx, rdx, r8, r9);
    L_14123636A:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x198)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412363C1;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x180));
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    rax = F_1409BC090_sub_141236330(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0x132ULL);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_1409BBFA0_sub_141236330(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x180));
    rax = F_14166AB00_sub_141236330(rcx, rdx, r8, r9);
    L_1412363C1:;
    rsp = (u64)(((rsp) + (0x178ULL)));
    zf = ((u64)(((rsp) + (0x178ULL))) == 0); sf = ((u64)(((rsp) + (0x178ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141236980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)(u32)(*(u16*)(rdx + 8));
    { u16 _a = (u16)(*(u16*)(rcx + rax + 8)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123699F;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    cf = ((u32)((u32)(rax)) >> ((0xcULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xcULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    goto L_1412369A4;
    L_14123699F:;
    return F_14123683E_sub_141236980(rcx, rdx, r8, r9);
    L_1412369A4:;
    rax = (u64)(*(u16*)(rsp + 0x170));
    rax = (u64)(((rax) + (0x188ULL)));
    zf = ((u64)(((rax) + (0x188ULL))) == 0); sf = ((u64)(((rax) + (0x188ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u8*)(rax + 0x1f8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412369D3;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    goto L_1412369DC;
    L_1412369D3:;
    *(u16*)(rsp + 0x58) = (u16)(0ULL);
    L_1412369DC:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x178));
    rax = (u64)(((rax) + (0x188ULL)));
    zf = ((u64)(((rax) + (0x188ULL))) == 0); sf = ((u64)(((rax) + (0x188ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(*(u8*)(rax + 0x1f8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141236A15;
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x68) = (u16)(rax);
    goto L_141236A1E;
    L_141236A15:;
    *(u16*)(rsp + 0x68) = (u16)(0ULL);
    L_141236A1E:;
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x170));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x380));
    *(u8*)(rsp + 0x2c) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0x178));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x380));
    *(u8*)(rsp + 0x2d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x2c));
    rcx = (u64)(u32)(*(u8*)(rsp + 0x2d));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141236D29;
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141236D27;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141236D27;
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsp + 0xe8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0xe8));
    rax = F_141203970_sub_141236980(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141236AAB;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    cf = ((u32)((u32)(rax)) >> ((0x11ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0x11ULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141236AAB:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    L_141236AC0:;
    rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(*(u8*)(rcx + rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141236AD2;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141236AC0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141236AD7;
    L_141236AD2:;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_141236AD7:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141236AE7;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    cf = ((u32)((u32)(rax)) >> ((0x12ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0x12ULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141236AE7:;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x94));
    { u16 _a = (u16)(*(u16*)(rax + 0x94)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141236B0B;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    cf = ((u32)((u32)(rax)) >> ((0x13ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0x13ULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141236B0B:;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x98));
    { u16 _a = (u16)(*(u16*)(rax + 0x98)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141236B2F;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    cf = ((u32)((u32)(rax)) >> ((0x14ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0x14ULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141236B2F:;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x9c));
    { u16 _a = (u16)(*(u16*)(rax + 0x9c)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141236B53;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    cf = ((u32)((u32)(rax)) >> ((0x15ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0x15ULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141236B53:;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rax + 0xa8));
    *(u16*)(rsp + 0xf8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(*(u16*)(rax + 0xa8));
    *(u16*)(rsp + 0xf0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xf0));
    { u16 _a = (u16)(*(u16*)(rsp + 0xf8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141236B9E;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    cf = ((u32)((u32)(rax)) >> ((0x16ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0x16ULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    goto L_141236D27;
    L_141236B9E:;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rax + 0xa8));
    *(u16*)(rsp + 0x100) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x100));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    goto L_141236BD1;
    L_141236BC7:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    L_141236BD1:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141236D27;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) + (0xa0ULL)));
    zf = ((u64)(((rax) + (0xa0ULL))) == 0); sf = ((u64)(((rax) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x110) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0xa0ULL)));
    zf = ((u64)(((rax) + (0xa0ULL))) == 0); sf = ((u64)(((rax) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x108) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(((long long)(rax) * (long long)(0x28ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x108));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x118) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(((long long)(rax) * (long long)(0x28ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x110));
    rcx = (u64)(*(u16*)(rcx));
    rdx = (u64)(*(u16*)(rsp + 0x118));
    rdx = (u64)(u32)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rcx + rax)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141236D14;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) + (0xa0ULL)));
    zf = ((u64)(((rax) + (0xa0ULL))) == 0); sf = ((u64)(((rax) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x130) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0xa0ULL)));
    zf = ((u64)(((rax) + (0xa0ULL))) == 0); sf = ((u64)(((rax) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x120) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(((long long)(rax) * (long long)(0x28ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x120));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x128) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x128));
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(((long long)(rcx) * (long long)(0x28ULL)));
    rdx = (u64)(*(u16*)(rsp + 0x130));
    rdx = (u64)(*(u16*)(rdx));
    rcx = (u64)(u32)(*(u16*)(rdx + rcx + 4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141236D14;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) + (0xa0ULL)));
    zf = ((u64)(((rax) + (0xa0ULL))) == 0); sf = ((u64)(((rax) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x140) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0xa0ULL)));
    zf = ((u64)(((rax) + (0xa0ULL))) == 0); sf = ((u64)(((rax) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x138) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(((long long)(rax) * (long long)(0x28ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x138));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x148) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(((long long)(rax) * (long long)(0x28ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x140));
    rcx = (u64)(*(u16*)(rcx));
    rdx = (u64)(*(u16*)(rsp + 0x148));
    rdx = (u64)(u32)(*(u16*)(rdx + 8));
    { u16 _a = (u16)(*(u16*)(rcx + rax + 8)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141236D22;
    L_141236D14:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    cf = ((u32)((u32)(rax)) >> ((0x16ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0x16ULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    goto L_141236D27;
    L_141236D22:;
    goto L_141236BC7;
    L_141236D27:;
    goto L_141236D36;
    L_141236D29:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((((u32)(rax)) | (0x7e0000ULL)));
    zf = ((u32)((((u32)(rax)) | (0x7e0000ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x7e0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141236D36:;
    rax = (u64)(*(u16*)(rsp + 0x178));
    rcx = (u64)(*(u16*)(rsp + 0x170));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x28));
    { u16 _a = (u16)(*(u16*)(rax + 0x28)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141236D5A;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    cf = ((u32)((u32)(rax)) >> ((0xdULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xdULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141236D5A:;
    rax = (u64)(*(u16*)(rsp + 0x178));
    rax = (u64)(((rax) + (0x388ULL)));
    zf = ((u64)(((rax) + (0x388ULL))) == 0); sf = ((u64)(((rax) + (0x388ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x150) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x170));
    rax = (u64)(((rax) + (0x388ULL)));
    zf = ((u64)(((rax) + (0x388ULL))) == 0); sf = ((u64)(((rax) + (0x388ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x150));
    rax = F_141203950_sub_141236980(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141236DA1;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    cf = ((u32)((u32)(rax)) >> ((0xeULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xeULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141236DA1:;
    rax = (u64)(*(u16*)(rsp + 0x178));
    rax = (u64)(u32)(*(u16*)(rax + 0x16));
    rcx = (u64)(*(u16*)(rsp + 0x170));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x16));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141236DC9;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    cf = ((u32)((u32)(rax)) >> ((0xfULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xfULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141236DC9:;
    rax = (u64)(*(u16*)(rsp + 0x178));
    rcx = (u64)(*(u16*)(rsp + 0x170));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x1c));
    { u16 _a = (u16)(*(u16*)(rax + 0x1c)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141236DED;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    cf = ((u32)((u32)(rax)) >> ((0x10ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0x10ULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141236DED:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x168ULL)));
    zf = ((u64)(((rsp) + (0x168ULL))) == 0); sf = ((u64)(((rsp) + (0x168ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412370F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x28)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141237470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x20)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 0x1c0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(rsp + 0x5c);
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x28)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    r8 = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rsp + 0x40);
    rax = F_141203BA0_sub_141237470(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_14029C5A0_sub_141237470(rcx, rdx, r8, r9);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427C12C8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1412374DD;
    rcx = (u64)(u32)(0x95ULL);
    rax = F_1415D8A00_sub_141237470(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1412374E2;
    L_1412374DD:;
    rax = (u64)(u32)(1ULL);
    L_1412374E2:;
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141237840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141237879;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(u32)(0x14ULL);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_141248430_sub_141237840(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237879;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    goto L_141237881;
    L_141237879:;
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    L_141237881:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412378E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (0xeeULL)));
    zf = ((u8)((((u8)(rcx)) >> (0xeeULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (0xeeULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141249170_sub_1412378E8(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141237906;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1412379DC;
    L_141237906:;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_141359110_sub_1412378E8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412379DA;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    goto L_141237935;
    L_14123792B:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141237935:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1412379DA;
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x20)));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u8*)(rcx + rax + 0x30));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141237956;
    goto L_14123792B;
    L_141237956:;
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x20)));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u16*)(rcx + rax*4));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x1fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x1fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x1fULL)));
    zf = ((u32)((((u32)(rax)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141237996;
    goto L_14123792B;
    L_141237996:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x2c));
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x34) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = F_141245FC0_sub_1412378E8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x34));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412379D5;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1412379DC;
    L_1412379D5:;
    goto L_14123792B;
    L_1412379DA:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1412379DC:;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141237C8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (0xb8ULL)));
    zf = ((u64)(((rax) + (0xb8ULL))) == 0); sf = ((u64)(((rax) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = F_14125C1CC_sub_141237C8C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    goto L_141237CEE;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    L_141237CEE:;
    return F_141237C1C_sub_141237C8C(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xc8ULL)));
    zf = ((u64)(((rsp) + (0xc8ULL))) == 0); sf = ((u64)(((rsp) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412381B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rbx))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1412381CB;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    L_1412381CB:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141238400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_141238434;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_141203DC0_sub_141238400(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142C27640));
    rax = F_14036CC60_sub_141238400(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xfffffffeULL);
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_14020AD90_sub_141238400(rcx, rdx, r8, r9);
    return F_1412383ED_sub_141238400(rcx, rdx, r8, r9);
    L_141238434:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412384EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140426050_sub_1412384EC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x10) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x14) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x28);
    rax = F_140426050_sub_1412384EC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140C496E0_sub_1412384EC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x88ULL)));
    zf = ((u64)(((rax) + (0x88ULL))) == 0); sf = ((u64)(((rax) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x34ULL);
    while (rcx--) { *(u8*)rdi = (u8)rax; ++rdi; }
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    goto L_141238578;
    L_14123856E:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141238578:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14123859E;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(((long long)(rax) * (long long)(0x78ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rcx + rax + 0xc0);
    rcx = (u64)(rax);
    rax = F_140C496E0_sub_1412384EC(rcx, rdx, r8, r9);
    goto L_14123856E;
    L_14123859E:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x23c) = (u16)((u16)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14123873C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x11d58) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rax + 0x11c9c));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff5ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff5ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x11c9c) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141238A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x768fdbb4) = (u8)(((*(u8*)(rbx - 0x768fdbb4)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x768fdbb4)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x768fdbb4)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x74));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    xmm[3] = (u64)(*(u16*)(rsp + 0x7c));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x78));
    rax = F_1410C3D40_sub_141238A50(rcx, rdx, r8, r9);
    rax = F_141659490_sub_141238A50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141238A9E;
    rax = F_1416F6560_sub_141238A50(rcx, rdx, r8, r9);
    goto L_141238AA3;
    L_141238A9E:;
    rax = F_141805000_sub_141238A50(rcx, rdx, r8, r9);
    L_141238AA3:;
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141238EAC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1415D8A00_sub_141238EAC(rcx, rdx, r8, r9);
    goto L_141238FCE;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238EAC(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x63ULL)));
    zf = ((u64)(((rax) + (0x63ULL))) == 0); sf = ((u64)(((rax) + (0x63ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x25bULL);
    rax = F_1415D8A00_sub_141238EAC(rcx, rdx, r8, r9);
    goto L_141238FCE;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238EAC(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x63ULL)));
    zf = ((u64)(((rax) + (0x63ULL))) == 0); sf = ((u64)(((rax) + (0x63ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x25cULL);
    rax = F_1415D8A00_sub_141238EAC(rcx, rdx, r8, r9);
    goto L_141238FCE;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238EAC(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x25dULL);
    rax = F_1415D8A00_sub_141238EAC(rcx, rdx, r8, r9);
    goto L_141238FCE;
    rcx = (u64)(u32)(0x25fULL);
    rax = F_1415D8A00_sub_141238EAC(rcx, rdx, r8, r9);
    goto L_141238FCE;
    rcx = (u64)(u32)(0x260ULL);
    rax = F_1415D8A00_sub_141238EAC(rcx, rdx, r8, r9);
    goto L_141238FCE;
    rcx = (u64)(u32)(0x261ULL);
    rax = F_1415D8A00_sub_141238EAC(rcx, rdx, r8, r9);
    goto L_141238FCE;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238EAC(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x63ULL)));
    zf = ((u64)(((rax) + (0x63ULL))) == 0); sf = ((u64)(((rax) + (0x63ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141238FB8;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238EAC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(1ULL);
    rcx = (u64)(((long long)(rcx) * (long long)(0ULL)));
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rax + rcx + 0x63)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141238FB8;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141238EAC(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x63ULL)));
    zf = ((u64)(((rax) + (0x63ULL))) == 0); sf = ((u64)(((rax) + (0x63ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x40bULL);
    rax = F_1415D8A00_sub_141238EAC(rcx, rdx, r8, r9);
    goto L_141238FC2;
    L_141238FB8:;
    rcx = (u64)(u32)(0x262ULL);
    rax = F_1415D8A00_sub_141238EAC(rcx, rdx, r8, r9);
    L_141238FC2:;
    goto L_141238FCE;
    rcx = (u64)(u32)(0x247ULL);
    rax = F_1415D8A00_sub_141238EAC(rcx, rdx, r8, r9);
    L_141238FCE:;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141239454(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1415D8A00_sub_141239454(rcx, rdx, r8, r9);
    rax = F_1417829A0_sub_141239454(rcx, rdx, r8, r9);
    rax = F_141041080_sub_141239454(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123986C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x83ULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x85ULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x86ULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123986C(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x87ULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123986C(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x88ULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123986C(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x177ULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123986C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14123993B;
    rcx = (u64)(u32)(1ULL);
    rax = F_141918B50_sub_14123986C(rcx, rdx, r8, r9);
    L_14123993B:;
    goto L_141239A41;
    rcx = (u64)(u32)(0x8aULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x8bULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x8cULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x92ULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x1aULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x93ULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x359ULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x35aULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x365ULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x366ULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x367ULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)((u64)(&g_rip_1427C0C20));
    rax = F_140962600_sub_14123986C(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1415D5000_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)((u64)(&g_rip_1427C0C38));
    rax = F_140962600_sub_14123986C(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1415D5000_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x70ULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    goto L_141239A41;
    rcx = (u64)(u32)(0x3c6ULL);
    rax = F_1415D8A00_sub_14123986C(rcx, rdx, r8, r9);
    L_141239A41:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123A020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = F_1402A6AF0_sub_14123A020(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A020(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    r9 = (u64)(u32)(0x402ULL);
    r8 = (u64)((u64)(&g_rip_1427C0AE0));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = F_141484370_sub_14123A020(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123A0B8;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x14));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x2c));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_141332DB0_sub_14123A020(rcx, rdx, r8, r9);
    goto L_14123A174;
    L_14123A0B8:;
    rax = F_141248710_sub_14123A020(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x34) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A020(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r9 = (u64)(u32)(0x407ULL);
    r8 = (u64)((u64)(&g_rip_1427C0AE0));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x34));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = F_141484370_sub_14123A020(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14123A10D;
    rax = F_1412686F0_sub_14123A020(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    L_14123A10D:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123A174;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x14));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A020(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x38));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x3c));
    rdx = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_141252360_sub_14123A020(rcx, rdx, r8, r9);
    L_14123A174:;
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123A1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A1F0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A1F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E92BC));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_14185C600_sub_14123A1F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A1F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412E9C70_sub_14123A1F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123A724(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)((u8)(rdx)) << ((0x44ULL) & 7)) | ((u8)((u8)(rdx)) >> ((8 - ((0x44ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x39) = (u16)(((*(u16*)(rax - 0x39)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x39)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x39)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_1427C0C08));
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0x100ULL);
    rcx = (u64)(rsp + 0x60);
    rax = F_141A143D0_sub_14123A724(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(u32)(0x2d0ULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rax = (u64)(*(u16*)(rsp + 0x370));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A724(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((i32)(*(u16*)(rax + 0x134)) * (i32)(0x3e8ULL)));
    rax = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r9 = (u64)((u64)(&g_rip_1427C0C08));
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0x100ULL);
    rcx = (u64)(rsp + 0x160);
    rax = F_141A143D0_sub_14123A724(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x160);
    rcx = (u64)(u32)(0x2d1ULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rax = (u64)(*(u16*)(rsp + 0x370));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A724(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((i32)(*(u16*)(rax + 0x134)) * (i32)(0x3e8ULL)));
    rax = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r9 = (u64)((u64)(&g_rip_1427C0C08));
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0x100ULL);
    rcx = (u64)(rsp + 0x260);
    rax = F_141A143D0_sub_14123A724(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x260);
    rcx = (u64)(u32)(0x2d2ULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rcx = (u64)(u32)(0x2d8ULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rcx = (u64)(u32)(0x2d9ULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rcx = (u64)(u32)(0x2dcULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rcx = (u64)(u32)(0x2d3ULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rcx = (u64)(u32)(0x2d4ULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rcx = (u64)(u32)(0x2ddULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rcx = (u64)(u32)(0x360ULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rcx = (u64)(u32)(0x361ULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rcx = (u64)(u32)(0x4cULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rcx = (u64)(u32)(0x2deULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rax = (u64)(*(u16*)(rsp + 0x370));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A724(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x132));
    *(u8*)(rsp + 0x48) = (u8)((u8)(rax));
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14123A906;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14123A8F5;
    goto L_14123A906;
    L_14123A8F5:;
    rcx = (u64)(u32)(0x2c2ULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    rax = F_14109ADC0_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A910;
    L_14123A906:;
    rcx = (u64)(u32)(0x2c3ULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    L_14123A910:;
    goto L_14123A98E;
    goto L_14123A98E;
    rax = (u64)(*(u16*)(rsp + 0x370));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A724(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x2dfULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rax = (u64)(*(u16*)(rsp + 0x370));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A724(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x134));
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x370));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A724(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x4c));
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(0x2daULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    goto L_14123A98E;
    rcx = (u64)(u32)(0x2dbULL);
    rax = F_1415D8A00_sub_14123A724(rcx, rdx, r8, r9);
    L_14123A98E:;
    rsp = (u64)(((rsp) + (0x368ULL)));
    zf = ((u64)(((rsp) + (0x368ULL))) == 0); sf = ((u64)(((rsp) + (0x368ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123AEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x22ULL)));
    zf = ((u64)(((rax) + (0x22ULL))) == 0); sf = ((u64)(((rax) + (0x22ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x100) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x100));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x214) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x38ULL)));
    zf = ((u64)(((rax) + (0x38ULL))) == 0); sf = ((u64)(((rax) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x108) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x108));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 2));
    *(u8*)(rsp + 0x39) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x39));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123AF38;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x38ULL)));
    zf = ((u64)(((rax) + (0x38ULL))) == 0); sf = ((u64)(((rax) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x110) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x110));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x220) = (u16)((u16)(rax));
    L_14123AF38:;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x3cULL)));
    zf = ((u64)(((rax) + (0x3cULL))) == 0); sf = ((u64)(((rax) + (0x3cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x118) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x118));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 2));
    *(u8*)(rsp + 0x3a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x3a));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123AFA3;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x3cULL)));
    zf = ((u64)(((rax) + (0x3cULL))) == 0); sf = ((u64)(((rax) + (0x3cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x120) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x120));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x222) = (u16)((u16)(rax));
    L_14123AFA3:;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x40ULL)));
    zf = ((u64)(((rax) + (0x40ULL))) == 0); sf = ((u64)(((rax) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x128) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x128));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 2));
    *(u8*)(rsp + 0x3b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x3b));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B00E;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x40ULL)));
    zf = ((u64)(((rax) + (0x40ULL))) == 0); sf = ((u64)(((rax) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x130) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x130));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x224) = (u16)((u16)(rax));
    L_14123B00E:;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x48ULL)));
    zf = ((u64)(((rax) + (0x48ULL))) == 0); sf = ((u64)(((rax) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x138) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x138));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 2));
    *(u8*)(rsp + 0x3c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x3c));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B079;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x48ULL)));
    zf = ((u64)(((rax) + (0x48ULL))) == 0); sf = ((u64)(((rax) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x140) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x140));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x228) = (u16)((u16)(rax));
    L_14123B079:;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x4cULL)));
    zf = ((u64)(((rax) + (0x4cULL))) == 0); sf = ((u64)(((rax) + (0x4cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x148) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x148));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 2));
    *(u8*)(rsp + 0x3d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x3d));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B0E4;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x4cULL)));
    zf = ((u64)(((rax) + (0x4cULL))) == 0); sf = ((u64)(((rax) + (0x4cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x150) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x150));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x22a) = (u16)((u16)(rax));
    L_14123B0E4:;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x58ULL)));
    zf = ((u64)(((rax) + (0x58ULL))) == 0); sf = ((u64)(((rax) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x158) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x158));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 6));
    *(u8*)(rsp + 0x3e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x3e));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B156;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x58ULL)));
    zf = ((u64)(((rax) + (0x58ULL))) == 0); sf = ((u64)(((rax) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x160) = (u16)(rax);
    rax = (u64)(rsp + 0x230);
    rdi = (u64)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x160));
    rcx = (u64)(u32)(6ULL);
    while (rcx--) { *(u8*)rdi = *(u8*)rsi; ++rdi; ++rsi; }
    L_14123B156:;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x68ULL)));
    zf = ((u64)(((rax) + (0x68ULL))) == 0); sf = ((u64)(((rax) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x168) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x168));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x158));
    *(u8*)(rsp + 0x3f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x3f));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B1D9;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x68ULL)));
    zf = ((u64)(((rax) + (0x68ULL))) == 0); sf = ((u64)(((rax) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x170) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x170));
    *(u16*)(rsp + 0x178) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x178));
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x240);
    rax = F_140B01920_sub_14123AEA0(rcx, rdx, r8, r9);
    L_14123B1D9:;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x1c8ULL)));
    zf = ((u64)(((rax) + (0x1c8ULL))) == 0); sf = ((u64)(((rax) + (0x1c8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x180) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x180));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x218));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B522;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x1c8ULL)));
    zf = ((u64)(((rax) + (0x1c8ULL))) == 0); sf = ((u64)(((rax) + (0x1c8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x188) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x188));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x10));
    *(u8*)(rsp + 0x41) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x41));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B2BF;
    *(u8*)(rsp + 0x590) = (u8)(1ULL);
    rax = (u64)(rsp + 0x398);
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x88));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    xmm[0] = (u64)(*(u16*)(rcx));
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B2BF;
    rax = (u64)(*(u16*)(rsp + 0x88));
    rcx = (u64)(rax);
    rax = F_141203A60_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B2BF;
    rax = (u64)(*(u16*)(rsp + 0x88));
    rdx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rax);
    rax = F_1416D3170_sub_14123AEA0(rcx, rdx, r8, r9);
    L_14123B2BF:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x99));
    *(u8*)(rsp + 0x42) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x42));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B3D4;
    *(u8*)(rsp + 0x590) = (u8)(1ULL);
    rax = (u64)(rsp + 0x398);
    *(u16*)(rsp + 0x190) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x190));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x198) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x198));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)(0x81ULL);
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123B392;
    L_14123B333:;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123B392;
    rax = (u64)(*(u16*)(rsp + 0x68));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax));
    *(u8*)(rsp + 0x31) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x78));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x31));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rsp + 0x31)));
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x80)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14123B390;
    goto L_14123B392;
    L_14123B390:;
    goto L_14123B333;
    L_14123B392:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14123B3D4;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x81ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14123B3AC;
    rax = (u64)(*(u16*)(rsp + 0x78));
    *(u8*)(rax) = (u8)(0ULL);
    L_14123B3AC:;
    rax = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rax)));
    *(u16*)(rsp + 0x84) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x84)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123B3D4;
    goto L_14123B3AC;
    L_14123B3D4:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0xa0));
    *(u8*)(rsp + 0x43) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x43));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B41D;
    *(u8*)(rsp + 0x590) = (u8)(1ULL);
    rax = (u64)(rsp + 0x398);
    *(u16*)(rsp + 0x1a0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x1a0));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x9c));
    *(u16*)(rax + 0x94) = (u16)((u32)(rcx));
    L_14123B41D:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0xa8));
    *(u8*)(rsp + 0x44) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x44));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B466;
    *(u8*)(rsp + 0x590) = (u8)(1ULL);
    rax = (u64)(rsp + 0x398);
    *(u16*)(rsp + 0x1a8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x1a8));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(*(u16*)(rcx + 0xa4));
    *(u16*)(rax + 0x98) = (u16)((u32)(rcx));
    L_14123B466:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0xb0));
    *(u8*)(rsp + 0x45) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x45));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B4AF;
    *(u8*)(rsp + 0x590) = (u8)(1ULL);
    rax = (u64)(rsp + 0x398);
    *(u16*)(rsp + 0x1b0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x1b0));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(*(u16*)(rcx + 0xac));
    *(u16*)(rax + 0x9c) = (u16)((u32)(rcx));
    L_14123B4AF:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x210));
    *(u8*)(rsp + 0x46) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x46));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B520;
    *(u8*)(rsp + 0x590) = (u8)(1ULL);
    rax = (u64)(rsp + 0x398);
    *(u16*)(rsp + 0x1b8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0xb8ULL)));
    zf = ((u64)(((rax) + (0xb8ULL))) == 0); sf = ((u64)(((rax) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1c0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x1b8));
    rax = (u64)(((rax) + (0xa0ULL)));
    zf = ((u64)(((rax) + (0xa0ULL))) == 0); sf = ((u64)(((rax) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1c8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x1c0));
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x1c8));
    rax = F_140B01920_sub_14123AEA0(rcx, rdx, r8, r9);
    L_14123B520:;
    goto L_14123B52A;
    L_14123B522:;
    *(u8*)(rsp + 0x590) = (u8)(0ULL);
    L_14123B52A:;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x60ULL)));
    zf = ((u64)(((rax) + (0x60ULL))) == 0); sf = ((u64)(((rax) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1d0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x1d0));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 4));
    *(u8*)(rsp + 0x47) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x47));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B593;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x60ULL)));
    zf = ((u64)(((rax) + (0x60ULL))) == 0); sf = ((u64)(((rax) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1d8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x1d8));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x238) = (u16)((u32)(rax));
    L_14123B593:;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x3e8ULL)));
    zf = ((u64)(((rax) + (0x3e8ULL))) == 0); sf = ((u64)(((rax) + (0x3e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1e0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x1e0));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x130));
    *(u8*)(rsp + 0x48) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B60A;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x3e8ULL)));
    zf = ((u64)(((rax) + (0x3e8ULL))) == 0); sf = ((u64)(((rax) + (0x3e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1e8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x1e8));
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x598);
    rax = F_1412038D0_sub_14123AEA0(rcx, rdx, r8, r9);
    L_14123B60A:;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x44ULL)));
    zf = ((u64)(((rax) + (0x44ULL))) == 0); sf = ((u64)(((rax) + (0x44ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1f0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x1f0));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 2));
    *(u8*)(rsp + 0x49) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x49));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B675;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x44ULL)));
    zf = ((u64)(((rax) + (0x44ULL))) == 0); sf = ((u64)(((rax) + (0x44ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1f8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x1f8));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x226) = (u16)((u16)(rax));
    L_14123B675:;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x50ULL)));
    zf = ((u64)(((rax) + (0x50ULL))) == 0); sf = ((u64)(((rax) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x200));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 4));
    *(u8*)(rsp + 0x4a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x4a));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123B6DE;
    rax = (u64)(*(u16*)(rsp + 0xbd0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123AEA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x50ULL)));
    zf = ((u64)(((rax) + (0x50ULL))) == 0); sf = ((u64)(((rax) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x208) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x22c) = (u16)((u32)(rax));
    L_14123B6DE:;
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    r9 = (u64)(*(u16*)(rsp + 0x90));
    r8 = (u64)(rsp + 0x210);
    rdx = (u64)(rsp + 0x6e0);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = F_141251150_sub_14123AEA0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x210);
    rax = F_1412036C0_sub_14123AEA0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x6e0);
    rax = F_1412036C0_sub_14123AEA0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xbb8ULL)));
    zf = ((u64)(((rsp) + (0xbb8ULL))) == 0); sf = ((u64)(((rsp) + (0xbb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14123BBDC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0x400ULL);
    rdx = (u64)(rsp + 0x1d0);
    rcx = (u64)(rax);
    rax = F_141631AC0_sub_14123BBDC(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x1d0);
    rcx = (u64)(u32)(0x171ULL);
    rax = F_1415D8A00_sub_14123BBDC(rcx, rdx, r8, r9);
    rax = F_1410410B0_sub_14123BBDC(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rax = F_1409C4B40_sub_14123BBDC(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x5d8ULL)));
    zf = ((u64)(((rsp) + (0x5d8ULL))) == 0); sf = ((u64)(((rsp) + (0x5d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123CEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x64ULL)));
    zf = ((u32)((((u32)(rax)) + (0x64ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x64ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x108) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(4ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x108));
    rax = (u64)(u32)(*(u16*)(rcx + rax));
    *(u16*)(rsp + 0x94) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u16*)(rax + 0x24));
    *(u16*)(rsp + 0x98) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u8*)(rax + 0x20));
    *(u16*)(rsp + 0x9c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CF62;
    rax = (u64)(u32)(*(u8*)(rsp + 0x51));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CF62;
    rax = (u64)(u32)(*(u8*)(rsp + 0x52));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CF62;
    rax = (u64)(u32)(*(u8*)(rsp + 0x53));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CF62;
    rax = (u64)(u32)(*(u8*)(rsp + 0x54));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CF62;
    rax = (u64)(u32)(*(u8*)(rsp + 0x55));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123CF62;
    *(u16*)(rsp + 0x78) = (u16)(1ULL);
    goto L_14123CF6A;
    L_14123CF62:;
    *(u16*)(rsp + 0x78) = (u16)(0ULL);
    L_14123CF6A:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u16*)(rax + 0x28));
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x1c0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123CEE0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x70ULL)));
    zf = ((u64)(((rax) + (0x70ULL))) == 0); sf = ((u64)(((rax) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x110) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0xa4));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x94));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x9c));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x78));
    r8 = (u64)(u32)(*(u16*)(rsp + 0xa0));
    rdx = (u64)(rsp + 0x118);
    rcx = (u64)(*(u16*)(rsp + 0x110));
    rax = F_141867200_sub_14123CEE0(rcx, rdx, r8, r9);
    rax = F_140517E00_sub_14123CEE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x48));
    r9 = (u64)(u32)(0xb01ULL);
    r8 = (u64)((u64)(&g_rip_1427C0AE0));
    rdx = (u64)(u32)((u32)(rax));
    rax = F_141484370_sub_14123CEE0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0xb0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123D033;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rsp + 0xa8);
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    rax = F_1412EA9E0_sub_14123CEE0(rcx, rdx, r8, r9);
    L_14123D033:;
    rax = (u64)(rsp + 0x130);
    rcx = (u64)(rax);
    rax = F_14125C008_sub_14123CEE0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x118);
    rcx = (u64)(rax);
    rax = F_14125C04C_sub_14123CEE0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x1b8ULL)));
    zf = ((u64)(((rsp) + (0x1b8ULL))) == 0); sf = ((u64)(((rsp) + (0x1b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123D200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D200(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123D238;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123D258;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123D298;
    goto L_14123D298;
    L_14123D238:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D200(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rax);
    rax = F_141848470_sub_14123D200(rcx, rdx, r8, r9);
    goto L_14123D2D3;
    L_14123D258:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D200(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141848470_sub_14123D200(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D200(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ float _fr = (float)(i32)(*(u16*)(rax + 0x14)); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E6984)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = F_14109A240_sub_14123D200(rcx, rdx, r8, r9);
    goto L_14123D2D3;
    L_14123D298:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D200(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1412449A0_sub_14123D200(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_140B8D950_sub_14123D200(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123D2D3;
    rax = F_14109A220_sub_14123D200(rcx, rdx, r8, r9);
    L_14123D2D3:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = F_1402A6AF0_sub_14123D200(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D200(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r9 = (u64)(u32)(0x1d00ULL);
    r8 = (u64)((u64)(&g_rip_1427C0AE0));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_141484370_sub_14123D200(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123D350;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_1413328F0_sub_14123D200(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D200(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rax);
    rax = F_141848470_sub_14123D200(rcx, rdx, r8, r9);
    L_14123D350:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123D4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1427C0DD8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1406CEA20_sub_14123D4F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123D758(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x6c));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x70));
    rax = F_14186A610_sub_14123D758(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x2d0);
    rcx = (u64)(u32)(3ULL);
    rax = F_14186ABD0_sub_14123D758(rcx, rdx, r8, r9);
    rax = F_14109B150_sub_14123D758(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xe98ULL)));
    zf = ((u64)(((rsp) + (0xe98ULL))) == 0); sf = ((u64)(((rsp) + (0xe98ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D758(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_141244990_sub_14123D758(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_140B8D950_sub_14123D758(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123D7D1;
    rax = F_142524230_sub_14123D758(rcx, rdx, r8, r9);
    L_14123D7D1:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123D904(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x48));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x4c));
    rdx = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = F_141280E80_sub_14123D904(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0xa8ULL)));
    zf = ((u64)(rsp) == (u64)(0xa8ULL)); cf = ((u64)(rsp) < (u64)(0xa8ULL)); sf = ((u64)(((rsp) - (0xa8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D904(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D904(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x80) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D904(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D904(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x24));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D904(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x28));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D904(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x2c));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D904(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x30));
    *(u16*)(rsp + 0x54) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D904(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x34));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123D904(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x38ULL)));
    zf = ((u64)(((rax) + (0x38ULL))) == 0); sf = ((u64)(((rax) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)(*(u8*)(rax + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123DA4D;
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    goto L_14123DA56;
    L_14123DA4D:;
    *(u16*)(rsp + 0x70) = (u16)(0ULL);
    L_14123DA56:;
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x54));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x5c));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x50));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x64));
    rdx = (u64)(rsp + 0x80);
    rcx = (u64)(rsp + 0x90);
    rax = F_141281EE0_sub_14123D904(rcx, rdx, r8, r9);
    rax = F_1413E9990_sub_14123D904(rcx, rdx, r8, r9);
    rax = (u64)(u32)((long long)(signed char)((u8)(rax)));
    r9 = (u64)(u32)(0x1869ULL);
    r8 = (u64)((u64)(&g_rip_1427C0AE0));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x80);
    rax = F_141484300_sub_14123D904(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123DB02;
    *(u8*)(rsp + 0x38) = (u8)(1ULL);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x90);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = F_1413E0EA0_sub_14123D904(rcx, rdx, r8, r9);
    L_14123DB02:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x54));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x80);
    rax = F_1415F0ED0_sub_14123D904(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123E298(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx - 0x7797dbb4) = (u8)(((*(u8*)(rdx - 0x7797dbb4)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx - 0x7797dbb4)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx - 0x7797dbb4)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0xc4));
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(rsp + 0xc8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    r9 = (u64)(u32)(*(u16*)(rsp + 0xcc));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_141283560_sub_14123E298(rcx, rdx, r8, r9);
    return F_14123E11A_sub_14123E298(rcx, rdx, r8, r9);
    goto L_14123E7BD;
    *(u16*)(rsp + 0x74) = (u16)(0ULL);
    goto L_14123E2F8;
    L_14123E2EE:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x74));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x74) = (u16)((u32)(rax));
    L_14123E2F8:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 0x28));
    *(u16*)(rsp + 0x118) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x74));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x118)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14123E379;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x120) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x74));
    rax = (u64)(((long long)(rax) * (long long)(0x18ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x120));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xe0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xe0));
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    r9 = (u64)(u32)(*(u16*)(rcx + 0x10));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_141282900_sub_14123E298(rcx, rdx, r8, r9);
    goto L_14123E2EE;
    L_14123E379:;
    goto L_14123E7BD;
    *(u16*)(rsp + 0x78) = (u16)(0ULL);
    goto L_14123E392;
    L_14123E388:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    L_14123E392:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rsp + 0x128) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x128)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14123E459;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x38ULL)));
    zf = ((u64)(((rax) + (0x38ULL))) == 0); sf = ((u64)(((rax) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x130) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    rax = (u64)(((long long)(rax) * (long long)(0x18ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x130));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    { u16 _a = (u16)(*(u16*)(rax + 0x10)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14123E41C;
    rax = (u64)(*(u16*)(rsp + 0x98));
    { u16 _a = (u16)(*(u16*)(rax + 0x14)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14123E41C;
    rax = (u64)(*(u16*)(rsp + 0x98));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_141282250_sub_14123E298(rcx, rdx, r8, r9);
    goto L_14123E454;
    L_14123E41C:;
    rax = (u64)(*(u16*)(rsp + 0x98));
    rcx = (u64)(*(u16*)(rsp + 0x98));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rsp + 0x98));
    r9 = (u64)(u32)(*(u16*)(rcx + 0x10));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_1412821B0_sub_14123E298(rcx, rdx, r8, r9);
    L_14123E454:;
    goto L_14123E388;
    L_14123E459:;
    goto L_14123E7BD;
    *(u16*)(rsp + 0x7c) = (u16)(0ULL);
    goto L_14123E472;
    L_14123E468:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x7c));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x7c) = (u16)((u32)(rax));
    L_14123E472:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 0x58));
    *(u16*)(rsp + 0x138) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x7c));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x138)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14123E4DC;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x50ULL)));
    zf = ((u64)(((rax) + (0x50ULL))) == 0); sf = ((u64)(((rax) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x140) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x7c));
    rax = (u64)(((long long)(rax) * (long long)(0x10ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x140));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x148) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x148));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_141612F70_sub_14123E298(rcx, rdx, r8, r9);
    goto L_14123E468;
    L_14123E4DC:;
    goto L_14123E7BD;
    *(u16*)(rsp + 0x80) = (u16)(0ULL);
    goto L_14123E4FE;
    L_14123E4EE:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    L_14123E4FE:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rsp + 0x150) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x150)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14123E568;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x68ULL)));
    zf = ((u64)(((rax) + (0x68ULL))) == 0); sf = ((u64)(((rax) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x190) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    rcx = (u64)(*(u16*)(rsp + 0x190));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*4);
    *(u16*)(rsp + 0x160) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x160));
    rdx = (u64)(u32)(*(u16*)(rax));
    rcx = (u64)(rsp + 0xa8);
    rax = F_141613640_sub_14123E298(rcx, rdx, r8, r9);
    goto L_14123E4EE;
    L_14123E568:;
    goto L_14123E7BD;
    *(u16*)(rsp + 0x84) = (u16)(0ULL);
    goto L_14123E58A;
    L_14123E57A:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x84));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x84) = (u16)((u32)(rax));
    L_14123E58A:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 0x58));
    *(u16*)(rsp + 0x168) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x84));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x168)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14123E60D;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x50ULL)));
    zf = ((u64)(((rax) + (0x50ULL))) == 0); sf = ((u64)(((rax) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x170) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x84));
    rax = (u64)(((long long)(rax) * (long long)(0x10ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x170));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x178) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x178));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x94));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x6c));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_141284BE0_sub_14123E298(rcx, rdx, r8, r9);
    goto L_14123E57A;
    L_14123E60D:;
    goto L_14123E7BD;
    *(u16*)(rsp + 0x88) = (u16)(0ULL);
    goto L_14123E62F;
    L_14123E61F:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x88) = (u16)((u32)(rax));
    L_14123E62F:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 0x88));
    *(u16*)(rsp + 0x180) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x180)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14123E69E;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x80ULL)));
    zf = ((u64)(((rax) + (0x80ULL))) == 0); sf = ((u64)(((rax) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x188) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    rcx = (u64)(*(u16*)(rsp + 0x188));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*4);
    *(u16*)(rsp + 0x1c8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x1c8));
    rdx = (u64)(u32)(*(u16*)(rax));
    rcx = (u64)(rsp + 0xa8);
    rax = F_141612BC0_sub_14123E298(rcx, rdx, r8, r9);
    goto L_14123E61F;
    L_14123E69E:;
    goto L_14123E7BD;
    *(u16*)(rsp + 0x8c) = (u16)(0ULL);
    goto L_14123E6C0;
    L_14123E6B0:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x8c));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x8c) = (u16)((u32)(rax));
    L_14123E6C0:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 0x58));
    *(u16*)(rsp + 0x198) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x8c));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x198)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14123E72B;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x50ULL)));
    zf = ((u64)(((rax) + (0x50ULL))) == 0); sf = ((u64)(((rax) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1a0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x8c));
    rax = (u64)(((long long)(rax) * (long long)(0x10ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x1a0));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1a8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x1a8));
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_1416127C0_sub_14123E298(rcx, rdx, r8, r9);
    goto L_14123E6B0;
    L_14123E72B:;
    goto L_14123E7BD;
    *(u16*)(rsp + 0x90) = (u16)(0ULL);
    goto L_14123E74D;
    L_14123E73D:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    L_14123E74D:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 0x58));
    *(u16*)(rsp + 0x1b0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x1b0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14123E7BD;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x50ULL)));
    zf = ((u64)(((rax) + (0x50ULL))) == 0); sf = ((u64)(((rax) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1b8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    rax = (u64)(((long long)(rax) * (long long)(0x10ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x1b8));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1c0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x1c0));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_141284200_sub_14123E298(rcx, rdx, r8, r9);
    goto L_14123E73D;
    L_14123E7BD:;
    return F_14123DF47_sub_14123E298(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x1d8ULL)));
    zf = ((u64)(((rsp) + (0x1d8ULL))) == 0); sf = ((u64)(((rsp) + (0x1d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123EBCC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 0xa) = (u8)(((*(u8*)(rdx + 0xa)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdx + 0xa)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdx + 0xa)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rax = F_142375580_sub_14123EBCC(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123EBF4;
    rax = (u64)(u32)(*(u16*)(rsp + 0x64));
    { u16 _a = (u16)(*(u16*)(rsp + 0x68)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123EC7F;
    L_14123EBF4:;
    rax = F_1413E9990_sub_14123EBCC(rcx, rdx, r8, r9);
    rax = (u64)(u32)((long long)(signed char)((u8)(rax)));
    r9 = (u64)(u32)(0x16cfULL);
    r8 = (u64)((u64)(&g_rip_1427C0AE0));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0xb8);
    rax = F_141484300_sub_14123EBCC(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x90)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123EC69;
    { u16 _a = (u16)(*(u16*)(rsp + 0x64)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14123EC69;
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123EC69;
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x74));
    r8 = (r8 & ~0xFFULL) | (u8)(0xaULL);
    rdx = (u64)(rsp + 0xc8);
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rax = F_1413E1200_sub_14123EBCC(rcx, rdx, r8, r9);
    L_14123EC69:;
    r8 = (r8 & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x60));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x64));
    rcx = (u64)(rsp + 0xb8);
    rax = F_1415F1000_sub_14123EBCC(rcx, rdx, r8, r9);
    L_14123EC7F:;
    r8 = (u64)(u32)(0x2000000ULL);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rax = F_142375580_sub_14123EBCC(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123ECA8;
    *(u16*)(rsp + 0x7c) = (u16)(1ULL);
    goto L_14123ECB0;
    L_14123ECA8:;
    *(u16*)(rsp + 0x7c) = (u16)(0ULL);
    L_14123ECB0:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x7c));
    *(u8*)(rsp + 0x62) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0xf0));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123EBCC(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x48ULL)));
    zf = ((u64)(((rax) + (0x48ULL))) == 0); sf = ((u64)(((rax) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(u32)(*(u8*)(rax + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123ECFA;
    rax = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    goto L_14123ED06;
    L_14123ECFA:;
    *(u16*)(rsp + 0xa0) = (u16)(0ULL);
    L_14123ED06:;
    rax = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x62));
    *(u8*)(rsp + 0x48) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x60));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x64));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x74));
    rdx = (u64)(rsp + 0xb8);
    rcx = (u64)(rsp + 0xc8);
    rax = F_1412829C0_sub_14123EBCC(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xe8ULL)));
    zf = ((u64)(((rsp) + (0xe8ULL))) == 0); sf = ((u64)(((rsp) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123F200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123F424;
    rax = (u64)(*(u16*)(rsp + 0xc50));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123F200(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(((long long)(rax) * (long long)(0x18ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rcx + rax + 0x10));
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x24)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123F274;
    { u16 _a = (u16)(*(u16*)(rsp + 0x24)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123F2CC;
    { u16 _a = (u16)(*(u16*)(rsp + 0x24)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123F324;
    { u16 _a = (u16)(*(u16*)(rsp + 0x24)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123F37C;
    { u16 _a = (u16)(*(u16*)(rsp + 0x24)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14123F3D1;
    goto L_14123F424;
    L_14123F274:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)((u64)(&g_rip_1427C0F38));
    rax = F_140962600_sub_14123F200(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    r9 = (u64)(rcx);
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0xbb8ULL);
    rcx = (u64)(rsp + 0x80);
    rax = F_14020BF90_sub_14123F200(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x80);
    rax = F_1416064E0_sub_14123F200(rcx, rdx, r8, r9);
    goto L_14123F424;
    L_14123F2CC:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)((u64)(&g_rip_1427C0F60));
    rax = F_140962600_sub_14123F200(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    r9 = (u64)(rcx);
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0xbb8ULL);
    rcx = (u64)(rsp + 0x80);
    rax = F_14020BF90_sub_14123F200(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x80);
    rax = F_1416064E0_sub_14123F200(rcx, rdx, r8, r9);
    goto L_14123F424;
    L_14123F324:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)((u64)(&g_rip_1427C0F80));
    rax = F_140962600_sub_14123F200(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    r9 = (u64)(rcx);
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0xbb8ULL);
    rcx = (u64)(rsp + 0x80);
    rax = F_14020BF90_sub_14123F200(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x80);
    rax = F_1416064E0_sub_14123F200(rcx, rdx, r8, r9);
    goto L_14123F424;
    L_14123F37C:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)((u64)(&g_rip_1427C0FA8));
    rax = F_140962600_sub_14123F200(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x70));
    r9 = (u64)(rcx);
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0xbb8ULL);
    rcx = (u64)(rsp + 0x80);
    rax = F_14020BF90_sub_14123F200(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x80);
    rax = F_1416064E0_sub_14123F200(rcx, rdx, r8, r9);
    goto L_14123F424;
    L_14123F3D1:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)((u64)(&g_rip_1427C0FD0));
    rax = F_140962600_sub_14123F200(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    r9 = (u64)(rcx);
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0xbb8ULL);
    rcx = (u64)(rsp + 0x80);
    rax = F_14020BF90_sub_14123F200(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x80);
    rax = F_1416064E0_sub_14123F200(rcx, rdx, r8, r9);
    L_14123F424:;
    return F_14123F176_sub_14123F200(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xc48ULL)));
    zf = ((u64)(((rsp) + (0xc48ULL))) == 0); sf = ((u64)(((rsp) + (0xc48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123F6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123F6E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14123F70F;
    rax = (u64)((u64)(&g_rip_1427C0BE0));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    goto L_14123F71B;
    L_14123F70F:;
    rax = (u64)((u64)(&g_rip_1427C0BF0));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    L_14123F71B:;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_1406D2440_sub_14123F6E0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123FB2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14124B8B4_sub_14123FB2C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_14123870C_sub_14123FB2C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141244450_sub_14123FB2C(rcx, rdx, r8, r9);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_14123FB67;
    rcx = (u64)(u32)(0xaULL);
    rax = F_141679BA0_sub_14123FB2C(rcx, rdx, r8, r9);
    L_14123FB67:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141243CF0_sub_14123FB2C(rcx, rdx, r8, r9);
    rax = (u64)(u32)((long long)(signed char)((u8)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123FBA0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1412CC440_sub_14123FB2C(rcx, rdx, r8, r9);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_14123FBA0;
    rcx = (u64)(u32)(0xbULL);
    rax = F_141679BA0_sub_14123FB2C(rcx, rdx, r8, r9);
    L_14123FBA0:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123FF1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14123FE9E_sub_14123FF1C(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14123FFA8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_1412589D0_sub_14123FFA8(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = F_14124A950_sub_14123FFA8(rcx, rdx, r8, r9);
    return F_14123FF53_sub_14123FFA8(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_140210980_sub_14123FFA8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    goto L_14123FFFA;
    L_14123FFF0:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    L_14123FFFA:;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_14124A660_sub_14123FFA8(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14124000F;
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    goto L_141240040;
    L_14124000F:;
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_14124A6A0_sub_14123FFA8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    L_141240040:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x20));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141240069;
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_1412589D0_sub_14123FFA8(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = F_14124A9E4_sub_14123FFA8(rcx, rdx, r8, r9);
    goto L_14123FFF0;
    L_141240069:;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 F_1411F880C_sub_141201FE0(u64, u64, u64, u64);
u64 F_140BDA9C0_sub_1412029F0(u64, u64, u64, u64);
u64 F_140BE10A0_sub_1412029F0(u64, u64, u64, u64);
u64 F_14125C80C_sub_1412029F0(u64, u64, u64, u64);
u64 F_140209E60_sub_141202DEC(u64, u64, u64, u64);
u64 F_1410C1700_sub_141202DEC(u64, u64, u64, u64);
u64 F_141202FB0_sub_141202DEC(u64, u64, u64, u64);
u64 F_140B8DEC0_sub_141203910(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
u64 F_1412039D4_sub_1412039C0(u64, u64, u64, u64);
u64 F_141203D4B_sub_141203D30(u64, u64, u64, u64);
u64 F_140227F80_sub_141203EFC(u64, u64, u64, u64);
u64 F_140A594C0_sub_141203EFC(u64, u64, u64, u64);
u64 F_141203F48_sub_141203EFC(u64, u64, u64, u64);
u64 F_141246050_sub_141203EFC(u64, u64, u64, u64);
u64 F_1412052E4_sub_1412052BC(u64, u64, u64, u64);
u64 F_141205348_sub_1412052BC(u64, u64, u64, u64);
u64 F_141205353_sub_1412052BC(u64, u64, u64, u64);
u64 F_1412054AA_sub_1412052BC(u64, u64, u64, u64);
u64 F_141205F5B_sub_1412052BC(u64, u64, u64, u64);
u64 F_141208469_sub_1412052BC(u64, u64, u64, u64);
u64 F_141212D73_sub_1412052BC(u64, u64, u64, u64);
u64 F_141217BC9_sub_1412052BC(u64, u64, u64, u64);
u64 F_14121A8D5_sub_1412052BC(u64, u64, u64, u64);
u64 F_14121CE80_sub_1412052BC(u64, u64, u64, u64);
u64 F_14121FBF8_sub_1412052BC(u64, u64, u64, u64);
u64 F_14121FD10_sub_1412052BC(u64, u64, u64, u64);
u64 F_141220242_sub_1412052BC(u64, u64, u64, u64);
u64 F_14120543A_sub_141205418(u64, u64, u64, u64);
u64 F_1401FE120_sub_141236490(u64, u64, u64, u64);
u64 F_1401FE190_sub_1412374F0(u64, u64, u64, u64);
u64 F_1409BBEB0_sub_1412374F0(u64, u64, u64, u64);
u64 F_1412375F3_sub_1412374F0(u64, u64, u64, u64);
u64 F_141268370_sub_1412374F0(u64, u64, u64, u64);
extern u8 g_rip_1427C1230;
u64 F_1406CEA20_sub_1412379F8(u64, u64, u64, u64);
u64 F_1406EE440_sub_1412379F8(u64, u64, u64, u64);
u64 F_141237CF3_sub_1412379F8(u64, u64, u64, u64);
u64 F_141243790_sub_1412379F8(u64, u64, u64, u64);
u64 F_141246410_sub_1412379F8(u64, u64, u64, u64);
u64 F_141249170_sub_1412379F8(u64, u64, u64, u64);
u64 F_1412492C0_sub_1412379F8(u64, u64, u64, u64);
u64 F_141249FE0_sub_1412379F8(u64, u64, u64, u64);
u64 F_14124A2C0_sub_1412379F8(u64, u64, u64, u64);
u64 F_14125D824_sub_1412379F8(u64, u64, u64, u64);
u64 F_1412C8F20_sub_1412379F8(u64, u64, u64, u64);
u64 F_1401FE120_sub_141238790(u64, u64, u64, u64);
u64 F_1402BC910_sub_141238790(u64, u64, u64, u64);
u64 F_140A987D0_sub_141238790(u64, u64, u64, u64);
u64 F_1412387FB_sub_141238790(u64, u64, u64, u64);
u64 F_140227F80_sub_14123954C(u64, u64, u64, u64);
u64 F_1412396AF_sub_14123954C(u64, u64, u64, u64);
u64 F_141239701_sub_14123954C(u64, u64, u64, u64);
u64 F_141239710_sub_14123954C(u64, u64, u64, u64);
u64 F_14123971F_sub_14123954C(u64, u64, u64, u64);
u64 F_141239746_sub_14123954C(u64, u64, u64, u64);
u64 F_141239755_sub_14123954C(u64, u64, u64, u64);
u64 F_14123977C_sub_14123954C(u64, u64, u64, u64);
u64 F_14123978B_sub_14123954C(u64, u64, u64, u64);
u64 F_1412397B2_sub_14123954C(u64, u64, u64, u64);
u64 F_14123981B_sub_14123954C(u64, u64, u64, u64);
u64 F_14123982A_sub_14123954C(u64, u64, u64, u64);
u64 F_141239851_sub_14123954C(u64, u64, u64, u64);
u64 F_141239878_sub_14123954C(u64, u64, u64, u64);
u64 F_141239887_sub_14123954C(u64, u64, u64, u64);
u64 F_141239896_sub_14123954C(u64, u64, u64, u64);
u64 F_1412398A5_sub_14123954C(u64, u64, u64, u64);
u64 F_1412398CC_sub_14123954C(u64, u64, u64, u64);
u64 F_1412398F3_sub_14123954C(u64, u64, u64, u64);
u64 F_1412399A9_sub_14123954C(u64, u64, u64, u64);
u64 F_141239A41_sub_14123954C(u64, u64, u64, u64);
u64 F_141239684_sub_141239654(u64, u64, u64, u64);
u64 F_141239940_sub_141239654(u64, u64, u64, u64);
u64 F_14123994F_sub_141239654(u64, u64, u64, u64);
u64 F_14123995E_sub_141239654(u64, u64, u64, u64);
u64 F_14123996D_sub_141239654(u64, u64, u64, u64);
u64 F_14123997C_sub_141239654(u64, u64, u64, u64);
u64 F_14123998B_sub_141239654(u64, u64, u64, u64);
u64 F_14123999A_sub_141239654(u64, u64, u64, u64);
u64 F_141239A41_sub_141239654(u64, u64, u64, u64);
u64 F_140227F80_sub_14123A328(u64, u64, u64, u64);
u64 F_14123A3D4_sub_14123A328(u64, u64, u64, u64);
u64 F_14123A431_sub_14123A328(u64, u64, u64, u64);
u64 F_14123A4FD_sub_14123A328(u64, u64, u64, u64);
u64 F_14123A58E_sub_14123A328(u64, u64, u64, u64);
u64 F_14123A653_sub_14123A328(u64, u64, u64, u64);
u64 F_14123A6E7_sub_14123A328(u64, u64, u64, u64);

u64 sub_141201FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_1411F880C_sub_141201FE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    /* outsd */
    return rax;
}

u64 sub_1412029F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    /* in */
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_140BDA9C0_sub_1412029F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_140BE10A0_sub_1412029F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_14125C80C_sub_1412029F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x198ULL)));
    zf = ((u64)(((rax) + (0x198ULL))) == 0); sf = ((u64)(((rax) + (0x198ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_14125C80C_sub_1412029F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax + 0x1b0));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x1b0) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax + 0x1b0));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffdULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x1b0) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax + 0x1b0));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffbULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x1b0) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax + 0x1b0));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff7ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x1b0) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141202DEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141202FB0_sub_141202DEC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141202E0F;
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_140209E60_sub_141202DEC(rcx, rdx, r8, r9);
    L_141202E0F:;
    goto L_141202E1D;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_1410C1700_sub_141202DEC(rcx, rdx, r8, r9);
    L_141202E1D:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    /* fsub */
    /* insb */
    /* jnp */
    /* stosd */
    return rax;
}

u64 sub_141202F78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (*(u8*)(rsi)) + (cf ? 1 : 0)));
    *(u16*)(rax - 0x7d) = (u16)((*(u16*)(rax - 0x7d)) - 1); zf = ((u16)(*(u16*)(rax - 0x7d)) == 0);
    return rax;
}

u64 sub_14120328C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412032A5;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412032A5;
    rax = (u64)(u32)(rbx + 0x10);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1412032AC;
    L_1412032A5:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1412032AC:;
    *(u16*)(rcx) = (u16)(r8);
    rax = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    /* movsb */
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x50ULL)));
    zf = ((u8)((((u8)(rax)) | (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14120359E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1412037F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx - 0x14c777ac)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141203910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    return rax;
    rbp = (u64)(u32)(rdx);
    cf = 1;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (u64)(u32)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return rax;
    rbp = (u64)(rdx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL) + (cf ? 1 : 0)));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    /* int */
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_140B8DEC0_sub_141203910(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412039C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rax = (u64)(((i32)(*(u16*)(rsp + 0x10)) * (i32)(0x10ULL)));
    rcx = (u64)(*(u16*)(rsp + 8));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (*(u16*)(rsp + 0x10))));
    zf = ((u64)(((rax) + (*(u16*)(rsp + 0x10)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rsp + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xe2ULL)));
    zf = ((u8)((((u8)(rax)) & (0xe2ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xe2ULL))) >> (7)) & 1; cf = 0; of = 0;
    /* scasb */
    rax = (rax & ~0xFFULL) | (u8)(0x8aULL);
    rax = (u64)(u32)(*(u16*)(0x18b480802efff99));
    rax = (u64)(rax + rdx*4);
    return rax;
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rbp + 0x1719f5fb)) - (cf ? 1 : 0)));
    if ((!zf && (sf == of))) return F_1412039D4_sub_1412039C0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rcx));
    return rax;
    rcx = (u64)(u32)(0x531cb399ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rax));
    rax = (u64)(u32)(0x48d2c572ULL);
    rax = (u64)(u32)((long long)(short)(*(u16*)(rcx)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141203A2F;
    rax = (u64)((u64)(&g_rip_1425E1615));
    return rax;
    L_141203A2F:;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsi = (u64)(u32)((((u32)(rsi)) ^ (*(u16*)(rcx + 8))));
    zf = ((u32)((((u32)(rsi)) ^ (*(u16*)(rcx + 8)))) == 0); sf = ((u32)((((u32)(rsi)) ^ (*(u16*)(rcx + 8)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x7dULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141203B74(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x28)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdi = (u64)(u32)(((i32)(*(u16*)(rcx + rbx*2 - 0x10)) * (i32)((u64)(long long)(-0x37LL))));
    return rax;
}

u64 sub_141203D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x7cc7dbbc) = (u8)(((*(u8*)(rbx - 0x7cc7dbbc)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rbx - 0x7cc7dbbc)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rbx - 0x7cc7dbbc)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rbx - 0x7cc7dbbc)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    /* loopne */
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141203D4B_sub_141203D30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141203EFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    if (!cf) return F_141203F48_sub_141203EFC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rsp + 0x60);
    rax = F_140A594C0_sub_141203EFC(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_141246050_sub_141203EFC(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x80);
    rax = F_140227F80_sub_141203EFC(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x80);
    rax = F_140227F80_sub_141203EFC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0xb8));
    *(u16*)(rax + 0x10) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_1412050B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rax - 0x38abc116)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1412052BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0xf7480000ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xf7480000ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xf7480000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    if (sf) goto L_1412052F9;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    *(u16*)(rbp + 0x3b28) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x3b28));
    *(u16*)(rbp + 0x5000) = (u16)(rax);
    cf = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rcx));
    if (!cf) return F_1412052E4_sub_1412052BC(rcx, rdx, r8, r9);
    rax = F_141205F5B_sub_1412052BC(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x22LL));
    rdx = (rdx & ~0xFFULL) | (u8)(0xccULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0x8bULL)));
    zf = ((u8)((((u8)(rcx)) + (0x8bULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!sf) return F_141208469_sub_1412052BC(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u64)(long long)(-0x59LL))));
    zf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-0x59LL)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-0x59LL)))) >> (31)) & 1; cf = 0; of = 0;
    L_1412052F9:;
    rcx = (rcx & ~0xFFULL) | (u8)(0xf9ULL);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (0x93ULL)));
    zf = ((u8)((u8)(rbx)) == (u8)(0x93ULL)); cf = ((u8)((u8)(rbx)) < (u8)(0x93ULL)); sf = ((u8)((((u8)(rbx)) - (0x93ULL))) >> (7)) & 1; of = 0;
    rax = F_14121CE80_sub_1412052BC(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rdx = (rdx & ~0xFFULL) | (u8)((0 - ((u8)(rdx))));
    if (!cf) goto L_141205382;
    rdx = (rdx & ~0xFFULL) | (u8)((0 - ((u8)(rdx))));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x32ULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x32ULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x32ULL)); sf = ((u8)((((u8)(rcx)) - (0x32ULL))) >> (7)) & 1; of = 0;
    /* jno */
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (0x93ULL)));
    zf = ((u8)((((u8)(rdx)) + (0x93ULL))) == 0); sf = ((u8)((((u8)(rdx)) + (0x93ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (0x86ULL)));
    zf = ((u8)((((u8)(rbx)) + (0x86ULL))) == 0); sf = ((u8)((((u8)(rbx)) + (0x86ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0x97ULL)));
    zf = ((u8)((((u8)(rcx)) + (0x97ULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0x97ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = 0; rdx = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x87ULL)));
    zf = ((u8)((((u8)(rax)) + (0x87ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x87ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x65ULL);
    *(u8*)(rcx + 0x1b8cad4) = (u8)(((*(u8*)(rcx + 0x1b8cad4)) | (0ULL)));
    zf = ((u8)(((*(u8*)(rcx + 0x1b8cad4)) | (0ULL))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x1b8cad4)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14120533E;
    *(u16*)(rbp + 0x3b38) = (u16)(0ULL);
    return F_1412054AA_sub_1412052BC(rcx, rdx, r8, r9);
    L_14120533E:;
    if ((!zf && (sf == of))) return F_141205348_sub_1412052BC(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) >> (0ULL)));
    zf = ((u8)((((u8)(rbx)) >> (0ULL))) == 0); sf = ((u8)((((u8)(rbx)) >> (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((zf || (sf != of))) return F_141205353_sub_1412052BC(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x6607f29ULL);
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u64)(long long)(-0x12LL))));
    zf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-0x12LL)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-0x12LL)))) >> (31)) & 1; cf = 0; of = 0;
    /* jnp */
    rax = F_14121A8D5_sub_1412052BC(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) + (0x1d337306ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x1d337306ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x1d337306ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    if (sf) return F_141212D73_sub_1412052BC(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0x981d1bdfULL);
    if ((cf || zf)) return F_141217BC9_sub_1412052BC(rcx, rdx, r8, r9);
    rax = F_14121FD10_sub_1412052BC(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x6fULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x6fULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x6fULL)); sf = ((u8)((((u8)(rcx)) - (0x6fULL))) >> (7)) & 1; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u64)(long long)(-0x2aLL))));
    zf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-0x2aLL)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-0x2aLL)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(0x79ULL);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0xf6ULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0xf6ULL)); cf = ((u8)((u8)(rdx)) < (u8)(0xf6ULL)); sf = ((u8)((((u8)(rdx)) - (0xf6ULL))) >> (7)) & 1; of = 0;
    L_141205382:;
    rdx = (rdx & ~0xFFULL) | (u8)((0 - ((u8)(rdx))));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rax = (u64)(u32)((((u32)(rax)) - (0x44609604ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x44609604ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x44609604ULL)); sf = ((u32)((((u32)(rax)) - (0x44609604ULL))) >> (31)) & 1; of = 0;
    rax = F_14121FBF8_sub_1412052BC(rcx, rdx, r8, r9);
    if (!zf) return F_141220242_sub_1412052BC(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0x99ULL);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0x6fULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0x6fULL)); cf = ((u8)((u8)(rdx)) < (u8)(0x6fULL)); sf = ((u8)((((u8)(rdx)) - (0x6fULL))) >> (7)) & 1; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((0 - ((u8)(rdx))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x44ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x44ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x44ULL)); sf = ((u8)((((u8)(rax)) - (0x44ULL))) >> (7)) & 1; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    rdi = (u64)(u32)((((u32)(rdi)) + (0x6c089ebaULL)));
    zf = ((u32)((((u32)(rdi)) + (0x6c089ebaULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x6c089ebaULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xe885c748ULL)));
    zf = ((u32)((((u32)(rax)) + (0xe885c748ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xe885c748ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)(((*(u8*)(r8)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141205418(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rax + 0x77000035)) & (u16)((u32)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u8*)(rdx + 0x722076ff) = (u8)(((*(u8*)(rdx + 0x722076ff)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx + 0x722076ff)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x722076ff)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if ((zf || (sf != of))) return F_14120543A_sub_141205418(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141236490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412364B8;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1401FE120_sub_141236490(rcx, rdx, r8, r9);
    L_1412364B8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412364C8;
    rcx = (u64)(rsp + 0x40);
    rax = F_1401FE120_sub_141236490(rcx, rdx, r8, r9);
    L_1412364C8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412364D8;
    rcx = (u64)(rsp + 0x50);
    rax = F_1401FE120_sub_141236490(rcx, rdx, r8, r9);
    L_1412364D8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412364E8;
    rcx = (u64)(rsp + 0x38);
    rax = F_1401FE120_sub_141236490(rcx, rdx, r8, r9);
    L_1412364E8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412364F8;
    rcx = (u64)(rsp + 0x48);
    rax = F_1401FE120_sub_141236490(rcx, rdx, r8, r9);
    L_1412364F8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141236508;
    rcx = (u64)(rsp + 0x58);
    rax = F_1401FE120_sub_141236490(rcx, rdx, r8, r9);
    L_141236508:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xa0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1412374F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    /* in */
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)(*(u8*)(rsp + 0x68));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123750E;
    rax = F_1409BBEB0_sub_1412374F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14123750E;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1412375F3_sub_1412374F0(rcx, rdx, r8, r9);
    L_14123750E:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE190_sub_1412374F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_141268370_sub_1412374F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412379F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x378)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141237A13;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141237B06;
    L_141237A13:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_14124A2C0_sub_1412379F8(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141237A34;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141237B06;
    L_141237A34:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = F_1412492C0_sub_1412379F8(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141237A4C;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141237B06;
    L_141237A4C:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141249FE0_sub_1412379F8(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141237A95;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_141249170_sub_1412379F8(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141237A95;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11eb0ULL)));
    zf = ((u64)(((rax) + (0x11eb0ULL))) == 0); sf = ((u64)(((rax) + (0x11eb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141246410_sub_1412379F8(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141237A95;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141237B06;
    L_141237A95:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = F_1412C8F20_sub_1412379F8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141237AAE;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141237B06;
    L_141237AAE:;
    *(u16*)(rsp + 0x24) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_141249170_sub_1412379F8(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141237AD5;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_141243790_sub_1412379F8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    L_141237AD5:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x2c));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x24));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141237B04;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141237B06;
    L_141237B04:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141237B06:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    /* std */
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x18b481dULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1dULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1dULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1dULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0xc8ULL)));
    zf = ((u64)(rsp) == (u64)(0xc8ULL)); cf = ((u64)(rsp) < (u64)(0xc8ULL)); sf = ((u64)(((rsp) - (0xc8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0xd0));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    r8 = (u64)(*(u16*)(rsp + 0xd8));
    rdx = (u64)(rsp + 0x90);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_1406EE440_sub_1412379F8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0xd0));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rdx = (u64)(rsp + 0xa8);
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = F_14125D824_sub_1412379F8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x90)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141237BA6;
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    goto L_141237BAE;
    L_141237BA6:;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_141237BAE:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141237CF3_sub_1412379F8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x90));
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rax + 0xe8));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141237BF4;
    rdx = (u64)((u64)(&g_rip_1427C1230));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1406CEA20_sub_1412379F8(rcx, rdx, r8, r9);
    return F_141237CF3_sub_1412379F8(rcx, rdx, r8, r9);
    L_141237BF4:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (0xb8ULL)));
    zf = ((u64)(((rax) + (0xb8ULL))) == 0); sf = ((u64)(((rax) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (0xb8ULL)));
    zf = ((u64)(((rax) + (0xb8ULL))) == 0); sf = ((u64)(((rax) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    return rax;
}

u64 sub_141238790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    /* in */
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A987D0_sub_141238790(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1402BC910_sub_141238790(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FE120_sub_141238790(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    goto L_1412387D5;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_1412387D5:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x13ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) return F_1412387FB_sub_141238790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(((long long)(rax) * (long long)(0x240ULL)));
    return rax;
}

u64 sub_141238894(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14123954C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    /* out */
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123954C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x13ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141239640;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x13ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1412398F3_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1412395EE;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123981B_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141239701_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141239710_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123971F_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141239746_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141239755_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123977C_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123978B_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1412397B2_sub_14123954C(rcx, rdx, r8, r9);
    return F_141239A41_sub_14123954C(rcx, rdx, r8, r9);
    L_1412395EE:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123982A_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141239851_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141239878_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1412398A5_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1412398CC_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x11ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141239887_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141239896_sub_14123954C(rcx, rdx, r8, r9);
    return F_141239A41_sub_14123954C(rcx, rdx, r8, r9);
    L_141239640:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x23ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_1412396AF_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x23ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1412399A9_sub_14123954C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x14ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141239654(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xfULL) + (cf ? 1 : 0)));
    { u8 _r = (u8)(*(u8*)(rbp - 0x7cfffffe)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((sf != of)) return F_141239684_sub_141239654(rcx, rdx, r8, r9);
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rcx)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rcx)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) return F_141239940_sub_141239654(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x1aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123994F_sub_141239654(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123996D_sub_141239654(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x1dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123997C_sub_141239654(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x1fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123995E_sub_141239654(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123998B_sub_141239654(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0x22ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123999A_sub_141239654(rcx, rdx, r8, r9);
    return F_141239A41_sub_141239654(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141239F1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xe6ULL)));
    zf = ((u8)((((u8)(rax)) | (0xe6ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xe6ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x7f) = (u16)((*(u16*)(rax - 0x7f)) - 1); zf = ((u16)(*(u16*)(rax - 0x7f)) == 0);
    return rax;
}

u64 sub_14123A328(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7f) = (u8)(((*(u8*)(rax - 0x7f)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7f)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7f)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    /* in */
    rsp -= 8; *(u64*)rsp = (u64)(0x48000003ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x370));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14123A328(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rax + 0x133));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x14ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_14123A431_sub_14123A328(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0x14ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A6E7_sub_14123A328(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_14123A3D4_sub_14123A328(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A653_sub_14123A328(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A4FD_sub_14123A328(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14123A58E_sub_14123A328(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14123D45C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0x39ULL);
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14123D83C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    /* enter */
    return rax;
}

} // namespace wow
