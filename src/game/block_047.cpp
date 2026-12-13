#include "wow/types.h"

namespace wow {

extern void T_sub_140BE39E0();
void sub_140BE39E0() { T_sub_140BE39E0(); }

void sub_140BE17A0(u8* p) { *reinterpret_cast<u64*>(p + 8) = 0; p[0x1c] = 0; }

struct E_sub_140BFF170 { u32 x; u32 y; u32 z; };
struct S_sub_140BFF170 { E_sub_140BFF170* p; i32 n; };

extern void A_sub_140BE3C10(void*, void*); extern void B_sub_140BE3C10(void*, void*); extern void C_sub_140BE3C10(void*, void*);
u8 sub_140BE3C10(u8* p, u8* b) { *reinterpret_cast<u32*>(p) = *reinterpret_cast<u32*>(b); *reinterpret_cast<u32*>(p + 4) = *reinterpret_cast<u32*>(b + 4); A_sub_140BE3C10(p + 8, b + 8); B_sub_140BE3C10(p + 0x20, b + 0x20); C_sub_140BE3C10(p + 0x38, b + 0x38); return 1; }


void sub_140BE1810(u8* p) { *reinterpret_cast<u32*>(p + 0x120) = (u32)-1; *reinterpret_cast<u32*>(p) = 0; p[4] = 0; *reinterpret_cast<u64*>(p + 0x108) = 0; *reinterpret_cast<u64*>(p + 0x110) = 0; *reinterpret_cast<u32*>(p + 0x118) = 0; p[0x11c] = 0; }


u8 sub_140BEE3D0(u8* p, u8* d) { if (p == d) return 0; *reinterpret_cast<u32*>(p) = *reinterpret_cast<u32*>(d); *reinterpret_cast<u16*>(p + 4) = *reinterpret_cast<u16*>(d + 4); p[6] = d[6]; return 1; }

extern void A_sub_140BF2D50(u8*, u8*); u8 sub_140BF2D50(u8* p, u8* d) { if (p == d) return 0; p[0] = d[0]; *reinterpret_cast<u32*>(p + 4) = *reinterpret_cast<u32*>(d + 4); A_sub_140BF2D50(p + 8, d + 8); return 1; }

extern void A_sub_140BF4EA0(void*, u32); extern void B_sub_140BF4EA0(void*, u8); u8 sub_140BF4EA0(u8* p, void* d) { A_sub_140BF4EA0(d, *reinterpret_cast<u32*>(p)); B_sub_140BF4EA0(d, p[4]); B_sub_140BF4EA0(d, p[5]); return 1; }

extern void A_sub_140BF4EE0(void*, u32); extern void B_sub_140BF4EE0(void*, u16); extern void C_sub_140BF4EE0(void*, u8); u8 sub_140BF4EE0(u8* p, void* d) { A_sub_140BF4EE0(d, *reinterpret_cast<u32*>(p)); B_sub_140BF4EE0(d, *reinterpret_cast<u16*>(p + 4)); C_sub_140BF4EE0(d, p[6]); return 1; }


extern void A_sub_140BFD210(void*, void*); extern void B_sub_140BFD210(void*, u32); extern void C_sub_140BFD210(void*, u16); u8 sub_140BFD210(u8* p, void* d) { A_sub_140BFD210(d, p); B_sub_140BFD210(d, *reinterpret_cast<u32*>(p + 0x10)); C_sub_140BFD210(d, *reinterpret_cast<u16*>(p + 0x14)); return 1; }


extern void T_sub_140BD0B80(u64, u64, u64, u32, u64); void sub_140BD0B80(u64 a, u64 b, u64 c, u64, u16 e, u64 f) { T_sub_140BD0B80(a, b, c, e, f); }



extern void T_sub_1424EEB40(u64, u64, u64, u32, u64); void sub_1424EEB40(u64 a, u64 b, u64 c, u64, u16 e, u64 f) { T_sub_1424EEB40(a, b, c, e, f); }
extern void T_sub_1424F1F30(u64, u64, u64, u32, u64); void sub_1424F1F30(u64 a, u64 b, u64 c, u64, u16 e, u64 f) { T_sub_1424F1F30(a, b, c, e, f); }
extern void T_sub_1424F31B0(u64, u64, u64, u32, u64); void sub_1424F31B0(u64 a, u64 b, u64 c, u64, u16 e, u64 f) { T_sub_1424F31B0(a, b, c, e, f); }

extern void A_sub_140BFB070(u8*, u32); u8 sub_140BFB070(u8* p, u8* q) { A_sub_140BFB070(q, *reinterpret_cast<u32*>(p + 8)); A_sub_140BFB070(q, *reinterpret_cast<u32*>(p + 0x18)); long long n = *reinterpret_cast<i32*>(p + 8); for (long long i = 0; i < n; ++i) A_sub_140BFB070(q, (*reinterpret_cast<u32**>(p))[i]); return 1; }

u8 sub_140BFF170(u8* p) { long long n = *reinterpret_cast<i32*>(p + 8); if (n > 0) { u8* a = *reinterpret_cast<u8**>(p); for (long long i = 0; i < n; ++i, a += 0xc) { u32 v = *reinterpret_cast<u32*>(a); if (v != 0 && v != 1) return 0; } } return 1; }

void sub_140BE2170(u8* p) { *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u64*>(p + 8) = 0; p[0x88] = 0; }

u64 F_1405B8080_sub_140BC02D0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BC02D0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BC02D0(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140BC0FA0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BC0FA0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BC52E0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BC52E0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BC52E0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BC5E90(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BC5E90(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BC5E90(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BC5F62(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BC8580(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BC8580(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BC8580(u64, u64, u64, u64);
u64 F_140BC9820_sub_140BC8A50(u64, u64, u64, u64);
u64 F_1406DA640_sub_140BC9D00(u64, u64, u64, u64);
u64 F_1406DA640_sub_140BC9D70(u64, u64, u64, u64);
extern u8 g_rip_142C204C8;
u64 F_14020AD90_sub_140BCAE70(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140BCBE20(u64, u64, u64, u64);
u64 F_110C033F9_sub_140BCEBB2(u64, u64, u64, u64);
u64 F_140BCAA70_sub_140BCEBB2(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BD1CF0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BD1CF0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BD1CF0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BD1CF0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BD1CF0(u64, u64, u64, u64);
u64 F_140B9B010_sub_140BD29F0(u64, u64, u64, u64);
extern u8 g_rip_14278D4D0;
u64 F_1402AA370_sub_140BD2C81(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BD2CC0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BD2CC0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BD41F0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BD45D0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BD47C0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BD47C0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BD4DC3(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BD4DC3(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BD4ED0(u64, u64, u64, u64);
u64 F_140B9C7C0_sub_140BD4ED0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BD4F10(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BD4F10(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BD5AA4(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BD5AF1(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BD5AF1(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BD5AF1(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BD5EF0(u64, u64, u64, u64);
u64 F_140AD9BB0_sub_140BD6D43(u64, u64, u64, u64);
u64 F_140BD2130_sub_140BD6D43(u64, u64, u64, u64);
u64 F_140BD2B00_sub_140BD6D43(u64, u64, u64, u64);
u64 F_140BD3A50_sub_140BD6D43(u64, u64, u64, u64);
u64 F_140BD3AB0_sub_140BD6D43(u64, u64, u64, u64);
u64 F_140BD3B80_sub_140BD6D43(u64, u64, u64, u64);
u64 F_140BD15C0_sub_140BD6E10(u64, u64, u64, u64);
u64 F_140BD2B00_sub_140BD6E10(u64, u64, u64, u64);
u64 F_140BD39F0_sub_140BD6E10(u64, u64, u64, u64);
u64 F_140BD3BA0_sub_140BD6E10(u64, u64, u64, u64);
u64 F_140B61190_sub_140BD8B80(u64, u64, u64, u64);
u64 F_140C0D030_sub_140BD8B80(u64, u64, u64, u64);
u64 F_140B641D0_sub_140BD99F0(u64, u64, u64, u64);
u64 F_140C0CA40_sub_140BDC560(u64, u64, u64, u64);
u64 F_140C494B0_sub_140BDF680(u64, u64, u64, u64);
u64 F_140C49640_sub_140BE0360(u64, u64, u64, u64);
u64 F_1402B9070_sub_140BE27C0(u64, u64, u64, u64);
u64 F_140BDC5A0_sub_140BE2CB0(u64, u64, u64, u64);
u64 F_140BDD1F0_sub_140BE2CB0(u64, u64, u64, u64);
u64 F_140B0ADF0_sub_140BE3B40(u64, u64, u64, u64);
u64 F_1423635C0_sub_140BE3B40(u64, u64, u64, u64);
u64 F_142363660_sub_140BE3B40(u64, u64, u64, u64);
u64 F_140A9C7B0_sub_140BE3F20(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE5470(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE5470(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BE5470(u64, u64, u64, u64);
u64 F_140B75E70_sub_140BE5470(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE6B60(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE7520(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE7520(u64, u64, u64, u64);
u64 F_140B7AB70_sub_140BE7520(u64, u64, u64, u64);
u64 F_140C49850_sub_140BE7520(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE7F80(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE7F80(u64, u64, u64, u64);
u64 F_140B70820_sub_140BE7F80(u64, u64, u64, u64);
u64 F_140C0FC50_sub_140BE7F80(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BE8160(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE8160(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BE8160(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE86EA(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE86EA(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BE8A00(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE8A00(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BE8A00(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BE8A00(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BE8A3D(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE8A3D(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE90A0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BEB586(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BEB5D0(u64, u64, u64, u64);
u64 F_140A9DAA0_sub_140BEB5D0(u64, u64, u64, u64);
u64 F_140BE7030_sub_140BEB5D0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BEB8E0(u64, u64, u64, u64);
u64 F_140BEB6D0_sub_140BEB8E0(u64, u64, u64, u64);
u64 F_140C125E0_sub_140BEB8E0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BEBAD0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BEBAD0(u64, u64, u64, u64);
u64 F_141C48990_sub_140BEBAD0(u64, u64, u64, u64);
u64 F_141C48990_sub_140BEC3D6(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BEC600(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BEC600(u64, u64, u64, u64);
u64 F_140C12BF0_sub_140BEC600(u64, u64, u64, u64);
u64 F_140C12E40_sub_140BEC600(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BEC740(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BEC740(u64, u64, u64, u64);
u64 F_140BEC9E0_sub_140BEC740(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BEC8E0(u64, u64, u64, u64);
u64 F_140BEC9E0_sub_140BEC8E0(u64, u64, u64, u64);
u64 F_140C12E40_sub_140BEC8E0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BED7A0(u64, u64, u64, u64);
extern u8 g_rip_142BE6C68;
extern u8 g_rip_142C1FA80;
u64 F_14020AD90_sub_140BEF2ED(u64, u64, u64, u64);
u64 F_1409BFFD0_sub_140BEF2ED(u64, u64, u64, u64);
u64 F_140C0C4E0_sub_140BEF2ED(u64, u64, u64, u64);
u64 F_140C0D030_sub_140BF2D30(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BF55C0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF55C0(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BF55C0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF7500(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF8040(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF8040(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140BF8040(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BF8040(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BF8040(u64, u64, u64, u64);
u64 F_140A3E770_sub_140BF8040(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF8650(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF8650(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BF8650(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BF8650(u64, u64, u64, u64);
u64 F_140C49AC0_sub_140BF87D0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF92F0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BF92F0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF9910(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BFABF5(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BFABF5(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BFC570(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140BFC570(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BFC690(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BFC690(u64, u64, u64, u64);
u64 F_140BFC6E0_sub_140BFC690(u64, u64, u64, u64);
u64 F_140C49AC0_sub_140BFC690(u64, u64, u64, u64);
u64 F_140BFFAE0_sub_140BFDDA0(u64, u64, u64, u64);
u64 F_140C49C90_sub_140BFEED0(u64, u64, u64, u64);
u64 F_140C49C90_sub_140BFF200(u64, u64, u64, u64);
u64 F_140BFFAE0_sub_140BFFAE0(u64, u64, u64, u64);
u64 F_140C00140_sub_140BFFFF0(u64, u64, u64, u64);

u64 sub_140BC02D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BC02D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BC02D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BC02D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BC02D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BC02D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140BC02D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x18) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BC05F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rsi = (u64)(rcx);
    return rax;
}

u64 sub_140BC0FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x48) = (u16)((u32)(rsi));
    rax = F_1405B80D0_sub_140BC0FA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x18) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140BC0FA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x1a) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BC0FA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140BC0FA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    *(u16*)(r14 + 0x20) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u16)(rsi));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rdi);
    rax = F_1405B80D0_sub_140BC0FA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x22) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140BC0FA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(r14 + 0x24) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140BC52E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140BC52E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbp));
    rax = F_1405B8080_sub_140BC52E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    r14 = (u64)(rdi + 4);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsi);
    *(u16*)(r14) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140BC52E0(rcx, rdx, r8, r9);
    *(u8*)(rbx + rdi + 4) = (u8)((u8)(rbp));
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    { u16 _a = (u16)(*(u16*)(rsi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BC536A;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BC5351:;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BC536A;
    { u8 _a = (u8)(*(u8*)(r14)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BC5351;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BC536C;
    L_140BC536A:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BC536C:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BC5E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BC5E90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (7ULL)));
    zf = ((u8)((((u8)(rdx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rdx));
    rdx = (u64)(rbp + 0x48);
    rbx = (u64)(u32)((((u32)(rbx)) >> (7ULL)));
    zf = ((u32)((((u32)(rbx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rdi = (u64)(u32)(rcx*4);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BC5E90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x48));
    rax = (u64)(u32)(rbx + rbx);
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    *(u16*)(r14 + 0x68) = (u16)((u32)(rcx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140BC5E90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x50) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)(rbx);
    rax = F_1405B81C0_sub_140BC5E90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x58) = (u16)(rax);
    return rax;
}

u64 sub_140BC5F62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140BC5F62(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    rax = (u64)(rdx + rdx*8);
    return rax;
}

u64 sub_140BC8580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140BC8580(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_140BC8650;
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140BC8580(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x18));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_140BC8650;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rdx = (u64)(rsp + 0x30);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BC8580(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BC8580(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BC8580(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BC8580(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BC8650:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BC8A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_140BC9820_sub_140BC8A50(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rbp);
    return rax;
}

u64 sub_140BC9D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rax + rax*4);
    rdi = (u64)(((rdi) << (5ULL)));
    zf = ((u64)(((rdi) << (5ULL))) == 0); sf = ((u64)(((rdi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BC9D4D;
    L_140BC9D20:;
    rcx = (u64)(rbx + 0x20);
    rax = F_1406DA640_sub_140BC9D00(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xa0ULL)));
    zf = ((u64)(((rbx) + (0xa0ULL))) == 0); sf = ((u64)(((rbx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BC9D20;
    *(u16*)(rsi + 8) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BC9D4D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140BC9D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rdi = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(((rdi) << (7ULL)));
    zf = ((u64)(((rdi) << (7ULL))) == 0); sf = ((u64)(((rdi) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BC9DBE;
    L_140BC9D95:;
    rcx = (u64)(rbx);
    rax = F_1406DA640_sub_140BC9D70(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rbx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rbx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rbx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BC9D95;
    *(u16*)(rsi + 8) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BC9DBE:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BCAE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BCAE95;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C204C8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BCAE70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x10));
    L_140BCAE95:;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BCAE98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BCBE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BCBE20(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rdi));
    rbp = (u64)(rax);
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rax);
    r11 = (u64)(rcx + rcx*4);
    r11 = (u64)(((r11) << (5ULL)));
    zf = ((u64)(((r11) << (5ULL))) == 0); sf = ((u64)(((r11) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) + (r10)));
    zf = ((u64)(((r11) + (r10))) == 0); sf = ((u64)(((r11) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BCEBB2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = F_110C033F9_sub_140BCEBB2(rcx, rdx, r8, r9);
    *(u16*)(rsi + 8) = (u16)(rdx);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    L_140BCEBC8:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if ((cf || zf)) goto L_140BCEBC8;
    rax = F_140BCAA70_sub_140BCEBB2(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    return rax;
}

u64 sub_140BD0214(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    return rax;
}

u64 sub_140BD1240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) | ((u8)(r13))));
    zf = ((u8)((((u8)(r11)) | ((u8)(r13)))) == 0); sf = ((u8)((((u8)(r11)) | ((u8)(r13)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x49ULL)));
    zf = ((u8)((((u8)(rax)) + (0x49ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x49ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 8) = (u16)((u32)(rbx));
    rax = (u64)(r13);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD1CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_140BD1CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    *(u16*)(r15 + 0x20) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (7ULL)));
    zf = ((u8)((((u8)(rbx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140BD1CF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (7ULL)));
    zf = ((u8)((((u8)(rdx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rdx));
    rdx = (u64)(rsp + 0x40);
    rbx = (u64)(u32)((((u32)(rbx)) >> (7ULL)));
    zf = ((u32)((((u32)(rbx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rdi = (u64)(u32)(rcx*8);
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_140BD1CF0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x40));
    rax = (u64)(u32)(rbx*4);
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    *(u16*)(r15 + 0xc0) = (u16)((u32)(rcx));
    rcx = (u64)(rbp);
    rax = F_1405B8120_sub_140BD1CF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbp);
    *(u16*)(r15 + 0xa0) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BD1CF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbp);
    *(u16*)(r15 + 0xa4) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = F_1405B81C0_sub_140BD1CF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(r15 + 0xb0);
    rcx = (u64)(rbp);
    *(u16*)(r15 + 0xa8) = (u16)(rax);
    rax = F_1402AA370_sub_140BD1CF0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(r15 + 0x20));
    rdx = (u64)(r15 + 0x20);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405B87B0_sub_140BD1CF0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r15 + 0x20) = (u8)(0ULL);
    rdx = (u64)(r15 + 0xc0);
    rbx = (u64)(u32)(*(u16*)(r15 + 0xc0));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140BD1CF0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(r15);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u8*)(rbx + r15 + 0xc0) = (u8)(0ULL);
    return rax;
}

u64 sub_140BD25F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r15 = (u64)(rcx);
    return rax;
}

u64 sub_140BD29F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x50));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BD2A20;
    rbx = (u64)(u32)((u32)(rax));
    L_140BD2A00:;
    rcx = (u64)(*(u16*)(r12 + 0x20));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r13);
    rax = F_140B9B010_sub_140BD29F0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x140ULL)));
    zf = ((u64)(((rdi) + (0x140ULL))) == 0); sf = ((u64)(((rdi) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BD2A00;
    L_140BD2A20:;
    rax = (u64)(r12);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD2C81(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_14278D4D0));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 0x20);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    rax = F_1402AA370_sub_140BD2C81(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BD2CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8120_sub_140BD2CC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x34) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BD2CC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsi + 0x38);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140BD3060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD3B85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0xc0854802ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xc0854802ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xc0854802ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BD3B8F;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3B8F:;
    return rax;
    return rax;
}

u64 sub_140BD3C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x98));
    rdx = (u64)(rdi + 0x20);
    *(u16*)(rbx + 0x98) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0x60ULL);
    rax = (u64)(u32)(*(u8*)(rdi + 0x9c));
    return rax;
}

u64 sub_140BD3C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x20));
    r9 = (u64)(rdx + 0x21);
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    r10 = (u64)(u32)(0x7fULL);
    rax = (u64)(u32)(*(u16*)(rdx + 0xa4));
    *(u16*)(rcx + 0xa4) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BD41F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rbp = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BD41F0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rbp + 0x88);
    return rax;
}

u64 sub_140BD45D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_140BD45D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x58));
    rax = (u64)(u32)(rbx*4);
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_140BD47C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x21) = (u16)((u32)(rax));
    rax = F_1405B8120_sub_140BD47C0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rbp + 0x21));
    rdx = (u64)(rbp + 0x21);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x224) = (u16)((u32)(rax));
    rax = F_1405B87B0_sub_140BD47C0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rbx + rbp + 0x21) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD4DC3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) ^ (*(u16*)(rsi + 0x24448bff))));
    zf = ((u32)((((u32)(rbx)) ^ (*(u16*)(rsi + 0x24448bff)))) == 0); sf = ((u32)((((u32)(rbx)) ^ (*(u16*)(rsi + 0x24448bff)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x38) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BD4DC3(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsi + 0x3c);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140BD4DC3(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi + 0x3c) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD4ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140BD4ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rbx + 0x28);
    r8 = (u64)(u32)((u8)(rdi));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140B9C7C0_sub_140BD4ED0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BD4F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140BD4F10(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140BD4F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BD4F5F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u8*)(rdi + 0x14) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD5AA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1402AA790_sub_140BD5AA4(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_140BD5AF1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140BD5AF1(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_140BD5B24;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BD5B24:;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140BD5AF1(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BD5AF1(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rdi + 0x14) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_140BD5E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14 + 8) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD5E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_140BD5EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_140BD5EF0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD65A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD6D43(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x14a0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_140AD9BB0_sub_140BD6D43(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_140BD3AB0_sub_140BD6D43(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1570ULL)));
    zf = ((u64)(((rsp) + (0x1570ULL))) == 0); sf = ((u64)(((rsp) + (0x1570ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x14a0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_140BD2130_sub_140BD6D43(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_140BD3A50_sub_140BD6D43(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1570ULL)));
    zf = ((u64)(((rsp) + (0x1570ULL))) == 0); sf = ((u64)(((rsp) + (0x1570ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x14a0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_140BD2B00_sub_140BD6D43(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_140BD3B80_sub_140BD6D43(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1570ULL)));
    zf = ((u64)(((rsp) + (0x1570ULL))) == 0); sf = ((u64)(((rsp) + (0x1570ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD6E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_140BD2B00_sub_140BD6E10(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_140BD3BA0_sub_140BD6E10(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1570ULL)));
    zf = ((u64)(((rsp) + (0x1570ULL))) == 0); sf = ((u64)(((rsp) + (0x1570ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x14a0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_140BD15C0_sub_140BD6E10(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_140BD39F0_sub_140BD6E10(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1570ULL)));
    zf = ((u64)(((rsp) + (0x1570ULL))) == 0); sf = ((u64)(((rsp) + (0x1570ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x14a0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    return rax;
}

u64 sub_140BD8B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD8BC8;
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(r14 - 0x10);
    rdx = (u64)(rbx + 8);
    *(u16*)(rcx) = (u16)(r15);
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u16*)(r14 - 8) = (u16)(r15);
    *(u16*)(r14) = (u16)(r15);
    rax = F_140B61190_sub_140BD8B80(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 8);
    *(u16*)(r14 + 0x10) = (u16)(r15);
    rdx = (u64)(rbx + 0x20);
    *(u16*)(rcx) = (u16)(r15);
    *(u16*)(r14 + 0x18) = (u16)(r15);
    rax = F_140C0D030_sub_140BD8B80(rcx, rdx, r8, r9);
    L_140BD8BC8:;
    rsi = (u64)(((rsi) + (0x38ULL)));
    zf = ((u64)(((rsi) + (0x38ULL))) == 0); sf = ((u64)(((rsi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (0x38ULL)));
    zf = ((u64)(((r14) + (0x38ULL))) == 0); sf = ((u64)(((r14) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x38ULL)));
    zf = ((u64)(((rbx) + (0x38ULL))) == 0); sf = ((u64)(((rbx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140BD8E78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140BD97C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rdi);
    return rax;
}

u64 sub_140BD99F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_140B641D0_sub_140BD99F0(rcx, rdx, r8, r9);
    rbp = (u64)(rdi + 0x18);
    rsi = (u64)(rbx + 0x18);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140BDA498(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0xc) = (u16)((u32)(r9));
    return rax;
    return rax;
}

u64 sub_140BDA69A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    *(u16*)(r10 + 0x168) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BDA920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x9c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0xd0));
    *(u8*)(rcx + 0x9d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0xd8));
    *(u8*)(rcx + 0x9e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0xe0));
    *(u8*)(rcx + 0x9f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0xe8));
    *(u8*)(rcx + 0xa0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0xf0));
    *(u8*)(rcx + 0xa1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0xf8));
    *(u8*)(rcx + 0xa2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x100));
    *(u8*)(rcx + 0xa3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x108));
    *(u8*)(rcx + 0xa4) = (u8)((u8)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x80) = (u16)((u16)(r8));
    *(u16*)(rcx + 0x82) = (u16)((u16)(r9));
    return rax;
    return rax;
}

u64 sub_140BDAB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 4) = (u16)(((*(u16*)(rax + 4)) - (0x89480000ULL)));
    zf = ((u16)(*(u16*)(rax + 4)) == (u16)(0x89480000ULL)); cf = ((u16)(*(u16*)(rax + 4)) < (u16)(0x89480000ULL)); sf = ((u16)(((*(u16*)(rax + 4)) - (0x89480000ULL))) >> (15)) & 1; of = 0;
    *(u16*)(rax + 4) = (u16)(((*(u16*)(rax + 4)) ^ (0x89480000ULL)));
    zf = ((u16)(((*(u16*)(rax + 4)) ^ (0x89480000ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 4)) ^ (0x89480000ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)(0x89480000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rax - 0x76fffffc) = (u16)(((*(u16*)(rax - 0x76fffffc)) + (0x9be82041ULL)));
    zf = ((u16)(((*(u16*)(rax - 0x76fffffc)) + (0x9be82041ULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x76fffffc)) + (0x9be82041ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)(((*(u8*)(r8)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BDB9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BDBCE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x70ULL)));
    zf = ((u64)(((rcx) + (0x70ULL))) == 0); sf = ((u64)(((rcx) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x80) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    *(u8*)(rcx + 0xc) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140BDC560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rsp));
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x10) = (u16)(r12);
    *(u16*)(rsi + 0x18) = (u16)(r12);
    rax = F_140C0CA40_sub_140BDC560(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x20ULL)));
    zf = ((u64)(((rsi) + (0x20ULL))) == 0); sf = ((u64)(((rsi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BDC72E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsi + 8));
    return rax;
}

u64 sub_140BDCD0A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx + rdx*4);
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BDD0A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(rbx + rdi);
    r10 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(r10 + r10*2);
    return rax;
}

u64 sub_140BDD33E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rcx*4 + 5) = (u16)((*(u16*)(rbp + rcx*4 + 5)) - 1); zf = ((u16)(*(u16*)(rbp + rcx*4 + 5)) == 0);
    return rax;
}

u64 sub_140BDD794(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x3d) = (u8)(((*(u8*)(rdi - 0x3d)) ^ ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x3d)) ^ ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x3d)) ^ ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    return rax;
}

u64 sub_140BDE58E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 0x64) = (u8)(((*(u8*)(rbx + rcx*4 + 0x64)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x64)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x64)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140BDE7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BDE7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140BDEF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_140BDF680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDF73F;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    { u16 _a = (u16)(*(u16*)(rcx + 4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDF73F;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C494B0_sub_140BDF680(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BDF73F;
    rax = (u64)(u32)(*(u16*)(rbx + 0x80));
    { u16 _a = (u16)(*(u16*)(rdi + 0x80)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDF73F;
    rax = (u64)(*(u16*)(rbx + 0x88));
    { u16 _a = (u16)(*(u16*)(rdi + 0x88)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDF73F;
    rax = (u64)(u32)(*(u16*)(rbx + 0x90));
    { u16 _a = (u16)(*(u16*)(rdi + 0x90)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDF73F;
    rax = (u64)(u32)(*(u16*)(rbx + 0x94));
    { u16 _a = (u16)(*(u16*)(rdi + 0x94)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDF73F;
    rax = (u64)(u32)(*(u8*)(rbx + 0xa0));
    { u8 _a = (u8)(*(u8*)(rdi + 0xa0)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BDF73F;
    rax = (u64)(u32)(*(u8*)(rbx + 0xa1));
    { u8 _a = (u8)(*(u8*)(rdi + 0xa1)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BDF73F;
    rax = (u64)(u32)(*(u8*)(rbx + 0xa2));
    { u8 _a = (u8)(*(u8*)(rdi + 0xa2)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BDF73F;
    rax = (u64)(u32)(*(u16*)(rbx + 0x98));
    { u16 _a = (u16)(*(u16*)(rdi + 0x98)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDF73F;
    rax = (u64)(u32)(*(u16*)(rbx + 0x9c));
    { u16 _a = (u16)(*(u16*)(rdi + 0x9c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDF73F;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BDF73F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BDFD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x428));
    r10 = (u64)(r11);
    r9 = (u64)(rbx + 8);
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    L_140BDFD90:;
    rax = (u64)(*(u16*)(rbx + rcx));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDFEB6;
    rax = (u64)(*(u16*)(r9));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDFEB6;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    r9 = (u64)(((r9) + (0x10ULL)));
    zf = ((u64)(((r9) + (0x10ULL))) == 0); sf = ((u64)(((r9) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BDFD90;
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x448)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BDFE0A;
    rbx = (u64)(*(u16*)(r8 + 0x440));
    rdi = (u64)(rax);
    rcx = (u64)(*(u16*)(rdx + 0x440));
    r10 = (u64)(r11);
    r9 = (u64)(rbx + 8);
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    L_140BDFDE0:;
    rax = (u64)(*(u16*)(rbx + rcx));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDFEB6;
    rax = (u64)(*(u16*)(r9));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDFEB6;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    r9 = (u64)(((r9) + (0x10ULL)));
    zf = ((u64)(((r9) + (0x10ULL))) == 0); sf = ((u64)(((r9) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BDFDE0;
    L_140BDFE0A:;
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x460)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BDFE52;
    rbx = (u64)(*(u16*)(r8 + 0x458));
    rdi = (u64)(rax);
    rcx = (u64)(*(u16*)(rdx + 0x458));
    r10 = (u64)(r11);
    r9 = (u64)(rbx + 8);
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    L_140BDFE30:;
    rax = (u64)(*(u16*)(rbx + rcx));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDFEB6;
    rax = (u64)(*(u16*)(r9));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDFEB6;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    r9 = (u64)(((r9) + (0x10ULL)));
    zf = ((u64)(((r9) + (0x10ULL))) == 0); sf = ((u64)(((r9) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BDFE30;
    L_140BDFE52:;
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x478)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BDFEB2;
    r9 = (u64)(*(u16*)(r8 + 0x470));
    r10 = (u64)(rax);
    rcx = (u64)(*(u16*)(rdx + 0x470));
    rdx = (u64)(r9 + 0x10);
    r9 = (u64)(((r9) - (rcx)));
    zf = ((u64)(r9) == (u64)(rcx)); cf = ((u64)(r9) < (u64)(rcx)); sf = ((u64)(((r9) - (rcx))) >> (63)) & 1; of = 0;
    L_140BDFE75:;
    rax = (u64)(*(u16*)(r9 + rcx));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDFEB6;
    rax = (u64)(*(u16*)(rdx - 8));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140BDFEB6;
    rax = (u64)(u32)(*(u8*)(rcx + 0x10));
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BDFEB6;
    rax = (u64)(u32)(*(u8*)(rcx + 0x11));
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BDFEB6;
    rax = (u64)(u32)(*(u8*)(rcx + 0x12));
    { u8 _a = (u8)(*(u8*)(rdx + 2)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BDFEB6;
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BDFE75;
    L_140BDFEB2:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BDFEB8;
    L_140BDFEB6:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BDFEB8:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rbp = (u64)(*(u16*)(rsp + 0x10));
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    return rax;
    return rax;
}

u64 sub_140BE0360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140BE0465;
    if ((!cf && !zf)) goto L_140BE0461;
    rax = (u64)(u32)(*(u16*)(rcx + 4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdx + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BE0465;
    if ((!zf && (sf == of))) goto L_140BE0461;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C49640_sub_140BE0360(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BE0465;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rax = F_140C49640_sub_140BE0360(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BE0461;
    rax = (u64)(u32)(*(u16*)(rdi + 0x80));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BE0465;
    if ((!zf && (sf == of))) goto L_140BE0461;
    rax = (u64)(*(u16*)(rdi + 0x88));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x88)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140BE0465;
    if ((!cf && !zf)) goto L_140BE0461;
    rax = (u64)(u32)(*(u16*)(rdi + 0x90));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x90)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BE0465;
    if ((!zf && (sf == of))) goto L_140BE0461;
    rax = (u64)(u32)(*(u16*)(rdi + 0x94));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x94)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BE0465;
    if ((!zf && (sf == of))) goto L_140BE0461;
    rax = (u64)(u32)(*(u8*)(rdi + 0xa0));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rbx + 0xa0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_140BE0465;
    if ((!cf && !zf)) goto L_140BE0461;
    rax = (u64)(u32)(*(u8*)(rdi + 0xa1));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rbx + 0xa1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_140BE0465;
    if ((!cf && !zf)) goto L_140BE0461;
    rax = (u64)(u32)(*(u8*)(rdi + 0xa2));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rbx + 0xa2)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_140BE0465;
    if ((!cf && !zf)) goto L_140BE0461;
    rax = (u64)(u32)(*(u16*)(rdi + 0x98));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x98)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BE0465;
    if ((!zf && (sf == of))) goto L_140BE0461;
    rax = (u64)(u32)(*(u16*)(rbx + 0x9c));
    { u16 _a = (u16)(*(u16*)(rdi + 0x9c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BE0465;
    L_140BE0461:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140BE0467;
    L_140BE0465:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140BE0467:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BE04F0(u64 a1, u64 a2, u64 a3, u64 a4) {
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

u64 sub_140BE1050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(r8 - 0x76b7c7bf) = (u8)(((*(u8*)(r8 - 0x76b7c7bf)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x76b7c7bf)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x76b7c7bf)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BE1060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(0ULL);
    *(u16*)(rcx + 0x80) = (u16)(rax);
    *(u16*)(rcx + 0x88) = (u16)(rax);
    *(u16*)(rcx + 0x90) = (u16)((u16)(rax));
    *(u8*)(rcx + 0x92) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x94) = (u16)(rax);
    return rax;
}

u64 sub_140BE1790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(0ULL);
    *(u8*)(rcx + 8) = (u8)(0ULL);
    return rax;
    return rax;
}

u64 sub_140BE19A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0x184ULL);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    *(u8*)(rcx + 0x18) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x1c) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x9d) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x1a0) = (u16)(rax);
    *(u16*)(rcx + 0x1a8) = (u16)(rax);
    return rax;
}

u64 sub_140BE1C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x44) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x4c) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x51) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x58) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x68) = (u16)(rax);
    *(u16*)(rcx + 0x78) = (u16)((u16)(rax));
    *(u8*)(rcx + 0x90) = (u8)((u8)(rax));
    *(u8*)(rcx + 0xa8) = (u8)((u8)(rax));
    *(u8*)(rcx + 0xc0) = (u8)((u8)(rax));
    *(u8*)(rcx + 0xd8) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x478) = (u16)(rax);
    *(u16*)(rcx + 0x480) = (u16)(rax);
    *(u16*)(rcx + 0x488) = (u16)((u16)(rax));
    *(u8*)(rcx + 0x48a) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BE1FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    *(u8*)(rcx + 0x14) = (u8)((u8)(rax));
    return rax;
    return rax;
}

u64 sub_140BE2720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BE2720:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BE2740;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE2720;
    *(u8*)(rcx) = (u8)((u8)(r9));
    L_140BE2740:;
    rax = (u64)(rbx + 0xbc8);
    rdx = (u64)(rdi + 0xbc8);
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_140BE27C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x31));
    r10 = (u64)(rdx);
    *(u8*)(rcx + 0x31) = (u8)((u8)(rax));
    r8 = (u64)(rdx);
    rax = (u64)(u32)(*(u8*)(rdx + 0x32));
    r9 = (u64)(u32)(0x30ULL);
    *(u8*)(rcx + 0x32) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x33));
    *(u8*)(rcx + 0x33) = (u8)((u8)(rax));
    rax = (u64)(rcx);
    L_140BE27F0:;
    rdx = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rax) = (u8)((u8)(rdx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BE2810;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE27F0;
    *(u8*)(rax) = (u8)((u8)(r9));
    L_140BE2810:;
    rdx = (u64)(r10 + 0x38);
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402B9070_sub_140BE27C0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BE2CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_140BDC5A0_sub_140BE2CB0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BDD1F0_sub_140BE2CB0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BE38D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x78));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140BE39F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_140BE3B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    rbx = (u64)(rcx + 0x70);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rdx + 0x70);
    rax = (u64)(u32)(*(u8*)(rdx + 8));
    rsi = (u64)(rdx);
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    r14 = (u64)(rcx);
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BE3B91;
    rcx = (u64)(rbx);
    rax = F_1423635C0_sub_140BE3B40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BE3B91;
    r8 = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    rax = F_142363660_sub_140BE3B40(rcx, rdx, r8, r9);
    L_140BE3B91:;
    rcx = (u64)(r14 + 9);
    r8 = (u64)(u32)(0x63ULL);
    rdx = (u64)(rsi + 9);
    L_140BE3BA0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BE3BC0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE3BA0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BE3BC0:;
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BE3BE1;
    rcx = (u64)(rbx);
    rax = F_1423635C0_sub_140BE3B40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BE3BE1;
    r8 = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    rax = F_142363660_sub_140BE3B40(rcx, rdx, r8, r9);
    L_140BE3BE1:;
    rdx = (u64)(rsi + 0x80);
    rcx = (u64)(r14 + 0x80);
    rax = F_140B0ADF0_sub_140BE3B40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BE3F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rdi = (u64)(rcx + 0x10);
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    rdx = (u64)(rbx);
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_140A9C7B0_sub_140BE3F20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x78));
    return rax;
}

u64 sub_140BE3F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x1b07847) = (u8)(((*(u8*)(rax + 0x1b07847)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x1b07847)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x1b07847)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BE5470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rsi = (u64)(rcx);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbp);
    r15 = (u64)(u32)((u8)(r8));
    rax = F_1405B8080_sub_140BE5470(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE5470(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbp);
    *(u8*)(rsi + 0x31) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE5470(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsi + 0x32) = (u8)((u8)(rax));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE5470(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rsi + 0x38);
    rax = F_140B75E70_sub_140BE5470(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp);
    rax = F_1405B87B0_sub_140BE5470(rcx, rdx, r8, r9);
    *(u8*)(rdi + rsi) = (u8)((u8)(rbx));
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140BE6B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x34) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140BE6B60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rsi);
    *(u16*)(r13 + 0x38) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140BE6B60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rbx = (u64)(r13 + 0xf0);
    *(u16*)(r13 + 0x3c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BE7520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (2ULL)));
    zf = ((u8)((((u8)(rdi)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140B7AB70_sub_140BE7520(rcx, rdx, r8, r9);
    r14 = (u64)((long long)(short)(*(u16*)(rsi + 0xa0)));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) >> (7ULL)));
    zf = ((u8)((((u8)(rdi)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rdi)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0xc0) = (u8)((u8)(rdi));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BE758C;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BE7550:;
    rdi = (u64)(*(u16*)(r12));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE7520(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x48));
    rcx = (u64)(rdi + 8);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + rsi) = (u8)((u8)(rax));
    r8 = (u64)(u32)((u8)(r15));
    rdx = (u64)(rbx);
    rax = F_140C49850_sub_140BE7520(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rsi) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rsi) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rsi) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE7550;
    rsi = (u64)(*(u16*)(rbp + 0x40));
    L_140BE758C:;
    r14 = (u64)((long long)(short)(*(u16*)(rsi + 0x88)));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BE7609;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r15));
    L_140BE75A0:;
    rdi = (u64)(*(u16*)(r13));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rdi = (u64)(((rdi) + (rsi)));
    zf = ((u64)(((rdi) + (rsi))) == 0); sf = ((u64)(((rdi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140BE7520(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BE7520(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BE7520(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x40) = (u8)((u8)(r15));
    rax = F_1405B8080_sub_140BE7520(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rsi = (u64)(((rsi) + (0x10ULL)));
    zf = ((u64)(((rsi) + (0x10ULL))) == 0); sf = ((u64)(((rsi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0xc) = (u8)((u8)(rax));
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE75A0;
    L_140BE7609:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_140BE7F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x4cce8b48ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    *(u16*)(rbp + 0x28) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE7F80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x28));
    rcx = (u64)(r14 + 8);
    rax = F_140B70820_sub_140BE7F80(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140BE7F80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x28));
    rcx = (u64)(r14 + 0x20);
    rax = F_140B70820_sub_140BE7F80(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140BE7F80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x28));
    rcx = (u64)(r14 + 0x38);
    rax = F_140C0FC50_sub_140BE7F80(rcx, rdx, r8, r9);
    r15 = (u64)((long long)(short)(*(u16*)(r14 + 0x10)));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BE8001;
    rdi = (u64)(u32)((u32)(rbx));
    L_140BE7FE0:;
    rdx = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140BE7F80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rcx + rdi*4) = (u16)((u32)(rax));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BE7FE0;
    L_140BE8001:;
    r15 = (u64)((long long)(short)(*(u16*)(r14 + 0x28)));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BE8031;
    rdi = (u64)(rbx);
    L_140BE8010:;
    rdx = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140BE7F80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x20));
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rcx + rdi*4) = (u16)((u32)(rax));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BE8010;
    L_140BE8031:;
    r15 = (u64)((long long)(short)(*(u16*)(r14 + 0x40)));
    r12 = (u64)(*(u16*)(rsp + 0x60));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BE8063;
    L_140BE8040:;
    rdi = (u64)(*(u16*)(r14 + 0x38));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u8*)(rbp + 0x28) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE7F80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x28));
    *(u8*)(rdi + rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BE8040;
    L_140BE8063:;
    rdx = (u64)(rbp + 0x28);
    *(u8*)(rbp + 0x28) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BE7F80(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x28));
    return rax;
}

u64 sub_140BE8160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140BE8160(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140BE8160(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140BE8160(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B81C0_sub_140BE8160(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BE849A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_140BE86EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsi + 0x10c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE86EA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x110) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE86EA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x114) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE86EA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x118) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x20) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BE86EA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u8*)(rsi + 0x11c) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE86EA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x120) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x20) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BE86EA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rdi);
    *(u8*)(rbp + 0x28) = (u8)(0ULL);
    rbx = (u64)(u32)(rax + rax);
    rax = F_1405B8080_sub_140BE86EA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x28));
    return rax;
}

u64 sub_140BE8A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rbx = (u64)(u32)(rax*8);
    rax = F_1405B8080_sub_140BE8A00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x48));
    r15 = (u64)(r12 + 0x89);
    r14 = (u64)((long long)(short)(*(u16*)(r12 + 0x4a0)));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)((u32)(rax));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BE8B47;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BE8A40:;
    rbx = (u64)(*(u16*)(r12 + 0x498));
    rcx = (u64)(rdi);
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1402AA370_sub_140BE8A00(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140BE8A00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u8*)(rbx + 0x10) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE8A00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u8*)(rbx + 0x11) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE8A00(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x40));
    r8 = (u64)(u32)(*(u8*)(rbx + 0x28));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x40)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE8AB2;
    *(u8*)(rbx + 0x28) = (u8)((u8)(rax));
    r8 = (u64)(u32)((u8)(rax));
    L_140BE8AB2:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(*(u8*)(rbx + 0x38));
    rdx = (rdx & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE8ACA;
    *(u8*)(rbx + 0x38) = (u8)((u8)(rdx));
    rax = (u64)(u32)((u8)(rdx));
    L_140BE8ACA:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + 0x48)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE8AD5;
    *(u8*)(rbx + 0x48) = (u8)((u8)(rcx));
    L_140BE8AD5:;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BE8AEA;
    rdx = (u64)(rbx + 0x18);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140BE8A00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x38));
    L_140BE8AEA:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BE8B0A;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B81C0_sub_140BE8A00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    L_140BE8B0A:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE8B2C;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B81C0_sub_140BE8A00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(rbx + 0x40) = (u16)(rax);
    L_140BE8B2C:;
    rsi = (u64)(((rsi) + (0x50ULL)));
    zf = ((u64)(((rsi) + (0x50ULL))) == 0); sf = ((u64)(((rsi) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE8A40;
    rsi = (u64)(r12 + 8);
    r15 = (u64)(r12 + 0x89);
    L_140BE8B47:;
    rbx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B87B0_sub_140BE8A00(rcx, rdx, r8, r9);
    *(u8*)(rbx + r12 + 8) = (u8)(0ULL);
    rdx = (u64)(r15);
    rbx = (u64)(u32)(*(u16*)(r15));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140BE8A00(rcx, rdx, r8, r9);
    *(u8*)(rbx + r12 + 0x89) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_140BE8A3D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r12 + 0x498));
    rcx = (u64)(rdi);
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1402AA370_sub_140BE8A3D(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140BE8A3D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u8*)(rbx + 0x10) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140BE90A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BE90A0:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140BE90A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BE90A0;
    rsi = (u64)((long long)(short)(*(u16*)(r15 + 0x28)));
    r15 = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BE9104;
    rbx = (u64)(r12);
    L_140BE90E0:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140BE90A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BE90E0;
    L_140BE9104:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BE9AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140BEA0AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rbp));
    r14 = (u64)(u32)(0xaULL);
    rbx = (u64)(u32)(*(u16*)(rdi + r13));
    rdx = (u64)(rsi);
    return rax;
}

u64 sub_140BEB586(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x49) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x60) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BEB586(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbp);
    *(u8*)(r13 + 0x4a) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x60) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BEB586(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_140BEB5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rcx - 0x75) = (u16)((*(u16*)(rcx - 0x75)) + 1); zf = ((u16)(*(u16*)(rcx - 0x75)) == 0);
    if ((sf == of)) goto L_140BEB5EF;
    rdx = (u64)(r13 + 0x18);
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp);
    rax = F_1405B87B0_sub_140BEB5D0(rcx, rdx, r8, r9);
    *(u8*)(rdi + r13 + 0x18) = (u8)((u8)(rbx));
    rax = (u64)(u32)(*(u16*)(r13 + 0x58));
    L_140BEB5EF:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BEB61D;
    rdi = (u64)(u32)((u32)(rbx));
    rsi = (u64)(u32)((u32)(rax));
    L_140BEB600:;
    rcx = (u64)(*(u16*)(r13 + 0x50));
    r8 = (u64)(u32)((u8)(r14));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140A9DAA0_sub_140BEB5D0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BEB600;
    L_140BEB61D:;
    rax = (u64)(u32)(*(u16*)(r13 + 0x70));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BEB650;
    rdi = (u64)(u32)((u32)(rax));
    L_140BEB630:;
    rcx = (u64)(*(u16*)(r13 + 0x68));
    r8 = (u64)(u32)((u8)(r14));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140BE7030_sub_140BEB5D0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xf0ULL)));
    zf = ((u64)(((rbx) + (0xf0ULL))) == 0); sf = ((u64)(((rbx) + (0xf0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BEB630;
    L_140BEB650:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BEB8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140BEB8E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BEB8E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rdi + 8);
    rcx = (u64)(r14);
    rax = F_140C125E0_sub_140BEB8E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BEB95C;
    rdi = (u64)(u32)((u32)(rax));
    L_140BEB940:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140BEB6D0_sub_140BEB8E0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x50ULL)));
    zf = ((u64)(((rbx) + (0x50ULL))) == 0); sf = ((u64)(((rbx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BEB940;
    L_140BEB95C:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BEBAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BEBAD0:;
    r13 = (u64)(*(u16*)(r12));
    rdi = (u64)(u32)((u32)(rbp));
    rbx = (u64)(u32)(0x10ULL);
    L_140BEBAE0:;
    rdx = (u64)(rsp + 0x68);
    *(u8*)(rsp + 0x68) = (u8)((u8)(rbp));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BEBAD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x68));
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - (8ULL)));
    zf = ((u32)((u32)(rbx)) == (u32)(8ULL)); cf = ((u32)((u32)(rbx)) < (u32)(8ULL)); sf = ((u32)((((u32)(rbx)) - (8ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-8LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_140BEBAE0;
    *(u16*)(r13 + r14 + 8) = (u16)((u32)(rdi));
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BEBAD0;
    r14 = (u64)(*(u16*)(rsp + 0x60));
    r13 = (u64)(u32)(*(u8*)(rsp + 0x70));
    rax = (u64)(u32)(*(u16*)(r14 + 0x88));
    rdi = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BEBB5B;
    rbx = (u64)(rbp);
    L_140BEBB30:;
    rax = (u64)(*(u16*)(r12));
    r9 = (u64)(u32)((u8)(r13));
    rcx = (u64)((long long)(i32)((u32)(rbp)));
    rdx = (u64)(rsi);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + rax + 8));
    rax = F_141C48990_sub_140BEBAD0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbx = (u64)(rbx + 0x10);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BEBB30;
    L_140BEBB5B:;
    rbx = (u64)(u32)(*(u16*)(r14 + 9));
    rdx = (u64)(r14 + 9);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B87B0_sub_140BEBAD0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r14 + 9) = (u8)(0ULL);
    rcx = (u64)(r14 + 0x70);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x78));
    r9 = (u64)(u32)((u8)(r13));
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C48990_sub_140BEBAD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BEC3D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C48990_sub_140BEC3D6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BEC600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    rcx = (u64)(r12 + 0x250);
    rax = F_140C12E40_sub_140BEC600(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140BEC600(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    rcx = (u64)(r12 + 0x268);
    rax = F_140C12E40_sub_140BEC600(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140BEC600(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    rax = (u64)(r12 + 0x280);
    rcx = (u64)(rax);
    *(u16*)(rbp + 0x58) = (u16)(rax);
    rax = F_140C12BF0_sub_140BEC600(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)((u8)(r14));
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140BEC600(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x48);
    return rax;
}

u64 sub_140BEC740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BEC740:;
    rcx = (u64)(*(u16*)(r12 + 0x268));
    r8 = (u64)(u32)((u8)(rsi));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_140BEC9E0_sub_140BEC740(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x90ULL)));
    zf = ((u64)(((rdi) + (0x90ULL))) == 0); sf = ((u64)(((rdi) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BEC740;
    r15 = (u64)((long long)(short)(*(u16*)(r12 + 0x288)));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BEC7DA;
    r12 = (u64)(*(u16*)(rbp + 0x58));
    L_140BEC780:;
    rsi = (u64)(*(u16*)(r12));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rsi = (u64)(((rsi) + (r14)));
    zf = ((u64)(((rsi) + (r14))) == 0); sf = ((u64)(((rsi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140BEC740(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rdi = (u64)(u32)(rax + rax);
    rax = F_1405B8080_sub_140BEC740(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x48));
    rdx = (u64)(rsi);
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rsi) = (u16)((u32)(rax));
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140BEC740(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x200ULL)));
    zf = ((u64)(((r14) + (0x200ULL))) == 0); sf = ((u64)(((r14) + (0x200ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + rsi) = (u8)(0ULL);
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BEC780;
    L_140BEC7DA:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140BEC8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140C12E40_sub_140BEC8E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140BEC8E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    rcx = (u64)(rsi + 0x40);
    rax = F_140C12E40_sub_140BEC8E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140BEC8E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    r13 = (u64)(rsi + 0x58);
    rcx = (u64)(r13);
    rax = F_140C12E40_sub_140BEC8E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BEC954;
    rsi = (u64)(u32)((u32)(rbx));
    r15 = (u64)(u32)((u32)(rax));
    L_140BEC930:;
    rcx = (u64)(*(u16*)(r12));
    r8 = (u64)(u32)((u8)(r14));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140BEC9E0_sub_140BEC8E0(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x90ULL)));
    zf = ((u64)(((rsi) + (0x90ULL))) == 0); sf = ((u64)(((rsi) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BEC930;
    rsi = (u64)(*(u16*)(rbp + 0x38));
    L_140BEC954:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BEC995;
    r12 = (u64)(*(u16*)(rbp + 0x38));
    rsi = (u64)(rbx);
    r15 = (u64)(u32)((u32)(rax));
    L_140BEC970:;
    rcx = (u64)(*(u16*)(r12 + 0x40));
    r8 = (u64)(u32)((u8)(r14));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140BEC9E0_sub_140BEC8E0(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x90ULL)));
    zf = ((u64)(((rsi) + (0x90ULL))) == 0); sf = ((u64)(((rsi) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BEC970;
    rsi = (u64)(*(u16*)(rbp + 0x38));
    L_140BEC995:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x60));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r12 = (u64)(*(u16*)(rsp + 0x70));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BEC9D0;
    rsi = (u64)(u32)((u32)(rax));
    L_140BEC9B0:;
    rcx = (u64)(*(u16*)(r13));
    r8 = (u64)(u32)((u8)(r14));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140BEC9E0_sub_140BEC8E0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x90ULL)));
    zf = ((u64)(((rbx) + (0x90ULL))) == 0); sf = ((u64)(((rbx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BEC9B0;
    L_140BEC9D0:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BED7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    if (zf) goto L_140BED7AB;
    *(u8*)(rbx + 0x20) = (u8)((u8)(rdx));
    rax = (u64)(u32)((u8)(rdx));
    L_140BED7AB:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x24) = (u8)((u8)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BED7CF;
    rdx = (u64)(rbp + 0x10);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140BED7A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    *(u16*)(rbx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x20));
    L_140BED7CF:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BED7E8;
    rdx = (u64)(rbp + 0x10);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140BED7A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    L_140BED7E8:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BEF2ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BEF323;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BEF318;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BEF2ED(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_140BEF318:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1409BFFD0_sub_140BEF2ED(rcx, rdx, r8, r9);
    L_140BEF323:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(((rbx) + (0xd8ULL)));
    zf = ((u64)(((rbx) + (0xd8ULL))) == 0); sf = ((u64)(((rbx) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(((rdi) + (0xd8ULL)));
    zf = ((u64)(((rdi) + (0xd8ULL))) == 0); sf = ((u64)(((rdi) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BEF36F;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BEF364;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C1FA80));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BEF2ED(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0ULL);
    L_140BEF364:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140C0C4E0_sub_140BEF2ED(rcx, rdx, r8, r9);
    L_140BEF36F:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BF0B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(r9 + 0x49a));
    *(u8*)(r10 + 0x49a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 0x49c));
    *(u16*)(r10 + 0x49c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 0x4a0));
    *(u16*)(r10 + 0x4a0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 0x4a4));
    *(u16*)(r10 + 0x4a4) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140BF1120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0x41000003ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rax + 0x338) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140BF26F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(rdx);
    return rax;
}

u64 sub_140BF2A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BF2A28;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BF2A28:;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140BF2A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BF2A62;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BF2A62:;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(rcx + 0x70);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r14 = (u64)(rdx + 0x70);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rdx + 8));
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    { u64 _a = (u64)(r14), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140BF2D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_140C0D030_sub_140BF2D30(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BF3800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BF3800:;
    rax = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rcx + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BF3800;
    *(u16*)(rsi + 8) = (u16)(r15);
    rax = (u64)(u32)(*(u16*)(rbp + 0x448));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r12 = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14 + 0x448) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x44c));
    *(u16*)(r14 + 0x44c) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BF55C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BF55C0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + r8 + 0x873)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF55C0;
    rdx = (u64)(r14 + 0x873);
    rcx = (u64)(rbx);
    rax = F_1405B9730_sub_140BF55C0(rcx, rdx, r8, r9);
    L_140BF55E0:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rsi + 0x8f3)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF55E0;
    r8 = (u64)(rsi);
    rdx = (u64)(r14 + 0x8f3);
    rcx = (u64)(rbx);
    rax = F_1405B9730_sub_140BF55C0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r14 + 0x14c0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BF5619;
    rdx = (u64)(u32)(*(u16*)(r14 + 0x14bc));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BF55C0(rcx, rdx, r8, r9);
    L_140BF5619:;
    { u8 _a = (u8)(*(u8*)(r14 + 0x14d8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BF5632;
    rdx = (u64)(r14 + 0x14c8);
    rcx = (u64)(rbx);
    rax = F_1402AA790_sub_140BF55C0(rcx, rdx, r8, r9);
    L_140BF5632:;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_140BF7500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8DB0_sub_140BF7500(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BF7510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsp));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r15 = (r15 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_140BF8040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BF8051;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140BF8051:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BF8040(rcx, rdx, r8, r9);
    r12 = (u64)((long long)(short)(*(u16*)(r15 + 8)));
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BF812D;
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    rbx = (u64)(u32)(*(u8*)(rsp + 0x60));
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF8090:;
    rdi = (u64)(*(u16*)(r15));
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rdi + r14));
    rax = F_1405B8F90_sub_140BF8040(rcx, rdx, r8, r9);
    rsi = (u64)(rdi + r14);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdi = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140BF80B6:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rdi + 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF80B6;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)((((u32)(rdx)) >> (4ULL)));
    zf = ((u32)((((u32)(rdx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BF8040(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)((u8)(rbx));
    rax = F_140A3E770_sub_140BF8040(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BF8040(rcx, rdx, r8, r9);
    r8 = (u64)(0xffffffffffffffffULL);
    L_140BF80F1:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + r8 + 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF80F1;
    rdx = (u64)(rsi + 8);
    rcx = (u64)(rbp);
    rax = F_1405B9730_sub_140BF8040(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0xbc0ULL)));
    zf = ((u64)(((r14) + (0xbc0ULL))) == 0); sf = ((u64)(((r14) + (0xbc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) - (1ULL)));
    zf = ((u64)(r12) == (u64)(1ULL)); cf = ((u64)(r12) < (u64)(1ULL)); sf = ((u64)(((r12) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BF8090;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    L_140BF812D:;
    { u8 _a = (u8)(*(u8*)(r15 + 0x1c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r12 = (u64)(*(u16*)(rsp + 0x38));
    if (zf) goto L_140BF8145;
    rdx = (u64)(u32)(*(u16*)(r15 + 0x18));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF8040(rcx, rdx, r8, r9);
    L_140BF8145:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BF8650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF8650(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x108));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF8650(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10c));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF8650(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x110));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF8650(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x114));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF8650(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x118));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF8650(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x11c));
    rcx = (u64)(rbp);
    rax = F_1405B8C70_sub_140BF8650(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x120));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF8650(rcx, rdx, r8, r9);
    rdi = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsi = (u64)(rbx + 4);
    rbx = (u64)(rdi);
    L_140BF86F0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF86F0;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BF8650(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    rax = F_140A3D480_sub_140BF8650(rcx, rdx, r8, r9);
    L_140BF8720:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF8720;
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_1405B9730_sub_140BF8650(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BF87D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdi + 8);
    rdx = (u64)(rbx);
    rax = F_140C49AC0_sub_140BF87D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0xa0));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsi = (rsi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140BF92F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140A3D480_sub_140BF92F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 4));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BF92F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BF92F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BF92F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BF92F0(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rdi + 0x20)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BF935C;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF9340:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rax + rbx*4));
    rax = F_1405B8DB0_sub_140BF92F0(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BF9340;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_140BF935C:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BF9910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    r14 = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx + 8));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BF9910(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(r14 + 8)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BF997F;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF9950:;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rax + rdi*8));
    rbx = (u64)(rax + rdi*8);
    rax = F_1405B8DB0_sub_140BF9910(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BF9910(rcx, rdx, r8, r9);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BF9950;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_140BF997F:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140BFABF5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1402AA790_sub_140BFABF5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x18));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BFABF5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x1c));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140BFB201(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rbp = (rbp & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140BFB220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r13)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140BFC100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BFC570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rcx = (u64)(r15);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1405B8DB0_sub_140BFC570(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 4));
    rcx = (u64)(r15);
    rax = F_1405B8DB0_sub_140BFC570(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 8));
    rcx = (u64)(r15);
    rax = F_1405B8DB0_sub_140BFC570(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    rcx = (u64)(r15);
    rax = F_1405B8DB0_sub_140BFC570(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x10));
    rcx = (u64)(r15);
    rax = F_1405B8F90_sub_140BFC570(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x18));
    return rax;
}

u64 sub_140BFC690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BFC6CA;
    rbp = (u64)(u32)((u32)(rax));
    L_140BFC6A0:;
    rcx = (u64)(*(u16*)(rsi + 0x58));
    rdx = (u64)(r15);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BFC6E0_sub_140BFC690(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BFC6BB;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BFC6BB;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_140BFC6BD;
    L_140BFC6BB:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BFC6BD:;
    rdi = (u64)(((rdi) + (0x90ULL)));
    zf = ((u64)(((rdi) + (0x90ULL))) == 0); sf = ((u64)(((rdi) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BFC6A0;
    L_140BFC6CA:;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFC690(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFC690(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFC690(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFC690(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx + 0x88));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BFC740;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140BFC740:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BFC690(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x88)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFC76F;
    rcx = (u64)(rbx + 0x10);
    rdx = (u64)(rdi);
    rax = F_140C49AC0_sub_140BFC690(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BFC76F:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BFDDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0xb0)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BFDDF6;
    rsi = (u64)(*(u16*)(rcx + 0xa8));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x38ULL)));
    zf = ((u64)(((rsi) + (0x38ULL))) == 0); sf = ((u64)(((rsi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rax);
    L_140BFDDC3:;
    rdi = (u64)(u32)(*(u16*)(rsi + 8));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BFDDEA;
    r14 = (u64)(*(u16*)(rsi));
    L_140BFDDD0:;
    rcx = (u64)(rbx + rbx*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BFFAE0_sub_140BFDDA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BFDE11;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BFDDD0;
    L_140BFDDEA:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    rsi = (u64)(((rsi) + (0x50ULL)));
    zf = ((u64)(((rsi) + (0x50ULL))) == 0); sf = ((u64)(((rsi) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BFDDC3;
    L_140BFDDF6:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140BFDDF8:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BFDE11:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140BFDDF8;
    return rax;
}

u64 sub_140BFE7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140BFE7F0:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xbb8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BFE80B;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BFE7F0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140BFE80B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BFE810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 8)));
    r11 = (u64)(rcx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140BFED60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BFEED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x78)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFEEE8;
    rax = F_140C49C90_sub_140BFEED0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BFEEE8;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140BFEEE8:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BFF130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10c));
    r8 = (u64)(rcx);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BFF147;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140BFF147;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BFF16B;
    L_140BFF147:;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140BFF150:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BFF16B;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BFF150;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140BFF16B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BFF200(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    r14 = (u64)((long long)(short)(*(u16*)(rcx + 0x30)));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rcx);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BFF260;
    rdi = (u64)(u32)((u32)(rbx));
    rsi = (u64)(u32)((u32)(rbx));
    L_140BFF230:;
    rax = (u64)(*(u16*)(rbp + 0x28));
    { u8 _a = (u8)(*(u8*)(rsi + rax + 0x88)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFF251;
    rcx = (u64)(rax + 0x10);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C49C90_sub_140BFF200(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BFF2FA;
    L_140BFF251:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rsi = (u64)(((rsi) + (0x90ULL)));
    zf = ((u64)(((rsi) + (0x90ULL))) == 0); sf = ((u64)(((rsi) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BFF230;
    L_140BFF260:;
    r14 = (u64)((long long)(short)(*(u16*)(rbp + 0x48)));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BFF29C;
    rdi = (u64)(rbx);
    rsi = (u64)(rbx);
    L_140BFF270:;
    rax = (u64)(*(u16*)(rbp + 0x40));
    { u8 _a = (u8)(*(u8*)(rsi + rax + 0x88)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFF28D;
    rcx = (u64)(rax + 0x10);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C49C90_sub_140BFF200(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BFF2FA;
    L_140BFF28D:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rsi = (u64)(((rsi) + (0x90ULL)));
    zf = ((u64)(((rsi) + (0x90ULL))) == 0); sf = ((u64)(((rsi) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BFF270;
    L_140BFF29C:;
    rsi = (u64)((long long)(short)(*(u16*)(rbp + 0x60)));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BFF2DD;
    rdi = (u64)(rbx);
    L_140BFF2B0:;
    rax = (u64)(*(u16*)(rbp + 0x58));
    { u8 _a = (u8)(*(u8*)(rdi + rax + 0x88)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFF2CE;
    rcx = (u64)(rax + 0x10);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C49C90_sub_140BFF200(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BFF2FA;
    L_140BFF2CE:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdi = (u64)(((rdi) + (0x90ULL)));
    zf = ((u64)(((rdi) + (0x90ULL))) == 0); sf = ((u64)(((rdi) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BFF2B0;
    L_140BFF2DD:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140BFF2DF:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BFF2FA:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140BFF2DF;
    return rax;
}

u64 sub_140BFF600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 4) = (u16)(((*(u16*)(rcx + 4)) << (0ULL)));
    zf = ((u16)(((*(u16*)(rcx + 4)) << (0ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 4)) << (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rdi + 9) = (u8)(((*(u8*)(rax + rdi + 9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rdi + 9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rdi + 9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BFF62C;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r9));
    L_140BFF610:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x401ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BFF6C6;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BFF610;
    L_140BFF62C:;
    rcx = (u64)(r11 + 0x862);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFF659;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r9));
    L_140BFF640:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x11ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BFF6C6;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BFF640;
    L_140BFF659:;
    rcx = (u64)(r11 + 0x873);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFF688;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r9));
    L_140BFF670:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BFF6C6;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BFF670;
    L_140BFF688:;
    rcx = (u64)(r11 + 0x8f3);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFF6AF;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BFF696:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0xbb8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BFF6C6;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BFF696;
    L_140BFF6AF:;
    rax = (u64)(*(u16*)(r11 + 0x58));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BFF6C0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BFF6C6;
    L_140BFF6C0:;
    { u8 _a = (u8)(*(u8*)(r11)), _b = (u8)(0x42ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_140BFF6C9;
    L_140BFF6C6:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BFF6C9:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140BFFAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(rcx + 0x40));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BFFB1B;
    L_140BFFB00:;
    rcx = (u64)(rbx + rbx*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rsi + 0x38))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi + 0x38)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi + 0x38)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BFFAE0_sub_140BFFAE0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BFFB2D;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BFFB00;
    L_140BFFB1B:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BFFB2D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BFFFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) + (0x58ULL)));
    zf = ((u64)(((rbx) + (0x58ULL))) == 0); sf = ((u64)(((rbx) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rax);
    L_140BFFFF7:;
    { u16 _a = (u16)(*(u16*)(rbx - 0x54)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140C00009;
    rcx = (u64)(rbx);
    rax = F_140C00140_sub_140BFFFF0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C0002A;
    L_140C00009:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rbx = (u64)(((rbx) + (0x528ULL)));
    zf = ((u64)(((rbx) + (0x528ULL))) == 0); sf = ((u64)(((rbx) + (0x528ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BFFFF7;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C0002A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_1405B8120_sub_140BC0688(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BC09F0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BC09F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BC09F0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BC09F0(u64, u64, u64, u64);
u64 F_140BB6ED0_sub_140BC09F0(u64, u64, u64, u64);
u64 F_140BC1DC0_sub_140BC09F0(u64, u64, u64, u64);
extern u8 g_rip_142C1F6A0;
extern u8 g_rip_142C1F6F8;
u64 F_14020AD90_sub_140BC9430(u64, u64, u64, u64);
extern u8 g_rip_142C1F578;
extern u8 g_rip_142C1F579;
u64 F_14020ACA0_sub_140BD0450(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BD0450(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140BD0450(u64, u64, u64, u64);
extern u8 g_rip_14278F580;
u64 F_140BDA520_sub_140BD20A0(u64, u64, u64, u64);
u64 F_140BE5560_sub_140BD20A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140BD3110(u64, u64, u64, u64);
extern u8 g_rip_142C206E8;
extern u8 g_rip_142C206E9;
u64 F_14020AD90_sub_140BD3150(u64, u64, u64, u64);
u64 F_140BD0C80_sub_140BD3150(u64, u64, u64, u64);
u64 F_140BD320A_sub_140BD3150(u64, u64, u64, u64);
extern u8 g_rip_142C20660;
u64 F_14020AD90_sub_140BD6A4E(u64, u64, u64, u64);
u64 F_140C0D940_sub_140BDA340(u64, u64, u64, u64);
u64 F_140B68910_sub_140BDB950(u64, u64, u64, u64);
u64 F_140BDB900_sub_140BDB950(u64, u64, u64, u64);
extern u8 g_rip_142C20060;
extern u8 g_rip_142C20061;
u64 F_14020ACA0_sub_140BDCD96(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BDCD96(u64, u64, u64, u64);
u64 F_140A51F20_sub_140BDCD96(u64, u64, u64, u64);
u64 F_140AEDE50_sub_140BE1580(u64, u64, u64, u64);
u64 F_140AEDFD0_sub_140BE1580(u64, u64, u64, u64);
u64 F_140BDDDC0_sub_140BF29DB(u64, u64, u64, u64);
u64 F_140BF2EB4_sub_140BF2DF0(u64, u64, u64, u64);
u64 F_140BF3277_sub_140BF310E(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BF5490(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF5490(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF5490(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BF5490(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BF5490(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF6760(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140BF6760(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BF6760(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BF6760(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BFAE90(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BFAE90(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140BFAE90(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BFAE90(u64, u64, u64, u64);

u64 sub_140BC0688(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + r9*4 + 0x7d) = (u8)(((*(u8*)(rcx + r9*4 + 0x7d)) - ((u8)(r8)) - (cf ? 1 : 0)));
    rax = F_1405B8120_sub_140BC0688(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rbx = (u64)(rsi + 0x44);
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    rdi = (u64)(u32)(r15 + 4);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140BC0688(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rbx = (u64)(rbx + 4);
    return rax;
}

u64 sub_140BC09F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rbx = (u64)(u32)((u8)(r8));
    rax = F_1405B8080_sub_140BC09F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsi + 8);
    rcx = (u64)(rbp);
    *(u8*)(rsi) = (u8)((u8)(rax));
    rax = F_1402AA370_sub_140BC09F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_140BC0B88;
    rdx = (u64)(rsp + 0x40);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_140BC09F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(u32)(*(u8*)(rsi + 0x1d8));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BC0A56;
    *(u8*)(rsi + 0x1d8) = (u8)((u8)(rax));
    rdx = (u64)(u32)((u8)(rax));
    L_140BC0A56:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsi + 0x260)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BC0A67;
    *(u8*)(rsi + 0x260) = (u8)((u8)(rcx));
    L_140BC0A67:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BC0A83;
    r8 = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rsi + 0x18);
    rdx = (u64)(rbp);
    rax = F_140BC1DC0_sub_140BC09F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BC0B88;
    L_140BC0A83:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsi + 0x260)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BC0B3D;
    rdx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rdi));
    rcx = (u64)(rbp);
    rax = F_1405B8120_sub_140BC09F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    rdx = (u64)(rsi + 0x1e8);
    rcx = (u64)(rbp);
    *(u16*)(rsi + 0x1e0) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_140BC09F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x1f0));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140BC0AD4;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BC0B88;
    L_140BC0AD4:;
    rdx = (u64)(rsp + 0x40);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdi));
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_140BC09F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsi + 0x1f8);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x61ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BC0B88;
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbp);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140BC09F0(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi + 0x1f8) = (u8)((u8)(rdi));
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    { u16 _a = (u16)(*(u16*)(rbp + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BC0B88;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi + 0x1f8);
    rcx = (u64)(u32)((u32)(rdi));
    L_140BC0B27:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x61ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BC0B88;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BC0B27;
    goto L_140BC0B45;
    L_140BC0B3D:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    { u16 _a = (u16)(*(u16*)(rbp + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BC0B88;
    L_140BC0B45:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x1d8)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BC0B5B;
    rcx = (u64)(rsi + 0x18);
    rax = F_140BB6ED0_sub_140BC09F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BC0B88;
    L_140BC0B5B:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x260)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BC0B84;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsi + 0x1f8);
    L_140BC0B70:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x61ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BC0B88;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BC0B70;
    L_140BC0B84:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BC0B8A;
    L_140BC0B88:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BC0B8A:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BC9430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((i32)(*(u16*)(rcx + 8)) * (i32)(0x78ULL)));
    rbx = (u64)(*(u16*)(rcx));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BC948A;
    L_140BC9460:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x60)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BC9481;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rdx = (u64)((u64)(&g_rip_142C1F6F8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BC9430(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)(rbp);
    L_140BC9481:;
    rbx = (u64)(((rbx) + (0x78ULL)));
    zf = ((u64)(((rbx) + (0x78ULL))) == 0); sf = ((u64)(((rbx) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BC9460;
    L_140BC948A:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BC94A9;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C1F6A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BC9430(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbp);
    L_140BC94A9:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BCB402(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(rbx)); rdx = 0;
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) >> (0xbULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0xbULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0xbULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rdx);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BCB460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdx = (u64)(rbp); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BCDDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(rcx + 0x48000000) = (u16)(((*(u16*)(rcx + 0x48000000)) + ((u64)(long long)(-0x75LL))));
    zf = ((u16)(((*(u16*)(rcx + 0x48000000)) + ((u64)(long long)(-0x75LL)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x48000000)) + ((u64)(long long)(-0x75LL)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x80ULL)));
    zf = ((u8)((((u8)(rax)) + (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax*4);
    rax = (u64)(rdx + rdx*4);
    r9 = (u64)(r8 + rcx);
    rsi = (u64)(rcx + rax*4);
    return rax;
}

u64 sub_140BCF867(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    return rax;
}

u64 sub_140BCF95A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x60) = (u8)(((*(u8*)(rcx + rcx*4 + 0x60)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rdi)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rdi)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rdi)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u16*)(rax + 0x1a8) = (u16)(((*(u16*)(rax + 0x1a8)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x1b8) = (u16)((u32)(r12));
    rcx = (u64)(((rcx) + (0x240ULL)));
    zf = ((u64)(((rcx) + (0x240ULL))) == 0); sf = ((u64)(((rcx) + (0x240ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BD0450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x50) = (u16)(r12);
    rax = (u64)(rcx);
    r12 = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rsp + 0x60) = (u16)(r15);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140BD057B;
    rdx = (u64)(rcx);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdx = (u64)(rbp); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C1F579));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F578));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD04D7;
    L_140BD04C1:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BD04C1;
    L_140BD04D7:;
    rcx = (u64)(((long long)(rdx) * (long long)(0x610ULL)));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C1F578));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BD0450(rcx, rdx, r8, r9);
    r14 = (u64)(((i32)(*(u16*)(rdi + 8)) * (i32)(0x610ULL)));
    rbx = (u64)(*(u16*)(rdi));
    r15 = (u64)(rax);
    r14 = (u64)(((r14) + (rbx)));
    zf = ((u64)(((r14) + (rbx))) == 0); sf = ((u64)(((r14) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rax);
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BD0547;
    L_140BD0520:;
    rcx = (u64)(rsi);
    rdx = (u64)(rbx);
    r8 = (u64)(u32)(0x610ULL);
    rax = F_1404FEE30_sub_140BD0450(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x610ULL)));
    zf = ((u64)(((rsi) + (0x610ULL))) == 0); sf = ((u64)(((rsi) + (0x610ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x610ULL)));
    zf = ((u64)(((rbx) + (0x610ULL))) == 0); sf = ((u64)(((rbx) + (0x610ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BD0520;
    rbx = (u64)(*(u16*)(rdi));
    L_140BD0547:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BD056F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1F578));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BD0450(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140BD056F:;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(r15);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140BD057E;
    L_140BD057B:;
    r15 = (u64)(*(u16*)(rdi));
    L_140BD057E:;
    rax = (u64)(((i32)(*(u16*)(rdi + 8)) * (i32)(0x610ULL)));
    rcx = (u64)(((long long)(rbp) * (long long)(0x610ULL)));
    r12 = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (r15)));
    zf = ((u64)(((rax) + (r15))) == 0); sf = ((u64)(((rax) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x60));
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BD05BD;
    L_140BD05A2:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD05B2;
    *(u8*)(rax + 4) = (u8)(0ULL);
    *(u8*)(rax + 0x408) = (u8)(0ULL);
    L_140BD05B2:;
    rax = (u64)(((rax) + (0x610ULL)));
    zf = ((u64)(((rax) + (0x610ULL))) == 0); sf = ((u64)(((rax) + (0x610ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BD05A2;
    L_140BD05BD:;
    *(u16*)(rdi + 8) = (u16)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD20A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rsi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r9);
    rax = (u64)((u64)(&g_rip_14278F580));
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BDA520_sub_140BD20A0(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsi + 0x20);
    rdx = (u64)(rdi);
    rax = F_140BE5560_sub_140BD20A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x97ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((((u32)(rax)) - (0x3088274bULL) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14278F580));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BDA520_sub_140BD20A0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD3110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x64ULL)));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(((long long)(rdx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rdx) * (long long)(0x64ULL)));
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140BD3110(rcx, rdx, r8, r9);
    rdx = (u64)(((i32)(*(u16*)(r14 + 8)) * (i32)(0x64ULL)));
    rcx = (u64)(((i32)(*(u16*)(rsi + 8)) * (i32)(0x64ULL)));
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    r8 = (u64)(rbx + rdi);
    return rax;
}

u64 sub_140BD3150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r14))));
    zf = ((u64)(((rcx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BD0C80_sub_140BD3150(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    return F_140BD320A_sub_140BD3150(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BD3189;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C206E8));
    rax = F_14020AD90_sub_140BD3150(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_140BD3189:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C206E8));
    rcx = (u64)((u64)(&g_rip_142C206E9));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD31B7;
    L_140BD31A1:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BD31A1;
    L_140BD31B7:;
    rcx = (u64)(((long long)(rdx) * (long long)(0x64ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_142C206E8));
    return rax;
}

u64 sub_140BD5FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BD5FA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BD5FA0;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BD6A4E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x480e8b48ULL) - (cf ? 1 : 0)));
    rdx = (u64)(u32)((u64)(&g_rip_142C20660));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BD6A4E(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD9000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax) = (u8)(((*(u8*)(rax + rax)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rax + rax)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rax + rax)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rax + rax)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x430) = (u16)(((*(u16*)(rbx + 0x430)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rdi + 0x438));
    *(u16*)(rbx + 0x440) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x43c));
    return rax;
}

u64 sub_140BDA340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rbp = (u64)(*(u16*)(rdx + 8));
    rbx = (u64)(*(u16*)(rdx));
    rbp = (u64)(((rbp) << (3ULL)));
    zf = ((u64)(((rbp) << (3ULL))) == 0); sf = ((u64)(((rbp) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rbx + rbp);
    rbp = (u64)(((long long)(rbp) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140C0D940_sub_140BDA340(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    *(u16*)(rdi) = (u16)(rax);
    rdx = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BDA3A3;
    L_140BDA390:;
    rcx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(rax + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BDA390;
    L_140BDA3A3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BDB790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x820) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    return rax;
    { u64 _xt = (u64)((u32)(r9)); r9 = (u64)(u32)((u32)(rax)); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xb60f9930ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x10) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx) = (u16)((u32)(rdx));
    *(u16*)(rcx + 4) = (u16)((u32)(r8));
    return rax;
}

u64 sub_140BDB950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rdi = (u64)(*(u16*)(rbx + 0x38));
    rcx = (u64)(rax + rax*4);
    rax = (u64)(0x6666666666666667ULL);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rsi = (u64)(rdi + rcx);
    rbp = (u64)(rdx);
    rcx = (u64)(r15 + 0x38);
    rbp = (u64)(((long long)(rbp) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140B68910_sub_140BDB950(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(r15 + 0x38) = (u16)(rax);
    rax = (u64)(rbp);
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x48) = (u16)(rax);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BDB9CF;
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    L_140BDB9B1:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BDB9C2;
    rdx = (u64)(rdi + rbx);
    rcx = (u64)(rbx);
    rax = F_140BDB900_sub_140BDB950(rcx, rdx, r8, r9);
    L_140BDB9C2:;
    rbx = (u64)(((rbx) + (0x50ULL)));
    zf = ((u64)(((rbx) + (0x50ULL))) == 0); sf = ((u64)(((rbx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi + rbx);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BDB9B1;
    L_140BDB9CF:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(r15);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15 + 0x40) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BDCD96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 4) = (u8)(((*(u8*)(rbp + rcx*4 + 4)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 4)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 4)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdi + rcx - 0x4a)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(r14))));
    zf = ((u64)(((rdx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r14))));
    zf = ((u64)(((rcx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A51F20_sub_140BDCD96(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    goto L_140BDCE84;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BDCDF1;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20060));
    rax = F_14020AD90_sub_140BDCD96(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_140BDCDF1:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20060));
    rcx = (u64)((u64)(&g_rip_142C20061));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BDCE26;
    L_140BDCE10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BDCE10;
    L_140BDCE26:;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20060));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BDCD96(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14));
    rbx = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rdx + rdx*4);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A51F20_sub_140BDCD96(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (rdi)));
    zf = ((u64)(((rcx) & (rdi))) == 0); sf = ((u64)(((rcx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    L_140BDCE84:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BDE1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + 0x3b) = (u8)(((*(u8*)(r9 + 0x3b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 + 0x3b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 + 0x3b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x47) = (u8)(((*(u8*)(rdi + 0x47)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rdi + 0x47)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x47)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    r8 = (u64)(rdx + rdx*2);
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    return rax;
}

u64 sub_140BE1580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(((i32)(*(u16*)(rcx + 0x30)) * (i32)(0x528ULL)));
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BE15B4;
    L_140BE1590:;
    rcx = (u64)(rbx + 0x58);
    rax = F_140AEDFD0_sub_140BE1580(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_140AEDE50_sub_140BE1580(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x528ULL)));
    zf = ((u64)(((rbx) + (0x528ULL))) == 0); sf = ((u64)(((rbx) + (0x528ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BE1590;
    *(u16*)(rsi + 0x30) = (u16)(rbp);
    goto L_140BE15B8;
    L_140BE15B4:;
    *(u16*)(rcx + 0x30) = (u16)(rbp);
    L_140BE15B8:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BE836C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)((((u8)(*(u8*)(rbx)) >> ((0ULL) & 7)) | ((u8)(*(u8*)(rbx)) << ((8 - ((0ULL) & 7)) & 7))));
    *(u8*)(rax + rcx*4 + 0x64) = (u8)(((*(u8*)(rax + rcx*4 + 0x64)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rcx*4 + 0x64)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rcx*4 + 0x64)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_140BF29DB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(u32)(((i32)((u32)(rsp)) * (i32)(0xdc677c1ULL)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x80ULL) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BF2A00;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140BF2A00:;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BDDDC0_sub_140BF29DB(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BF2DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rdi);
    return F_140BF2EB4_sub_140BF2DF0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 8) = (u16)(rdi);
    return rax;
}

u64 sub_140BF310E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 0x288) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x290) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r12);
    *(u16*)(rbx + 8) = (u16)(r12);
    return F_140BF3277_sub_140BF310E(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x290));
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rax = (u64)(rcx);
    return rax;
}

u64 sub_140BF5490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140BF5490(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140BF54A8;
    rcx = (u64)(u32)(*(u8*)(rbp - 7));
    L_140BF54A8:;
    r8 = (u64)(u32)(*(u8*)(r14 + 0x14b9));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BF54DF;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF54DF;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140BF5490(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF54DF:;
    r8 = (u64)(u32)(*(u8*)(r14 + 0x14c0));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BF5516;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF5516;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140BF5490(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF5516:;
    r8 = (u64)(u32)(*(u8*)(r14 + 0x14d8));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BF5549;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF5549;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140BF5490(rcx, rdx, r8, r9);
    *(u16*)(rbp - 8) = (u16)(0ULL);
    L_140BF5549:;
    rcx = (u64)(rbp - 0x10);
    rax = F_140A3D480_sub_140BF5490(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(r14 + 0x60);
    L_140BF5560:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF5560;
    rbx = (u64)(*(u16*)(rbp + 0x48));
    rcx = (u64)(rbx);
    rax = F_1405B9730_sub_140BF5490(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(r14 + 0x461);
    L_140BF5580:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF5580;
    rcx = (u64)(rbx);
    rax = F_1405B9730_sub_140BF5490(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    L_140BF55A0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + r14 + 0x862)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF55A0;
    rdx = (u64)(r14 + 0x862);
    rcx = (u64)(rbx);
    rax = F_1405B9730_sub_140BF5490(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    L_140BF55C0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + r8 + 0x873)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF55C0;
    rdx = (u64)(r14 + 0x873);
    rcx = (u64)(rbx);
    rax = F_1405B9730_sub_140BF5490(rcx, rdx, r8, r9);
    L_140BF55E0:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rsi + 0x8f3)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF55E0;
    r8 = (u64)(rsi);
    rdx = (u64)(r14 + 0x8f3);
    rcx = (u64)(rbx);
    rax = F_1405B9730_sub_140BF5490(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r14 + 0x14c0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BF5619;
    rdx = (u64)(u32)(*(u16*)(r14 + 0x14bc));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BF5490(rcx, rdx, r8, r9);
    L_140BF5619:;
    { u8 _a = (u8)(*(u8*)(r14 + 0x14d8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BF5632;
    rdx = (u64)(r14 + 0x14c8);
    rcx = (u64)(rbx);
    rax = F_1402AA790_sub_140BF5490(rcx, rdx, r8, r9);
    L_140BF5632:;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_140BF6760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(0xe083c08b41000000));
    *(u16*)(rbx + rdi - 0x40) = (u16)(((*(u16*)(rbx + rdi - 0x40)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + rdi - 0x40)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + rdi - 0x40)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_140BF6793;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF6793;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BF6760(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF6793:;
    r8 = (u64)(u32)(*(u8*)(rbx + 0xa2));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BF67CA;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF67CA;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BF6760(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF67CA:;
    r8 = (u64)(u32)(*(u8*)(rbx + 0xa3));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BF6801;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF6801;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BF6760(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF6801:;
    r8 = (u64)(u32)(*(u8*)(rbx + 0xa4));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BF6834;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF6834;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BF6760(rcx, rdx, r8, r9);
    *(u16*)(rbp - 8) = (u16)(0ULL);
    L_140BF6834:;
    rcx = (u64)(rbp - 0x10);
    rax = F_140A3D480_sub_140BF6760(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x80));
    rcx = (u64)(r14);
    rax = F_1405B8D10_sub_140BF6760(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x82));
    rcx = (u64)(r14);
    rax = F_1405B8D10_sub_140BF6760(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x84));
    rcx = (u64)(r14);
    rax = F_1405B8C70_sub_140BF6760(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x85));
    rcx = (u64)(r14);
    rax = F_1405B8C70_sub_140BF6760(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x90));
    rcx = (u64)(r14);
    rax = F_1405B8C70_sub_140BF6760(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x91));
    rcx = (u64)(r14);
    rax = F_1405B8C70_sub_140BF6760(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x92));
    rcx = (u64)(r14);
    rax = F_1405B8C70_sub_140BF6760(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x94));
    rcx = (u64)(r14);
    rax = F_1405B8D10_sub_140BF6760(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x96));
    rcx = (u64)(r14);
    rax = F_1405B8D10_sub_140BF6760(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x98));
    rcx = (u64)(r14);
    rax = F_1405B8D10_sub_140BF6760(rcx, rdx, r8, r9);
    L_140BF68D3:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF68D3;
    r8 = (u64)(rsi);
    rdx = (u64)(rbx);
    rcx = (u64)(r14);
    rax = F_1405B9730_sub_140BF6760(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BFAE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BFAE90:;
    rax = (u64)(*(u16*)(rsi + 0x38));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax + r14*8));
    rbx = (u64)(rax + r14*8);
    rax = F_1405B8DB0_sub_140BFAE90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFAE90(rcx, rdx, r8, r9);
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    { u64 _a = (u64)(r14), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BFAE90;
    r15 = (u64)((long long)(short)(*(u16*)(rsi + 0x58)));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BFAEF7;
    r14 = (u64)(rbp);
    L_140BFAED0:;
    rax = (u64)(*(u16*)(rsi + 0x50));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax + r14*8));
    rbx = (u64)(rax + r14*8);
    rax = F_1405B8DB0_sub_140BFAE90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFAE90(rcx, rdx, r8, r9);
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    { u64 _a = (u64)(r14), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BFAED0;
    L_140BFAEF7:;
    r14 = (u64)((long long)(short)(*(u16*)(rsi + 0x70)));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BFAF36;
    L_140BFAF10:;
    rax = (u64)(*(u16*)(rsi + 0x68));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax + rbp*8));
    rbx = (u64)(rax + rbp*8);
    rax = F_1405B8DB0_sub_140BFAE90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFAE90(rcx, rdx, r8, r9);
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u64 _a = (u64)(rbp), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BFAF10;
    L_140BFAF36:;
    r8 = (u64)(u32)(*(u8*)(rsi + 0x10));
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)((u32)(r8));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BFAF73;
    rdx = (u64)(u32)((u8)(r8));
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    *(u8*)(rsp + 0x29) = (u8)((u8)(rcx));
    L_140BFAF73:;
    r8 = (u64)(u32)(*(u8*)(rsi + 0x18));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BFAFAA;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BFAFAA;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BFAE90(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BFAFAA:;
    r8 = (u64)(u32)(*(u8*)(rsi + 0x28));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BFAFE1;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BFAFE1;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BFAE90(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BFAFE1:;
    r8 = (u64)(u32)(*(u8*)(rsi + 0x34));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BFB015;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 1);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BFB015;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BFAE90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140BFB015:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BFAE90(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsi + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFB030;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFAE90(rcx, rdx, r8, r9);
    L_140BFB030:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFB041;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x14));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFAE90(rcx, rdx, r8, r9);
    L_140BFB041:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFB053;
    rdx = (u64)(*(u16*)(rsi + 0x20));
    rcx = (u64)(rdi);
    rax = F_1405B8F90_sub_140BFAE90(rcx, rdx, r8, r9);
    L_140BFB053:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFB064;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x30));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFAE90(rcx, rdx, r8, r9);
    L_140BFB064:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BFF3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_140BFF405;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BFF405:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_1405B8080_sub_140BC4F40(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BC4F40(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BC4F40(u64, u64, u64, u64);
u64 F_140BB5CA0_sub_140BC4F40(u64, u64, u64, u64);
u64 F_140BB7E50_sub_140BC4F40(u64, u64, u64, u64);
u64 F_140BBC620_sub_140BC4F40(u64, u64, u64, u64);
u64 F_140BBC830_sub_140BC4F40(u64, u64, u64, u64);
u64 F_140BC7DA0_sub_140BC4F40(u64, u64, u64, u64);
extern u8 g_rip_142C1F6F9;
u64 F_14020ACA0_sub_140BC8BD0(u64, u64, u64, u64);
extern u8 g_rip_142C1F450;
u64 F_14020AD90_sub_140BCFB40(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BCFDA0(u64, u64, u64, u64);
u64 F_140BD0F90_sub_140BD0CE0(u64, u64, u64, u64);
extern u8 g_rip_14278DF50;
u64 F_1405B8120_sub_140BD4CC0(u64, u64, u64, u64);
u64 F_1402240A0_sub_140BD804A(u64, u64, u64, u64);
u64 F_140BDD8F0_sub_140BD9550(u64, u64, u64, u64);
u64 F_140BDDAB0_sub_140BD9550(u64, u64, u64, u64);
extern u8 g_rip_142BED878;
extern u8 g_rip_142BED879;
u64 F_14020ACA0_sub_140BDD0C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BDD0C0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140BDD138(u64, u64, u64, u64);
extern u8 g_rip_142C20930;
extern u8 g_rip_142C20931;
u64 F_14020ACA0_sub_140BDEDE9(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BDEDE9(u64, u64, u64, u64);
u64 F_140A5D4C0_sub_140BDF187(u64, u64, u64, u64);
u64 F_140B00080_sub_140BDF187(u64, u64, u64, u64);
u64 F_141C455E0_sub_140BE1940(u64, u64, u64, u64);
u64 F_140C496E0_sub_140BE2230(u64, u64, u64, u64);
u64 F_1402240A0_sub_140BE31F0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE9CE0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE9CE0(u64, u64, u64, u64);
extern u8 g_rip_142C1FAB0;
u64 F_14020AD90_sub_140BEF220(u64, u64, u64, u64);
u64 F_1409BFFD0_sub_140BEF220(u64, u64, u64, u64);
u64 F_140A41CC0_sub_140BEF220(u64, u64, u64, u64);
u64 F_140B64310_sub_140BEF220(u64, u64, u64, u64);
u64 F_140C0C4E0_sub_140BEF220(u64, u64, u64, u64);
u64 F_140C0C620_sub_140BEF220(u64, u64, u64, u64);
u64 F_140C499D0_sub_140BEF220(u64, u64, u64, u64);
extern u8 g_rip_142C1F2C8;
extern u8 g_rip_142C1FB98;
u64 F_14020AD90_sub_140BEF430(u64, u64, u64, u64);
u64 F_140C0CB40_sub_140BEF430(u64, u64, u64, u64);
u64 F_140C0D280_sub_140BEF430(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF5DD0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BF5DD0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF8150(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140BF8150(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF95F0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BFA660(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BFA660(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BFA660(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BFA660(u64, u64, u64, u64);
u64 F_140BF99A0_sub_140BFA660(u64, u64, u64, u64);

u64 sub_140BC4F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BC52C4;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140BC4F40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(r14);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BC4F40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp - 0x38);
    rcx = (u64)(r14);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x38) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BC4F40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x38));
    rdx = (u64)(rbp - 0x34);
    rcx = (u64)(r14);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x34) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BC4F40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x34));
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(r14);
    *(u16*)(rbx + 0x34) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x30) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BC4F40(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 0x30));
    rdx = (u64)(rbp - 0x28);
    rcx = (u64)(r14);
    *(u16*)(rbx + 0x38) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x28) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BC4F40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x28));
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(r14);
    *(u16*)(rbx + 0x3c) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BC4F40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x20));
    *(u16*)(rbx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x18));
    { u16 _a = (u16)(*(u16*)(r14 + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BC52C4;
    rcx = (u64)(rbx);
    rax = F_140BB7E50_sub_140BC4F40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BC52C4;
    { u8 _a = (u8)(*(u8*)(r12 + 0x868)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BC502A;
    rcx = (u64)(r12 + 0x548);
    r8 = (u64)(u32)((u8)(r13));
    rdx = (u64)(r14);
    rax = F_140BC7DA0_sub_140BC4F40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BC52C4;
    L_140BC502A:;
    rax = (u64)((long long)(short)(*(u16*)(r12 + 0x458)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BC50E9;
    rcx = (u64)(r15);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)(rcx);
    r13 = (u64)(r15);
    L_140BC5050:;
    rdi = (u64)(*(u16*)(rsi));
    rdx = (u64)(rbp + 0x40);
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140BC4F40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(r14);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x38) = (u8)((u8)(r15));
    rax = F_1405B8080_sub_140BC4F40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x38));
    rsi = (u64)(rdi + 4);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(r14);
    *(u16*)(rsi) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140BC4F40(rcx, rdx, r8, r9);
    *(u8*)(rbx + rdi + 4) = (u8)((u8)(r15));
    rax = (u64)(u32)(*(u16*)(r14 + 0x18));
    { u16 _a = (u16)(*(u16*)(r14 + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BC52C4;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r15));
    L_140BC50B0:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BC52C4;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BC50B0;
    rcx = (u64)(*(u16*)(rbp + 0x50));
    rsi = (u64)(r12 + 0x450);
    rcx = (u64)(((rcx) + (0x44ULL)));
    zf = ((u64)(((rcx) + (0x44ULL))) == 0); sf = ((u64)(((rcx) + (0x44ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)((r13) + 1); zf = ((u64)(r13) == 0);
    *(u16*)(rbp + 0x50) = (u16)(rcx);
    { u64 _a = (u64)(r13), _b = (u64)(*(u16*)(rbp - 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BC5050;
    L_140BC50E9:;
    rax = (u64)((long long)(short)(*(u16*)(r12 + 0x470)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BC5227;
    rcx = (u64)(r15);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    *(u16*)(rbp - 0x20) = (u16)(rcx);
    r13 = (u64)(r15);
    L_140BC5110:;
    rsi = (u64)(*(u16*)(r12 + 0x468));
    rdx = (u64)(rbp + 0x38);
    rsi = (u64)(((rsi) + (rcx)));
    zf = ((u64)(((rsi) + (rcx))) == 0); sf = ((u64)(((rsi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x38) = (u8)((u8)(r15));
    rcx = (u64)(r14);
    rax = F_1405B8080_sub_140BC4F40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u8*)(rbp + 0x40) = (u8)((u8)(r15));
    rbx = (u64)(u32)(rax*4);
    rax = F_1405B8080_sub_140BC4F40(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x50);
    rax = (u64)(u32)((u32)(rdi));
    *(u8*)(rbp + 0x50) = (u8)((u8)(r15));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (2ULL)));
    zf = ((u8)((((u8)(rdi)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140BC4F40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x50));
    rbx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((u8)(rdi));
    rdi = (u64)(rsi + 0x400);
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (2ULL)));
    zf = ((u8)((((u8)(rdx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx*4);
    rcx = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((u32)(rcx));
    rcx = (u64)(r14);
    rax = F_1405B87B0_sub_140BC4F40(rcx, rdx, r8, r9);
    *(u8*)(rsi + rbx) = (u8)((u8)(r15));
    rdx = (u64)(rdi);
    rbx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(r14);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140BC4F40(rcx, rdx, r8, r9);
    *(u8*)(rsi + rbx + 0x400) = (u8)((u8)(r15));
    rax = (u64)(u32)(*(u16*)(r14 + 0x18));
    { u16 _a = (u16)(*(u16*)(r14 + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BC52C4;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r15));
    L_140BC51D0:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BC52C4;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BC51D0;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r15));
    L_140BC51F0:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BC52C4;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BC51F0;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    r13 = (u64)((r13) + 1); zf = ((u64)(r13) == 0);
    rcx = (u64)(((rcx) + (0x800ULL)));
    zf = ((u64)(((rcx) + (0x800ULL))) == 0); sf = ((u64)(((rcx) + (0x800ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(rcx);
    { u64 _a = (u64)(r13), _b = (u64)(*(u16*)(rbp - 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BC5110;
    L_140BC5227:;
    rdi = (u64)(u32)(*(u16*)(r12 + 0x8c8));
    rbx = (u64)(u32)((u32)(r15));
    rsi = (u64)(u32)(*(u8*)(rbp + 0x48));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BC5267;
    L_140BC5240:;
    rax = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((u8)(rsi));
    rcx = (u64)(((long long)(rax) * (long long)(0x108ULL)));
    rdx = (u64)(r14);
    rcx = (u64)(((rcx) + (*(u16*)(r12 + 0x8c0))));
    zf = ((u64)(((rcx) + (*(u16*)(r12 + 0x8c0)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r12 + 0x8c0)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BBC830_sub_140BC4F40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BC52C4;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BC5240;
    L_140BC5267:;
    rbx = (u64)(u32)(*(u16*)(r12 + 0x8e0));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BC52AA;
    L_140BC5280:;
    rax = (u64)(u32)((u32)(r15));
    r8 = (u64)(u32)((u8)(rsi));
    rcx = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    rdx = (u64)(r14);
    rcx = (u64)(((rcx) + (*(u16*)(r12 + 0x8d8))));
    zf = ((u64)(((rcx) + (*(u16*)(r12 + 0x8d8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r12 + 0x8d8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BBC620_sub_140BC4F40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BC52C4;
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BC5280;
    L_140BC52AA:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x18));
    { u16 _a = (u16)(*(u16*)(r14 + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BC52C4;
    rcx = (u64)(r12);
    rax = F_140BB5CA0_sub_140BC4F40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BC52C4;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BC52C6;
    L_140BC52C4:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BC52C6:;
    r15 = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BC8BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    r14 = (u64)(0x7fffffffffffffffULL);
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BC8C2F;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) & (r14)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) & (r14))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) & (r14))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(r8);
    *(u16*)(rdx + 8) = (u16)(r8);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BC8C2F:;
    *(u16*)(rcx + 8) = (u16)(r8);
    rax = (u64)(0x4924924924924925ULL);
    rcx = (u64)(((i32)(*(u16*)(rdx + 8)) * (i32)(0x38ULL)));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rdx));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbp = (u64)(rdx);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rbp = (u64)(((long long)(rbp) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx + rbx);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(rbp);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140BC8C80;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BC8CE5;
    L_140BC8C80:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F6F8));
    rcx = (u64)((u64)(&g_rip_142C1F6F9));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BC8CB6;
    L_140BC8CA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BC8CA0;
    L_140BC8CB6:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r8));
    rdx = (u64)(u32)(0xbULL);
    rcx = (u64)(((long long)(rbp) * (long long)(0x38ULL)));
    r8 = (u64)((u64)(&g_rip_142C1F6F8));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BC8BD0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rbp);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140BC8CE5:;
    rax = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BC8D1E;
    L_140BC8CF0:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rax = (u64)(rax + 0x38);
    *(u16*)(rax - 0x38) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax - 0x28) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rax - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    rbx = (u64)(((rbx) + (0x38ULL)));
    zf = ((u64)(((rbx) + (0x38ULL))) == 0); sf = ((u64)(((rbx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BC8CF0;
    L_140BC8D1E:;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BCFB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x17) = (u8)(((i32)(*(u8*)(rax + 0x17)) >> (0x45ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rax + 0x17)) >> (0x45ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rax + 0x17)) >> (0x45ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1F450));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BCFB40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140BCFB69;
    rsi = (u64)(*(u16*)(rdi));
    L_140BCFB69:;
    rax = (u64)(((i32)(*(u16*)(rdi + 8)) * (i32)(0x44ULL)));
    rcx = (u64)(((long long)(rbx) * (long long)(0x44ULL)));
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BCFBA5;
    L_140BCFB80:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BCFB9C;
    xmm[0] = (u64)(0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(xmm[0]);
    *(u16*)(rax + 0x40) = (u16)((u32)(rdx));
    L_140BCFB9C:;
    rax = (u64)(((rax) + (0x44ULL)));
    zf = ((u64)(((rax) + (0x44ULL))) == 0); sf = ((u64)(((rax) + (0x44ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BCFB80;
    L_140BCFBA5:;
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BCFDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x204f6dbULL) + (cf ? 1 : 0)));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BCFDA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r15);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    goto L_140BCFDC4;
    r15 = (u64)(*(u16*)(rsi));
    L_140BCFDC4:;
    r13 = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(r14 + r14*2);
    rdx = (u64)(r15 + rax*8);
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(r15 + rcx*8);
    r15 = (u64)(*(u16*)(rsp + 0x90));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BCFE08;
    L_140BCFDF0:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BCFDFF;
    xmm[0] = (u64)(0);
    *(u16*)(rax + 0x10) = (u16)(r12);
    *(u16*)(rax) = (u16)(xmm[0]);
    L_140BCFDFF:;
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BCFDF0;
    L_140BCFE08:;
    r12 = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsi + 8) = (u16)(r14);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD0CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BD0D2D;
    L_140BD0D00:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD0D20;
    xmm[0] = (u64)(*(u16*)(rdi));
    rdx = (u64)(rdi + 0x10);
    *(u16*)(rbx) = (u16)(xmm[0]);
    rcx = (u64)(rbx + 0x10);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = F_140BD0F90_sub_140BD0CE0(rcx, rdx, r8, r9);
    L_140BD0D20:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BD0D00;
    L_140BD0D2D:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BD19C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BD19C0:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD19E0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BD19C0;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140BD19E0:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(r10 + 0x118) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x70));
    *(u8*)(r10 + 0x11c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x78));
    *(u8*)(r10 + 0x11d) = (u8)((u8)(rax));
    rax = (u64)(r10);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rdi + rcx*2 - 0x76b7266e) = (u8)(((*(u8*)(rdi + rcx*2 - 0x76b7266e)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi + rcx*2 - 0x76b7266e)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx*2 - 0x76b7266e)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    r15 = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r12 = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278DF50));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rbp + 0x50);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    *(u16*)(rbp - 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    *(u16*)(rbp - 0x10) = (u16)(rax);
    *(u16*)(rbp - 8) = (u16)(rax);
    *(u16*)(rcx + 0xa8) = (u16)(xmm[0]);
    *(u8*)(rbp + 0x50) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    *(u16*)(rbp - 0x10) = (u16)(rax);
    *(u16*)(rbp - 8) = (u16)(rax);
    *(u16*)(rcx + 0xb8) = (u16)(xmm[0]);
    *(u16*)(rcx + 0xc8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    *(u16*)(rcx + 0xd0) = (u16)(xmm[0]);
    *(u16*)(rcx + 0xe0) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BD2DF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x10) = (u16)((u32)(r8));
    *(u8*)(rcx + 0x14) = (u8)((u8)(r9));
    *(u16*)(rcx) = (u16)(xmm[0]);
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rax - 0x74a3cceb)) - (cf ? 1 : 0)));
    rax = (u64)(rcx);
    r9 = (u64)(u32)(0x63ULL);
    r8 = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(r8));
    rax = (u64)(rax + 1);
    return rax;
}

u64 sub_140BD4CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_140BD4CC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140BD4CC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BD7840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BD787D;
    rax = (u64)(rcx + 0x38);
    L_140BD7850:;
    rcx = (u64)(rax - 0x38);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD7870;
    *(u8*)(rax - 0x10) = (u8)(0ULL);
    xmm[0] = (u64)(0);
    *(u8*)(rax) = (u8)(0ULL);
    *(u8*)(rax + 0x10) = (u8)(0ULL);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rax - 0x28) = (u16)(0ULL);
    L_140BD7870:;
    rax = (u64)(((rax) + (0x50ULL)));
    zf = ((u64)(((rax) + (0x50ULL))) == 0); sf = ((u64)(((rax) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax - 0x38);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BD7850;
    L_140BD787D:;
    return rax;
    return rax;
}

u64 sub_140BD804A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rbx - 0x10));
    *(u16*)(rdi) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD807E;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_140BD804A(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)(xmm[0]);
    L_140BD807E:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi + 0x50);
    r8 = (u64)(u32)(0xbb8ULL);
    rdx = (u64)(rbx + 0x40);
    *(u16*)(rdi + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BD9550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BD95E0;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(rcx + 8);
    L_140BD9570:;
    rax = (u64)(u32)(*(u16*)(rdi - 8));
    rdx = (u64)(rdi + 0x30);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x38);
    rax = (u64)(u32)(*(u16*)(rdi - 4));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 4));
    *(u16*)(rbx + 0xc) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xc));
    *(u16*)(rbx + 0x14) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi + 0x28));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    rax = F_140BDDAB0_sub_140BD9550(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x48);
    rcx = (u64)(rbx + 0x50);
    rax = F_140BDD8F0_sub_140BD9550(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x60);
    rcx = (u64)(rbx + 0x68);
    rax = F_140BDD8F0_sub_140BD9550(rcx, rdx, r8, r9);
    rdi = (u64)(rdi + 0x80);
    rbx = (u64)(((rbx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rbx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rbx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rbx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    rax = (u64)(rdi - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BD9570;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140BD95E0:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BDA59E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x14b8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x60) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140BDA71C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx + 0x88) = (u16)(rax);
    return rax;
}

u64 sub_140BDB100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_140BDB126;
    *(u16*)(r14 + 0x508) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(r14 + 0x518) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rax + 0x18));
    *(u16*)(r14 + 0x520) = (u16)((u32)(rax));
    rax = (u64)(r14);
    L_140BDB126:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BDB810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(xmm[3]);
    return rax;
    return rax;
}

u64 sub_140BDD0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BDD0F1;
    L_140BDD0D0:;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(r8 + 0xc);
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BDD0D0;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140BDD0F1:;
    *(u16*)(rsi + 8) = (u16)(r10);
    goto L_140BDD1D3;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BDD11E;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BED878));
    rax = F_14020AD90_sub_140BDD0C0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_140BDD11E:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BED878));
    rcx = (u64)((u64)(&g_rip_142BED879));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BDD156;
    L_140BDD140:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BDD140;
    L_140BDD156:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BED878));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BDD0C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r11 = (u64)(rax);
    r10 = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(r10 + r10*2);
    r9 = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BDD1C1;
    L_140BDD1A0:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(r8 + 0xc);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BDD1A0;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140BDD1C1:;
    *(u16*)(rsi + 8) = (u16)(r10);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r11);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140BDD1D3:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BDD138(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BDD140:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BDD140;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BED878));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BDD138(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r11 = (u64)(rax);
    r10 = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(r10 + r10*2);
    r9 = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BDD1C1;
    L_140BDD1A0:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(r8 + 0xc);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BDD1A0;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140BDD1C1:;
    *(u16*)(rsi + 8) = (u16)(r10);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r11);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BDEDE9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(rbx + rdi);
    r10 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(r10 + r10*2);
    r9 = (u64)(rdx + rax*4);
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BDEE31;
    L_140BDEE10:;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(r8 + 0xc);
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BDEE10;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140BDEE31:;
    *(u16*)(rsi + 8) = (u16)(r10);
    goto L_140BDEF13;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BDEE5E;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20930));
    rax = F_14020AD90_sub_140BDEDE9(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_140BDEE5E:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20930));
    rcx = (u64)((u64)(&g_rip_142C20931));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BDEE96;
    L_140BDEE80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BDEE80;
    L_140BDEE96:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20930));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BDEDE9(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r11 = (u64)(rax);
    r10 = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(r10 + r10*2);
    r9 = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BDEF01;
    L_140BDEEE0:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(r8 + 0xc);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BDEEE0;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140BDEF01:;
    *(u16*)(rsi + 8) = (u16)(r10);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r11);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140BDEF13:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BDF187(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x3e8));
    *(u16*)(rbx + 0x3e8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x3f8));
    *(u16*)(rbx + 0x3f8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x408));
    *(u16*)(rbx + 0x408) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x418));
    *(u16*)(rbx + 0x418) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x41c));
    *(u16*)(rbx + 0x41c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x420));
    rdx = (u64)(((rdx) + (0x428ULL)));
    zf = ((u64)(((rdx) + (0x428ULL))) == 0); sf = ((u64)(((rdx) + (0x428ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x420) = (u16)((u32)(rax));
    rax = F_140A5D4C0_sub_140BDF187(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x440);
    rcx = (u64)(rbx + 0x440);
    rax = F_140A5D4C0_sub_140BDF187(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x458);
    rcx = (u64)(rbx + 0x458);
    rax = F_140A5D4C0_sub_140BDF187(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x470);
    rcx = (u64)(rbx + 0x470);
    rax = F_140B00080_sub_140BDF187(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x488));
    *(u16*)(rbx + 0x488) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x490));
    *(u16*)(rbx + 0x490) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rdi + 0x498));
    *(u8*)(rbx + 0x498) = (u8)((u8)(rax));
    rax = (u64)(rbx);
    xmm[0] = (u64)(*(u16*)(rdi + 0x4a0));
    *(u16*)(rbx + 0x4a0) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BE0500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 0x38b));
    r9 = (u64)(rdx);
    rdx = (u64)(rcx);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(r9 + 0x38b)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_140BE059C;
    if ((!cf && !zf)) goto L_140BE0599;
    rax = (u64)(u32)(*(u8*)(rcx + 0x38c));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(r9 + 0x38c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_140BE059C;
    if ((!cf && !zf)) goto L_140BE0599;
    rax = (u64)(u32)(*(u8*)(rcx + 0x38d));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(r9 + 0x38d)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_140BE059C;
    if ((!cf && !zf)) goto L_140BE0599;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(r9));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140BE059C;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140BE0599;
    rax = (u64)(u32)(*(u16*)(rcx + 4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r9 + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BE059C;
    if ((!zf && (sf == of))) goto L_140BE0599;
    { u8 _a = (u8)(*(u8*)(rcx + 0x394)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE0578;
    rax = (u64)(u32)(*(u16*)(rcx + 0x390));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r9 + 0x390)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BE059C;
    if ((!zf && (sf == of))) goto L_140BE0599;
    L_140BE0578:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdx + 0x398);
    r9 = (u64)(((r9) - (rdx)));
    zf = ((u64)(r9) == (u64)(rdx)); cf = ((u64)(r9) < (u64)(rdx)); sf = ((u64)(((r9) - (rdx))) >> (63)) & 1; of = 0;
    L_140BE0584:;
    rdx = (u64)(u32)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(r9 + rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140BE059C;
    if ((!cf && !zf)) goto L_140BE0599;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BE0584;
    L_140BE0599:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BE059C:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140BE14A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(0ULL);
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0x148) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x150) = (u16)(rax);
    *(u16*)(rcx + 0x138) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x158) = (u16)((u16)(rax));
    *(u8*)(rcx + 0x15a) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BE1660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x470) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(r11 - 0x10) = (u16)(rdx);
    *(u16*)(rcx + 0x430) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x478) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(r11 - 0x10) = (u16)(rdx);
    *(u16*)(rcx + 0x440) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x488) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0x4a0) = (u16)(rdx);
    *(u16*)(rcx + 0x4b8) = (u16)(rdx);
    *(u16*)(rcx + 0x450) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x4d0) = (u16)(rdx);
    *(u16*)(rcx + 0x4e0) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x4e8) = (u16)(rdx);
    *(u8*)(rcx + 0x4f0) = (u8)((u8)(rax));
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(r11 - 0x10) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(r11 - 0x10) = (u16)(rdx);
    *(u16*)(rcx + 0x460) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0x4f8) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x508) = (u16)(rdx);
    *(u8*)(rcx + 0x510) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x514) = (u16)((u32)(rdx));
    *(u8*)(rcx + 0x518) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x51c) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x520) = (u16)((u16)(rax));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BE17F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp) = (u8)(((*(u8*)(rsp)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x58) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x38) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x4c) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x54) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BE1940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax - 0x73)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141C455E0_sub_140BE1940(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0x14) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rax + 0x18));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x30) = (u16)(rdi);
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) & ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (*(u8*)(rcx - 0x7970e503))));
    zf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rcx - 0x7970e503)))) == 0); sf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rcx - 0x7970e503)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rax - 0x3fccb04a))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x3fccb04a)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x3fccb04a)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_140BE1BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rsi = (u64)(u32)((((u32)(rsi)) + (*(u16*)(rbx - 0x5be98a5a)) + (cf ? 1 : 0)));
    rdx = (rdx & ~0xFFULL) | (u8)(0x61ULL);
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0x10) = (u16)((u16)(rax));
    return rax;
}

