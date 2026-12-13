#include "wow/types.h"

namespace wow {

extern u8 g_obj59, g_dtor59;
extern void init_obj59(void* p);
extern void atexit_59(void* fn);

void sub_140EC4720() {
    init_obj59(&g_obj59);
    atexit_59(&g_dtor59);
}

extern void T_sub_140ECC4F0(void*, void*, void*);
void sub_140ECC4F0(void* a, void* b) { T_sub_140ECC4F0(0, a, b); }
extern void T_sub_140ECC500(void*, void*, void*);
void sub_140ECC500(void* a, void* b) { T_sub_140ECC500(0, a, b); }
extern void T_sub_140ED56D0(void*, void*, void*);
void sub_140ED56D0(void* a, void* b) { T_sub_140ED56D0(0, a, b); }
extern void T_sub_140ED56E0(void*, void*, void*);
void sub_140ED56E0(void* a, void* b) { T_sub_140ED56E0(0, a, b); }
extern void T_sub_140ED56F0(void*, void*, void*);
void sub_140ED56F0(void* a, void* b) { T_sub_140ED56F0(0, a, b); }
extern void T_sub_140ED5700(void*, void*, void*);
void sub_140ED5700(void* a, void* b) { T_sub_140ED5700(0, a, b); }
extern void T_sub_140ED5710(void*, void*, void*);
void sub_140ED5710(void* a, void* b) { T_sub_140ED5710(0, a, b); }
extern void T_sub_140ED5720(void*, void*, void*);
void sub_140ED5720(void* a, void* b) { T_sub_140ED5720(0, a, b); }
extern void T_sub_140ED5730(void*, void*, void*);
void sub_140ED5730(void* a, void* b) { T_sub_140ED5730(0, a, b); }
extern void T_sub_140ED5740(void*, void*, void*);
void sub_140ED5740(void* a, void* b) { T_sub_140ED5740(0, a, b); }
extern void T_sub_140EEB690(void*, void*, void*);
void sub_140EEB690(void* a, void* b) { T_sub_140EEB690(0, a, b); }
extern void T_sub_140EF24C0(void*, void*, void*);
void sub_140EF24C0(void* a, void* b) { T_sub_140EF24C0(0, a, b); }
extern void T_sub_140EF24D0(void*, void*, void*);
void sub_140EF24D0(void* a, void* b) { T_sub_140EF24D0(0, a, b); }
extern void T_sub_140EF57D0(void*, void*, void*);
void sub_140EF57D0(void* a, void* b) { T_sub_140EF57D0(0, a, b); }
extern void T_sub_140EFBAF0(void*, void*, void*);
void sub_140EFBAF0(void* a, void* b) { T_sub_140EFBAF0(0, a, b); }
extern void T_sub_140EFBB00(void*, void*, void*);
void sub_140EFBB00(void* a, void* b) { T_sub_140EFBB00(0, a, b); }

bool sub_140EDA850(u16 c) { return (u16)(c | 0x1fff) == 0x1fff; }

extern i32 A_sub_140EF2390(void*, u32); extern u8 g_sub_140EF2390; extern void B_sub_140EF2390(void*, void*); extern u32 T_sub_140EF2390(void*, void*); u32 sub_140EF2390(void* p, void** d) { if (!A_sub_140EF2390(p, 1)) { B_sub_140EF2390(p, &g_sub_140EF2390); return 0; } return T_sub_140EF2390(p, *d); }

u64 F_14095F930_sub_140EC4709(u64, u64, u64, u64);
u64 F_14095F930_sub_140EC54E9(u64, u64, u64, u64);
extern u8 g_rip_142D20980;
extern u8 g_rip_142D20988;
extern u8 g_rip_142D20998;
u64 F_14095F930_sub_140EC5740(u64, u64, u64, u64);
u64 F_140EC5100_sub_140EC5740(u64, u64, u64, u64);
u64 F_14058E010_sub_140EC8A11(u64, u64, u64, u64);
u64 F_1409693E0_sub_140EC8A11(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECA109(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECA360(u64, u64, u64, u64);
u64 F_140EC68D0_sub_140ECA360(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECA440(u64, u64, u64, u64);
u64 F_140EC6B70_sub_140ECA440(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECA520(u64, u64, u64, u64);
u64 F_140EC6DB0_sub_140ECA520(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECA600(u64, u64, u64, u64);
u64 F_140EC7090_sub_140ECA600(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECA6E0(u64, u64, u64, u64);
u64 F_140EC72D0_sub_140ECA6E0(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECA7C0(u64, u64, u64, u64);
u64 F_140EC75C0_sub_140ECA7C0(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECA8A0(u64, u64, u64, u64);
u64 F_140EC7800_sub_140ECA8A0(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECA980(u64, u64, u64, u64);
u64 F_140EC7AE0_sub_140ECA980(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECAA60(u64, u64, u64, u64);
u64 F_140EC7E70_sub_140ECAA60(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECAB40(u64, u64, u64, u64);
u64 F_140EC8100_sub_140ECAB40(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECAC20(u64, u64, u64, u64);
u64 F_140EC8390_sub_140ECAC20(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECAD00(u64, u64, u64, u64);
u64 F_140EC8630_sub_140ECAD00(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECADE0(u64, u64, u64, u64);
u64 F_140EC88D0_sub_140ECADE0(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECAEC0(u64, u64, u64, u64);
u64 F_140EC8B70_sub_140ECAEC0(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECAFA0(u64, u64, u64, u64);
u64 F_140EC8DB0_sub_140ECAFA0(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECB080(u64, u64, u64, u64);
u64 F_140EC9040_sub_140ECB080(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECB160(u64, u64, u64, u64);
u64 F_140EC92B0_sub_140ECB160(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECB240(u64, u64, u64, u64);
u64 F_140EC9520_sub_140ECB240(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECB320(u64, u64, u64, u64);
u64 F_140EC9790_sub_140ECB320(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECB400(u64, u64, u64, u64);
u64 F_140EC9AE0_sub_140ECB400(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECB4E0(u64, u64, u64, u64);
u64 F_140EC9D20_sub_140ECB4E0(u64, u64, u64, u64);
extern u8 g_rip_140ECBEA0;
extern u8 g_rip_1427A9268;
extern u8 g_rip_1427A9280;
u64 F_140C996F0_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A050_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A070_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A090_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A0B0_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A0D0_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A0F0_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A110_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A130_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A150_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A170_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A190_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A1B0_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A1D0_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A1F0_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A210_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A230_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A250_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A270_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A290_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A2B0_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A2D0_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A2F0_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A310_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A330_sub_140ECC410(u64, u64, u64, u64);
u64 F_14105A350_sub_140ECC410(u64, u64, u64, u64);
extern u8 g_rip_142CBCB40;
extern u8 g_rip_142CBCB48;
extern u8 g_rip_142CBCB68;
extern u8 g_rip_142CBCB70;
u64 F_14058E010_sub_140ECCE90(u64, u64, u64, u64);
u64 F_140592900_sub_140ECCE90(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECD589(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECD7E0(u64, u64, u64, u64);
u64 F_140ECCF60_sub_140ECD7E0(u64, u64, u64, u64);
u64 F_14095F930_sub_140ECD8C0(u64, u64, u64, u64);
u64 F_140ECD1A0_sub_140ECD8C0(u64, u64, u64, u64);
extern u8 g_rip_1426E7428;
extern u8 g_rip_1427782C8;
extern u8 g_rip_14279D250;
extern u8 g_rip_1427A92B0;
extern u8 g_rip_1427A92C0;
u64 F_14058E490_sub_140ECF3F1(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140ECF3F1(u64, u64, u64, u64);
u64 F_14058EE00_sub_140ECF3F1(u64, u64, u64, u64);
u64 F_140590250_sub_140ECF3F1(u64, u64, u64, u64);
u64 F_140591120_sub_140ECF3F1(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140ECF3F1(u64, u64, u64, u64);
u64 F_140ECD920_sub_140ECF3F1(u64, u64, u64, u64);
u64 F_14058F810_sub_140ED28A6(u64, u64, u64, u64);
u64 F_140591120_sub_140ED28A6(u64, u64, u64, u64);
u64 F_140ED28C5_sub_140ED28A6(u64, u64, u64, u64);
u64 F_14095F930_sub_140ED3DB9(u64, u64, u64, u64);
u64 F_14095F930_sub_140ED4010(u64, u64, u64, u64);
u64 F_140ED2700_sub_140ED4010(u64, u64, u64, u64);
u64 F_14095F930_sub_140ED40F0(u64, u64, u64, u64);
u64 F_140ED29E0_sub_140ED40F0(u64, u64, u64, u64);
u64 F_14095F930_sub_140ED41D0(u64, u64, u64, u64);
u64 F_140ED2C20_sub_140ED41D0(u64, u64, u64, u64);
u64 F_14095F930_sub_140ED42B0(u64, u64, u64, u64);
u64 F_140ED2E60_sub_140ED42B0(u64, u64, u64, u64);
u64 F_14095F930_sub_140ED4390(u64, u64, u64, u64);
u64 F_140ED30A0_sub_140ED4390(u64, u64, u64, u64);
u64 F_14095F930_sub_140ED4470(u64, u64, u64, u64);
u64 F_140ED3310_sub_140ED4470(u64, u64, u64, u64);
u64 F_14095F930_sub_140ED4550(u64, u64, u64, u64);
u64 F_140ED3550_sub_140ED4550(u64, u64, u64, u64);
u64 F_14095F930_sub_140ED4630(u64, u64, u64, u64);
u64 F_140ED3790_sub_140ED4630(u64, u64, u64, u64);
u64 F_14095F930_sub_140ED4710(u64, u64, u64, u64);
u64 F_140ED39D0_sub_140ED4710(u64, u64, u64, u64);
u64 F_14095F930_sub_140ED61F9(u64, u64, u64, u64);
u64 F_14058EE00_sub_140EDC610(u64, u64, u64, u64);
extern u8 g_rip_142C21830;
u64 F_14020AD90_sub_140EEBCE0(u64, u64, u64, u64);
u64 F_14095F930_sub_140EEF949(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF0C79(u64, u64, u64, u64);
u64 F_14058E490_sub_140EF12D0(u64, u64, u64, u64);
u64 F_1409693E0_sub_140EF12D0(u64, u64, u64, u64);
u64 F_14058E490_sub_140EF17F3(u64, u64, u64, u64);
u64 F_1409693E0_sub_140EF17F3(u64, u64, u64, u64);
u64 F_14058E490_sub_140EF1A83(u64, u64, u64, u64);
u64 F_1409693E0_sub_140EF1A83(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF2250(u64, u64, u64, u64);
u64 F_140EF1930_sub_140EF2250(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF2330(u64, u64, u64, u64);
u64 F_140EF1BC0_sub_140EF2330(u64, u64, u64, u64);
u64 F_14103E970_sub_140EF2410(u64, u64, u64, u64);
extern u8 g_rip_140EF1E50;
extern u8 g_rip_140EF1F30;
extern u8 g_rip_140EF2010;
extern u8 g_rip_140EF20F0;
extern u8 g_rip_140EF21D0;
extern u8 g_rip_140EF22B0;
u64 F_14105C320_sub_140EF2430(u64, u64, u64, u64);
u64 F_14105C340_sub_140EF2430(u64, u64, u64, u64);
u64 F_14105C360_sub_140EF2430(u64, u64, u64, u64);
u64 F_14105C380_sub_140EF2430(u64, u64, u64, u64);
u64 F_14105C3A0_sub_140EF2430(u64, u64, u64, u64);
u64 F_14105C3C0_sub_140EF2430(u64, u64, u64, u64);
extern u8 g_rip_140EF3130;
extern u8 g_rip_140EF36A0;
extern u8 g_rip_140EF3C80;
extern u8 g_rip_140EF4710;
extern u8 g_rip_140EF51A0;
extern u8 g_rip_1427721F0;
extern u8 g_rip_1427AA470;
extern u8 g_rip_1427AA488;
extern u8 g_rip_1427AA498;
extern u8 g_rip_1427AA4B0;
extern u8 g_rip_1427AA4C0;
u64 F_140C996F0_sub_140EF5710(u64, u64, u64, u64);
u64 F_140EF8550_sub_140EF5710(u64, u64, u64, u64);
u64 F_14058E010_sub_140EF6A20(u64, u64, u64, u64);
u64 F_140592900_sub_140EF6A20(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF7AB9(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF7D10(u64, u64, u64, u64);
u64 F_140EF6140_sub_140EF7D10(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF7DF0(u64, u64, u64, u64);
u64 F_140EF63E0_sub_140EF7DF0(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF7ED0(u64, u64, u64, u64);
u64 F_140EF6620_sub_140EF7ED0(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF7FB0(u64, u64, u64, u64);
u64 F_140EF68B0_sub_140EF7FB0(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF8090(u64, u64, u64, u64);
u64 F_140EF6AF0_sub_140EF8090(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF8170(u64, u64, u64, u64);
u64 F_140EF6D30_sub_140EF8170(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF8250(u64, u64, u64, u64);
u64 F_140EF7010_sub_140EF8250(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF8330(u64, u64, u64, u64);
u64 F_140EF7250_sub_140EF8330(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF8410(u64, u64, u64, u64);
u64 F_140EF7490_sub_140EF8410(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF84F0(u64, u64, u64, u64);
u64 F_140EF76D0_sub_140EF84F0(u64, u64, u64, u64);
u64 F_1409693E0_sub_140EFE7C9(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFEFF0(u64, u64, u64, u64);
u64 F_140EFBB10_sub_140EFEFF0(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFF330(u64, u64, u64, u64);
u64 F_140EFC550_sub_140EFF330(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFF410(u64, u64, u64, u64);
u64 F_140EFC830_sub_140EFF410(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFF4F0(u64, u64, u64, u64);
u64 F_140EFCA70_sub_140EFF4F0(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFF5D0(u64, u64, u64, u64);
u64 F_140EFCCB0_sub_140EFF5D0(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFF6B0(u64, u64, u64, u64);
u64 F_140EFCEF0_sub_140EFF6B0(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFF790(u64, u64, u64, u64);
u64 F_140EFD130_sub_140EFF790(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFF870(u64, u64, u64, u64);
u64 F_140EFD370_sub_140EFF870(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFF950(u64, u64, u64, u64);
u64 F_140EFD5E0_sub_140EFF950(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFFA30(u64, u64, u64, u64);
u64 F_140EFD820_sub_140EFFA30(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFFB10(u64, u64, u64, u64);
u64 F_140EFDF60_sub_140EFFB10(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFFBF0(u64, u64, u64, u64);
u64 F_140EFE1A0_sub_140EFFBF0(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFFCD0(u64, u64, u64, u64);
u64 F_140EFE680_sub_140EFFCD0(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFFDB0(u64, u64, u64, u64);
u64 F_140EFE960_sub_140EFFDB0(u64, u64, u64, u64);
u64 F_14095F930_sub_140EFFE90(u64, u64, u64, u64);
u64 F_140EFEBF0_sub_140EFFE90(u64, u64, u64, u64);

u64 sub_140EC2BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x48) = (u16)(0xb5eULL);
    rdi = (u64)(rbp + 0x38);
    rax = (u64)(*(u16*)(rbp + 0x48));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x48));
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x48));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x48));
    *(u16*)(rbp + 0x48) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rbp + 0x50));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140EC4709(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14095F930_sub_140EC4709(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EC54E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14095F930_sub_140EC54E9(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EC5740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EC5740:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EC5751;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EC5740;
    L_140EC5751:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EC5767;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC5100_sub_140EC5740(rcx, rdx, r8, r9);
    goto L_140EC577B;
    L_140EC5767:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EC577B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EC578A;
    L_140EC577B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC5100_sub_140EC5740(rcx, rdx, r8, r9);
    L_140EC578A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EC5740(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EC8A11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140EC8A11(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140EC8A11(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140ECA109(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14095F930_sub_140ECA109(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECA360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECA360:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECA371;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECA360;
    L_140ECA371:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECA387;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC68D0_sub_140ECA360(rcx, rdx, r8, r9);
    goto L_140ECA39B;
    L_140ECA387:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECA39B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECA3AA;
    L_140ECA39B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC68D0_sub_140ECA360(rcx, rdx, r8, r9);
    L_140ECA3AA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECA360(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECA440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECA440:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECA451;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECA440;
    L_140ECA451:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECA467;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC6B70_sub_140ECA440(rcx, rdx, r8, r9);
    goto L_140ECA47B;
    L_140ECA467:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECA47B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECA48A;
    L_140ECA47B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC6B70_sub_140ECA440(rcx, rdx, r8, r9);
    L_140ECA48A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECA440(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECA520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECA520:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECA531;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECA520;
    L_140ECA531:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECA547;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC6DB0_sub_140ECA520(rcx, rdx, r8, r9);
    goto L_140ECA55B;
    L_140ECA547:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECA55B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECA56A;
    L_140ECA55B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC6DB0_sub_140ECA520(rcx, rdx, r8, r9);
    L_140ECA56A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECA520(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECA600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECA600:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECA611;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECA600;
    L_140ECA611:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECA627;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC7090_sub_140ECA600(rcx, rdx, r8, r9);
    goto L_140ECA63B;
    L_140ECA627:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECA63B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECA64A;
    L_140ECA63B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC7090_sub_140ECA600(rcx, rdx, r8, r9);
    L_140ECA64A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECA600(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECA6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECA6E0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECA6F1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECA6E0;
    L_140ECA6F1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECA707;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC72D0_sub_140ECA6E0(rcx, rdx, r8, r9);
    goto L_140ECA71B;
    L_140ECA707:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECA71B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECA72A;
    L_140ECA71B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC72D0_sub_140ECA6E0(rcx, rdx, r8, r9);
    L_140ECA72A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECA6E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECA7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECA7C0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECA7D1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECA7C0;
    L_140ECA7D1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECA7E7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC75C0_sub_140ECA7C0(rcx, rdx, r8, r9);
    goto L_140ECA7FB;
    L_140ECA7E7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECA7FB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECA80A;
    L_140ECA7FB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC75C0_sub_140ECA7C0(rcx, rdx, r8, r9);
    L_140ECA80A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECA7C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECA8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECA8A0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECA8B1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECA8A0;
    L_140ECA8B1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECA8C7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC7800_sub_140ECA8A0(rcx, rdx, r8, r9);
    goto L_140ECA8DB;
    L_140ECA8C7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECA8DB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECA8EA;
    L_140ECA8DB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC7800_sub_140ECA8A0(rcx, rdx, r8, r9);
    L_140ECA8EA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECA8A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECA980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECA980:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECA991;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECA980;
    L_140ECA991:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECA9A7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC7AE0_sub_140ECA980(rcx, rdx, r8, r9);
    goto L_140ECA9BB;
    L_140ECA9A7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECA9BB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECA9CA;
    L_140ECA9BB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC7AE0_sub_140ECA980(rcx, rdx, r8, r9);
    L_140ECA9CA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECA980(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECAA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECAA60:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECAA71;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECAA60;
    L_140ECAA71:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECAA87;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC7E70_sub_140ECAA60(rcx, rdx, r8, r9);
    goto L_140ECAA9B;
    L_140ECAA87:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECAA9B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECAAAA;
    L_140ECAA9B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC7E70_sub_140ECAA60(rcx, rdx, r8, r9);
    L_140ECAAAA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECAA60(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECAB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECAB40:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECAB51;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECAB40;
    L_140ECAB51:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECAB67;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC8100_sub_140ECAB40(rcx, rdx, r8, r9);
    goto L_140ECAB7B;
    L_140ECAB67:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECAB7B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECAB8A;
    L_140ECAB7B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC8100_sub_140ECAB40(rcx, rdx, r8, r9);
    L_140ECAB8A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECAB40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECAC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECAC20:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECAC31;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECAC20;
    L_140ECAC31:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECAC47;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC8390_sub_140ECAC20(rcx, rdx, r8, r9);
    goto L_140ECAC5B;
    L_140ECAC47:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECAC5B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECAC6A;
    L_140ECAC5B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC8390_sub_140ECAC20(rcx, rdx, r8, r9);
    L_140ECAC6A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECAC20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECAD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECAD00:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECAD11;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECAD00;
    L_140ECAD11:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECAD27;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC8630_sub_140ECAD00(rcx, rdx, r8, r9);
    goto L_140ECAD3B;
    L_140ECAD27:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECAD3B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECAD4A;
    L_140ECAD3B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC8630_sub_140ECAD00(rcx, rdx, r8, r9);
    L_140ECAD4A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECAD00(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECADE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECADE0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECADF1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECADE0;
    L_140ECADF1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECAE07;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC88D0_sub_140ECADE0(rcx, rdx, r8, r9);
    goto L_140ECAE1B;
    L_140ECAE07:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECAE1B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECAE2A;
    L_140ECAE1B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC88D0_sub_140ECADE0(rcx, rdx, r8, r9);
    L_140ECAE2A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECADE0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECAEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECAEC0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECAED1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECAEC0;
    L_140ECAED1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECAEE7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC8B70_sub_140ECAEC0(rcx, rdx, r8, r9);
    goto L_140ECAEFB;
    L_140ECAEE7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECAEFB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECAF0A;
    L_140ECAEFB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC8B70_sub_140ECAEC0(rcx, rdx, r8, r9);
    L_140ECAF0A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECAEC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECAFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECAFA0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECAFB1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECAFA0;
    L_140ECAFB1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECAFC7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC8DB0_sub_140ECAFA0(rcx, rdx, r8, r9);
    goto L_140ECAFDB;
    L_140ECAFC7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECAFDB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECAFEA;
    L_140ECAFDB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC8DB0_sub_140ECAFA0(rcx, rdx, r8, r9);
    L_140ECAFEA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECAFA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECB080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECB080:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECB091;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECB080;
    L_140ECB091:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECB0A7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC9040_sub_140ECB080(rcx, rdx, r8, r9);
    goto L_140ECB0BB;
    L_140ECB0A7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECB0BB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECB0CA;
    L_140ECB0BB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC9040_sub_140ECB080(rcx, rdx, r8, r9);
    L_140ECB0CA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECB080(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECB160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECB160:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECB171;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECB160;
    L_140ECB171:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECB187;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC92B0_sub_140ECB160(rcx, rdx, r8, r9);
    goto L_140ECB19B;
    L_140ECB187:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECB19B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECB1AA;
    L_140ECB19B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC92B0_sub_140ECB160(rcx, rdx, r8, r9);
    L_140ECB1AA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECB160(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECB240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECB240:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECB251;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECB240;
    L_140ECB251:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECB267;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC9520_sub_140ECB240(rcx, rdx, r8, r9);
    goto L_140ECB27B;
    L_140ECB267:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECB27B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECB28A;
    L_140ECB27B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC9520_sub_140ECB240(rcx, rdx, r8, r9);
    L_140ECB28A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECB240(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECB320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECB320:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECB331;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECB320;
    L_140ECB331:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECB347;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC9790_sub_140ECB320(rcx, rdx, r8, r9);
    goto L_140ECB35B;
    L_140ECB347:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECB35B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECB36A;
    L_140ECB35B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC9790_sub_140ECB320(rcx, rdx, r8, r9);
    L_140ECB36A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECB320(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECB400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECB400:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECB411;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECB400;
    L_140ECB411:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECB427;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC9AE0_sub_140ECB400(rcx, rdx, r8, r9);
    goto L_140ECB43B;
    L_140ECB427:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECB43B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECB44A;
    L_140ECB43B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC9AE0_sub_140ECB400(rcx, rdx, r8, r9);
    L_140ECB44A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECB400(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECB4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECB4E0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECB4F1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECB4E0;
    L_140ECB4F1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECB507;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EC9D20_sub_140ECB4E0(rcx, rdx, r8, r9);
    goto L_140ECB51B;
    L_140ECB507:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECB51B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECB52A;
    L_140ECB51B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EC9D20_sub_140ECB4E0(rcx, rdx, r8, r9);
    L_140ECB52A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECB4E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECC410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r9 = (u64)((u64)(&g_rip_140ECBEA0));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)((u64)(&g_rip_1427A9268));
    rdx = (u64)((u64)(&g_rip_1427A9280));
    rax = F_140C996F0_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A050_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A070_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A090_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A0B0_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A0D0_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A0F0_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A110_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A130_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A150_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A170_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A190_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A1B0_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A1D0_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A1F0_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A210_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A230_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A250_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A270_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A290_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A2B0_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A2D0_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A2F0_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A310_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A330_sub_140ECC410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105A350_sub_140ECC410(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140ECCE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140592900_sub_140ECCE90(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECCEC2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECCEC2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140ECCEC2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140ECCE90(rcx, rdx, r8, r9);
    L_140ECCEC2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140ECD589(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14095F930_sub_140ECD589(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECD7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECD7E0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECD7F1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECD7E0;
    L_140ECD7F1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECD807;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140ECCF60_sub_140ECD7E0(rcx, rdx, r8, r9);
    goto L_140ECD81B;
    L_140ECD807:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECD81B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECD82A;
    L_140ECD81B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140ECCF60_sub_140ECD7E0(rcx, rdx, r8, r9);
    L_140ECD82A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECD7E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECD8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ECD8C0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ECD8D1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECD8C0;
    L_140ECD8D1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ECD8E7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140ECD1A0_sub_140ECD8C0(rcx, rdx, r8, r9);
    goto L_140ECD8FB;
    L_140ECD8E7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ECD8FB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ECD90A;
    L_140ECD8FB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140ECD1A0_sub_140ECD8C0(rcx, rdx, r8, r9);
    L_140ECD90A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ECD8C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ECF3F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_140ECF436;
    r8 = (u64)((u64)(&g_rip_1427782C8));
    rdx = (u64)(u32)((u32)(r12));
    rax = F_14058ECE0_sub_140ECF3F1(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140ECF3F1(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(r15 + 0x2c);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = F_140ECD920_sub_140ECF3F1(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140ECF3F1(rcx, rdx, r8, r9);
    L_140ECF436:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140ECF3F1(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECF458;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140ECF3F1(rcx, rdx, r8, r9);
    goto L_140ECF49B;
    L_140ECF458:;
    r8 = (u64)((u64)(&g_rip_1427A92B0));
    rdx = (u64)(u32)((u32)(r12));
    rax = F_14058ECE0_sub_140ECF3F1(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140ECF3F1(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(r15 + 0x34);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = F_140C9CD60_sub_140ECF3F1(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140ECF3F1(rcx, rdx, r8, r9);
    L_140ECF49B:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140ECF3F1(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECF4BD;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140ECF3F1(rcx, rdx, r8, r9);
    goto L_140ECF500;
    L_140ECF4BD:;
    r8 = (u64)((u64)(&g_rip_14279D250));
    rdx = (u64)(u32)((u32)(r12));
    rax = F_14058ECE0_sub_140ECF3F1(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140ECF3F1(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(r15 + 0x38);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = F_140C9CD60_sub_140ECF3F1(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140ECF3F1(rcx, rdx, r8, r9);
    L_140ECF500:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140ECF3F1(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECF52B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140ECF3F1(rcx, rdx, r8, r9);
    L_140ECF52B:;
    r8 = (u64)((u64)(&g_rip_1427A92C0));
    rdx = (u64)(u32)((u32)(r12));
    rax = F_14058ECE0_sub_140ECF3F1(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140ECF3F1(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(r15 + 0x3c);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = F_140C9CD60_sub_140ECF3F1(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140ECF3F1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140ED28A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140ED28A6(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140ED28C5_sub_140ED28A6(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r12 + 8));
    rax = F_14058F810_sub_140ED28A6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140ED3DB9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14095F930_sub_140ED3DB9(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ED4010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ED4010:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ED4021;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ED4010;
    L_140ED4021:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ED4037;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140ED2700_sub_140ED4010(rcx, rdx, r8, r9);
    goto L_140ED404B;
    L_140ED4037:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ED404B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ED405A;
    L_140ED404B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140ED2700_sub_140ED4010(rcx, rdx, r8, r9);
    L_140ED405A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ED4010(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ED40F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ED40F0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ED4101;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ED40F0;
    L_140ED4101:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ED4117;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140ED29E0_sub_140ED40F0(rcx, rdx, r8, r9);
    goto L_140ED412B;
    L_140ED4117:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ED412B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ED413A;
    L_140ED412B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140ED29E0_sub_140ED40F0(rcx, rdx, r8, r9);
    L_140ED413A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ED40F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ED41D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ED41D0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ED41E1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ED41D0;
    L_140ED41E1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ED41F7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140ED2C20_sub_140ED41D0(rcx, rdx, r8, r9);
    goto L_140ED420B;
    L_140ED41F7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ED420B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ED421A;
    L_140ED420B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140ED2C20_sub_140ED41D0(rcx, rdx, r8, r9);
    L_140ED421A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ED41D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ED42B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ED42B0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ED42C1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ED42B0;
    L_140ED42C1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ED42D7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140ED2E60_sub_140ED42B0(rcx, rdx, r8, r9);
    goto L_140ED42EB;
    L_140ED42D7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ED42EB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ED42FA;
    L_140ED42EB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140ED2E60_sub_140ED42B0(rcx, rdx, r8, r9);
    L_140ED42FA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ED42B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ED4390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ED4390:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ED43A1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ED4390;
    L_140ED43A1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ED43B7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140ED30A0_sub_140ED4390(rcx, rdx, r8, r9);
    goto L_140ED43CB;
    L_140ED43B7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ED43CB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ED43DA;
    L_140ED43CB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140ED30A0_sub_140ED4390(rcx, rdx, r8, r9);
    L_140ED43DA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ED4390(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ED4470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ED4470:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ED4481;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ED4470;
    L_140ED4481:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ED4497;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140ED3310_sub_140ED4470(rcx, rdx, r8, r9);
    goto L_140ED44AB;
    L_140ED4497:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ED44AB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ED44BA;
    L_140ED44AB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140ED3310_sub_140ED4470(rcx, rdx, r8, r9);
    L_140ED44BA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ED4470(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ED4550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ED4550:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ED4561;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ED4550;
    L_140ED4561:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ED4577;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140ED3550_sub_140ED4550(rcx, rdx, r8, r9);
    goto L_140ED458B;
    L_140ED4577:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ED458B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ED459A;
    L_140ED458B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140ED3550_sub_140ED4550(rcx, rdx, r8, r9);
    L_140ED459A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ED4550(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ED4630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ED4630:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ED4641;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ED4630;
    L_140ED4641:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ED4657;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140ED3790_sub_140ED4630(rcx, rdx, r8, r9);
    goto L_140ED466B;
    L_140ED4657:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ED466B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ED467A;
    L_140ED466B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140ED3790_sub_140ED4630(rcx, rdx, r8, r9);
    L_140ED467A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ED4630(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ED4710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ED4710:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ED4721;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ED4710;
    L_140ED4721:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ED4737;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140ED39D0_sub_140ED4710(rcx, rdx, r8, r9);
    goto L_140ED474B;
    L_140ED4737:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140ED474B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140ED475A;
    L_140ED474B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140ED39D0_sub_140ED4710(rcx, rdx, r8, r9);
    L_140ED475A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140ED4710(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ED61F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14095F930_sub_140ED61F9(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EDBD40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rdx = (u64)(u32)(*(u16*)(rdx));
    r14 = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140EDC610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140EDC610(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_140EEBCE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C21830));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140EEBCE0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EEF949(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14095F930_sub_140EEF949(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EF0C79(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14095F930_sub_140EF0C79(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EF12D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140EF12D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140EF12D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140EF17F3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140EF17F3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140EF17F3(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140EF1A83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140EF1A83(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140EF1A83(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140EF2250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EF2250:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EF2261;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF2250;
    L_140EF2261:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF2277;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EF1930_sub_140EF2250(rcx, rdx, r8, r9);
    goto L_140EF228B;
    L_140EF2277:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF228B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EF229A;
    L_140EF228B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EF1930_sub_140EF2250(rcx, rdx, r8, r9);
    L_140EF229A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EF2250(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EF2330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EF2330:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EF2341;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF2330;
    L_140EF2341:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF2357;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EF1BC0_sub_140EF2330(rcx, rdx, r8, r9);
    goto L_140EF236B;
    L_140EF2357:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF236B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EF237A;
    L_140EF236B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EF1BC0_sub_140EF2330(rcx, rdx, r8, r9);
    L_140EF237A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EF2330(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EF2410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u8*)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14103E970_sub_140EF2410(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140EF2430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_140EF1E50));
    rax = F_14105C320_sub_140EF2430(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140EF1F30));
    rax = F_14105C340_sub_140EF2430(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140EF2010));
    rax = F_14105C360_sub_140EF2430(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140EF20F0));
    rax = F_14105C380_sub_140EF2430(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140EF21D0));
    rax = F_14105C3A0_sub_140EF2430(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140EF22B0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14105C3C0_sub_140EF2430(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C320_sub_140EF2430(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C340_sub_140EF2430(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C360_sub_140EF2430(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C380_sub_140EF2430(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C3A0_sub_140EF2430(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14105C3C0_sub_140EF2430(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140EF5710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r9 = (u64)((u64)(&g_rip_140EF3130));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)((u64)(&g_rip_1427AA470));
    rdx = (u64)((u64)(&g_rip_1427AA488));
    rax = F_140C996F0_sub_140EF5710(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140EF36A0));
    r8 = (u64)((u64)(&g_rip_1427AA498));
    rdx = (u64)((u64)(&g_rip_1427AA488));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140EF5710(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140EF3C80));
    r8 = (u64)((u64)(&g_rip_1427AA4B0));
    rdx = (u64)((u64)(&g_rip_1427AA488));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140EF5710(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140EF4710));
    r8 = (u64)((u64)(&g_rip_1427AA4C0));
    rdx = (u64)((u64)(&g_rip_1427AA488));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140EF5710(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140EF51A0));
    r8 = (u64)((u64)(&g_rip_1427721F0));
    rdx = (u64)((u64)(&g_rip_1427AA488));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140EF5710(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rcx + rdx - 0x3147adf9)));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140EF8550_sub_140EF5710(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140EF6A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140592900_sub_140EF6A20(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF6A52;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF6A52;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140EF6A52;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140EF6A20(rcx, rdx, r8, r9);
    L_140EF6A52:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140EF7AB9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14095F930_sub_140EF7AB9(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EF7D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EF7D10:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EF7D21;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF7D10;
    L_140EF7D21:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF7D37;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EF6140_sub_140EF7D10(rcx, rdx, r8, r9);
    goto L_140EF7D4B;
    L_140EF7D37:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF7D4B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EF7D5A;
    L_140EF7D4B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EF6140_sub_140EF7D10(rcx, rdx, r8, r9);
    L_140EF7D5A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EF7D10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EF7DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EF7DF0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EF7E01;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF7DF0;
    L_140EF7E01:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF7E17;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EF63E0_sub_140EF7DF0(rcx, rdx, r8, r9);
    goto L_140EF7E2B;
    L_140EF7E17:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF7E2B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EF7E3A;
    L_140EF7E2B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EF63E0_sub_140EF7DF0(rcx, rdx, r8, r9);
    L_140EF7E3A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EF7DF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EF7ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EF7ED0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EF7EE1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF7ED0;
    L_140EF7EE1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF7EF7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EF6620_sub_140EF7ED0(rcx, rdx, r8, r9);
    goto L_140EF7F0B;
    L_140EF7EF7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF7F0B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EF7F1A;
    L_140EF7F0B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EF6620_sub_140EF7ED0(rcx, rdx, r8, r9);
    L_140EF7F1A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EF7ED0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EF7FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EF7FB0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EF7FC1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF7FB0;
    L_140EF7FC1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF7FD7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EF68B0_sub_140EF7FB0(rcx, rdx, r8, r9);
    goto L_140EF7FEB;
    L_140EF7FD7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF7FEB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EF7FFA;
    L_140EF7FEB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EF68B0_sub_140EF7FB0(rcx, rdx, r8, r9);
    L_140EF7FFA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EF7FB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EF8090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EF8090:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EF80A1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF8090;
    L_140EF80A1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF80B7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EF6AF0_sub_140EF8090(rcx, rdx, r8, r9);
    goto L_140EF80CB;
    L_140EF80B7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF80CB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EF80DA;
    L_140EF80CB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EF6AF0_sub_140EF8090(rcx, rdx, r8, r9);
    L_140EF80DA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EF8090(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EF8170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EF8170:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EF8181;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF8170;
    L_140EF8181:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF8197;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EF6D30_sub_140EF8170(rcx, rdx, r8, r9);
    goto L_140EF81AB;
    L_140EF8197:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF81AB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EF81BA;
    L_140EF81AB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EF6D30_sub_140EF8170(rcx, rdx, r8, r9);
    L_140EF81BA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EF8170(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EF8250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EF8250:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EF8261;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF8250;
    L_140EF8261:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF8277;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EF7010_sub_140EF8250(rcx, rdx, r8, r9);
    goto L_140EF828B;
    L_140EF8277:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF828B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EF829A;
    L_140EF828B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EF7010_sub_140EF8250(rcx, rdx, r8, r9);
    L_140EF829A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EF8250(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EF8330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EF8330:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EF8341;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF8330;
    L_140EF8341:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF8357;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EF7250_sub_140EF8330(rcx, rdx, r8, r9);
    goto L_140EF836B;
    L_140EF8357:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF836B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EF837A;
    L_140EF836B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EF7250_sub_140EF8330(rcx, rdx, r8, r9);
    L_140EF837A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EF8330(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EF8410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EF8410:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EF8421;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF8410;
    L_140EF8421:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF8437;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EF7490_sub_140EF8410(rcx, rdx, r8, r9);
    goto L_140EF844B;
    L_140EF8437:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF844B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EF845A;
    L_140EF844B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EF7490_sub_140EF8410(rcx, rdx, r8, r9);
    L_140EF845A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EF8410(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EF84F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EF84F0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EF8501;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF84F0;
    L_140EF8501:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF8517;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EF76D0_sub_140EF84F0(rcx, rdx, r8, r9);
    goto L_140EF852B;
    L_140EF8517:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF852B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EF853A;
    L_140EF852B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EF76D0_sub_140EF84F0(rcx, rdx, r8, r9);
    L_140EF853A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EF84F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFE7C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(r15));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1409693E0_sub_140EFE7C9(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140EFEFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1e2198bULL)));
    zf = ((u32)((((u32)(rax)) | (0x1e2198bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1e2198bULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140EFBB10_sub_140EFEFF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFEFF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFF330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EFF330:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EFF341;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFF330;
    L_140EFF341:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EFF357;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EFC550_sub_140EFF330(rcx, rdx, r8, r9);
    goto L_140EFF36B;
    L_140EFF357:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EFF36B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EFF37A;
    L_140EFF36B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EFC550_sub_140EFF330(rcx, rdx, r8, r9);
    L_140EFF37A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFF330(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFF410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EFF410:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EFF421;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFF410;
    L_140EFF421:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EFF437;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EFC830_sub_140EFF410(rcx, rdx, r8, r9);
    goto L_140EFF44B;
    L_140EFF437:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EFF44B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EFF45A;
    L_140EFF44B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EFC830_sub_140EFF410(rcx, rdx, r8, r9);
    L_140EFF45A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFF410(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFF4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EFF4F0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EFF501;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFF4F0;
    L_140EFF501:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EFF517;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EFCA70_sub_140EFF4F0(rcx, rdx, r8, r9);
    goto L_140EFF52B;
    L_140EFF517:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EFF52B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EFF53A;
    L_140EFF52B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EFCA70_sub_140EFF4F0(rcx, rdx, r8, r9);
    L_140EFF53A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFF4F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFF5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EFF5D0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EFF5E1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFF5D0;
    L_140EFF5E1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EFF5F7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EFCCB0_sub_140EFF5D0(rcx, rdx, r8, r9);
    goto L_140EFF60B;
    L_140EFF5F7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EFF60B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EFF61A;
    L_140EFF60B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EFCCB0_sub_140EFF5D0(rcx, rdx, r8, r9);
    L_140EFF61A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFF5D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFF6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EFF6B0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EFF6C1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFF6B0;
    L_140EFF6C1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EFF6D7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EFCEF0_sub_140EFF6B0(rcx, rdx, r8, r9);
    goto L_140EFF6EB;
    L_140EFF6D7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EFF6EB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EFF6FA;
    L_140EFF6EB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EFCEF0_sub_140EFF6B0(rcx, rdx, r8, r9);
    L_140EFF6FA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFF6B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFF790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EFF790:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EFF7A1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFF790;
    L_140EFF7A1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EFF7B7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EFD130_sub_140EFF790(rcx, rdx, r8, r9);
    goto L_140EFF7CB;
    L_140EFF7B7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EFF7CB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EFF7DA;
    L_140EFF7CB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EFD130_sub_140EFF790(rcx, rdx, r8, r9);
    L_140EFF7DA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFF790(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFF870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EFF870:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EFF881;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFF870;
    L_140EFF881:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EFF897;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EFD370_sub_140EFF870(rcx, rdx, r8, r9);
    goto L_140EFF8AB;
    L_140EFF897:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EFF8AB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EFF8BA;
    L_140EFF8AB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EFD370_sub_140EFF870(rcx, rdx, r8, r9);
    L_140EFF8BA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFF870(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFF950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EFF950:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EFF961;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFF950;
    L_140EFF961:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EFF977;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EFD5E0_sub_140EFF950(rcx, rdx, r8, r9);
    goto L_140EFF98B;
    L_140EFF977:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EFF98B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EFF99A;
    L_140EFF98B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EFD5E0_sub_140EFF950(rcx, rdx, r8, r9);
    L_140EFF99A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFF950(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFFA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EFFA30:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EFFA41;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFFA30;
    L_140EFFA41:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EFFA57;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EFD820_sub_140EFFA30(rcx, rdx, r8, r9);
    goto L_140EFFA6B;
    L_140EFFA57:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EFFA6B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EFFA7A;
    L_140EFFA6B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EFD820_sub_140EFFA30(rcx, rdx, r8, r9);
    L_140EFFA7A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFFA30(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFFB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EFFB10:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EFFB21;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFFB10;
    L_140EFFB21:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EFFB37;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EFDF60_sub_140EFFB10(rcx, rdx, r8, r9);
    goto L_140EFFB4B;
    L_140EFFB37:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EFFB4B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EFFB5A;
    L_140EFFB4B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EFDF60_sub_140EFFB10(rcx, rdx, r8, r9);
    L_140EFFB5A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFFB10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFFBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EFFBF0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EFFC01;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFFBF0;
    L_140EFFC01:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EFFC17;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EFE1A0_sub_140EFFBF0(rcx, rdx, r8, r9);
    goto L_140EFFC2B;
    L_140EFFC17:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EFFC2B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EFFC3A;
    L_140EFFC2B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EFE1A0_sub_140EFFBF0(rcx, rdx, r8, r9);
    L_140EFFC3A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFFBF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFFCD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EFFCD0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EFFCE1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFFCD0;
    L_140EFFCE1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EFFCF7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EFE680_sub_140EFFCD0(rcx, rdx, r8, r9);
    goto L_140EFFD0B;
    L_140EFFCF7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EFFD0B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EFFD1A;
    L_140EFFD0B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EFE680_sub_140EFFCD0(rcx, rdx, r8, r9);
    L_140EFFD1A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFFCD0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFFDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EFFDB0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EFFDC1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFFDB0;
    L_140EFFDC1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EFFDD7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EFE960_sub_140EFFDB0(rcx, rdx, r8, r9);
    goto L_140EFFDEB;
    L_140EFFDD7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EFFDEB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EFFDFA;
    L_140EFFDEB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EFE960_sub_140EFFDB0(rcx, rdx, r8, r9);
    L_140EFFDFA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFFDB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140EFFE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140EFFE90:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EFFEA1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFFE90;
    L_140EFFEA1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EFFEB7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140EFEBF0_sub_140EFFE90(rcx, rdx, r8, r9);
    goto L_140EFFECB;
    L_140EFFEB7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EFFECB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EFFEDA;
    L_140EFFECB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140EFEBF0_sub_140EFFE90(rcx, rdx, r8, r9);
    L_140EFFEDA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140EFFE90(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_140ED4930;
extern u8 g_rip_140ED50A0;
extern u8 g_rip_1427A95C0;
extern u8 g_rip_1427A95D0;
extern u8 g_rip_1427A95D8;
u64 F_140C996F0_sub_140ED5610(u64, u64, u64, u64);
u64 F_140ED6710_sub_140ED5610(u64, u64, u64, u64);
u64 F_14105B180_sub_140ED5610(u64, u64, u64, u64);
u64 F_14105B1A0_sub_140ED5610(u64, u64, u64, u64);
u64 F_14105B1C0_sub_140ED5610(u64, u64, u64, u64);
u64 F_14105B1E0_sub_140ED5610(u64, u64, u64, u64);
u64 F_14105B200_sub_140ED5610(u64, u64, u64, u64);
u64 F_14105B220_sub_140ED5610(u64, u64, u64, u64);
u64 F_14105B240_sub_140ED5610(u64, u64, u64, u64);
u64 F_14105B260_sub_140ED5610(u64, u64, u64, u64);
u64 F_14105B280_sub_140ED5610(u64, u64, u64, u64);
u64 F_14105B2A0_sub_140ED5610(u64, u64, u64, u64);
u64 F_14105B2C0_sub_140ED5610(u64, u64, u64, u64);
u64 F_14105B2E0_sub_140ED5610(u64, u64, u64, u64);
u64 F_14105B300_sub_140ED5610(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
extern u8 g_rip_142C21760;
u64 F_14020AD90_sub_140EEB5F0(u64, u64, u64, u64);
u64 F_140EEBD10_sub_140EEB5F0(u64, u64, u64, u64);
u64 F_140591120_sub_140EF6ED9(u64, u64, u64, u64);
u64 F_140EF6EFA_sub_140EF6ED9(u64, u64, u64, u64);
extern u8 g_rip_140EF9330;
extern u8 g_rip_140EF99D0;
extern u8 g_rip_140EFA460;
extern u8 g_rip_140EFAEF0;
extern u8 g_rip_140EFB460;
extern u8 g_rip_1427AA688;
extern u8 g_rip_1427AA6A0;
extern u8 g_rip_1427AA6B0;
extern u8 g_rip_1427AA6D8;
extern u8 g_rip_1427AA6E8;
extern u8 g_rip_1427AA700;
u64 F_140C996F0_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_140F00480_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_14105C5C0_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_14105C5E0_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_14105C600_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_14105C620_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_14105C640_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_14105C660_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_14105C680_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_14105C6A0_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_14105C6C0_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_14105C6E0_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_14105C700_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_14105C720_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_14105C740_sub_140EFB9D0(u64, u64, u64, u64);
u64 F_14105C760_sub_140EFB9D0(u64, u64, u64, u64);

u64 sub_140EC4754(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_140ED5610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r9 = (u64)((u64)(&g_rip_140ED4930));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)((u64)(&g_rip_1427A95C0));
    rdx = (u64)((u64)(&g_rip_1427A95D0));
    rax = F_140C996F0_sub_140ED5610(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140ED50A0));
    r8 = (u64)((u64)(&g_rip_1427A95D8));
    rdx = (u64)((u64)(&g_rip_1427A95D0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140ED5610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105B180_sub_140ED5610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105B1A0_sub_140ED5610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105B1C0_sub_140ED5610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105B1E0_sub_140ED5610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105B200_sub_140ED5610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105B220_sub_140ED5610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105B240_sub_140ED5610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105B260_sub_140ED5610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105B280_sub_140ED5610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105B2A0_sub_140ED5610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105B2C0_sub_140ED5610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105B2E0_sub_140ED5610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105B300_sub_140ED5610(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rbx + 0*2) = (u16)((((u16)(*(u16*)(rbx + 0*2)) << ((0xabULL) & 15)) | ((u16)(*(u16*)(rbx + 0*2)) >> ((16 - ((0xabULL) & 15)) & 15))));
    rax = (u64)(u32)((((u32)(rax)) & (*(u16*)(rcx + 0x4c68cdf6))));
    zf = ((u32)((((u32)(rax)) & (*(u16*)(rcx + 0x4c68cdf6)))) == 0); sf = ((u32)((((u32)(rax)) & (*(u16*)(rcx + 0x4c68cdf6)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140ED6710_sub_140ED5610(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140EEB5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(rax + rax*8);
    rdi = (u64)(rbx + rdx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EEB63D;
    L_140EEB616:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140EEB634;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140EEB5F0(rcx, rdx, r8, r9);
    L_140EEB634:;
    rbx = (u64)(((rbx) + (0x48ULL)));
    zf = ((u64)(((rbx) + (0x48ULL))) == 0); sf = ((u64)(((rbx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140EEB616;
    L_140EEB63D:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140EEB661;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C21760));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140EEB5F0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_140EEB661:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x1cULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x1cULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x1cULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rdi - 0x28474a3a)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(u32)(((i32)(*(u16*)(rbp + 0x4645e87b)) * (i32)((u64)(long long)(-0x68LL))));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140EEBD10_sub_140EEB5F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140EF6ED9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x17f0547ULL) + (cf ? 1 : 0)));
    rax = F_140591120_sub_140EF6ED9(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140EF6EFA_sub_140EF6ED9(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(r12 + 4));
    return rax;
}

u64 sub_140EFB9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r9 = (u64)((u64)(&g_rip_140EF9330));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)((u64)(&g_rip_1427AA688));
    rdx = (u64)((u64)(&g_rip_1427AA6A0));
    rax = F_140C996F0_sub_140EFB9D0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140EF99D0));
    r8 = (u64)((u64)(&g_rip_1427AA6B0));
    rdx = (u64)((u64)(&g_rip_1427AA6A0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140EFB9D0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140EFA460));
    r8 = (u64)((u64)(&g_rip_1427AA6D8));
    rdx = (u64)((u64)(&g_rip_1427AA6A0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140EFB9D0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140EFAEF0));
    r8 = (u64)((u64)(&g_rip_1427AA6E8));
    rdx = (u64)((u64)(&g_rip_1427AA6A0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140EFB9D0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140EFB460));
    r8 = (u64)((u64)(&g_rip_1427AA700));
    rdx = (u64)((u64)(&g_rip_1427AA6A0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140EFB9D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C5C0_sub_140EFB9D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C5E0_sub_140EFB9D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C600_sub_140EFB9D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C620_sub_140EFB9D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C640_sub_140EFB9D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C660_sub_140EFB9D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C680_sub_140EFB9D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C6A0_sub_140EFB9D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C6C0_sub_140EFB9D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C6E0_sub_140EFB9D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C700_sub_140EFB9D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C720_sub_140EFB9D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C740_sub_140EFB9D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C760_sub_140EFB9D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdi = (u64)(u32)(((i32)(*(u16*)(rsi + 0x77)) * (i32)(0x8b4c6b5bULL)));
    return rax;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rbx)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    return F_140F00480_sub_140EFB9D0(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_142B9F8F8;
extern u8 g_rip_142B9F900;
u64 F_14095F750_sub_140EF0C90(u64, u64, u64, u64);
u64 F_14095F930_sub_140EF0C90(u64, u64, u64, u64);
u64 F_140EF0370_sub_140EF0C90(u64, u64, u64, u64);
u64 F_141A2D110_sub_140EF0C90(u64, u64, u64, u64);

u64 sub_140EF0C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rbp = (u64)(r8);
    rcx = (u64)(rsp + 0x40);
    rax = F_14095F750_sub_140EF0C90(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF0CCA;
    rsi = (u64)(u32)((u32)(rbx));
    goto L_140EF0D39;
    L_140EF0CCA:;
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rdi);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rdi)));
    zf = ((u64)(((rax) ^ (rdi))) == 0); sf = ((u64)(((rax) ^ (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rsi = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF0D31;
    L_140EF0D20:;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140EF0D31;
    rsi = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF0D20;
    L_140EF0D31:;
    rsi = (u64)(*(u16*)(rsi));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EF0D4B;
    L_140EF0D39:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF0D4B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140EF0DCA;
    L_140EF0D4B:;
    r8 = (u64)(rsp + 0x98);
    rdx = (u64)(r14);
    rcx = (u64)(rsp + 0x30);
    rax = F_141A2D110_sub_140EF0C90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(u32)(*(u8*)(rax + 0xe));
    *(u8*)(rsp + 0x2e) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2c) = (u16)((u16)(rcx));
    { u16 _a = (u16)(*(u16*)(rsp + 0x98)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140EF0DCA;
    L_140EF0D90:;
    rdi = (u64)(u32)(*(u8*)(rsp + rbx + 0x20));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EF0DAA;
    rcx = (u64)(rsi + 0x10);
    r8 = (u64)(rbp);
    rdx = (u64)(u32)((u8)(rdi));
    rax = F_140EF0370_sub_140EF0C90(rcx, rdx, r8, r9);
    L_140EF0DAA:;
    r8 = (u64)(rbp);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rdx = (u64)(u32)((u8)(rdi));
    rax = F_140EF0370_sub_140EF0C90(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rsp + 0x98)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140EF0D90;
    L_140EF0DCA:;
    rcx = (u64)(rsp + 0x40);
    rax = F_14095F930_sub_140EF0C90(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_1409693E0_sub_140EC6415(u64, u64, u64, u64);
u64 F_1409693E0_sub_140EC8249(u64, u64, u64, u64);
u64 F_14058E490_sub_140EC8790(u64, u64, u64, u64);
u64 F_14058F700_sub_140EC8790(u64, u64, u64, u64);
u64 F_140591120_sub_140EC8790(u64, u64, u64, u64);
u64 F_140968700_sub_140EC8790(u64, u64, u64, u64);
u64 F_14058E490_sub_140EC8A30(u64, u64, u64, u64);
u64 F_14058F700_sub_140EC8A30(u64, u64, u64, u64);
u64 F_140591120_sub_140EC8A30(u64, u64, u64, u64);
u64 F_140968700_sub_140EC8A30(u64, u64, u64, u64);
u64 F_14058E010_sub_140EC8F70(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140EC9B71(u64, u64, u64, u64);
u64 F_140963700_sub_140EC9B71(u64, u64, u64, u64);
extern u8 g_rip_14279A550;
extern u8 g_rip_14279A598;
extern u8 g_rip_1427A92A0;
u64 F_14058E490_sub_140ECF2A0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140ECF2A0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140ECF2A0(u64, u64, u64, u64);
u64 F_140590250_sub_140ECF2A0(u64, u64, u64, u64);
u64 F_140591120_sub_140ECF2A0(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140ECF2A0(u64, u64, u64, u64);
u64 F_140ECD920_sub_140ECF2A0(u64, u64, u64, u64);
u64 F_14058E490_sub_140ED4770(u64, u64, u64, u64);
u64 F_14058F700_sub_140ED4770(u64, u64, u64, u64);
u64 F_140591120_sub_140ED4770(u64, u64, u64, u64);
u64 F_140C9CEE0_sub_140ED4770(u64, u64, u64, u64);
u64 F_14058E490_sub_140EDBD70(u64, u64, u64, u64);
u64 F_1405905C0_sub_140EDBD70(u64, u64, u64, u64);
u64 F_1405906D0_sub_140EDBD70(u64, u64, u64, u64);
u64 F_140591120_sub_140EDBD70(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140EDBD70(u64, u64, u64, u64);
u64 F_140CAF170_sub_140EDBD70(u64, u64, u64, u64);
u64 F_14058E490_sub_140EDBFB0(u64, u64, u64, u64);
u64 F_1405905C0_sub_140EDBFB0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140EDBFB0(u64, u64, u64, u64);
u64 F_140591120_sub_140EDBFB0(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140EDBFB0(u64, u64, u64, u64);
u64 F_140CAF170_sub_140EDBFB0(u64, u64, u64, u64);
u64 F_140EDC14A_sub_140EDBFB0(u64, u64, u64, u64);
extern u8 g_rip_142797A30;
extern u8 g_rip_1427A9728;
u64 F_1401FE710_sub_140EDC61F(u64, u64, u64, u64);
u64 F_14020AD90_sub_140EDC61F(u64, u64, u64, u64);
u64 F_14058E490_sub_140EDC61F(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140EDC61F(u64, u64, u64, u64);
u64 F_14058EE00_sub_140EDC61F(u64, u64, u64, u64);
u64 F_14058F130_sub_140EDC61F(u64, u64, u64, u64);
u64 F_140590250_sub_140EDC61F(u64, u64, u64, u64);
u64 F_140590520_sub_140EDC61F(u64, u64, u64, u64);
u64 F_1405905C0_sub_140EDC61F(u64, u64, u64, u64);
u64 F_1405906D0_sub_140EDC61F(u64, u64, u64, u64);
u64 F_140590B90_sub_140EDC61F(u64, u64, u64, u64);
u64 F_140591120_sub_140EDC61F(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140EDC61F(u64, u64, u64, u64);
u64 F_140CAF170_sub_140EDC61F(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140EDC61F(u64, u64, u64, u64);
extern u8 g_rip_1427A9664;
u64 F_14058E490_sub_140EDC81E(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140EDC81E(u64, u64, u64, u64);
u64 F_14058EE00_sub_140EDC81E(u64, u64, u64, u64);
u64 F_1405906D0_sub_140EDC81E(u64, u64, u64, u64);
u64 F_140591120_sub_140EDC81E(u64, u64, u64, u64);
u64 F_140EDC900_sub_140EDC81E(u64, u64, u64, u64);
extern u8 g_rip_1427A9600;
extern u8 g_rip_1427A9610;
extern u8 g_rip_1427A9620;
extern u8 g_rip_1427A9630;
extern u8 g_rip_1427A9640;
extern u8 g_rip_1427A9650;
u64 F_14058E490_sub_140EDD260(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140EDD260(u64, u64, u64, u64);
u64 F_14058EE00_sub_140EDD260(u64, u64, u64, u64);
u64 F_140590250_sub_140EDD260(u64, u64, u64, u64);
u64 F_1405905C0_sub_140EDD260(u64, u64, u64, u64);
u64 F_1405906D0_sub_140EDD260(u64, u64, u64, u64);
u64 F_140591120_sub_140EDD260(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140EDD260(u64, u64, u64, u64);
u64 F_140CAF170_sub_140EDD260(u64, u64, u64, u64);
u64 F_140CDA210_sub_140EDD260(u64, u64, u64, u64);
u64 F_140EDD626_sub_140EDD260(u64, u64, u64, u64);
extern u8 g_rip_1425E7B90;
extern u8 g_rip_1425EC808;
extern u8 g_rip_1426D8850;
extern u8 g_rip_1426D98D8;
extern u8 g_rip_1427909F0;
extern u8 g_rip_142790A18;
extern u8 g_rip_142790A28;
extern u8 g_rip_142790A60;
extern u8 g_rip_142798090;
extern u8 g_rip_1427A9E58;
extern u8 g_rip_1427A9E70;
extern u8 g_rip_1427A9E80;
extern u8 g_rip_1427A9E90;
extern u8 g_rip_1427A9E98;
extern u8 g_rip_1427A9EA8;
extern u8 g_rip_1427A9EC0;
extern u8 g_rip_1427A9EC8;
u64 F_14058E490_sub_140EDD6B0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140EDD6B0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140EDD6B0(u64, u64, u64, u64);
u64 F_1405900B0_sub_140EDD6B0(u64, u64, u64, u64);
u64 F_140590250_sub_140EDD6B0(u64, u64, u64, u64);
u64 F_140591120_sub_140EDD6B0(u64, u64, u64, u64);
u64 F_140C98F80_sub_140EDD6B0(u64, u64, u64, u64);
u64 F_140C99200_sub_140EDD6B0(u64, u64, u64, u64);
extern u8 g_rip_1427A9ED4;
u64 F_14058E490_sub_140EDDA40(u64, u64, u64, u64);
u64 F_14058EE00_sub_140EDDA40(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140EDDA40(u64, u64, u64, u64);
u64 F_140591120_sub_140EDDA40(u64, u64, u64, u64);
u64 F_140C98F80_sub_140EDDA40(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140EEB9C0(u64, u64, u64, u64);
extern u8 g_rip_1427AA2A0;
u64 F_14058E490_sub_140EED380(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140EED380(u64, u64, u64, u64);
u64 F_14058EE00_sub_140EED380(u64, u64, u64, u64);
u64 F_140590250_sub_140EED380(u64, u64, u64, u64);
u64 F_140591120_sub_140EED380(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140EED380(u64, u64, u64, u64);
u64 F_140EED427_sub_140EED380(u64, u64, u64, u64);
extern u8 g_rip_1425FC210;
extern u8 g_rip_142790A68;
extern u8 g_rip_142790A90;
extern u8 g_rip_1427AA3F0;
u64 F_1405261E0_sub_140EEFBA0(u64, u64, u64, u64);
u64 F_14058E490_sub_140EEFBA0(u64, u64, u64, u64);
u64 F_14058F100_sub_140EEFBA0(u64, u64, u64, u64);
u64 F_1405905C0_sub_140EEFBA0(u64, u64, u64, u64);
u64 F_140591120_sub_140EEFBA0(u64, u64, u64, u64);
u64 F_140EEFC89_sub_140EEFBA0(u64, u64, u64, u64);
u64 F_140EEFCC2_sub_140EEFBA0(u64, u64, u64, u64);
u64 F_140EEFCC7_sub_140EEFBA0(u64, u64, u64, u64);
u64 F_142295720_sub_140EEFBA0(u64, u64, u64, u64);
u64 F_14058E010_sub_140EF0A21(u64, u64, u64, u64);
u64 F_14058E490_sub_140EF1562(u64, u64, u64, u64);
u64 F_1409693E0_sub_140EF1562(u64, u64, u64, u64);
u64 F_14058E490_sub_140EF1D12(u64, u64, u64, u64);
u64 F_1409693E0_sub_140EF1D12(u64, u64, u64, u64);
u64 F_14058E010_sub_140EF67E0(u64, u64, u64, u64);
u64 F_140592900_sub_140EFC92A(u64, u64, u64, u64);
u64 F_140968700_sub_140EFDE49(u64, u64, u64, u64);
u64 F_1409694C0_sub_140EFDE49(u64, u64, u64, u64);
u64 F_14058E010_sub_140EFE0E0(u64, u64, u64, u64);
u64 F_1409693E0_sub_140EFED3A(u64, u64, u64, u64);
u64 F_14095F750_sub_140EFF010(u64, u64, u64, u64);
u64 F_188F1BD16_sub_140EFF30C(u64, u64, u64, u64);
u64 F_14095F750_sub_140EFFEF0(u64, u64, u64, u64);
u64 F_140EFFF99_sub_140EFFEF0(u64, u64, u64, u64);

u64 sub_140EC0280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0xc8) = (u16)(0xb5eULL);
    rdi = (u64)(rbp + 0xb8);
    rax = (u64)(*(u16*)(rbp + 0xc8));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140EC6415(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { i32 _d = (i32)(*(u16*)(rbx + 0x6c)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rbp - 0x75) = (u16)((*(u16*)(rbp - 0x75)) - 1); zf = ((u16)(*(u16*)(rbp - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x24ULL)));
    zf = ((u8)((((u8)(rax)) | (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1409693E0_sub_140EC6415(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140EC8249(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140EC8249(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140EC8790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140EC8790(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EC87B1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EC8790(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140EC87C0;
    L_140EC87B1:;
    rdx = (u64)(u32)(*(u16*)(r15));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = F_14058F700_sub_140EC8790(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    L_140EC87C0:;
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140EC8790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140EC8A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140EC8A30(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EC8A51;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EC8A30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140EC8A60;
    L_140EC8A51:;
    rdx = (u64)(u32)(*(u16*)(r15));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = F_14058F700_sub_140EC8A30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    L_140EC8A60:;
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140EC8A30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140EC8F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx + 0 + 0x48));
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EC8F95;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140EC8F95;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140EC8F70(rcx, rdx, r8, r9);
    L_140EC8F95:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140EC9B71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140EC9B71(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140EC9B71(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140ECF2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    r13 = (u64)(*(u16*)(rsp + 0xa0));
    rsi = (u64)(*(u16*)(rsp + 0x98));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECF2C4;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140ECF2A0(rcx, rdx, r8, r9);
    goto L_140ECF307;
    L_140ECF2C4:;
    r8 = (u64)((u64)(&g_rip_14279A598));
    rdx = (u64)(u32)((u32)(r12));
    rax = F_14058ECE0_sub_140ECF2A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140ECF2A0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(r15 + 0x18);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = F_140C9CD60_sub_140ECF2A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140ECF2A0(rcx, rdx, r8, r9);
    L_140ECF307:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140ECF2A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECF329;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140ECF2A0(rcx, rdx, r8, r9);
    goto L_140ECF36C;
    L_140ECF329:;
    r8 = (u64)((u64)(&g_rip_14279A550));
    rdx = (u64)(u32)((u32)(r12));
    rax = F_14058ECE0_sub_140ECF2A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140ECF2A0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(r15 + 0x1c);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = F_140ECD920_sub_140ECF2A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140ECF2A0(rcx, rdx, r8, r9);
    L_140ECF36C:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140ECF2A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ECF38E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140ECF2A0(rcx, rdx, r8, r9);
    goto L_140ECF3D1;
    L_140ECF38E:;
    r8 = (u64)((u64)(&g_rip_1427A92A0));
    rdx = (u64)(u32)((u32)(r12));
    rax = F_14058ECE0_sub_140ECF2A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140ECF2A0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(r15 + 0x24);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = F_140ECD920_sub_140ECF2A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140ECF2A0(rcx, rdx, r8, r9);
    L_140ECF3D1:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140ECF2A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140ED0580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x90));
    *(u16*)(rbp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x90));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x90) = (u16)(rax);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x90));
    return rax;
}

u64 sub_140ED4770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C9CEE0_sub_140ED4770(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rbx + rcx*2 - 0x5982f853) = (u16)((u32)(rdi));
    rax = (u64)(u32)(*(u16*)(0x74894808245c8948));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    r14 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(r14));
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140ED4770(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140ED47D9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140ED4770(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(r15));
    goto L_140ED47E5;
    L_140ED47D9:;
    rdx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = F_14058F700_sub_140ED4770(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(r14));
    L_140ED47E5:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140ED4770(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140EDBD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140EDBD7E;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140EDBD70(rcx, rdx, r8, r9);
    goto L_140EDBDCC;
    L_140EDBD7E:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140EDBD70(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDBD9A;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140EDBD70(rcx, rdx, r8, r9);
    goto L_140EDBDCC;
    L_140EDBD9A:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDBD70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDBDBC;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDBD70(rcx, rdx, r8, r9);
    goto L_140EDBDCC;
    L_140EDBDBC:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140EDBD70(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140EDBDCC:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140EDBD70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140EDBDE7;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140EDBD70(rcx, rdx, r8, r9);
    goto L_140EDBE36;
    L_140EDBDE7:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140EDBD70(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDBE03;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140EDBD70(rcx, rdx, r8, r9);
    goto L_140EDBE36;
    L_140EDBE03:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDBD70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDBE25;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDBD70(rcx, rdx, r8, r9);
    goto L_140EDBE36;
    L_140EDBE25:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140EDBD70(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 4) = (u16)((u32)(rax));
    L_140EDBE36:;
    rax = (u64)(r14 + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_140EDBFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140EDBFBE;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140EDBFB0(rcx, rdx, r8, r9);
    goto L_140EDC00C;
    L_140EDBFBE:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140EDBFB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDBFDA;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140EDBFB0(rcx, rdx, r8, r9);
    goto L_140EDC00C;
    L_140EDBFDA:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDBFB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDBFFC;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDBFB0(rcx, rdx, r8, r9);
    goto L_140EDC00C;
    L_140EDBFFC:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140EDBFB0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140EDC00C:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140EDBFB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140EDC027;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140EDBFB0(rcx, rdx, r8, r9);
    goto L_140EDC076;
    L_140EDC027:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140EDBFB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDC043;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140EDBFB0(rcx, rdx, r8, r9);
    goto L_140EDC076;
    L_140EDC043:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDBFB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDC065;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDBFB0(rcx, rdx, r8, r9);
    goto L_140EDC076;
    L_140EDC065:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140EDBFB0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 4) = (u16)((u32)(rax));
    L_140EDC076:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140EDBFB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140EDC091;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140EDBFB0(rcx, rdx, r8, r9);
    goto L_140EDC0E0;
    L_140EDC091:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140EDBFB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDC0AD;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140EDBFB0(rcx, rdx, r8, r9);
    goto L_140EDC0E0;
    L_140EDC0AD:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDBFB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDC0CF;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDBFB0(rcx, rdx, r8, r9);
    goto L_140EDC0E0;
    L_140EDC0CF:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140EDBFB0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 8) = (u16)((u32)(rax));
    L_140EDC0E0:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140EDBFB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140EDC0FB;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140EDBFB0(rcx, rdx, r8, r9);
    return F_140EDC14A_sub_140EDBFB0(rcx, rdx, r8, r9);
    L_140EDC0FB:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140EDBFB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDC117;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140EDBFB0(rcx, rdx, r8, r9);
    return F_140EDC14A_sub_140EDBFB0(rcx, rdx, r8, r9);
    L_140EDC117:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDBFB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDC139;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDBFB0(rcx, rdx, r8, r9);
    return F_140EDC14A_sub_140EDBFB0(rcx, rdx, r8, r9);
    L_140EDC139:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140EDBFB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140EDC61F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405906D0_sub_140EDC61F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140EDC638;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140EDC61F(rcx, rdx, r8, r9);
    goto L_140EDC6EF;
    L_140EDC638:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058F130_sub_140EDC61F(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDC6BF;
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = F_1401FE710_sub_140EDC61F(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rax) = (u8)(0ULL);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x48)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDC6B0;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140EDC61F(rcx, rdx, r8, r9);
    L_140EDC6B0:;
    r8 = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_140590B90_sub_140EDC61F(rcx, rdx, r8, r9);
    goto L_140EDC6EF;
    L_140EDC6BF:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDC61F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDC6E1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDC61F(rcx, rdx, r8, r9);
    goto L_140EDC6EF;
    L_140EDC6E1:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590520_sub_140EDC61F(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_140EDC6EF:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140EDC61F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDC61F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDC71E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDC61F(rcx, rdx, r8, r9);
    goto L_140EDC769;
    L_140EDC71E:;
    r8 = (u64)((u64)(&g_rip_142797A30));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140EDC61F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140EDC61F(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x80);
    rax = (u64)(r14 + 0x18);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140EDC61F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140EDC61F(rcx, rdx, r8, r9);
    L_140EDC769:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDC61F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDC78E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDC61F(rcx, rdx, r8, r9);
    goto L_140EDC81B;
    L_140EDC78E:;
    r8 = (u64)((u64)(&g_rip_1427A9728));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140EDC61F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140EDC61F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140EDC61F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140EDC7C1;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140EDC61F(rcx, rdx, r8, r9);
    goto L_140EDC80E;
    L_140EDC7C1:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140EDC61F(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDC7DD;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140EDC61F(rcx, rdx, r8, r9);
    goto L_140EDC80E;
    L_140EDC7DD:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDC61F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDC7FF;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDC61F(rcx, rdx, r8, r9);
    goto L_140EDC80E;
    L_140EDC7FF:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140EDC61F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x40) = (u16)((u32)(rax));
    L_140EDC80E:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140EDC61F(rcx, rdx, r8, r9);
    L_140EDC81B:;
    r11 = (u64)(rsp + 0x60);
    return rax;
}

u64 sub_140EDC81E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x70) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    r14 = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140EDC81E(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDC874;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDC81E(rcx, rdx, r8, r9);
    return F_140EDC900_sub_140EDC81E(rcx, rdx, r8, r9);
    L_140EDC874:;
    r8 = (u64)((u64)(&g_rip_1427A9664));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140EDC81E(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140EDC81E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140EDC81E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140EDD260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD275;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD283;
    L_140EDD275:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140EDD260(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140EDD283:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140EDD260(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD2B5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD342;
    L_140EDD2B5:;
    r8 = (u64)((u64)(&g_rip_1427A9600));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140EDD260(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140EDD2E8;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD335;
    L_140EDD2E8:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140EDD260(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD304;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD335;
    L_140EDD304:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD326;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD335;
    L_140EDD326:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140EDD260(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 4) = (u16)((u32)(rax));
    L_140EDD335:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140EDD260(rcx, rdx, r8, r9);
    L_140EDD342:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD367;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD3F4;
    L_140EDD367:;
    r8 = (u64)((u64)(&g_rip_1427A9610));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140EDD260(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140EDD39A;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD3E7;
    L_140EDD39A:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140EDD260(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD3B6;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD3E7;
    L_140EDD3B6:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD3D8;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD3E7;
    L_140EDD3D8:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140EDD260(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 8) = (u16)((u32)(rax));
    L_140EDD3E7:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140EDD260(rcx, rdx, r8, r9);
    L_140EDD3F4:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD419;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD4A6;
    L_140EDD419:;
    r8 = (u64)((u64)(&g_rip_1427A9620));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140EDD260(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140EDD44C;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD499;
    L_140EDD44C:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140EDD260(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD468;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD499;
    L_140EDD468:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD48A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD499;
    L_140EDD48A:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140EDD260(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0xc) = (u16)((u32)(rax));
    L_140EDD499:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140EDD260(rcx, rdx, r8, r9);
    L_140EDD4A6:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD4C8;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD50D;
    L_140EDD4C8:;
    r8 = (u64)((u64)(&g_rip_1427A9630));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140EDD260(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(r14 + 0x10);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CDA210_sub_140EDD260(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140EDD260(rcx, rdx, r8, r9);
    L_140EDD50D:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD52F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD260(rcx, rdx, r8, r9);
    goto L_140EDD574;
    L_140EDD52F:;
    r8 = (u64)((u64)(&g_rip_1427A9640));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140EDD260(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(r14 + 0x14);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CDA210_sub_140EDD260(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140EDD260(rcx, rdx, r8, r9);
    L_140EDD574:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD599;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD260(rcx, rdx, r8, r9);
    return F_140EDD626_sub_140EDD260(rcx, rdx, r8, r9);
    L_140EDD599:;
    r8 = (u64)((u64)(&g_rip_1427A9650));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140EDD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140EDD260(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140EDD260(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140EDD6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    r8 = (u64)(u32)(0xffffd8eeULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    rax = F_140C98F80_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140EDD6B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427A9E58));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD71D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD6B0(rcx, rdx, r8, r9);
    goto L_140EDD725;
    L_140EDD71D:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140EDD6B0(rcx, rdx, r8, r9);
    L_140EDD725:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1425EC808));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140EDD6B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140EDD6B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427A9E58));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140EDD6B0(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD7A6;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD6B0(rcx, rdx, r8, r9);
    goto L_140EDD7AE;
    L_140EDD7A6:;
    xmm[1] = (u64)(xmm[7]);
    rax = F_14058F7F0_sub_140EDD6B0(rcx, rdx, r8, r9);
    L_140EDD7AE:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427A9E70));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140EDD6B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140EDD6B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427A9E58));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140EDD6B0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_1426D8850));
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD82F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD6B0(rcx, rdx, r8, r9);
    goto L_140EDD837;
    L_140EDD82F:;
    xmm[1] = (u64)(xmm[6]);
    rax = F_14058F7F0_sub_140EDD6B0(rcx, rdx, r8, r9);
    L_140EDD837:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427A9E80));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140EDD6B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140EDD6B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427A9E58));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD8B0;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD6B0(rcx, rdx, r8, r9);
    goto L_140EDD8BD;
    L_140EDD8B0:;
    xmm[1] = (u64)(*(u16*)(&g_rip_142798090));
    rax = F_14058F7F0_sub_140EDD6B0(rcx, rdx, r8, r9);
    L_140EDD8BD:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427A9E90));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140EDD6B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140EDD6B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427A9E58));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDD936;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD6B0(rcx, rdx, r8, r9);
    goto L_140EDD943;
    L_140EDD936:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D98D8));
    rax = F_14058F7F0_sub_140EDD6B0(rcx, rdx, r8, r9);
    L_140EDD943:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427A9E98));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140EDD6B0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(5ULL);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427A9EA8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140EDD6B0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427A9EA8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140EDD6B0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(4ULL);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427A9EA8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140EDD6B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140EDD6B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427A9EC8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDDA10;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDD6B0(rcx, rdx, r8, r9);
    goto L_140EDDA18;
    L_140EDDA10:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140EDD6B0(rcx, rdx, r8, r9);
    L_140EDDA18:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427A9EC0));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140EDD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140EDD6B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140EDDA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (0x18b3018ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140EDDA40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140EDDA40(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427A9EC8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140EDDA40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140EDDA40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EDDA91;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EDDA40(rcx, rdx, r8, r9);
    goto L_140EDDA99;
    L_140EDDA91:;
    xmm[1] = (u64)(xmm[7]);
    rax = F_14058F7F0_sub_140EDDA40(rcx, rdx, r8, r9);
    L_140EDDA99:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427A9ED4));
    rdx = (u64)(u32)(0xfffffffeULL);
    return rax;
}

u64 sub_140EEA200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x2845c748ULL);
    rdx = (u64)(u32)(rax);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x28));
    rax = (u64)(((rax) + ((u64)(long long)(-0x457LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-0x457LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-0x457LL)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140EEB9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(rdx + 4);
    rax = F_140C98EE0_sub_140EEB9C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140EECDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140EED380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xcfULL)));
    zf = ((u8)((((u8)(rax)) | (0xcfULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xcfULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140EED380(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140EED380(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C9CD60_sub_140EED380(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140EED380(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140EED380(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EED3E1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EED380(rcx, rdx, r8, r9);
    return F_140EED427_sub_140EED380(rcx, rdx, r8, r9);
    L_140EED3E1:;
    r8 = (u64)((u64)(&g_rip_1427AA2A0));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140EED380(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140EED380(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(rbp + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140EEFB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140EEFBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = F_140591120_sub_140EEFBA0(rcx, rdx, r8, r9);
    return F_140EEFCC7_sub_140EEFBA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    rax = F_14058F100_sub_140EEFBA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140EEFC33;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1405905C0_sub_140EEFBA0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(xmm[0]);
    rax = F_1405261E0_sub_140EEFBA0(rcx, rdx, r8, r9);
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140EEFC33;
    xmm[1] = (u64)(0);
    { u64 _ua = (u64)(xmm[6]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140EEFC33;
    { u64 _ua = (u64)(xmm[6]), _ub = (u64)(*(u16*)(&g_rip_142790A90)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_140EEFC33;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140EEFBA0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EEFC11;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140EEFBA0(rcx, rdx, r8, r9);
    return F_140EEFCC2_sub_140EEFBA0(rcx, rdx, r8, r9);
    L_140EEFC11:;
    rdx = (u64)(u32)(1ULL);
    rax = F_1405905C0_sub_140EEFBA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1425E7B90)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rsp + 0x88) = (u16)((u32)(rax));
    return F_140EEFCC2_sub_140EEFBA0(rcx, rdx, r8, r9);
    L_140EEFC33:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1405905C0_sub_140EEFBA0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0xffffffffULL);
    rdx = (u64)((u64)(&g_rip_142790A68));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_142295720_sub_140EEFBA0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EEFC6B;
    rbx = (u64)((u64)(&g_rip_1427AA3F0));
    return F_140EEFC89_sub_140EEFBA0(rcx, rdx, r8, r9);
    L_140EEFC6B:;
    r8 = (u64)(*(u16*)(rsp + 0x20));
    r9 = (u64)((u64)(&g_rip_1427AA3F0));
    rdx = (u64)((u64)(&g_rip_1425FC210));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140EF0A21(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140EF0A32;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140EF0A21(rcx, rdx, r8, r9);
    L_140EF0A32:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140EF1562(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1409693E0_sub_140EF1562(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140EF1562(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140EF1D12(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1409693E0_sub_140EF1D12(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140EF1D12(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140EF24E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x20);
    rbx = (u64)(r8);
    return rax;
}

u64 sub_140EF27E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_140EF67E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx + 0 + 0x48));
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140EF6805;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140EF6805;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140EF67E0(rcx, rdx, r8, r9);
    L_140EF6805:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140EFC92A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x8538b48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140EFC92A(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140EFDE49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1409694C0_sub_140EFDE49(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140EFDE49(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140EFE0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rdi + 0x25) = (u16)(((*(u16*)(rcx + rdi + 0x25)) & ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx + rdi + 0x25)) & ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx + rdi + 0x25)) & ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0xdbULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0xdbULL)); cf = ((u8)((u8)(rdx)) < (u8)(0xdbULL)); sf = ((u8)((((u8)(rdx)) - (0xdbULL))) >> (7)) & 1; of = 0;
    *(u16*)(rbp + 0x18) = (u16)(((*(u16*)(rbp + 0x18)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x18)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x18)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140EFE102;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140EFE0E0(rcx, rdx, r8, r9);
    L_140EFE102:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140EFE124;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140EFE124:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140EFED3A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1409693E0_sub_140EFED3A(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140EFF010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140EFF010(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140EFF30C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_188F1BD16_sub_140EFF30C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    return rax;
}

u64 sub_140EFFEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rbp = (u64)(r8);
    rcx = (u64)(rsp + 0x40);
    rax = F_14095F750_sub_140EFFEF0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140EFFF2A;
    rsi = (u64)(u32)((u32)(rbx));
    return F_140EFFF99_sub_140EFFEF0(rcx, rdx, r8, r9);
    L_140EFFF2A:;
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rdi);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rdi)));
    zf = ((u64)(((rax) ^ (rdi))) == 0); sf = ((u64)(((rax) ^ (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

} // namespace wow
