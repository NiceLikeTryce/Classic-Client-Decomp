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

} // namespace wow