u64 sub_140BE1CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0ULL);
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x28) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BE2230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx + 0xe0);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rbp);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    rsi = (u64)(u32)(rbp + 6);
    *(u16*)(rcx + 0x18) = (u16)((u16)(rbp));
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x24) = (u16)(rbp);
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rbp));
    *(u16*)(rcx + 0x30) = (u16)(rbp);
    *(u16*)(rcx + 0x38) = (u16)(rbp);
    *(u16*)(rcx + 0x40) = (u16)(rbp);
    *(u16*)(rcx + 0x48) = (u16)(rbp);
    *(u16*)(rcx + 0x50) = (u16)(rbp);
    *(u8*)(rcx + 0x58) = (u8)((u8)(rbp));
    *(u16*)(rcx + 0x1c) = (u16)(rbp);
    L_140BE2290:;
    rcx = (u64)(rdi - 0x78);
    *(u16*)(rdi - 0x80) = (u16)((u32)(rbp));
    rax = F_140C496E0_sub_140BE2230(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((u32)(rbp));
    rdi = (u64)(rdi + 0x88);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE2290;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x390) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x3a0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3b0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3c0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3d0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3e0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3f0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x400) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x410) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x420) = (u16)(rax);
    *(u16*)(rbx + 0x428) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x438) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rbx + 0x448) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BE22D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x3d0) = (u16)(((*(u16*)(rbx + 0x3d0)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x3e0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3f0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x400) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x410) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x420) = (u16)(rax);
    *(u16*)(rbx + 0x428) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x438) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rbx + 0x448) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BE2900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbx + 0x24);
    *(u16*)(rdi + 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x156));
    *(u8*)(rdi + 0x156) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x157));
    *(u8*)(rdi + 0x157) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x158));
    *(u8*)(rdi + 0x158) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x159));
    *(u8*)(rdi + 0x159) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbx + 0x160));
    *(u16*)(rdi + 0x160) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x168));
    *(u16*)(rdi + 0x168) = (u16)((u32)(rax));
    L_140BE2960:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BE2980;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE2960;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BE2980:;
    rax = (u64)(rdi + 0x55);
    r8 = (u64)(u32)(0x100ULL);
    rdx = (u64)(rbx + 0x55);
    L_140BE2990:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BE29B0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE2990;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140BE29B0:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BE31F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402240A0_sub_140BE31F0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 8) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(rdi + 0x20));
    { u8 _a = (u8)(*(u8*)(rbx + 0x20)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE3220;
    *(u8*)(rbx + 0x20) = (u8)((u8)(rax));
    L_140BE3220:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x38));
    { u8 _a = (u8)(*(u8*)(rbx + 0x38)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE322C;
    *(u8*)(rbx + 0x38) = (u8)((u8)(rax));
    L_140BE322C:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x4c));
    { u8 _a = (u8)(*(u8*)(rbx + 0x4c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE3238;
    *(u8*)(rbx + 0x4c) = (u8)((u8)(rax));
    L_140BE3238:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x54));
    { u8 _a = (u8)(*(u8*)(rbx + 0x54)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE3244;
    *(u8*)(rbx + 0x54) = (u8)((u8)(rax));
    L_140BE3244:;
    xmm[0] = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rbx + 0x58);
    r8 = (u64)(u32)(0xbb7ULL);
    rdx = (u64)(rdi + 0x58);
    *(u16*)(rbx + 0x18) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x28));
    *(u16*)(rbx + 0x28) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rbx + 0x38) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rbx + 0x50) = (u16)(rax);
    L_140BE3280:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BE32A0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE3280;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BE32A0:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BE3250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi + 0x58);
    *(u16*)(rbx + 0x18) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x28));
    *(u16*)(rbx + 0x28) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rbx + 0x38) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rbx + 0x50) = (u16)(rax);
    L_140BE3280:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BE32A0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE3280;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BE32A0:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BE3670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(rdx + 0x38));
    { u8 _a = (u8)(*(u8*)(rcx + 0x38)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE369A;
    *(u8*)(rcx + 0x38) = (u8)((u8)(rax));
    L_140BE369A:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x44));
    { u8 _a = (u8)(*(u8*)(rcx + 0x44)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE36A6;
    *(u8*)(rcx + 0x44) = (u8)((u8)(rax));
    L_140BE36A6:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x4c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x4c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140BE36C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    { u8 _a = (u8)(*(u8*)(rcx + 0x58)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE36CA;
    *(u8*)(rcx + 0x58) = (u8)((u8)(rax));
    L_140BE36CA:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x78));
    *(u8*)(rcx + 0x78) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x79));
    *(u8*)(rcx + 0x79) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x90));
    { u8 _a = (u8)(*(u8*)(rcx + 0x90)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE36ED;
    *(u8*)(rcx + 0x90) = (u8)((u8)(rax));
    L_140BE36ED:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xa8));
    { u8 _a = (u8)(*(u8*)(rcx + 0xa8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE3702;
    *(u8*)(rcx + 0xa8) = (u8)((u8)(rax));
    L_140BE3702:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xc0));
    { u8 _a = (u8)(*(u8*)(rcx + 0xc0)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE3717;
    *(u8*)(rcx + 0xc0) = (u8)((u8)(rax));
    L_140BE3717:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xd8));
    { u8 _a = (u8)(*(u8*)(rcx + 0xd8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE372C;
    *(u8*)(rcx + 0xd8) = (u8)((u8)(rax));
    L_140BE372C:;
    rdx = (u64)(rcx + 0xe0);
    rcx = (u64)(u32)(7ULL);
    rax = (u64)(rdi + 0xe0);
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BE3860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x90) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x98));
    *(u16*)(rbx + 0x98) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0xa8));
    *(u16*)(rbx + 0xa8) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0xb0));
    *(u16*)(rbx + 0xb0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0xc0));
    return rax;
}

u64 sub_140BE38A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0xc8) = (u8)(((*(u8*)(rdi + 0xc8)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0xc8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0xd8));
    *(u16*)(rbx + 0xd8) = (u16)(xmm[1]);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BE9CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0xf) = (u8)(((*(u8*)(rbx + rcx*4 - 0xf)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0xf)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0xf)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(3ULL);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BE9CF0:;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r13));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140BE9CE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rbx = (u64)(rbx + 4);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE9CF0;
    xmm[0] = (u64)(0);
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x40) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140BE9CE0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140BE9CE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 4) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x40) = (u8)((u8)(r13));
    rax = F_1405B8080_sub_140BE9CE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rsi);
    *(u8*)(rbp + 0x48) = (u8)((u8)(r13));
    rbx = (u64)(u32)(rax*4);
    rax = F_1405B8080_sub_140BE9CE0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x40);
    rax = (u64)(u32)((u32)(rdi));
    *(u8*)(rbp + 0x40) = (u8)((u8)(r13));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (2ULL)));
    zf = ((u8)((((u8)(rdi)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 8) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140BE9CE0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((u8)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (2ULL)));
    zf = ((u8)((((u8)(rbx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x40) = (u8)((u8)(r13));
    rax = (u64)(u32)(rcx + rcx);
    return rax;
}

u64 sub_140BEDA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rdx);
    r8 = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BEDA7E;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BEDA7E:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rdx + 0x10));
    *(u8*)(rcx + 0x10) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x44));
    *(u16*)(rcx + 0x44) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x48));
    *(u8*)(rcx + 0x48) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x49));
    *(u8*)(rcx + 0x49) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x4c));
    *(u16*)(rcx + 0x4c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x54));
    *(u16*)(rcx + 0x54) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x58));
    *(u16*)(rcx + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x5c));
    *(u16*)(rcx + 0x5c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BEF220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BEF242;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BEF242:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rdx = (u64)(((rdx) + (0x10ULL)));
    zf = ((u64)(((rdx) + (0x10ULL))) == 0); sf = ((u64)(((rdx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C499D0_sub_140BEF220(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x88));
    rbp = (u64)(rbx + 0x90);
    *(u8*)(rdi + 0x88) = (u8)((u8)(rax));
    rsi = (u64)(rdi + 0x90);
    rax = (u64)(u32)(*(u8*)(rbx + 0x89));
    *(u8*)(rdi + 0x89) = (u8)((u8)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BEF2BB;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BEF2B0;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C1FAB0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BEF220(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_140BEF2B0:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140C0C620_sub_140BEF220(rcx, rdx, r8, r9);
    L_140BEF2BB:;
    rbp = (u64)(rbx + 0xa8);
    rsi = (u64)(rdi + 0xa8);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BEF2E1;
    rcx = (u64)(rsi);
    rax = F_140A41CC0_sub_140BEF220(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140B64310_sub_140BEF220(rcx, rdx, r8, r9);
    L_140BEF2E1:;
    rbp = (u64)(rbx + 0xc0);
    rsi = (u64)(rdi + 0xc0);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BEF323;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BEF318;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BEF220(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_140BEF318:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1409BFFD0_sub_140BEF220(rcx, rdx, r8, r9);
    L_140BEF323:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(((rbx) + (0xd8ULL)));
    zf = ((u64)(((rbx) + (0xd8ULL))) == 0); sf = ((u64)(((rbx) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(((rdi) + (0xd8ULL)));
    zf = ((u64)(((rdi) + (0xd8ULL))) == 0); sf = ((u64)(((rdi) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BEF36F;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BEF364;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C1FA80));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BEF220(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0ULL);
    L_140BEF364:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140C0C4E0_sub_140BEF220(rcx, rdx, r8, r9);
    L_140BEF36F:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BEF430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rdi + 0x428);
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    rcx = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)((u32)(rcx));
    xmm[0] = (u64)(*(u16*)(rbx + 0x3c8));
    *(u16*)(rdi + 0x3c8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x3d8));
    *(u16*)(rdi + 0x3d8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x3e8));
    *(u16*)(rdi + 0x3e8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x3f8));
    *(u16*)(rdi + 0x3f8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x408));
    *(u16*)(rdi + 0x408) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x418));
    *(u16*)(rdi + 0x418) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x420));
    *(u16*)(rdi + 0x420) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x488));
    *(u16*)(rdi + 0x488) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x490));
    *(u16*)(rdi + 0x490) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rbx + 0x498));
    *(u8*)(rdi + 0x498) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rbx + 0x4a0));
    *(u16*)(rdi + 0x4a0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x41c));
    *(u16*)(rdi + 0x41c) = (u16)((u32)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BEF51C;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BEF511;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(r14 - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1F2C8));
    rax = F_14020AD90_sub_140BEF430(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(r14);
    L_140BEF511:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140C0D280_sub_140BEF430(rcx, rdx, r8, r9);
    L_140BEF51C:;
    rbp = (u64)(rbx + 0x440);
    rsi = (u64)(rdi + 0x440);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BEF559;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BEF54E;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C1F2C8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BEF430(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(r14);
    L_140BEF54E:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140C0D280_sub_140BEF430(rcx, rdx, r8, r9);
    L_140BEF559:;
    rbp = (u64)(rbx + 0x458);
    rsi = (u64)(rdi + 0x458);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BEF596;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BEF58B;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C1F2C8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BEF430(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(r14);
    L_140BEF58B:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140C0D280_sub_140BEF430(rcx, rdx, r8, r9);
    L_140BEF596:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(((rbx) + (0x470ULL)));
    zf = ((u64)(((rbx) + (0x470ULL))) == 0); sf = ((u64)(((rbx) + (0x470ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(((rdi) + (0x470ULL)));
    zf = ((u64)(((rdi) + (0x470ULL))) == 0); sf = ((u64)(((rdi) + (0x470ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BEF5DD;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BEF5D2;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C1FB98));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BEF430(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(r14);
    L_140BEF5D2:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140C0CB40_sub_140BEF430(rcx, rdx, r8, r9);
    L_140BEF5DD:;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BF5DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF5DE7;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140BF5DD0(rcx, rdx, r8, r9);
    *(u16*)(rbp - 8) = (u16)(0ULL);
    L_140BF5DE7:;
    rcx = (u64)(rbp - 0x10);
    rax = F_140A3D480_sub_140BF5DD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BF8150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BF8150(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140BF8150(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_140BF95F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BF95F0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 4));
    return rax;
}

u64 sub_140BFA660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x5588f94d) = (u8)((((u8)(*(u8*)(rax + 0x5588f94d)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax + 0x5588f94d)) << ((8 - ((1ULL) & 7)) & 7))));
    cf = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BFA67E;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140BFA660(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BFA67E:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x51)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFA6B5;
    r8 = (u64)(u32)(*(u8*)(rdi + 0x50));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BFA6B5;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 1);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rax));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BFA6B5;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140BFA660(rcx, rdx, r8, r9);
    *(u16*)(rbp - 8) = (u16)(0ULL);
    L_140BFA6B5:;
    rcx = (u64)(rbp - 0x10);
    rax = F_140A3D480_sub_140BFA660(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xe0);
    rdx = (u64)(rsi);
    rax = F_140BF99A0_sub_140BFA660(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r12 = (r12 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFA6E5;
    rdx = (u64)(rdi + 0x28);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140BFA660(rcx, rdx, r8, r9);
    L_140BFA6E5:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x44)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFA6F6;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x40));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BFA660(rcx, rdx, r8, r9);
    L_140BFA6F6:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x4c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFA707;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x48));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BFA660(rcx, rdx, r8, r9);
    L_140BFA707:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x58)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFA718;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x54));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BFA660(rcx, rdx, r8, r9);
    L_140BFA718:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x90)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFA730;
    rdx = (u64)(rdi + 0x80);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140BFA660(rcx, rdx, r8, r9);
    L_140BFA730:;
    { u8 _a = (u8)(*(u8*)(rdi + 0xa8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFA748;
    rdx = (u64)(rdi + 0x98);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140BFA660(rcx, rdx, r8, r9);
    L_140BFA748:;
    { u8 _a = (u8)(*(u8*)(rdi + 0xc0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFA760;
    rdx = (u64)(rdi + 0xb0);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140BFA660(rcx, rdx, r8, r9);
    L_140BFA760:;
    { u8 _a = (u8)(*(u8*)(rdi + 0xd8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BFA778;
    rdx = (u64)(rdi + 0xc8);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140BFA660(rcx, rdx, r8, r9);
    L_140BFA778:;
    r15 = (u64)((long long)(short)(*(u16*)(rdi + 0x68)));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BFA7F5;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BFA790:;
    rbx = (u64)(*(u16*)(rdi + 0x60));
    rcx = (u64)(rsi);
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1402AA790_sub_140BFA660(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x11));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140BFA660(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x12));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140BFA660(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rbp - 0x10) = (u16)(rsi);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BFA7D8;
    *(u8*)(rbp - 8) = (u8)((u8)(rcx));
    *(u8*)(rbp - 7) = (u8)(1ULL);
    L_140BFA7D8:;
    rcx = (u64)(rbp - 0x10);
    rax = F_140A3D480_sub_140BFA660(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x18ULL)));
    zf = ((u64)(((r14) + (0x18ULL))) == 0); sf = ((u64)(((r14) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BFA790;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    L_140BFA7F5:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)((u8)(r12));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
