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

u64 F_1405B8120_sub_140BC0610(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BC0610(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BC0E70(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140BC0E70(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BC0E70(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BC39D0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BC7909(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BC7DA0(u64, u64, u64, u64);
extern u8 g_rip_142C1F398;
extern u8 g_rip_142C1F399;
u64 F_14020ACA0_sub_140BC8660(u64, u64, u64, u64);
u64 F_140BC8990_sub_140BC8660(u64, u64, u64, u64);
extern u8 g_rip_142C20530;
extern u8 g_rip_142C20531;
u64 F_14020ACA0_sub_140BC8EB0(u64, u64, u64, u64);
u64 F_140B82060_sub_140BC8EB0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140BC9E50(u64, u64, u64, u64);
extern u8 g_rip_142C1F750;
extern u8 g_rip_142C1F751;
u64 F_14020ACA0_sub_140BCA780(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BCA780(u64, u64, u64, u64);
u64 F_140BC8BD0_sub_140BCA780(u64, u64, u64, u64);
extern u8 g_rip_142C1F6A1;
extern u8 g_rip_142C204C9;
extern u8 g_rip_142C1FD08;
u64 F_14020AD90_sub_140BCB020(u64, u64, u64, u64);
extern u8 g_rip_142C20590;
extern u8 g_rip_142C20591;
extern u8 g_rip_142C1F4B0;
u64 F_14020AD90_sub_140BCBC40(u64, u64, u64, u64);
extern u8 g_rip_142C1F5A8;
u64 F_14020AD90_sub_140BCBE50(u64, u64, u64, u64);
u64 F_140BCBF0B_sub_140BCBE50(u64, u64, u64, u64);
extern u8 g_rip_142C1F7B1;
u64 F_1404FF610_sub_140BCC530(u64, u64, u64, u64);
extern u8 g_rip_142C1F7E8;
extern u8 g_rip_142C1FD30;
extern u8 g_rip_142C1FD31;
u64 F_14020ACA0_sub_140BCD140(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BCD140(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140BCD140(u64, u64, u64, u64);
extern u8 g_rip_142C1FE88;
extern u8 g_rip_142C20460;
extern u8 g_rip_142C20461;
u64 F_14020ACA0_sub_140BCDB88(u64, u64, u64, u64);
extern u8 g_rip_142C20560;
u64 F_14020ACA0_sub_140BCDEE0(u64, u64, u64, u64);
extern u8 g_rip_142C1FDF8;
extern u8 g_rip_142C1FDF9;
extern u8 g_rip_142C1F600;
extern u8 g_rip_142C1F601;
extern u8 g_rip_142BE6E80;
u64 F_14020ACA0_sub_140BCF880(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BCF880(u64, u64, u64, u64);
u64 F_140B86800_sub_140BCF880(u64, u64, u64, u64);
extern u8 g_rip_142C1F4E0;
u64 F_14020AD90_sub_140BD0A40(u64, u64, u64, u64);
extern u8 g_rip_142C20501;
extern u8 g_rip_142C20500;
u64 F_1405B8080_sub_140BD2440(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BD2440(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BD2500(u64, u64, u64, u64);
extern u8 g_rip_14278D230;
u64 F_1405B8080_sub_140BD2700(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BD2700(u64, u64, u64, u64);
extern u8 g_rip_14278D410;
u64 F_14020AD90_sub_140BD37BB(u64, u64, u64, u64);
extern u8 g_rip_142F2FE08;
extern u8 g_rip_142F2FE10;
extern u8 g_rip_142F2FE18;
extern u8 g_rip_142F2FE20;
extern u8 g_rip_142F2FE28;
extern u8 g_rip_142F2FE30;
extern u8 g_rip_142F2FE40;
extern u8 g_rip_142F2FE48;
extern u8 g_rip_142F2FE58;
extern u8 g_rip_142F2FE80;
extern u8 g_rip_142F2FE88;
extern u8 g_rip_142F2FEB0;
extern u8 g_rip_142F2FEB8;
extern u8 g_rip_142F2FEC0;
extern u8 g_rip_142F2FEC8;
extern u8 g_rip_142F2FED0;
extern u8 g_rip_142F2FED8;
u64 F_1402AA370_sub_140BD4350(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BD4460(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BD4480(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BD44F0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BD45F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BD45F0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BD45F0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BD45F0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BD4760(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BD4D80(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BD4D80(u64, u64, u64, u64);
u64 F_140BD56A4_sub_140BD5577(u64, u64, u64, u64);
u64 F_12E97721A_sub_140BD58E0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BD5AAE(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BD5AAE(u64, u64, u64, u64);
extern u8 g_rip_142C20690;
extern u8 g_rip_142C20691;
u64 F_14020ACA0_sub_140BD5F10(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BD6310(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BD658E(u64, u64, u64, u64);
u64 F_140AD9BB0_sub_140BD6BD0(u64, u64, u64, u64);
u64 F_140BD3AA0_sub_140BD6BD0(u64, u64, u64, u64);
extern u8 g_rip_142C206B8;
u64 F_14020AD90_sub_140BD6C30(u64, u64, u64, u64);
u64 F_140AC8E70_sub_140BD6C30(u64, u64, u64, u64);
u64 F_140BD3A90_sub_140BD6C30(u64, u64, u64, u64);
u64 F_140AC8E70_sub_140BD6C8E(u64, u64, u64, u64);
u64 F_140BD2730_sub_140BD6C8E(u64, u64, u64, u64);
u64 F_140BD3AD0_sub_140BD6C8E(u64, u64, u64, u64);
u64 F_140BD3B20_sub_140BD6C8E(u64, u64, u64, u64);
u64 F_140BD3BC0_sub_140BD6C8E(u64, u64, u64, u64);
u64 F_140BD2410_sub_140BD6D1F(u64, u64, u64, u64);
u64 F_140BD3AF0_sub_140BD6D1F(u64, u64, u64, u64);
u64 F_140BD2C60_sub_140BD6DEA(u64, u64, u64, u64);
u64 F_140BD3B90_sub_140BD6DEA(u64, u64, u64, u64);
u64 F_140AEA600_sub_140BD8DBA(u64, u64, u64, u64);
u64 F_140B641D0_sub_140BD8DBA(u64, u64, u64, u64);
u64 F_140B64310_sub_140BD8DBA(u64, u64, u64, u64);
u64 F_140C0D280_sub_140BD901D(u64, u64, u64, u64);
u64 F_140C0D280_sub_140BD9057(u64, u64, u64, u64);
u64 F_18CEF1BD0_sub_140BD927A(u64, u64, u64, u64);
u64 F_140C0CE30_sub_140BD9290(u64, u64, u64, u64);
u64 F_110C0DF4A_sub_140BD9700(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BD99E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BD9B30(u64, u64, u64, u64);
u64 F_140443350_sub_140BD9B30(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BDA21B(u64, u64, u64, u64);
u64 F_140BDA537_sub_140BDA4B0(u64, u64, u64, u64);
u64 F_140C0D280_sub_140BDAE90(u64, u64, u64, u64);
u64 F_140A5B660_sub_140BDB090(u64, u64, u64, u64);
u64 F_140C493E0_sub_140BDC070(u64, u64, u64, u64);
extern u8 g_rip_142C1FC28;
u64 F_14020AD90_sub_140BDC2B0(u64, u64, u64, u64);
u64 F_140A3FE30_sub_140BDC7A4(u64, u64, u64, u64);
extern u8 g_rip_142C1FAE0;
u64 F_1404FEE30_sub_140BDCB46(u64, u64, u64, u64);
extern u8 g_rip_142C20750;
extern u8 g_rip_142C20751;
u64 F_14020AD90_sub_140BDD2B9(u64, u64, u64, u64);
u64 F_140BDD38A_sub_140BDD2B9(u64, u64, u64, u64);
u64 F_140BD8100_sub_140BDD7B0(u64, u64, u64, u64);
u64 F_140BD9550_sub_140BDD7B0(u64, u64, u64, u64);
extern u8 g_rip_142C20848;
extern u8 g_rip_142C20849;
u64 F_14020ACA0_sub_140BDDB9E(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BDDB9E(u64, u64, u64, u64);
extern u8 g_rip_142C1F2F0;
u64 F_14020ACA0_sub_140BDE4BA(u64, u64, u64, u64);
u64 F_140B61190_sub_140BDE4BA(u64, u64, u64, u64);
u64 F_140C0D030_sub_140BDE4BA(u64, u64, u64, u64);
u64 F_1423635C0_sub_140BE10C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BE11B0(u64, u64, u64, u64);
u64 F_140C496E0_sub_140BE1840(u64, u64, u64, u64);
u64 F_140A40800_sub_140BE1B20(u64, u64, u64, u64);
u64 F_140BD7CA0_sub_140BE1D30(u64, u64, u64, u64);
u64 F_140A3FD60_sub_140BE1E50(u64, u64, u64, u64);
u64 F_140C496E0_sub_140BE2360(u64, u64, u64, u64);
u64 F_1409A5350_sub_140BE2580(u64, u64, u64, u64);
u64 F_140AF4770_sub_140BE2580(u64, u64, u64, u64);
u64 F_140AFFC50_sub_140BE2580(u64, u64, u64, u64);
u64 F_1409DD190_sub_140BE28C0(u64, u64, u64, u64);
extern u8 g_rip_150B030E6;
u64 F_140A5B660_sub_140BE30E0(u64, u64, u64, u64);
u64 F_140BFD750_sub_140BE30E0(u64, u64, u64, u64);
u64 F_1402240A0_sub_140BE3200(u64, u64, u64, u64);
u64 F_140BDCAF0_sub_140BE32B0(u64, u64, u64, u64);
u64 F_140C49730_sub_140BE32B0(u64, u64, u64, u64);
u64 F_1409A5350_sub_140BE3590(u64, u64, u64, u64);
u64 F_140B00080_sub_140BE3840(u64, u64, u64, u64);
u64 F_1409A5350_sub_140BE40A0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE4270(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE4270(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE4530(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE4530(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE49C8(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE53C0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE53C0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BE53C0(u64, u64, u64, u64);
u64 F_140A9DAA0_sub_140BE53C0(u64, u64, u64, u64);
u64 F_140B75E70_sub_140BE53C0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BE5590(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE5590(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE5610(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE56E2(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE5B60(u64, u64, u64, u64);
u64 F_140BD7290_sub_140BE5B60(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE6470(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE65D0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE6798(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE6870(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE6870(u64, u64, u64, u64);
u64 F_141C48990_sub_140BE6870(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE7430(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE7430(u64, u64, u64, u64);
u64 F_140C113E0_sub_140BE7430(u64, u64, u64, u64);
u64 F_140C49850_sub_140BE7430(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE7620(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE7620(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BE7620(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BE76A0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE76B3(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE76B3(u64, u64, u64, u64);
u64 F_140C0FE00_sub_140BE76B3(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BE7A80(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE7A80(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE7A80(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BE7A80(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BE7A80(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE7D10(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BE84B0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE84B0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE87C0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BE87C0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE8A74(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BE8B90(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BE9380(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE9380(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE9410(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BE99B0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BEA010(u64, u64, u64, u64);
u64 F_140BEA07F_sub_140BEA010(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BEA2C0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BEA2C0(u64, u64, u64, u64);
u64 F_140B800F0_sub_140BEA35A(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BEA5DC(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BEA5DC(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BEA610(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BEA940(u64, u64, u64, u64);
u64 F_140C49850_sub_140BEA940(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BEB530(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BEB530(u64, u64, u64, u64);
u64 F_140C0FB40_sub_140BEB530(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BEB5B9(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BEBA70(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BEBBA0(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_140BEBCA7(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BEBCA7(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BEC200(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BEC3F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BEC4B7(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BEC4B7(u64, u64, u64, u64);
u64 F_140C12E40_sub_140BEC4B7(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BEC5F1(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BEC7F0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BEC7F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BEC8A0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BECBF0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BECE50(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BECE50(u64, u64, u64, u64);
u64 F_140A41D30_sub_140BEDF60(u64, u64, u64, u64);
u64 F_140B64460_sub_140BEDF60(u64, u64, u64, u64);
u64 F_140BDC160_sub_140BEDF60(u64, u64, u64, u64);
u64 F_140BDC290_sub_140BEDF60(u64, u64, u64, u64);
u64 F_1423635C0_sub_140BEEF60(u64, u64, u64, u64);
u64 F_142363660_sub_140BEEF60(u64, u64, u64, u64);
u64 F_140C499D0_sub_140BEF252(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BEF2A1(u64, u64, u64, u64);
u64 F_140A41CC0_sub_140BEF2A1(u64, u64, u64, u64);
u64 F_140B64310_sub_140BEF2A1(u64, u64, u64, u64);
u64 F_140C0C620_sub_140BEF2A1(u64, u64, u64, u64);
u64 F_140BEFB85_sub_140BEFAF0(u64, u64, u64, u64);
u64 F_140BF183D_sub_140BF17C0(u64, u64, u64, u64);
extern u8 g_rip_142C20038;
u64 F_14020AD90_sub_140BF18B5(u64, u64, u64, u64);
u64 F_1409BFFD0_sub_140BF2BB0(u64, u64, u64, u64);
u64 F_140BDCEA0_sub_140BF2BB0(u64, u64, u64, u64);
u64 F_140BDDC70_sub_140BF2BB0(u64, u64, u64, u64);
u64 F_140B0ED90_sub_140BF34C0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BF4100(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF4100(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF4100(u64, u64, u64, u64);
u64 F_140A3E8F0_sub_140BF4100(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF48B8(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BF51E0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF51E0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF51E0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BF5240(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF5240(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF5240(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140BF5240(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF52E0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF54E0(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BF54E0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BF54E0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF5C10(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BF5DF0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF5DF0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF5DF0(u64, u64, u64, u64);
u64 F_140C49AC0_sub_140BF5DF0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF64D0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF6900(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF6900(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140BF6900(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BF6900(u64, u64, u64, u64);
u64 F_140A3E6B0_sub_140BF6900(u64, u64, u64, u64);
u64 F_140A3E8F0_sub_140BF6900(u64, u64, u64, u64);
u64 F_141C48A40_sub_140BF6900(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF72E0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF8024(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140BF817C(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF8468(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF8750(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140BF8750(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF9370(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BF96E0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF96E0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BF99A0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BFA260(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BFA260(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140BFA260(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BFAB81(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BFAB81(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BFB5D0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BFB74E(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BFB8E5(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140BFB8E5(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BFBA2C(u64, u64, u64, u64);
u64 F_140BFBA8A_sub_140BFBA2C(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BFC0B0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BFC0B0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BFC50A(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BFC780(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BFCAE0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BFCBA0(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140BFCBA0(u64, u64, u64, u64);
u64 F_140BDCFD0_sub_140BFD560(u64, u64, u64, u64);
u64 F_140BFF7A0_sub_140BFF000(u64, u64, u64, u64);

u64 sub_140BC0210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    rdx = (u64)(rcx);
    return rax;
}

u64 sub_140BC0610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BC0610(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BC0610(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BC0610(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rsi + 0xc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)(r15);
    rax = F_1405B81C0_sub_140BC0610(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BC0E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(u32)((u8)(r8));
    rbx = (u64)(u32)((u32)(rsi));
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    L_140BC0E90:;
    rdx = (u64)(rbp + 0x48);
    *(u8*)(rbp + 0x48) = (u8)((u8)(rsi));
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140BC0E70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x48));
    *(u8*)(rbx + r14 + 0x4c4) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BC0E90;
    *(u16*)(rsp + 0x40) = (u16)(r13);
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(r15);
    *(u16*)(rbp + 0x48) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140BC0E70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rdi);
    *(u16*)(r14) = (u16)((u16)(rax));
    *(u8*)(rbp + 0x48) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140BC0E70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rdi);
    *(u8*)(r14 + 2) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140BC0E70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 4) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BC0E70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BC0E70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140BC0E70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x10) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140BC0E70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x12) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140BC0E70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x14) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140BC0E70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x16) = (u16)((u16)(rax));
    return rax;
}

u64 sub_140BC39D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BC39D0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rdi) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rdi + 1) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_140BC39D0(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(rdi + 2);
    rcx = (u64)(u32)((u8)(rbx));
    rdx = (u64)(rsp + 0x40);
    rbx = (u64)(u32)(*(u8*)(rsp + 0x40));
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (2ULL)));
    zf = ((u8)((((u8)(rbx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)((u32)(rcx));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BC39D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BC7909(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(0x49371c8842ff9f0e) = (u16)((u32)(rax));
    rdx = (u64)(u32)(rsi + 0x60);
    rdi = (u64)(u32)(*(u16*)(r14 + 0x60));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1405B87B0_sub_140BC7909(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BC7DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r15 = (u64)(rcx);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    r14 = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140BC7DA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(r15) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140BC7DA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140BC7DA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BC8660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(rcx);
    rsi = (u64)(0x7fffffffffffffffULL);
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BC86B9;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) & (rsi)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) & (rsi))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) & (rsi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rbp);
    *(u16*)(rdx + 8) = (u16)(rbp);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BC86B9:;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rax = (u64)(0x8c08c08c08c08c09ULL);
    *(u16*)(rcx + 8) = (u16)(rbp);
    rcx = (u64)(((i32)(*(u16*)(rdx + 8)) * (i32)(0x3a8ULL)));
    rbx = (u64)(*(u16*)(rdx));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rdi = (u64)(rcx + rbx);
    *(u16*)(rsp + 0x60) = (u16)(r12);
    *(u16*)(rsp + 0x68) = (u16)(r14);
    r12 = (u64)(rcx + rdx);
    rcx = (u64)(*(u16*)(r15 + 0x10));
    r12 = (u64)(((long long)(r12) >> (9ULL & 0x3F)));
    zf = ((u64)(((long long)(r12) >> (9ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r12) >> (9ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r12);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (rax)));
    zf = ((u64)(((r12) + (rax))) == 0); sf = ((u64)(((r12) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r12), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140BC8713;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BC8777;
    L_140BC8713:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F398));
    rcx = (u64)((u64)(&g_rip_142C1F399));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BC8746;
    L_140BC8730:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BC8730;
    L_140BC8746:;
    rcx = (u64)(((long long)(r12) * (long long)(0x3a8ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_142C1F398));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BC8660(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rax);
    rax = (u64)(r12);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x10) = (u16)(rax);
    L_140BC8777:;
    r14 = (u64)(*(u16*)(r15));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BC8968;
    rsi = (u64)(rbx + 0x88);
    rbx = (u64)(r14 + 0x380);
    L_140BC8791:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BC8943;
    rax = (u64)(u32)(*(u16*)(rsi - 0x88));
    rcx = (u64)(rbx - 0x2d8);
    *(u16*)(r14) = (u16)((u32)(rax));
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rsi - 0x84));
    rdx = (u64)(u32)(4ULL);
    *(u16*)(rbx - 0x37c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi - 0x74));
    *(u16*)(rbx - 0x36c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi - 0x64));
    *(u16*)(rbx - 0x35c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi - 0x54));
    *(u16*)(rbx - 0x34c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi - 0x44));
    *(u16*)(rbx - 0x33c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi - 0x34));
    *(u16*)(rbx - 0x32c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi - 0x24));
    *(u16*)(rbx - 0x31c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi - 0x14));
    *(u16*)(rbx - 0x30c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rbx - 0x2f8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rbx - 0x2e8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x20));
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x30));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x40));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x60));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x70));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x80));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x90));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0xa0));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0xb0));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0xc0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0xd0));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rsi + 0xe0));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(rbx - 0x214);
    rcx = (u64)(rsi + 0xe4);
    L_140BC88B0:;
    rax = (u64)(rax + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rax - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x70));
    *(u16*)(rax - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rax - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rax - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rax - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rax - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BC88B0;
    rcx = (u64)(rbx - 0x10);
    *(u16*)(rbx - 8) = (u16)(rbp);
    rdx = (u64)(rsi + 0x2e8);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rbx) = (u16)(rbp);
    rax = F_140BC8990_sub_140BC8660(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x300));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x304));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsi + 0x308));
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi + 0x318));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    L_140BC8943:;
    rsi = (u64)(((rsi) + (0x3a8ULL)));
    zf = ((u64)(((rsi) + (0x3a8ULL))) == 0); sf = ((u64)(((rsi) + (0x3a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (0x3a8ULL)));
    zf = ((u64)(((r14) + (0x3a8ULL))) == 0); sf = ((u64)(((r14) + (0x3a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x3a8ULL)));
    zf = ((u64)(((rbx) + (0x3a8ULL))) == 0); sf = ((u64)(((rbx) + (0x3a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 0x88);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BC8791;
    L_140BC8968:;
    r14 = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15 + 8) = (u16)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_140BC8EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x21) = (u8)(((*(u8*)(rax + 0x21)) | (0x42ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x21)) | (0x42ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x21)) | (0x42ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 2) = (u8)(((*(u8*)(rcx + rcx*4 + 2)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rdx + 8) = (u16)(r8);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx + 8) = (u16)(r8);
    rax = (u64)(0xb21642c8590b2165ULL);
    rcx = (u64)(((i32)(*(u16*)(rdx + 8)) * (i32)(0xb8ULL)));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rdx));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(rcx + rbx);
    rbp = (u64)(rcx + rdx);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rbp = (u64)(((long long)(rbp) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140BC8F1D;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BC8F88;
    L_140BC8F1D:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20530));
    rcx = (u64)((u64)(&g_rip_142C20531));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BC8F56;
    L_140BC8F40:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BC8F40;
    L_140BC8F56:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r8));
    rdx = (u64)(u32)(0xbULL);
    rcx = (u64)(((long long)(rbp) * (long long)(0xb8ULL)));
    r8 = (u64)((u64)(&g_rip_142C20530));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BC8EB0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rbp);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140BC8F88:;
    r9 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rdi);
    r8 = (u64)(*(u16*)(rsi));
    rcx = (u64)(rbx);
    rax = F_140B82060_sub_140BC8EB0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdx + 0x1e26a34a) = (u16)(((*(u16*)(rdx + 0x1e26a34a)) - ((u32)(rsi)) - (cf ? 1 : 0)));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rsp -= 8; *(u64*)rsp = (u64)(0x64ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(rcx);
    return rax;
}

u64 sub_140BC9E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142C1F399));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F398));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BC9E86;
    L_140BC9E70:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BC9E70;
    L_140BC9E86:;
    rcx = (u64)(((long long)(r8) * (long long)(0x3a8ULL)));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)((u64)(&g_rip_142C1F398));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rax = F_14020ACA0_sub_140BC9E50(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(r14));
    return rax;
}

u64 sub_140BC9F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x34c) = (u16)(((*(u16*)(rbx - 0x34c)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rdi - 0x44));
    *(u16*)(rbx - 0x33c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi - 0x34));
    *(u16*)(rbx - 0x32c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi - 0x24));
    *(u16*)(rbx - 0x31c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi - 0x14));
    *(u16*)(rbx - 0x30c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi));
    *(u16*)(rbx - 0x2f8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx - 0x2e8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140BC9FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x70) = (u8)(((*(u8*)(rdi + 0x70)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x80));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x90));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0xb0));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0xc0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0xd0));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe0));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(rbx - 0x214);
    rcx = (u64)(rdi + 0xe4);
    rax = (u64)(rax + 0x80);
    return rax;
}

u64 sub_140BCA560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rax = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (cf) { r8 = (u64)(rdx); }
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C1F751));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F750));
    return rax;
}

u64 sub_140BCA72E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (cf) { rax = (u64)(u32)((u32)(rdx)); }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_140BCA780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (0x7c894402ULL)));
    zf = ((u64)(((rax) + (0x7c894402ULL))) == 0); sf = ((u64)(((rax) + (0x7c894402ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r15 + 0xb);
    rax = F_14020ACA0_sub_140BCA780(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi));
    r14 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 8));
    rbp = (u64)(((long long)(rcx) * (long long)(0x70ULL)));
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BCA83C;
    rdi = (u64)(rax + 0x58);
    L_140BCA7C0:;
    rcx = (u64)(rdi - 0x58);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BCA828;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx + 0x48);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rdi - 0x10);
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rdi - 0x54) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rdi - 0x50) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rbx + 0xc));
    *(u16*)(rdi - 0x4c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x1c));
    *(u16*)(rdi - 0x3c) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x24));
    *(u16*)(rdi - 0x34) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rdi - 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x38));
    *(u16*)(rdi - 0x20) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x40));
    *(u16*)(rdi - 0x18) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(r15);
    *(u16*)(rdi - 8) = (u16)(r15);
    *(u16*)(rdi) = (u16)(r15);
    rax = F_140BC8BD0_sub_140BCA780(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rdi + 8) = (u16)(xmm[0]);
    L_140BCA828:;
    rdi = (u64)(((rdi) + (0x70ULL)));
    zf = ((u64)(((rdi) + (0x70ULL))) == 0); sf = ((u64)(((rdi) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x70ULL)));
    zf = ((u64)(((rbx) + (0x70ULL))) == 0); sf = ((u64)(((rbx) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BCA7C0;
    rcx = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(*(u16*)(rsi));
    L_140BCA83C:;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(((long long)(rcx) * (long long)(0x70ULL)));
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BCA87D;
    rbx = (u64)(((rbx) + (0x48ULL)));
    zf = ((u64)(((rbx) + (0x48ULL))) == 0); sf = ((u64)(((rbx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140BCA851:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BCA870;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C1F6F8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BCA780(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(r15);
    L_140BCA870:;
    rbx = (u64)(((rbx) + (0x70ULL)));
    zf = ((u64)(((rbx) + (0x70ULL))) == 0); sf = ((u64)(((rbx) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x48);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BCA851;
    L_140BCA87D:;
    rax = (u64)(*(u16*)(rsi + 0x10));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140BCA8FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rcx);
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(0x3fffffffffffffffULL);
    return rax;
}

u64 sub_140BCA910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x68) = (u16)(r14);
    rax = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    if (cf) { r8 = (u64)(rdx); }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BCA938(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C1F6A1));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F6A0));
    return rax;
}

u64 sub_140BCAA98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    r8 = (u64)(rcx);
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(0x3fffffffffffffffULL);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(r14);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x30) = (u16)(r15);
    return rax;
}

u64 sub_140BCAAC1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    rax = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_140BCAC4D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rcx);
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(0x3fffffffffffffffULL);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x38) = (u16)(r13);
    rax = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    if (cf) { r8 = (u64)(rdx); }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C204C9));
    return rax;
}

u64 sub_140BCB020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BCB044;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C1FD08));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BCB020(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    L_140BCB044:;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r14);
    return rax;
}

u64 sub_140BCB250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rax + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rax - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x70));
    *(u16*)(rax - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rax - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rax - 0x50) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140BCB2A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rcx = (u64)(rdi - 0x10);
    rdx = (u64)(rbx + 0x338);
    return rax;
}

u64 sub_140BCB453(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (1ULL)));
    zf = ((u8)((((u8)(rax)) + (1ULL))) == 0); sf = ((u8)((((u8)(rax)) + (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    return rax;
}

u64 sub_140BCB74A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x73) = (u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 0x41000000));
    *(u16*)(rcx) = (u16)(xmm[0]);
    r9 = (u64)(r9 + 0xcc);
    xmm[1] = (u64)(*(u16*)(r10 + 0x10));
    *(u16*)(r9 - 0xbc) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x20));
    *(u16*)(r9 - 0xac) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BCB935(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C20591));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20590));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BCB976;
    L_140BCB960:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BCB960;
    L_140BCB976:;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    return rax;
}

u64 sub_140BCBC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BCBC62;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1F4B0));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BCBC40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140BCBC62:;
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(r14);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140BCBC71;
    r14 = (u64)(*(u16*)(rdi));
    L_140BCBC71:;
    rbx = (u64)(((i32)(*(u16*)(rdi + 8)) * (i32)(0x410ULL)));
    rsi = (u64)(((long long)(rbp) * (long long)(0x410ULL)));
    return rax;
}

u64 sub_140BCBE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BCBE50:;
    xmm[0] = (u64)(*(u16*)(r10));
    r9 = (u64)(r9 + 0xa0);
    *(u16*)(r9 - 0xa0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10 + 0x10));
    *(u16*)(r9 - 0x90) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x20));
    *(u16*)(r9 - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10 + 0x30));
    *(u16*)(r9 - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x40));
    *(u16*)(r9 - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10 + 0x50));
    *(u16*)(r9 - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x60));
    *(u16*)(r9 - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10 + 0x70));
    *(u16*)(r9 - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x80));
    *(u16*)(r9 - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10 + 0x90));
    r10 = (u64)(((r10) + (0xa0ULL)));
    zf = ((u64)(((r10) + (0xa0ULL))) == 0); sf = ((u64)(((r10) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 0x10) = (u16)(xmm[1]);
    { u64 _a = (u64)(r10), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BCBE50;
    r10 = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BCBEFC;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1F5A8));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BCBE50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140BCBEFC:;
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbp);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    return F_140BCBF0B_sub_140BCBE50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BCC3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142C1F7B1));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_140BCC530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BCC530:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BCC57C;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x5430ULL);
    rcx = (u64)(rdi);
    rax = F_1404FF610_sub_140BCC530(rcx, rdx, r8, r9);
    *(u8*)(rbx - 0x3450) = (u8)((u8)(r12));
    *(u8*)(rbx - 0x3444) = (u8)((u8)(r12));
    *(u8*)(rbx - 0x343c) = (u8)((u8)(r12));
    *(u8*)(rbx - 0x2c) = (u8)((u8)(r12));
    *(u8*)(rbx - 0x24) = (u8)((u8)(r12));
    *(u8*)(rbx - 0x1c) = (u8)((u8)(r12));
    *(u8*)(rbx - 0x14) = (u8)((u8)(r12));
    *(u16*)(rbx - 0x10) = (u16)(r12);
    *(u16*)(rbx - 8) = (u16)(r12);
    *(u16*)(rbx) = (u16)(r12);
    *(u8*)(rbx + 0x1fb8) = (u8)((u8)(r12));
    L_140BCC57C:;
    rdi = (u64)(((rdi) + (0x5430ULL)));
    zf = ((u64)(((rdi) + (0x5430ULL))) == 0); sf = ((u64)(((rdi) + (0x5430ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x5430ULL)));
    zf = ((u64)(((rbx) + (0x5430ULL))) == 0); sf = ((u64)(((rbx) + (0x5430ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BCC530;
    r12 = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsi + 8) = (u16)(r14);
    return rax;
}

u64 sub_140BCC6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x210ULL)));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C1F7E8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_140BCC9A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x40) = (u16)(((*(u16*)(rax - 0x40)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rax - 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140BCD140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140BCD25B;
    rdx = (u64)(rcx);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r15);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u64 _a = (u64)(rdx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(rcx);
    if (cf) { rdx = (u64)(rbp); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C1FD31));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1FD30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BCD1B6;
    L_140BCD1A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BCD1A0;
    L_140BCD1B6:;
    rcx = (u64)(((long long)(rdx) * (long long)(0x1080ULL)));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C1FD30));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BCD140(rcx, rdx, r8, r9);
    r14 = (u64)(((i32)(*(u16*)(rdi + 8)) * (i32)(0x1080ULL)));
    rbx = (u64)(*(u16*)(rdi));
    r15 = (u64)(rax);
    r14 = (u64)(((r14) + (rbx)));
    zf = ((u64)(((r14) + (rbx))) == 0); sf = ((u64)(((r14) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rax);
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BCD224;
    L_140BCD200:;
    r8 = (u64)(u32)(0x1080ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1404FEE30_sub_140BCD140(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x1080ULL)));
    zf = ((u64)(((rsi) + (0x1080ULL))) == 0); sf = ((u64)(((rsi) + (0x1080ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x1080ULL)));
    zf = ((u64)(((rbx) + (0x1080ULL))) == 0); sf = ((u64)(((rbx) + (0x1080ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BCD200;
    L_140BCD224:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BCD24C;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C1FD30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BCD140(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140BCD24C:;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    L_140BCD25B:;
    r12 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 8) = (u16)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_140BCD65B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x1a) = (u8)(((i32)(*(u8*)(rax + 0x1a)) >> (0x45ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rax + 0x1a)) >> (0x45ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rax + 0x1a)) >> (0x45ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1FE88));
    return rax;
}

u64 sub_140BCDB88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rcx = (u64)(rsi); }
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20461));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20460));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BCDBD6;
    L_140BCDBC0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BCDBC0;
    L_140BCDBD6:;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20460));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BCDB88(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rbx = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rax);
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BCDDB6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_140BCDEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20560));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BCDEE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi));
    r9 = (u64)(rax);
    rdx = (u64)(rcx + rcx*4);
    rcx = (u64)(r10 + rdx*4);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BCDF51;
    L_140BCDF30:;
    xmm[0] = (u64)(*(u16*)(r10));
    r9 = (u64)(r9 + 0x14);
    *(u16*)(r9 - 0x14) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r10 + 0x10));
    r10 = (u64)(((r10) + (0x14ULL)));
    zf = ((u64)(((r10) + (0x14ULL))) == 0); sf = ((u64)(((r10) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BCDF30;
    r10 = (u64)(*(u16*)(rdi));
    L_140BCDF51:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140BCEBE2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx + rbx*4);
    r8 = (u64)(rdx + rax*8);
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rax + rax*4);
    return rax;
}

u64 sub_140BCED90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbp);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x3fULL)));
    zf = ((u64)(((rcx) >> (0x3fULL))) == 0); sf = ((u64)(((rcx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BCEE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0xb8ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_142C20530));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_140BCEF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0xc) = (u16)((u32)(rbp));
    *(u16*)(rax - 4) = (u16)(0x21ULL);
    *(u16*)(rax + 8) = (u16)(0x21ULL);
    *(u16*)(rax + 4) = (u16)((u32)(rbp));
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u8*)(rax - 0x14) = (u8)((u8)(rbp));
    *(u16*)(rax - 0x60) = (u16)(xmm[1]);
    *(u16*)(rax - 0x50) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0xb8ULL)));
    zf = ((u64)(((rcx) + (0xb8ULL))) == 0); sf = ((u64)(((rcx) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BCF059(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 3) = (u8)((((u8)(*(u8*)(rax + 3)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax + 3)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(rax + 0x3b) = (u16)((((u16)(*(u16*)(rax + 0x3b)) >> ((0xd3ULL) & 15)) | ((u16)(*(u16*)(rax + 0x3b)) << ((16 - ((0xd3ULL) & 15)) & 15))));
    if (cf) { rdx = (u64)(rbx); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C1FDF9));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1FDF8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BCF0A6;
    L_140BCF090:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BCF090;
    L_140BCF0A6:;
    rcx = (u64)(rdx + rdx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1FDF8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_140BCF30A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdx = (u64)(r14); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C1F601));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F600));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BCF356;
    L_140BCF340:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BCF340;
    L_140BCF356:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1F600));
    return rax;
}

u64 sub_140BCF880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (6ULL)));
    zf = ((u32)((((u32)(rcx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BE6E80));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BCF880(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi));
    r15 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(rax);
    rbp = (u64)(rcx + rcx*8);
    rbp = (u64)(((rbp) << (6ULL)));
    zf = ((u64)(((rbp) << (6ULL))) == 0); sf = ((u64)(((rbp) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BCF8E6;
    L_140BCF8C0:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BCF8D0;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140B86800_sub_140BCF880(rcx, rdx, r8, r9);
    L_140BCF8D0:;
    rdi = (u64)(((rdi) + (0x240ULL)));
    zf = ((u64)(((rdi) + (0x240ULL))) == 0); sf = ((u64)(((rdi) + (0x240ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x240ULL)));
    zf = ((u64)(((rbx) + (0x240ULL))) == 0); sf = ((u64)(((rbx) + (0x240ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BCF8C0;
    rbx = (u64)(*(u16*)(rsi));
    L_140BCF8E6:;
    rax = (u64)(*(u16*)(rsi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BCF909;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6E80));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BCF880(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    L_140BCF909:;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r15);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    goto L_140BCF918;
    r15 = (u64)(*(u16*)(rsi));
    L_140BCF918:;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(r14 + r14*8);
    return rax;
}

u64 sub_140BCFB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r9 - 0x34) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(r9 - 0x24) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(r9 - 0x14) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140BCFBEE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx + rdx*2);
    r9 = (u64)(r8 + rcx);
    rdi = (u64)(rcx + rax*8);
    return rax;
}

u64 sub_140BD006F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    r8 = (u64)(0x3fffffffffffffffULL);
    return rax;
}

u64 sub_140BD0290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_140BD0A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BD0A63;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1F4E0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BD0A40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140BD0A63:;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BD0ABE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140BD0EC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rdx) * (long long)(0x64ULL)));
    return rax;
}

u64 sub_140BD10E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi - 0x50) = (u16)(((*(u16*)(rsi - 0x50)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rbp + 0xd0));
    *(u16*)(rsi - 0x40) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0xe0));
    *(u16*)(rsi - 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0xf0));
    *(u16*)(rsi - 0x20) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rbp + 0x100));
    *(u16*)(rsi - 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x104));
    *(u16*)(rsi - 0xc) = (u16)((u32)(rax));
    *(u16*)(rsi - 8) = (u16)(r14);
    *(u16*)(rsi) = (u16)(r14);
    *(u16*)(rsi + 8) = (u16)(r14);
    rax = (u64)(*(u16*)(rbp + 0x110));
    rdi = (u64)(*(u16*)(rbp + 0x108));
    rcx = (u64)(rax + rax*4);
    rax = (u64)(r12);
    rcx = (u64)(rcx*8);
    return rax;
}

u64 sub_140BD1140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    r14 = (u64)(rdi + rcx);
    r12 = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142C20501));
    r12 = (u64)(((long long)(r12) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r12) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r12) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r12);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BD115D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0x3fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (rax)));
    zf = ((u64)(((r12) + (rax))) == 0); sf = ((u64)(((r12) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20500));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD1186;
    L_140BD1170:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BD1170;
    L_140BD1186:;
    rcx = (u64)(r12 + r12*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20500));
    rdx = (u64)(u32)(0xbULL);
    return rax;
}

u64 sub_140BD12A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)((((u8)(*(u8*)(rax - 0x77)) >> ((0x41ULL) & 7)) | ((u8)(*(u8*)(rax - 0x77)) << ((8 - ((0x41ULL) & 7)) & 7))));
    *(u8*)(rax - 0x48) = (u8)(((*(u8*)(rax - 0x48)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x10422148) = (u8)(((*(u8*)(rax + 0x10422148)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x10422148)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x10422148)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    *(u16*)(rdx) = (u16)(r10);
    *(u16*)(rdx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(((i32)(*(u16*)(rdx + 8)) * (i32)(0xb8ULL)));
    *(u16*)(rsp + 0xa0) = (u16)(rbp);
    rax = (u64)(0xb21642c8590b2165ULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    *(u16*)(rsp + 0xb0) = (u16)(rdi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_140BD1300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(rcx + rdx);
    r15 = (u64)(((long long)(r15) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C20531));
    rax = (u64)(r15);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (rax)));
    zf = ((u64)(((r15) + (rax))) == 0); sf = ((u64)(((r15) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20530));
    return rax;
}

u64 sub_140BD1995(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u16*)(r10 + 0xe0) = (u16)((u32)(rax));
    rax = (u64)(r10 + 0xe4);
    *(u16*)(r10 + 0xd0) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BD2440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140BD2440(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BD2440(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((((u32)(rbx)) << (4ULL)));
    zf = ((u32)((((u32)(rbx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BD2440(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsi + 0x24);
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140BD2500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1bbd0bbULL)));
    zf = ((u32)((((u32)(rax)) + (0x1bbd0bbULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1bbd0bbULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x70);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rbp = (u64)(r9);
    *(u16*)(rcx + 0x20) = (u16)(r14);
    *(u16*)(rcx + 0x28) = (u16)(r14);
    *(u16*)(rcx + 0x30) = (u16)(r14);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x70) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BD2500(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BD2700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278D230));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    *(u8*)(rcx + 0x2c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rcx + 0x2d) = (u8)((u8)(rax));
    rax = (u64)(rcx);
    *(u8*)(rcx + 0x20) = (u8)((u8)(rdx));
    *(u16*)(rcx + 0x24) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x28) = (u16)((u32)(r9));
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D230));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BD2700(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x20) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140BD2700(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140BD2A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_14278D410));
    return rax;
}

u64 sub_140BD2ABA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(rcx + 0x3c);
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x34) = (u16)((u32)(r9));
    rcx = (u64)(u32)(*(u8*)(rdx));
    return rax;
}

u64 sub_140BD2DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    rax = (u64)(rcx);
    return rax;
}

u64 sub_140BD3460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rcx = (u64)(rax + rax*4);
    rax = (u64)(0x6666666666666667ULL);
    return rax;
}

u64 sub_140BD37BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 6);
    rax = F_14020AD90_sub_140BD37BB(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xa8) = (u16)(0ULL);
    return rax;
}

u64 sub_140BD3A74(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) ^ (0xc0854802ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xc0854802ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xc0854802ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BD3A78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3A7F;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3A7F:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FE80));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3A8F;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3A8F:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FE20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3A9F;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3A9F:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FE10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3AAF;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3AAF:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FE48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3ABF;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3ABF:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FE88));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3ACF;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3ACF:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FE28));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3ADF;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3ADF:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FEB0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3AEF;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3AEF:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FE40));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3AFF;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3AFF:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FE18));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3B0F;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3B0F:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FE08));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3B1F;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3B1F:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FE30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3B2F;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3B2F:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FED0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3B3F;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3B3F:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FEC0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3B4F;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3B4F:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FEC8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3B5F;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3B5F:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FED8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3B6F;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3B6F:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FEB8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3B7F;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140BD3B7F:;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142F2FE58));
    return rax;
}

u64 sub_140BD3C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BD3C50:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3C70;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BD3C50;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140BD3C70:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140BD3D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x11c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x11d));
    *(u8*)(rcx + 0x11d) = (u8)((u8)(rax));
    r8 = (u64)(rcx + 0x21);
    rdx = (u64)(((rdx) + (0x21ULL)));
    zf = ((u64)(((rdx) + (0x21ULL))) == 0); sf = ((u64)(((rdx) + (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x7fULL);
    L_140BD3D40:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(r8) = (u8)((u8)(rax));
    r8 = (u64)(r8 + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD3D60;
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BD3D40;
    *(u8*)(r8) = (u8)((u8)(rcx));
    L_140BD3D60:;
    xmm[0] = (u64)(*(u16*)(rbx + 0xa8));
    return rax;
}

u64 sub_140BD3DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0xb8) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rbx + 0xc8));
    rcx = (u64)(rdi + 0xe4);
    *(u16*)(rdi + 0xc8) = (u16)((u32)(rax));
    rdx = (u64)(rbx + 0xe4);
    xmm[0] = (u64)(*(u16*)(rbx + 0xd0));
    r8 = (u64)(u32)(0x30ULL);
    *(u16*)(rdi + 0xd0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0xe0));
    return rax;
}

u64 sub_140BD4350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(r15));
    rdi = (u64)(*(u16*)(r14));
    rcx = (u64)(rbp);
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_1402AA370_sub_140BD4350(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_140BD4460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140BD4460(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0xb8);
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140BD4460(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BD4480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BD4480(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rdi + 0xd0);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0xc8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BD44F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    *(u8*)(rdi + 0x11c) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x20) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BD44F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x20));
    *(u8*)(rdi + 0x11d) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140BD45F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    *(u16*)(r15 + 0xc0) = (u16)((u32)(rcx));
    rcx = (u64)(rbp);
    rax = F_1405B8120_sub_140BD45F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(r15 + 0xa0) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BD45F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(r15 + 0xa4) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rax = F_1405B81C0_sub_140BD45F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(r15 + 0xb0);
    rcx = (u64)(rbp);
    *(u16*)(r15 + 0xa8) = (u16)(rax);
    rax = F_1402AA370_sub_140BD45F0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(r15 + 0x20));
    rdx = (u64)(r15 + 0x20);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405B87B0_sub_140BD45F0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r15 + 0x20) = (u8)(0ULL);
    rdx = (u64)(r15 + 0xc0);
    rbx = (u64)(u32)(*(u16*)(r15 + 0xc0));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140BD45F0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r15 + 0xc0) = (u8)(0ULL);
    return rax;
}

u64 sub_140BD4760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    rax = F_1405B8080_sub_140BD4760(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbp + 0x20) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_140BD4760(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140BD4D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140BD4D80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsi + 0x30) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BD4D80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x34) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BD4D80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BD4E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_140BD4E19(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rdx = (u64)(rcx + 0x20);
    return rax;
}

u64 sub_140BD5190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rdx);
    r10 = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BD519E;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BD519E:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x20));
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BD51C3;
    rax = (u64)(u32)(*(u8*)(rdx + 0x11c));
    *(u8*)(rcx + 0x11c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x11d));
    *(u8*)(rcx + 0x11d) = (u8)((u8)(rax));
    L_140BD51C3:;
    rax = (u64)(rcx + 0x21);
    rdx = (u64)(((rdx) + (0x21ULL)));
    zf = ((u64)(((rdx) + (0x21ULL))) == 0); sf = ((u64)(((rdx) + (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x7fULL);
    L_140BD51D1:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD51F0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BD51D1;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140BD51F0:;
    xmm[0] = (u64)(*(u16*)(r9 + 0xa8));
    rcx = (u64)(r10 + 0xe4);
    r8 = (u64)(u32)(0x30ULL);
    rdx = (u64)(r9 + 0xe4);
    *(u16*)(r10 + 0xa8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BD52B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0xa4));
    *(u16*)(rcx + 0xa4) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0xa8));
    *(u16*)(rcx + 0xa8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + 0xb0));
    *(u16*)(rcx + 0xb0) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140BD52E0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD5300;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BD52E0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BD5300:;
    rax = (u64)(r10 + 0xc0);
    return rax;
}

u64 sub_140BD5577(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + r9*4 + 0x23) = (u8)(((*(u8*)(r9 + r9*4 + 0x23)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 8) = (u16)(r12);
    return F_140BD56A4_sub_140BD5577(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BD58E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rdi = (u64)(u32)(0x3b6e4951ULL);
    rax = F_12E97721A_sub_140BD58E0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((long long)(short)(*(u16*)(rdi + 0x28ec8348)));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BD5900;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140BD5900:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(rdx + 0x20);
    return rax;
}

u64 sub_140BD5AAE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BD5AAE(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x14));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BD5AAE(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BD5AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BD5AD5:;
    { u64 _a = (u64)(rax), _b = (u64)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_140BD5AED;
    { u8 _a = (u8)(*(u8*)(rax + rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (rdx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rdx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BD5AD5;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140BD5AED:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_140BD5C7A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x6666666666666667ULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    *(u16*)(rsp + 0x58) = (u16)(r15);
    return rax;
}

u64 sub_140BD5F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20690));
    rcx = (u64)((u64)(&g_rip_142C20691));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD5F46;
    L_140BD5F30:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BD5F30;
    L_140BD5F46:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20690));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BD5F10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BD6310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BD6310:;
    xmm[0] = (u64)(*(u16*)(r10));
    r9 = (u64)(r9 + 0x18);
    *(u16*)(r9 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10 + 0x10));
    r10 = (u64)(((r10) + (0x18ULL)));
    zf = ((u64)(((r10) + (0x18ULL))) == 0); sf = ((u64)(((r10) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BD6310;
    r10 = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BD6358;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20690));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BD6310(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140BD6358:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140BD6367;
    rsi = (u64)(*(u16*)(rdi));
    L_140BD6367:;
    rax = (u64)(rbx + rbx*2);
    rdx = (u64)(rsi + rax*8);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax + rax*2);
    return rax;
}

u64 sub_140BD6418(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x3fULL)));
    zf = ((u64)(((rcx) >> (0x3fULL))) == 0); sf = ((u64)(((rcx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(((long long)(rdx) * (long long)(0x64ULL)));
    rdx = (u64)(r9);
    r8 = (u64)(rbx);
    return rax;
}

u64 sub_140BD6540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r9 - 0x54) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(r9 - 0x44) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(r9 - 0x34) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(r9 - 0x24) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x50));
    *(u16*)(r9 - 0x14) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140BD658E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BD658E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BD6BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rcx + rcx*4 + 0x44) = (u8)(((*(u8*)(rcx + rcx*4 + 0x44)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x44)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x44)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_140AD9BB0_sub_140BD6BD0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_140BD3AA0_sub_140BD6BD0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1570ULL)));
    zf = ((u64)(((rsp) + (0x1570ULL))) == 0); sf = ((u64)(((rsp) + (0x1570ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BD6BFA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x3d) = (u8)(((*(u8*)(rbp - 0x3d)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbp - 0x3d)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x3d)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rbp + 0x14a0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    return rax;
}

u64 sub_140BD6C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)((u64)(&g_rip_142C206B8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BD6C30(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1570ULL)));
    zf = ((u64)(((rsp) + (0x1570ULL))) == 0); sf = ((u64)(((rsp) + (0x1570ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x14a0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140AC8E70_sub_140BD6C30(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140BD3A90_sub_140BD6C30(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1570ULL)));
    zf = ((u64)(((rsp) + (0x1570ULL))) == 0); sf = ((u64)(((rsp) + (0x1570ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x14a0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    return rax;
}

u64 sub_140BD6C8E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x3e) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3e)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3e)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3e)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140AC8E70_sub_140BD6C8E(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140BD3AD0_sub_140BD6C8E(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1570ULL)));
    zf = ((u64)(((rsp) + (0x1570ULL))) == 0); sf = ((u64)(((rsp) + (0x1570ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x14a0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140BD2730_sub_140BD6C8E(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140BD3B20_sub_140BD6C8E(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1570ULL)));
    zf = ((u64)(((rsp) + (0x1570ULL))) == 0); sf = ((u64)(((rsp) + (0x1570ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x14a0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140AC8E70_sub_140BD6C8E(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140BD3BC0_sub_140BD6C8E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BD6D1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_140BD2410_sub_140BD6D1F(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_140BD3AF0_sub_140BD6D1F(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1570ULL)));
    zf = ((u64)(((rsp) + (0x1570ULL))) == 0); sf = ((u64)(((rsp) + (0x1570ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BD6DDA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(rbp + 0x14a0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    return rax;
}

u64 sub_140BD6DEA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rsp + 0x70);
    rax = F_140BD2C60_sub_140BD6DEA(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_140BD3B90_sub_140BD6DEA(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1570ULL)));
    zf = ((u64)(((rsp) + (0x1570ULL))) == 0); sf = ((u64)(((rsp) + (0x1570ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x14a0));
    return rax;
}

u64 sub_140BD7690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x3a7) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3b7) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3c7) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3da) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x3de) = (u16)((u16)(rax));
    *(u16*)(rbx + 0x3e1) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3f1) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x401) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x411) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x421) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x431) = (u16)(rax);
    *(u16*)(rbx + 0x439) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x43d) = (u16)((u16)(rax));
    *(u8*)(rbx + 0x43f) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x448) = (u16)(rax);
    *(u16*)(rbx + 0x4b0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x4c0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x4d0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x4e0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x4f0) = (u16)(rax);
    *(u16*)(rbx - 0x28) = (u16)(rsi);
    *(u16*)(rbx - 0x20) = (u16)(rsi);
    *(u16*)(rbx - 0x18) = (u16)(rsi);
    *(u16*)(rbx - 0x10) = (u16)(rsi);
    *(u16*)(rbx - 8) = (u16)(rsi);
    *(u16*)(rbx) = (u16)(rsi);
    *(u16*)(rbx + 8) = (u16)(rsi);
    *(u16*)(rbx + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_140BD7A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x18) = (u16)(r8);
    rax = (u64)(((rax) + (0x38ULL)));
    zf = ((u64)(((rax) + (0x38ULL))) == 0); sf = ((u64)(((rax) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax - 0x18);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140BD7E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((long long)(rdx) >> (8ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (8ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (8ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BD80A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rdi + 0x38) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx + 0x38));
    return rax;
}

u64 sub_140BD84E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx + 0x38);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdi = (u64)(r8 + 0x30);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140BD8500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi - 0x28);
    *(u8*)(r14) = (u8)((u8)(rax));
    rdx = (u64)(rsi - 0x30);
    rax = (u64)(u32)(*(u16*)(rsi - 0x34));
    *(u16*)(rdi - 0x2c) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rdi - 0x20) = (u16)(rbp);
    return rax;
}

u64 sub_140BD8844(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) - 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(rsp + 0x30) = (u8)(((*(u8*)(rsp + 0x30)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsi) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_140BD8CB6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi - 0x88) = (u8)(((*(u8*)(rdi - 0x88)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rdx = (u64)(rdi - 0x78);
    rcx = (u64)(rbx - 0x90);
    return rax;
}

u64 sub_140BD8DBA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x74) = (u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BD8DC6:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BD8E49;
    rax = (u64)(u32)(*(u8*)(rbx - 8));
    rcx = (u64)(rdi - 0x88);
    *(u8*)(rsi) = (u8)((u8)(rax));
    rdx = (u64)(rbx);
    rax = (u64)(u32)(*(u16*)(rbx - 4));
    *(u16*)(rdi - 0x8c) = (u16)((u32)(rax));
    rax = F_140AEA600_sub_140BD8DBA(rcx, rdx, r8, r9);
    rcx = (u64)(rdi - 0x10);
    *(u16*)(rdi - 8) = (u16)(r14);
    rdx = (u64)(rbx + 0x78);
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rdi) = (u16)(r14);
    rax = F_140B641D0_sub_140BD8DBA(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi + 0x10) = (u16)(r14);
    rdx = (u64)(rbx + 0x90);
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rdi + 0x18) = (u16)(r14);
    rax = F_140B64310_sub_140BD8DBA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0xa8));
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xac));
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xb0));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xb4));
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0xb8));
    *(u8*)(rdi + 0x30) = (u8)((u8)(rax));
    L_140BD8E49:;
    rbx = (u64)(((rbx) + (0xc8ULL)));
    zf = ((u64)(((rbx) + (0xc8ULL))) == 0); sf = ((u64)(((rbx) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0xc8ULL)));
    zf = ((u64)(((rsi) + (0xc8ULL))) == 0); sf = ((u64)(((rsi) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0xc8ULL)));
    zf = ((u64)(((rdi) + (0xc8ULL))) == 0); sf = ((u64)(((rdi) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BD8DC6;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140BD8F51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    return rax;
}

u64 sub_140BD8F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx - 0x80) = (u16)(((*(u16*)(rdx - 0x80)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    return rax;
}

u64 sub_140BD8FE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x410) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x418));
    return rax;
}

u64 sub_140BD901D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x444) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x440));
    *(u16*)(rbx + 0x448) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rbx + 0x458) = (u16)(r14);
    *(u16*)(rbx + 0x460) = (u16)(r14);
    rax = F_140C0D280_sub_140BD901D(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x468);
    *(u16*)(rbx + 0x470) = (u16)(r14);
    rdx = (u64)(rdi + 0x460);
    return rax;
}

u64 sub_140BD9057(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x31) = (u8)(((*(u8*)(rcx + rcx*4 + 0x31)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x31)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x31)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x478) = (u16)(r14);
    rax = F_140C0D280_sub_140BD9057(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x480);
    return rax;
}

u64 sub_140BD9173(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdi));
    rdi = (u64)(rcx + 8);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140BD927A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = F_18CEF1BD0_sub_140BD927A(rcx, rdx, r8, r9);
    *(u16*)(rdi - 8) = (u16)((u32)(rsi));
    *(u16*)(rdi) = (u16)(r14);
    return rax;
}

u64 sub_140BD9290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdi + 8);
    *(u16*)(rdi + 0x10) = (u16)(r14);
    rdx = (u64)(rbx + 0x48);
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rdi + 0x18) = (u16)(r14);
    rax = F_140C0CE30_sub_140BD9290(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    return rax;
}

u64 sub_140BD9610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi - 8));
    rdx = (u64)(rdi + 0x28);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x30);
    rax = (u64)(u32)(*(u16*)(rdi - 4));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    return rax;
}

u64 sub_140BD96E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rax = (u64)(0x15390948f40feac7ULL);
    return rax;
}

u64 sub_140BD9700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rax = F_110C0DF4A_sub_140BD9700(rcx, rdx, r8, r9);
    rbx = (u64)(((long long)(rdx) * (long long)(0xc10ULL)));
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    r8 = (u64)(rbx);
    return rax;
}

u64 sub_140BD99E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BD99E0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(r12);
    return rax;
}

u64 sub_140BD9A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    r12 = (u64)(rdx);
    return rax;
}

u64 sub_140BD9B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BD9B30(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(r13);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140443350_sub_140BD9B30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BD9BCB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    return rax;
}

u64 sub_140BD9BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x11ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x11ULL) & 7)) & 7))));
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x10ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x10ULL) & 7)) & 7))));
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(rdx - 0x30) = (u16)(((*(u16*)(rdx - 0x30)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140BDA21B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2013028ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BDA21B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BDA4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_140BDA4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x8bULL) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x14) = (u16)((u32)(r9));
    return rax;
    return F_140BDA537_sub_140BDA4B0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0x55652007ULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_140BDA6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BDAAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) - (0x66000003ULL)));
    zf = ((u16)(*(u16*)(rsi)) == (u16)(0x66000003ULL)); cf = ((u16)(*(u16*)(rsi)) < (u16)(0x66000003ULL)); sf = ((u16)(((*(u16*)(rsi)) - (0x66000003ULL))) >> (15)) & 1; of = 0;
    *(u16*)(rcx + 0x3af) = (u16)((u32)(rax));
    *(u8*)(rcx + 0x3b1) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x418) = (u16)(rax);
    *(u16*)(rcx + 0x428) = (u16)(rax);
    *(u16*)(rcx + 0x430) = (u16)(rax);
    return rax;
}

u64 sub_140BDAE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r14 + 0x450));
    *(u16*)(rsi + 0x450) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r14 + 0x460));
    *(u16*)(rsi + 0x460) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14 + 0x470));
    *(u16*)(rsi + 0x470) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x474));
    *(u16*)(rsi + 0x474) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x478));
    *(u16*)(rsi + 0x478) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    rax = F_140C0D280_sub_140BDAE90(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x498);
    rdx = (u64)(r14 + 0x498);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    rax = F_140C0D280_sub_140BDAE90(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x4b0);
    rdx = (u64)(r14 + 0x4b0);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    rax = F_140C0D280_sub_140BDAE90(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x4c8);
    rdx = (u64)(r14 + 0x4c8);
    return rax;
}

u64 sub_140BDB090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x48000004ULL) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x4d8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x78) = (u16)((u32)(rax));
    *(u16*)(rcx + 4) = (u16)((u32)(r8));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A5B660_sub_140BDB090(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x18);
    rcx = (u64)(r14 + 0x20);
    rax = F_140A5B660_sub_140BDB090(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x30);
    return rax;
}

u64 sub_140BDB130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x14) = (u16)(rax);
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x10) = (u16)((u32)(r8));
    return rax;
}

u64 sub_140BDB780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x416) = (u16)((u16)(rax));
    *(u16*)(rcx + 0x418) = (u16)(rax);
    return rax;
}

u64 sub_140BDB830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rdx));
    rax = (u64)(rcx);
    *(u16*)(rcx + 4) = (u16)((u16)(r8));
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    rbx = (u64)(u32)(0x33902ae8ULL);
    return rax;
}

u64 sub_140BDC070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BDC072:;
    rcx = (u64)(rbx + 8);
    rax = F_140C493E0_sub_140BDC070(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x80) = (u16)((u32)(rbp));
    rbx = (u64)(rbx + 0x88);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BDC072;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140BDC2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BDC2CF;
    rcx = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1FC28));
    rax = F_14020AD90_sub_140BDC2B0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    L_140BDC2CF:;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    return rax;
}

u64 sub_140BDC674(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x3d) = (u8)(((*(u8*)(rdi - 0x3d)) ^ ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x3d)) ^ ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x3d)) ^ ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(r9 + r8);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    return rax;
}

u64 sub_140BDC7A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rax);
    rdx = (u64)(((rdx) + (*(u16*)(rdi))));
    zf = ((u64)(((rdx) + (*(u16*)(rdi)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rdi)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A3FE30_sub_140BDC7A4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BDC7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rcx));
    r8 = (u64)(((long long)(rax) * (long long)(0xc8ULL)));
    rax = (u64)(*(u16*)(rcx + 0x10));
    return rax;
}

u64 sub_140BDC8AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1FAE0));
    return rax;
}

u64 sub_140BDC98F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    return rax;
}

u64 sub_140BDCB46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FEE30_sub_140BDCB46(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(rsi);
    return rax;
}

u64 sub_140BDD28E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(rbx + rdi);
    r9 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rcx + r9*8);
    return rax;
}

u64 sub_140BDD2B9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 0x73))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x73)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x73)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    *(u8*)(rcx + 0x3b) = (u8)(((*(u8*)(rcx + 0x3b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x13) = (u8)(((*(u8*)(rbp - 0x13)) << (0x4dULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x13)) << (0x4dULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x13)) << (0x4dULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 8) = (u16)(r9);
    return F_140BDD38A_sub_140BDD2B9(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BDD2F4;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20750));
    rax = F_14020AD90_sub_140BDD2B9(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_140BDD2F4:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20750));
    rcx = (u64)((u64)(&g_rip_142C20751));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BDD326;
    L_140BDD310:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BDD310;
    L_140BDD326:;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_140BDD3B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x56) = (u8)(((*(u8*)(rcx + 0x56)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140BDD7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((r8) << (7ULL)));
    zf = ((u64)(((r8) << (7ULL))) == 0); sf = ((u64)(((r8) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140BDD807;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(rcx + r8);
    r8 = (u64)(r9);
    rax = F_140BD9550_sub_140BDD7B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(((rdx) << (7ULL)));
    zf = ((u64)(((rdx) << (7ULL))) == 0); sf = ((u64)(((rdx) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rsi))));
    zf = ((u64)(((rdx) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (7ULL)));
    zf = ((u64)(((rcx) << (7ULL))) == 0); sf = ((u64)(((rcx) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rsi))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BD8100_sub_140BDD7B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BDD807:;
    rdx = (u64)(r9 + r8);
    return rax;
}

u64 sub_140BDDB9E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20848));
    rax = F_14020AD90_sub_140BDDB9E(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    rdx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20848));
    rcx = (u64)((u64)(&g_rip_142C20849));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BDDBE6;
    L_140BDDBD0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BDDBD0;
    L_140BDDBE6:;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C20848));
    rax = F_14020ACA0_sub_140BDDB9E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BDDCD6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_140BDDCF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rdi);
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi + 8) = (u16)(rdi);
    rax = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rcx = (u64)(rax + rax*2);
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rcx = (u64)(rcx*4);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdi = (u64)(rcx + rbx);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rbp = (u64)(rdx);
    rbp = (u64)(((long long)(rbp) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BDDE94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    r13 = (u64)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_140BDE10E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_140BDE1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    return rax;
}

u64 sub_140BDE3C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((i32)(*(u16*)(r15 + 8)) * (i32)(0x38ULL)));
    rcx = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    return rax;
}

u64 sub_140BDE4BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x2040e32ULL)));
    zf = ((u32)((((u32)(rax)) | (0x2040e32ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x2040e32ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BDE4E6;
    L_140BDE4D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BDE4D0;
    L_140BDE4E6:;
    rcx = (u64)(((long long)(r12) * (long long)(0x38ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    r8 = (u64)((u64)(&g_rip_142C1F2F0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BDE4BA(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rax);
    rax = (u64)(r12);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x10) = (u16)(rax);
    r14 = (u64)(*(u16*)(r15));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BDE575;
    rsi = (u64)(r14 + 0x18);
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    L_140BDE526:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BDE55F;
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rsi - 0x10);
    rdx = (u64)(rbx + 8);
    *(u16*)(rcx) = (u16)(r13);
    *(u16*)(r14) = (u16)((u32)(rax));
    *(u16*)(rsi - 8) = (u16)(r13);
    *(u16*)(rsi) = (u16)(r13);
    rax = F_140B61190_sub_140BDE4BA(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 8);
    *(u16*)(rsi + 0x10) = (u16)(r13);
    rdx = (u64)(rbx + 0x20);
    *(u16*)(rcx) = (u16)(r13);
    *(u16*)(rsi + 0x18) = (u16)(r13);
    rax = F_140C0D030_sub_140BDE4BA(rcx, rdx, r8, r9);
    L_140BDE55F:;
    r14 = (u64)(((r14) + (0x38ULL)));
    zf = ((u64)(((r14) + (0x38ULL))) == 0); sf = ((u64)(((r14) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x38ULL)));
    zf = ((u64)(((rsi) + (0x38ULL))) == 0); sf = ((u64)(((rsi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x38ULL)));
    zf = ((u64)(((rbx) + (0x38ULL))) == 0); sf = ((u64)(((rbx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BDE526;
    rbp = (u64)(*(u16*)(rsp + 0x68));
    L_140BDE575:;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r15);
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    r13 = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r15 + 8) = (u16)(r12);
    return rax;
}

u64 sub_140BDED7D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x30ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x30ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x30ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    return rax;
}

u64 sub_140BDF0F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0xf000000) = (u8)(((*(u8*)(rax + 0xf000000)) + (0x10ULL)));
    zf = ((u8)(((*(u8*)(rax + 0xf000000)) + (0x10ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0xf000000)) + (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x41000000) = (u8)(((*(u8*)(rax + 0x41000000)) + (0xfULL)));
    zf = ((u8)(((*(u8*)(rax + 0x41000000)) + (0xfULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x41000000)) + (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BE1030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    *(u8*)(rcx + 6) = (u8)((u8)(rax));
    *(u16*)(rcx + 8) = (u16)((u16)(rax));
    *(u8*)(rcx + 0xc) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x11) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x13) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x15) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140BE10C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1423635C0_sub_140BE10C0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rax = F_1423635C0_sub_140BE10C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdi + 0xf8);
    xmm[0] = (u64)(0);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rsi = (u64)(u32)(4ULL);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    *(u16*)(rdi + 0x48) = (u16)(rax);
    rbp = (u64)(u32)((u32)(rsi));
    *(u16*)(rdi + 0x88) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x90) = (u16)(rax);
    *(u16*)(rdi + 0x98) = (u16)((u16)(rax));
    *(u16*)(rdi + 0xa8) = (u16)(rax);
    *(u16*)(rdi + 0xc8) = (u16)(rax);
    *(u16*)(rdi + 0xd0) = (u16)(rax);
    *(u16*)(rdi + 0xd8) = (u16)(rax);
    *(u16*)(rdi + 0xe0) = (u16)(rax);
    *(u16*)(rdi + 0xe8) = (u16)(xmm[0]);
    L_140BE1130:;
    rcx = (u64)(rbx);
    rax = F_1423635C0_sub_140BE10C0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE1130;
    rbx = (u64)(rdi + 0x138);
    return rax;
}

u64 sub_140BE11B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BE11D1;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142C20750));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BE11B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rsi);
    L_140BE11D1:;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140BE1260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)(rdx);
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(r11 - 0x10) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(r11 - 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x28) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u8*)(rcx + 0x2c) = (u8)((u8)(rdx));
    *(u8*)(rcx + 0x22d) = (u8)((u8)(rdx));
    *(u8*)(rcx + 0x32e) = (u8)((u8)(rdx));
    *(u16*)(rcx + 0x3af) = (u16)((u16)(rdx));
    *(u8*)(rcx + 0x3b1) = (u8)((u8)(rdx));
    *(u8*)(rcx + 0x3b8) = (u8)((u8)(rdx));
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(r11 - 0x10) = (u16)(rdx);
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    *(u16*)(rcx + 0x3bc) = (u16)(rax);
    *(u16*)(rcx + 0x3c4) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x3c8) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x418) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp));
    return rax;
}

u64 sub_140BE12E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x24ULL) + (cf ? 1 : 0)));
    *(u16*)(r11 - 0x10) = (u16)(rdx);
    *(u16*)(rcx + 0x3d8) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x420) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(r11 - 0x10) = (u16)(rdx);
    *(u16*)(rcx + 0x3e8) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x430) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(r11 - 0x10) = (u16)(rdx);
    *(u16*)(rcx + 0x3f8) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x448) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp));
    return rax;
}

u64 sub_140BE15D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(0ULL);
    *(u16*)(rcx + 4) = (u16)((u32)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx + 0x40) = (u16)(rdx);
    *(u16*)(rcx + 0x50) = (u16)((u16)(rdx));
    *(u16*)(rcx + 0x68) = (u16)(rdx);
    *(u16*)(rcx + 0x70) = (u16)(rdx);
    *(u16*)(rsp) = (u16)(rdx);
    return rax;
}

u64 sub_140BE1840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rdi);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C496E0_sub_140BE1840(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x80) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_140BE1860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0x88ULL);
    *(u16*)(rbx + 0x90) = (u16)(rdi);
    *(u16*)(rbx + 0x98) = (u16)(rdi);
    *(u16*)(rbx + 0xa0) = (u16)((u16)(rdi));
    *(u8*)(rbx + 0xa2) = (u8)((u8)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140BE1B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    return rax;
}

u64 sub_140BE1B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rdi);
    *(u16*)(rcx + 0x10) = (u16)(rdi);
    *(u16*)(rcx + 0x28) = (u16)(rdi);
    rcx = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)(*(u16*)(rbx + 0x40));
    rdx = (u64)(rax + rax*4);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A40800_sub_140BE1B20(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x40) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BE1B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x209) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x30a) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x38b) = (u16)((u16)(rax));
    *(u8*)(rcx + 0x38d) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x394) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140BE1D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x48));
    rdx = (u64)(((rdx) << (7ULL)));
    zf = ((u64)(((rdx) << (7ULL))) == 0); sf = ((u64)(((rdx) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BD7CA0_sub_140BE1D30(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)(rdi);
    *(u16*)(rbx + 0x60) = (u16)(rdi);
    *(u16*)(rbx + 0x68) = (u16)((u32)(rdi));
    *(u8*)(rbx + 0x70) = (u8)((u8)(rdi));
    *(u8*)(rbx + 0x78) = (u8)((u8)(rdi));
    *(u8*)(rbx + 0x88) = (u8)((u8)(rdi));
    *(u8*)(rbx + 0x94) = (u8)((u8)(rdi));
    *(u16*)(rbx + 0xa0) = (u16)(rdi);
    *(u16*)(rbx + 0xb8) = (u16)(rdi);
    *(u16*)(rbx + 0xd0) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_140BE1E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x18) = (u8)((u8)(rdi));
    *(u16*)(rcx + 0x49) = (u16)((u16)(rdi));
    *(u8*)(rcx + 0x4b) = (u8)((u8)(rdi));
    *(u16*)(rcx + 0x58) = (u16)(rdi);
    rdx = (u64)(((i32)(*(u16*)(rbx + 0x70)) * (i32)(0xf0ULL)));
    rcx = (u64)(*(u16*)(rcx + 0x68));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A3FD60_sub_140BE1E50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BE1E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u16)(rax));
    *(u8*)(rcx + 2) = (u8)((u8)(rax));
    return rax;
    rbx = (u64)(u32)(0xa1ecca22ULL);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    return rax;
}

u64 sub_140BE1F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    *(u16*)(rcx + 8) = (u16)(rax);
    return rax;
}

u64 sub_140BE2320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x24) = (u16)(rax);
    *(u16*)(rcx + 0x38) = (u16)(rax);
    *(u16*)(rcx + 0x50) = (u16)(rax);
    return rax;
}

u64 sub_140BE2360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx + 0xc0);
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    rsi = (u64)(u32)(rbp + 6);
    *(u16*)(rcx + 0x18) = (u16)(rbp);
    *(u16*)(rcx + 0x20) = (u16)(rbp);
    *(u16*)(rcx + 0x28) = (u16)(rbp);
    *(u16*)(rcx + 0x30) = (u16)(rbp);
    *(u8*)(rcx + 0x38) = (u8)((u8)(rbp));
    L_140BE23A2:;
    rcx = (u64)(rdi - 0x78);
    *(u16*)(rdi - 0x80) = (u16)((u32)(rbp));
    rax = F_140C496E0_sub_140BE2360(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((u32)(rbp));
    rdi = (u64)(rdi + 0x88);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE23A2;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    xmm[0] = (u64)(0);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x370) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x380) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x390) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3a0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3b0) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BE2490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BE2580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1409A5350_sub_140BE2580(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0xf0));
    { u8 _a = (u8)(*(u8*)(rsi + 0xf0)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE259C;
    *(u8*)(rsi + 0xf0) = (u8)((u8)(rax));
    L_140BE259C:;
    rax = (u64)(u32)(*(u8*)(rbp + 0x148));
    { u8 _a = (u8)(*(u8*)(rsi + 0x148)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE25B1;
    *(u8*)(rsi + 0x148) = (u8)((u8)(rax));
    L_140BE25B1:;
    rdx = (u64)(rbp + 0x18);
    rcx = (u64)(rsi + 0x18);
    rax = F_1409A5350_sub_140BE2580(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rsi + 0x30);
    rax = F_1409A5350_sub_140BE2580(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rsi + 0x48);
    rax = F_140AF4770_sub_140BE2580(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0xa8);
    rcx = (u64)(rsi + 0xa8);
    rax = F_140AFFC50_sub_140BE2580(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0xc0);
    rcx = (u64)(rsi + 0xc0);
    return rax;
}

u64 sub_140BE28C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x3f) = (u8)((((u8)(*(u8*)(rax - 0x3f)) >> ((0xe8ULL) & 7)) | ((u8)(*(u8*)(rax - 0x3f)) << ((8 - ((0xe8ULL) & 7)) & 7))));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rbx + 0x24741df8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BE28EE;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1409DD190_sub_140BE28C0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    L_140BE28EE:;
    *(u16*)(rdi) = (u16)(xmm[1]);
    rcx = (u64)(rdi + 0x24);
    r8 = (u64)(u32)(0x30ULL);
    return rax;
}

u64 sub_140BE29C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x78));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(rcx + 0x78)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE29DC;
    *(u8*)(rcx + 0x78) = (u8)((u8)(rax));
    L_140BE29DC:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x80));
    *(u16*)(rcx + 0x80) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x84));
    *(u16*)(rcx + 0x84) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xb8));
    *(u16*)(rcx + 0xb8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xbc));
    *(u16*)(rcx + 0xbc) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0xc0));
    *(u16*)(rcx + 0xc0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rdx + 0xd8));
    { u8 _a = (u8)(*(u8*)(rcx + 0xd8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE2A2F;
    *(u8*)(rcx + 0xd8) = (u8)((u8)(rax));
    L_140BE2A2F:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xe8));
    { u8 _a = (u8)(*(u8*)(rcx + 0xe8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE2A44;
    *(u8*)(rcx + 0xe8) = (u8)((u8)(rax));
    L_140BE2A44:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xf8));
    { u8 _a = (u8)(*(u8*)(rcx + 0xf8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE2A59;
    *(u8*)(rcx + 0xf8) = (u8)((u8)(rax));
    L_140BE2A59:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x108));
    { u8 _a = (u8)(*(u8*)(rcx + 0x108)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE2A6E;
    *(u8*)(rcx + 0x108) = (u8)((u8)(rax));
    L_140BE2A6E:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x110));
    *(u16*)(rcx + 0x110) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x114));
    *(u8*)(rcx + 0x114) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x115));
    *(u8*)(rcx + 0x115) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140BE30B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    r8 = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(r8));
    return rax;
}

u64 sub_140BE30E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_150B030E6) = (u8)(((*(u8*)(&g_rip_150B030E6)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(&g_rip_150B030E6)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(&g_rip_150B030E6)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x518) = (u8)(((*(u8*)(rdx + 0x518)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x518) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x520));
    *(u16*)(rcx + 0x520) = (u16)((u32)(rax));
    rax = (u64)(u32)((u8)(r8));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(((rdx) + (0x58ULL)));
    zf = ((u64)(((rdx) + (0x58ULL))) == 0); sf = ((u64)(((rdx) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x58ULL)));
    zf = ((u64)(((rcx) + (0x58ULL))) == 0); sf = ((u64)(((rcx) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BFD750_sub_140BE30E0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(*(u8*)(rdx + 0x50));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rdx + 8);
    *(u8*)(rcx + 0x50) = (u8)((u8)(rax));
    rdx = (u64)(rbx);
    rax = (u64)(u32)(*(u8*)(rbx + 0x49));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(rcx + 8);
    rcx = (u64)(rdi);
    *(u8*)(rdi + 0x49) = (u8)((u8)(rax));
    rax = F_140A5B660_sub_140BE30E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x18);
    return rax;
}

u64 sub_140BE3200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1402240A0_sub_140BE3200(rcx, rdx, r8, r9);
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
    return rax;
}

u64 sub_140BE32B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_140BDCAF0_sub_140BE32B0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C49730_sub_140BE32B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x80));
    return rax;
}

u64 sub_140BE33F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + 0x48a));
    rdx = (u64)(r11 + 0x498);
    *(u8*)(rbx + 0x48a) = (u8)((u8)(rax));
    rcx = (u64)(rbx + 0x498);
    rax = (u64)(u32)(*(u16*)(r11 + 0x48c));
    *(u16*)(rbx + 0x48c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r11 + 0x490));
    *(u16*)(rbx + 0x490) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r11 + 0x494));
    return rax;
}

u64 sub_140BE3590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1409A5350_sub_140BE3590(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BE36B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u8*)(rdx + 0x51));
    { u8 _a = (u8)(*(u8*)(rcx + 0x51)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE36BE;
    *(u8*)(rcx + 0x51) = (u8)((u8)(rax));
    L_140BE36BE:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x58));
    return rax;
}

u64 sub_140BE3840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rax = F_140B00080_sub_140BE3840(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0x80));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbx + 0x80) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BE3970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x28));
    return rax;
}

u64 sub_140BE3DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BE3DF0:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BE3E10;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE3DF0;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140BE3E10:;
    rdx = (u64)(rbx + 0x238);
    rcx = (u64)(rdi + 0x238);
    return rax;
}

u64 sub_140BE4010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x20));
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x60));
    rdx = (u64)(((rdx) + (0x30ULL)));
    zf = ((u64)(((rdx) + (0x30ULL))) == 0); sf = ((u64)(((rdx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x60) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BE40A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1409A5350_sub_140BE40A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    return rax;
}

u64 sub_140BE4270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x44) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x10) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BE4270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rsi);
    *(u8*)(rdi + 0x48) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x10) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BE4270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rsi);
    *(u8*)(rdi + 0x49) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE4270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x4c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE4270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x50) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE4270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x54) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BE4530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(r15));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140BE4530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140BE4530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140BE4530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140BE4530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(r12));
    rax = F_1405B8080_sub_140BE4530(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x30));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rsi = (u64)(((rsi) + (0x18ULL)));
    zf = ((u64)(((rsi) + (0x18ULL))) == 0); sf = ((u64)(((rsi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BE49C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8080_sub_140BE49C8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 4) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140BE53C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE53C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbp);
    *(u8*)(rsi + 0x32) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE53C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsi + 0x33) = (u8)((u8)(rax));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE53C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rsi + 0x38);
    rax = F_140B75E70_sub_140BE53C0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp);
    rax = F_1405B87B0_sub_140BE53C0(rcx, rdx, r8, r9);
    *(u8*)(rdi + rsi) = (u8)((u8)(rbx));
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BE544D;
    rdi = (u64)(u32)((u32)(rax));
    L_140BE5430:;
    rcx = (u64)(*(u16*)(rsi + 0x38));
    r8 = (u64)(u32)((u8)(r15));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140A9DAA0_sub_140BE53C0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE5430;
    L_140BE544D:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140BE5590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x40);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsi) = (u8)((u8)(rax));
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE5590(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rsi + 8);
    rcx = (u64)(r14);
    *(u16*)(rsi + 4) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_140BE5590(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x18);
    rcx = (u64)(r14);
    rax = F_1402AA370_sub_140BE5590(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x28);
    rcx = (u64)(r14);
    rax = F_1402AA370_sub_140BE5590(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x38);
    rcx = (u64)(r14);
    rax = F_1402AA370_sub_140BE5590(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140BE5590(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rsi + 0x48) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE5590(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rsi + 0x50);
    return rax;
}

u64 sub_140BE5610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140BE5610(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    xmm[0] = (u64)(0);
    *(u16*)(rsi + 0x14ac) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BE56E2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (3ULL)));
    zf = ((u8)((((u8)(rdx)) << (3ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rdx));
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rsi + 0x862) = (u16)((u32)(rcx));
    rcx = (u64)(r14);
    rbx = (u64)(u32)((((u32)(rbx)) >> (3ULL)));
    zf = ((u32)((((u32)(rbx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140BE56E2(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x40));
    rax = (u64)(u32)(rbx*4);
    rcx = (u64)(u32)((u32)(rdi));
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (2ULL)));
    zf = ((u8)((((u8)(rdi)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x873) = (u16)((u32)(rcx));
    rcx = (u64)(r14);
    rax = F_1405B8080_sub_140BE56E2(rcx, rdx, r8, r9);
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
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (4ULL)));
    zf = ((u8)((((u8)(rbx)) << (4ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rsi + 0x8f3) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BE5B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(rdx);
    *(u16*)(rbp - 0x18) = (u16)(rdx);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x40));
    r15 = (u64)(rcx);
    rcx = (u64)(rbp - 0x18);
    *(u16*)(rbp - 0x10) = (u16)(0x800ULL);
    rax = F_140BD7290_sub_140BE5B60(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u8*)(rbp - 0xf));
    r12 = (u64)(*(u16*)(rbp - 0x18));
    *(u16*)(r15) = (u16)((u32)(rax));
    { u8 _a = (u8)((u8)(r14)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BE5BBF;
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(r12);
    rax = F_1405B8080_sub_140BE5B60(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp + 0x40));
    r14 = (r14 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140BE5BC3;
    L_140BE5BBF:;
    rsi = (u64)(u32)(*(u8*)(rbp - 0x10));
    L_140BE5BC3:;
    rax = (u64)(u32)((u8)(rsi));
    r14 = (r14 & ~0xFFULL) | (u8)(((u8)(r14)) + 1); zf = ((u8)((u8)(r14)) == 0);
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) + ((u8)(rsi))));
    zf = ((u8)((((u8)(rsi)) + ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rsi)) + ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(r15 + 6)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE5BE0;
    *(u8*)(r15 + 6) = (u8)((u8)(rax));
    L_140BE5BE0:;
    { u8 _a = (u8)((u8)(r14)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BE5BFC;
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(r12);
    rax = F_1405B8080_sub_140BE5B60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x40));
    goto L_140BE5C33;
    L_140BE5BFC:;
    rdi = (u64)(u32)((u8)(r14));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(u32)((u8)(rdi));
    rbx = (u64)(u32)((u8)(rsi));
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE5B60(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp + 0x48));
    rcx = (u64)(u32)(8ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(r14))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(r14))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(r14))); sf = ((u8)((((u8)(rcx)) - ((u8)(r14)))) >> (7)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rsi)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    L_140BE5C33:;
    rdi = (u64)(u32)(rdx*8);
    { u8 _a = (u8)((u8)(r14)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_140BE5C51;
    rdx = (u64)(u32)((u8)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) >> (5ULL)));
    zf = ((u32)((((u32)(rdx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << (3ULL)));
    zf = ((u8)((((u8)(rsi)) << (3ULL))) == 0); sf = ((u8)((((u8)(rsi)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) + (3ULL)));
    zf = ((u8)((((u8)(r14)) + (3ULL))) == 0); sf = ((u8)((((u8)(r14)) + (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140BE5CB4;
    L_140BE5C51:;
    { u8 _a = (u8)((u8)(r14)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BE5C79;
    rdx = (u64)(rbp + 0x58);
    *(u8*)(rbp + 0x58) = (u8)(0ULL);
    rcx = (u64)(r12);
    rax = F_1405B8080_sub_140BE5B60(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp + 0x58));
    r14 = (r14 & ~0xFFULL) | (u8)(3ULL);
    rdx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) >> (5ULL)));
    zf = ((u32)((((u32)(rdx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << (3ULL)));
    zf = ((u8)((((u8)(rsi)) << (3ULL))) == 0); sf = ((u8)((((u8)(rsi)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140BE5CB4;
    L_140BE5C79:;
    rcx = (u64)(u32)((u8)(r14));
    rbx = (u64)(u32)((u8)(rsi));
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(r12);
    *(u8*)(rbp - 0x20) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE5B60(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp - 0x20));
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) - (5ULL)));
    zf = ((u8)((u8)(r14)) == (u8)(5ULL)); cf = ((u8)((u8)(r14)) < (u8)(5ULL)); sf = ((u8)((((u8)(r14)) - (5ULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)(8ULL);
    rax = (u64)(u32)((u8)(r14));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(r14))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(r14))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(r14))); sf = ((u8)((((u8)(rcx)) - ((u8)(r14)))) >> (7)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rsi)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    L_140BE5CB4:;
    rdi = (rdi & ~0xFFFFULL) | (u16)((((u16)(rdi)) | ((u16)(rdx))));
    zf = ((u16)((((u16)(rdi)) | ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rdi)) | ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 8) = (u16)((u16)(rdi));
    { u8 _a = (u8)((u8)(r14)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BE5CD6;
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(r12);
    rax = F_1405B8080_sub_140BE5B60(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp + 0x40));
    L_140BE5CD6:;
    rax = (u64)(u32)(*(u8*)(r15 + 0xc));
    return rax;
}

u64 sub_140BE6470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    rsi = (u64)(rcx);
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140BE6470(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rax = (u64)(u32)((u32)(r8));
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (7ULL)));
    zf = ((u8)((((u8)(r8)) << (7ULL))) == 0); sf = ((u8)((((u8)(r8)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0x86) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_140BE6470(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x10)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0x87) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0x88) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0x89) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0x8a) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0x8b) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0x8c) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rsi + 0x8d) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0x8e) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_140BE6470(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x10));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x10)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0x8f) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0x9a) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0x9b) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0x9c) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(rbp + 0x10);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0x9d) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0x9e) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    return rax;
}

u64 sub_140BE65D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x9f86) = (u8)(((*(u8*)(rax + 0x9f86)) | (0ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x9f86)) | (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x9f86)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0xa0) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_140BE65D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x10)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0xa1) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rsi + 0xa2) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140BE6798(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(0x44e613c8d83912b6) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x18) = (u8)((u8)(rax));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    r12 = (u64)(rcx);
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BE6798(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x60);
    rcx = (u64)(rsi);
    *(u8*)(rbp + 0x60) = (u8)(0ULL);
    rbx = (u64)(u32)(rax*8);
    rax = F_1405B8080_sub_140BE6798(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x60));
    rdx = (u64)(rbp + 0x50);
    rax = (u64)(u32)((u32)(rdi));
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (3ULL)));
    zf = ((u8)((((u8)(rdi)) << (3ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 8) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140BE6798(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x50));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u8)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (3ULL)));
    zf = ((u8)((((u8)(rdx)) << (3ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    rax = (u64)(u32)(rcx*8);
    rcx = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (3ULL)));
    zf = ((u8)((((u8)(rdx)) << (3ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rdx));
    rdx = (u64)(rbp + 0x50);
    *(u16*)(r12 + 0x18) = (u16)((u32)(rcx));
    rcx = (u64)(rsi);
    rbx = (u64)(u32)((((u32)(rbx)) >> (6ULL)));
    zf = ((u32)((((u32)(rbx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140BE6798(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x50));
    rdi = (rdi & ~0xFFULL) | (u8)(6ULL);
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((((u32)(rbx)) << (4ULL)));
    zf = ((u32)((((u32)(rbx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (4ULL)));
    zf = ((u8)((((u8)(r8)) << (4ULL))) == 0); sf = ((u8)((((u8)(r8)) << (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 0x28) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BE6870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 2) = (u8)((((u8)(*(u8*)(rbp + 2)) << ((0xc0ULL) & 7)) | ((u8)(*(u8*)(rbp + 2)) >> ((8 - ((0xc0ULL) & 7)) & 7))));
    *(u16*)(rbp - 0x10) = (u16)(4ULL);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r12 + 0x98) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(r8));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r12 + 0x99) = (u8)((u8)(rax));
    r12 = (u64)(((r12) + (0x140ULL)));
    zf = ((u64)(((r12) + (0x140ULL))) == 0); sf = ((u64)(((r12) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(r12);
    L_140BE68B0:;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BE6962;
    rdx = (u64)(rbp + 0x50);
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BE6870(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x60);
    rcx = (u64)(rsi);
    *(u8*)(rbp + 0x60) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE6870(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x60));
    rdi = (rdi & ~0xFFULL) | (u8)(3ULL);
    r14 = (u64)(u32)((u8)(rax));
    rcx = (u64)(u32)((u32)(rax));
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) << (3ULL)));
    zf = ((u8)((((u8)(r14)) << (3ULL))) == 0); sf = ((u8)((((u8)(r14)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rbx*8);
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15 - 0x40) = (u16)((u32)(rcx));
    L_140BE68FF:;
    r13 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rbp - 0x15);
    rcx = (u64)(u32)((u8)(r13));
    rbx = (u64)(u32)((u8)(r14));
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u8*)(rbp - 0x15) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE6870(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp - 0x15));
    rcx = (u64)(u32)(8ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rdi))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rdi))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rdi))); sf = ((u8)((((u8)(rcx)) - ((u8)(rdi)))) >> (7)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r13));
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(rdx*8);
    r14 = (u64)(u32)((u32)(rbx));
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_140BE6A26;
    r9 = (u64)(u32)((u8)(r8));
    r9 = (u64)(u32)((((u32)(r9)) >> (5ULL)));
    zf = ((u32)((((u32)(r9)) >> (5ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (3ULL)));
    zf = ((u8)((((u8)(r8)) << (3ULL))) == 0); sf = ((u8)((((u8)(r8)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + (3ULL)));
    zf = ((u8)((((u8)(rdi)) + (3ULL))) == 0); sf = ((u8)((((u8)(rdi)) + (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140BE6A8F;
    L_140BE6962:;
    rbx = (u64)(u32)((u8)(r8));
    rdx = (u64)(rbp - 0x18);
    r13 = (u64)(u32)((u8)(rdi));
    rcx = (u64)(u32)((u8)(r13));
    *(u8*)(rbp - 0x18) = (u8)(0ULL);
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BE6870(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp - 0x18));
    rcx = (u64)(u32)(8ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rdi))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rdi))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rdi))); sf = ((u8)((((u8)(rcx)) - ((u8)(rdi)))) >> (7)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r13));
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u8)(rdx));
    rbx = (u64)(u32)(r8*8);
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_140BE69BF;
    r9 = (u64)(u32)((u32)(r14));
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) << (3ULL)));
    zf = ((u8)((((u8)(r14)) << (3ULL))) == 0); sf = ((u8)((((u8)(r14)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (5ULL)));
    zf = ((u32)((((u32)(r9)) >> (5ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + (3ULL)));
    zf = ((u8)((((u8)(rdi)) + (3ULL))) == 0); sf = ((u8)((((u8)(rdi)) + (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140BE69FC;
    L_140BE69BF:;
    r14 = (u64)(u32)((((u32)(r14)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r14)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r14)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x17);
    rcx = (u64)(rsi);
    *(u8*)(rbp - 0x17) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE6870(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp - 0x17));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) - (5ULL)));
    zf = ((u8)((u8)(rdi)) == (u8)(5ULL)); cf = ((u8)((u8)(rdi)) < (u8)(5ULL)); sf = ((u8)((((u8)(rdi)) - (5ULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)(8ULL);
    rdx = (u64)(u32)((u8)(rdi));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rdi))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rdi))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rdi))); sf = ((u8)((((u8)(rcx)) - ((u8)(rdi)))) >> (7)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)((((u32)(r9)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    r14 = (u64)(u32)((((u32)(r14)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(r14))));
    zf = ((u32)((((u32)(r9)) | ((u32)(r14)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u8)(r8));
    L_140BE69FC:;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15 - 0x40) = (u16)((u32)(r9));
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BE68FF;
    rdx = (u64)(rbp - 0x16);
    *(u8*)(rbp - 0x16) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BE6870(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp - 0x16));
    rbx = (u64)(u32)((((u32)(rbx)) << (3ULL)));
    zf = ((u32)((((u32)(rbx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_140BE6A2C;
    L_140BE6A26:;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BE6A51;
    L_140BE6A2C:;
    rdx = (u64)(rbp - 0x14);
    *(u8*)(rbp - 0x14) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BE6870(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp - 0x14));
    rdi = (rdi & ~0xFFULL) | (u8)(3ULL);
    r9 = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)((((u32)(r9)) >> (5ULL)));
    zf = ((u32)((((u32)(r9)) >> (5ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (3ULL)));
    zf = ((u8)((((u8)(r8)) << (3ULL))) == 0); sf = ((u8)((((u8)(r8)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140BE6A8F;
    L_140BE6A51:;
    rbx = (u64)(u32)((u8)(r8));
    rdx = (u64)(rbp - 0x17);
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u8*)(rbp - 0x17) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE6870(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp - 0x17));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) - (5ULL)));
    zf = ((u8)((u8)(rdi)) == (u8)(5ULL)); cf = ((u8)((u8)(rdi)) < (u8)(5ULL)); sf = ((u8)((((u8)(rdi)) - (5ULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)(8ULL);
    rdx = (u64)(u32)((u8)(rdi));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rdi))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rdi))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rdi))); sf = ((u8)((((u8)(rcx)) - ((u8)(rdi)))) >> (7)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)((((u32)(r9)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r14));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    L_140BE6A8F:;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)((u32)(r9));
    r15 = (u64)(((r15) + (0x10ULL)));
    zf = ((u64)(((r15) + (0x10ULL))) == 0); sf = ((u64)(((r15) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(((*(u16*)(rbp - 0x10)) - (1ULL)));
    zf = ((u16)(*(u16*)(rbp - 0x10)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rbp - 0x10)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rbp - 0x10)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_140BE68B0;
    rbx = (u64)(*(u16*)(rbp + 0x48));
    r13 = (u64)(u32)(4ULL);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x58));
    rbx = (u64)(((rbx) + (0x138ULL)));
    zf = ((u64)(((rbx) + (0x138ULL))) == 0); sf = ((u64)(((rbx) + (0x138ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140BE6AC0:;
    r8 = (u64)(u32)(*(u16*)(r12 - 0x40));
    rcx = (u64)(rbx - 0x40);
    r9 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rax = F_141C48990_sub_140BE6870(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r12));
    r9 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_141C48990_sub_140BE6870(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(r12 + 0x10);
    r13 = (u64)(((r13) - (1ULL)));
    zf = ((u64)(r13) == (u64)(1ULL)); cf = ((u64)(r13) < (u64)(1ULL)); sf = ((u64)(((r13) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE6AC0;
    r13 = (u64)(*(u16*)(rbp + 0x48));
    rdi = (u64)(u32)(2ULL);
    r14 = (u64)(u32)((u32)(rdi));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(r13 + 0xe8);
    L_140BE6B10:;
    rdx = (u64)(rbp + 0x48);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140BE6870(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rbx = (u64)(rbx + 4);
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BE6B10;
    rdx = (u64)(rbp + 0x48);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140BE6870(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rsi);
    *(u16*)(r13 + 0x30) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140BE6870(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BE7351(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140BE7430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rsi = (u64)(rcx);
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    r15 = (u64)(u32)((u8)(r8));
    rax = F_1405B8080_sub_140BE7430(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsi) = (u8)((u8)(rax));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x48) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140BE7430(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u16*)(rsi + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140BE7430(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u16*)(rsi + 0xb0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140BE7430(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u16*)(rsi + 0xb4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140BE7430(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u16*)(rsi + 0xb8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140BE7430(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rcx = (u64)(rsi + 8);
    r8 = (u64)(u32)((u8)(r15));
    *(u16*)(rsi + 0xbc) = (u16)((u32)(rax));
    rdx = (u64)(rbx);
    rax = F_140C49850_sub_140BE7430(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x48);
    *(u8*)(rbp + 0x48) = (u8)((u8)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140BE7430(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x48));
    r13 = (u64)(rsi + 0x80);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(r13);
    rdx = (u64)(u32)((((u32)(rdx)) >> (4ULL)));
    zf = ((u32)((((u32)(rdx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (4ULL)));
    zf = ((u8)((((u8)(rdi)) << (4ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140C113E0_sub_140BE7430(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rdi));
    r12 = (u64)(rsi + 0x98);
    rdx = (u64)(u32)((((u32)(rdx)) >> (6ULL)));
    zf = ((u32)((((u32)(rdx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    return rax;
}

u64 sub_140BE7620(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    r12 = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140BE7620(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BE7620(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rsi);
    *(u8*)(rdi + 4) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140BE7620(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140BE76A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140BE76A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x30));
    return rax;
}

u64 sub_140BE76B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE76B3(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    xmm[0] = (u64)(0);
    *(u16*)(rdi + 0x40) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x30) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140BE76B3(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x44) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE76B3(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x48) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE76B3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x30));
    rcx = (u64)(rdi + 0x2090);
    rax = F_140C0FE00_sub_140BE76B3(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x30);
    *(u8*)(rbp + 0x30) = (u8)((u8)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BE76B3(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x30));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x18)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE7744;
    *(u8*)(rdi + 0x18) = (u8)((u8)(rax));
    L_140BE7744:;
    r14 = (u64)(u32)((u8)(rcx));
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) + ((u8)(r14))));
    zf = ((u8)((((u8)(r14)) + ((u8)(r14)))) == 0); sf = ((u8)((((u8)(r14)) + ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x24)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE7759;
    *(u8*)(rdi + 0x24) = (u8)((u8)(rax));
    L_140BE7759:;
    rdx = (u64)(rbp + 0x30);
    *(u8*)(rbp + 0x30) = (u8)((u8)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BE76B3(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((u8)(r14));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (2ULL)));
    zf = ((u8)((((u8)(rbx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x4c) = (u16)((u32)(rcx));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140BE7A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rsi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140BE7A80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rbx = (u64)(u32)(rax + rax);
    rax = F_1405B8080_sub_140BE7A80(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x38));
    rdx = (u64)(rsi + 0x138);
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = (u64)(u32)((u8)(r8));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) >> (7ULL)));
    zf = ((u8)((((u8)(r8)) >> (7ULL))) == 0); sf = ((u8)((((u8)(r8)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x15a) = (u8)((u8)(r8));
    *(u8*)(rsi + 0x159) = (u8)((u8)(rax));
    rax = F_1402AA370_sub_140BE7A80(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BE7A80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x148) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140BE7A80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x150) = (u16)(rax);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BE7A80(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(rsi);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    *(u8*)(rsi + 0x158) = (u8)((u8)(rax));
    rax = F_1405B87B0_sub_140BE7A80(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rdi)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x5c8948d0ULL) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BE7A80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BE7A80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BE7A80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BE7A80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rdi + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_140BE7A80(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x10);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140BE7A80(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BE7A80(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x24) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BE7A80(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BE7A80(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x2c) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BE7D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140BE7D10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rdi + 8) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    return rax;
}

u64 sub_140BE7D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)((((u16)(*(u16*)(rdx)) << ((0xc9ULL) & 15)) | ((u16)(*(u16*)(rdx)) >> ((16 - ((0xc9ULL) & 15)) & 15))));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x19) = (u8)((u8)(rcx));
    *(u8*)(rdi + 0x18) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BE84B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rsi);
    *(u16*)(rdi) = (u16)(rax);
    rax = F_1402AA370_sub_140BE84B0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BE84B0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rsp + 0x30));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x20)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE84EE;
    *(u8*)(rdi + 0x20) = (u8)((u8)(rax));
    L_140BE84EE:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x38)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE8500;
    *(u8*)(rdi + 0x38) = (u8)((u8)(rax));
    L_140BE8500:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x4c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE8512;
    *(u8*)(rdi + 0x4c) = (u8)((u8)(rax));
    L_140BE8512:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x54)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BE8530;
    *(u8*)(rdi + 0x54) = (u8)((u8)(rax));
    L_140BE8530:;
    rdx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BE84B0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u8)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) >> (4ULL)));
    zf = ((u32)((((u32)(rdx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (4ULL)));
    zf = ((u8)((((u8)(rcx)) << (4ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BE878E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsi + 4);
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140BE87C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x20) = (u16)((u32)(r14));
    rbx = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140BE87C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BE87C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BE87C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x80) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)(r14);
    rax = F_1405B81C0_sub_140BE87C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x88) = (u16)(rax);
    *(u16*)(rbp + 0x20) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BE87C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x90) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BE87C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x94) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BE8A74(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BE8A74(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    return rax;
}

u64 sub_140BE8B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140BE8B90(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    return rax;
}

u64 sub_140BE936C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140BE9380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140BE9380(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(r8));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(r8));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) >> (7ULL)));
    zf = ((u8)((((u8)(r8)) >> (7ULL))) == 0); sf = ((u8)((((u8)(r8)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + 0x30) = (u8)((u8)(r8));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r14));
    *(u8*)(rbx + 0xc) = (u8)((u8)(rax));
    rax = F_1405B8120_sub_140BE9380(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BE9380(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BE9380(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BE9410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BE9410(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BE99B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140BE99B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140BE99B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140BEA010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rbp + 0x38));
    rdi = (rdi & ~0xFFULL) | (u8)(5ULL);
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (5ULL)));
    zf = ((u8)((((u8)(rax)) << (5ULL))) == 0); sf = ((u8)((((u8)(rax)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)((u32)(rcx));
    return F_140BEA07F_sub_140BEA010(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u8)(rax));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(u32)((u8)(rdi));
    *(u8*)(rbp + 0x48) = (u8)((u8)(r12));
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    rax = F_1405B8080_sub_140BEA010(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x48));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) - (3ULL)));
    zf = ((u8)((u8)(rdi)) == (u8)(3ULL)); cf = ((u8)((u8)(rdi)) < (u8)(3ULL)); sf = ((u8)((((u8)(rdi)) - (3ULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)(8ULL);
    rdx = (u64)(u32)((u8)(rdi));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rdi))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rdi))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rdi))); sf = ((u8)((((u8)(rcx)) - ((u8)(rdi)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_140BEA2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140BEA2C0(rcx, rdx, r8, r9);
    rdx = (u64)(r15 + 0x3f8);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140BEA2C0(rcx, rdx, r8, r9);
    rdx = (u64)(r15 + 0x408);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140BEA2C0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x38);
    *(u16*)(rbp + 0x38) = (u16)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140BEA2C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140BEA35A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rbx - 0x72b6c7ab) = (u16)((*(u16*)(rbx - 0x72b6c7ab)) - 1); zf = ((u16)(*(u16*)(rbx - 0x72b6c7ab)) == 0);
    *(u16*)(rax + 4) = (u16)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140B800F0_sub_140BEA35A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BEA5DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(u32)((u8)(r8));
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140BEA5DC(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BEA5DC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BEA610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x14) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BEA610(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x30));
    return rax;
}

u64 sub_140BEA940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rsi = (u64)(u32)((u8)(r8));
    rax = F_1405B8080_sub_140BEA940(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x30));
    rax = (u64)(u32)(*(u8*)(rbx + 0x78));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (rdx & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BEA988;
    *(u8*)(rbx + 0x78) = (u8)((u8)(rdx));
    rax = (u64)(u32)((u8)(rdx));
    L_140BEA988:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + 0x84)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BEA999;
    *(u8*)(rbx + 0x84) = (u8)((u8)(rcx));
    L_140BEA999:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BEA9AC;
    r8 = (u64)(u32)((u8)(rsi));
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140C49850_sub_140BEA940(rcx, rdx, r8, r9);
    L_140BEA9AC:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_140BEB530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x10) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BEB530(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(r13 + 0x68);
    rax = F_140C0FB40_sub_140BEB530(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    *(u8*)(rsp + 0x60) = (u8)((u8)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_140BEB530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    *(u16*)(r13 + 0x18) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x60) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BEB530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbp);
    *(u8*)(r13 + 0x49) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140BEB5B9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r13 + 0x4b) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BEB5B9(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_140BEBA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x2747f07) = (u8)(((*(u8*)(rax - 0x2747f07)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 8) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0x7fULL)));
    zf = ((u32)((((u32)(rax)) & (0x7fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 9) = (u16)((u32)(rax));
    L_140BEBA90:;
    rdx = (u64)(rsp + 0x68);
    *(u8*)(rsp + 0x68) = (u8)((u8)(rbp));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BEBA70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x68));
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - (8ULL)));
    zf = ((u32)((u32)(rbx)) == (u32)(8ULL)); cf = ((u32)((u32)(rbx)) < (u32)(8ULL)); sf = ((u32)((((u32)(rbx)) - (8ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-8LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_140BEBA90;
    *(u16*)(r14 + 0x78) = (u16)((u32)(rdi));
    rax = (u64)((long long)(short)(*(u16*)(r14 + 0x88)));
    r15 = (u64)(rax);
    return rax;
}

u64 sub_140BEBBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BEBBA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BEBBA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BEBBA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BEBBA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BEBBA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BEBCA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8120_sub_140BEBCA7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140BEBCA7(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x30));
    rcx = (u64)(r12 + 8);
    rax = F_1402C8CF0_sub_140BEBCA7(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_140BEC200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140BEC200(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BEC3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BEC3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BEC3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140BEC4B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rdx);
    r12 = (u64)(rcx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rsi = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140BEC4B7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(r12) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)(r14);
    rax = F_1405B81C0_sub_140BEC4B7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 0x208) = (u16)(rax);
    *(u16*)(rbp + 0x40) = (u16)(r14);
    rax = F_1405B81C0_sub_140BEC4B7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 0x210) = (u16)(rax);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BEC4B7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 0x218) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BEC4B7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 0x21c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BEC4B7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 0x220) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BEC4B7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 0x224) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BEC4B7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 0x228) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BEC4B7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 0x22c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BEC4B7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 0x230) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BEC4B7(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    rcx = (u64)(r12 + 0x238);
    rax = F_140C12E40_sub_140BEC4B7(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    return rax;
}

u64 sub_140BEC5F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140BEC5F1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BEC7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)(r12);
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    r14 = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140BEC7F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BEC7F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BEC7F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BEC7F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0xc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)(rbx);
    rax = F_1405B81C0_sub_140BEC7F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    *(u16*)(rbp + 0x40) = (u16)(rbx);
    rax = F_1405B81C0_sub_140BEC7F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BEC7F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BEC7F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BEC7F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    r12 = (u64)(rsi + 0x28);
    rcx = (u64)(r12);
    return rax;
}

u64 sub_140BEC8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BEC8A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BEC8A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BEC8A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    r12 = (u64)(rsi + 0x28);
    rcx = (u64)(r12);
    return rax;
}

u64 sub_140BECBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x40) = (u16)(((*(u16*)(rbx + 0x40)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbp + 0x10) = (u16)(0ULL);
    rax = F_1405B8120_sub_140BECBF0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    return rax;
}

u64 sub_140BECE50(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140BECE50(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x30) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BECE50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140BECE50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x14) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BEDF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 + 0x74) = (u8)(((*(u8*)(rbx + rcx*4 + 0x74)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x74)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x74)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rsi + 0xa8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BEDF87;
    rcx = (u64)(rbx);
    rax = F_140A41D30_sub_140BEDF60(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140B64460_sub_140BEDF60(rcx, rdx, r8, r9);
    L_140BEDF87:;
    rdx = (u64)(rbp + 0xc0);
    rcx = (u64)(rsi + 0xc0);
    rax = F_140BDC290_sub_140BEDF60(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0xd8);
    rcx = (u64)(rsi + 0xd8);
    rax = F_140BDC160_sub_140BEDF60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BEE0B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x1780) = (u16)((u32)(rax));
    { u64 _a = (u64)(r14), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140BEE357(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BEE460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x31) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x32));
    *(u8*)(rcx + 0x32) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x33));
    *(u8*)(rcx + 0x33) = (u8)((u8)(rax));
    L_140BEE471:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BEE490;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BEE471;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BEE490:;
    rdx = (u64)(r9 + 0x38);
    return rax;
}

u64 sub_140BEEC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x7fULL);
    *(u16*)(rcx + 0x80) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x82));
    *(u16*)(rcx + 0x82) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x84));
    *(u8*)(rcx + 0x84) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140BEEF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BEEF60:;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rcx = (u64)(rcx + 0xc);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rbx = (u64)(((rbx) + (0xcULL)));
    zf = ((u64)(((rbx) + (0xcULL))) == 0); sf = ((u64)(((rbx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BEEF60;
    *(u16*)(r14 + 8) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r12 = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(*(u16*)(rsi + 0x90));
    rcx = (u64)(rbp);
    *(u16*)(rbp + 0x90) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x94));
    *(u16*)(rbp + 0x94) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x98));
    *(u8*)(rbp + 0x98) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x99));
    *(u8*)(rbp + 0x99) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xc8));
    *(u16*)(rbp + 0xc8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xcc));
    *(u16*)(rbp + 0xcc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xd0));
    *(u16*)(rbp + 0xd0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xd4));
    *(u16*)(rbp + 0xd4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xd8));
    *(u16*)(rbp + 0xd8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xdc));
    *(u16*)(rbp + 0xdc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xe0));
    *(u16*)(rbp + 0xe0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xe4));
    *(u16*)(rbp + 0xe4) = (u16)((u32)(rax));
    rax = F_1423635C0_sub_140BEEF60(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BEF03C;
    r8 = (u64)(u32)(*(u16*)(rsi + 8));
    rcx = (u64)(rbp);
    rax = F_142363660_sub_140BEEF60(rcx, rdx, r8, r9);
    L_140BEF03C:;
    rbx = (u64)(rbp + 0x10);
    return rax;
}

u64 sub_140BEF252(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C499D0_sub_140BEF252(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x88));
    return rax;
}

u64 sub_140BEF2A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 6);
    rax = F_14020AD90_sub_140BEF2A1(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140C0C620_sub_140BEF2A1(rcx, rdx, r8, r9);
    rbp = (u64)(rbx + 0xa8);
    rsi = (u64)(rdi + 0xa8);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BEF2E1;
    rcx = (u64)(rsi);
    rax = F_140A41CC0_sub_140BEF2A1(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140B64310_sub_140BEF2A1(rcx, rdx, r8, r9);
    L_140BEF2E1:;
    rbp = (u64)(rbx + 0xc0);
    rsi = (u64)(rdi + 0xc0);
    return rax;
}

u64 sub_140BEF380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    return rax;
}

u64 sub_140BEF384(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) & ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + 0x48)) & ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x48)) & ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_140BEF5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BEF612;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BEF612:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x48));
    *(u8*)(rcx + 0x48) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x49));
    return rax;
}

u64 sub_140BEFAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BEFB1F;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(r14 + 0x10) = (u16)(((*(u16*)(r14 + 0x10)) & (r12)));
    zf = ((u16)(((*(u16*)(r14 + 0x10)) & (r12))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x10)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(r14 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rdi)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rdi))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rdi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r13);
    *(u16*)(rbx + 8) = (u16)(r13);
    return F_140BEFB85_sub_140BEFAF0(rcx, rdx, r8, r9);
    L_140BEFB1F:;
    rcx = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(r14 + 8) = (u16)(r13);
    return rax;
}

u64 sub_140BEFDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u8*)(rdx + 0x20));
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x21));
    *(u8*)(rcx + 0x21) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rbx = (u64)(rdx + 0x28);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rsi = (u64)(rcx + 0x28);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    return rax;
}

u64 sub_140BF0331(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    return rax;
}

u64 sub_140BF06A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rdx);
    r10 = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BF06AE;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BF06AE:;
    rax = (u64)(u32)(*(u16*)(rdx));
    r8 = (u64)(u32)(0x100ULL);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x108));
    *(u16*)(rcx + 0x108) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10c));
    *(u16*)(rcx + 0x10c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x110));
    *(u16*)(rcx + 0x110) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x114));
    *(u16*)(rcx + 0x114) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BF0937(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) & (r14)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) & (r14))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) & (r14))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_140BF0A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BF0A48;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BF0A48:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x28));
    { u8 _a = (u8)(*(u8*)(rcx + 0x28)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BF0A54;
    *(u8*)(rcx + 0x28) = (u8)((u8)(rax));
    L_140BF0A54:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x38));
    { u8 _a = (u8)(*(u8*)(rcx + 0x38)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BF0A60;
    *(u8*)(rcx + 0x38) = (u8)((u8)(rax));
    L_140BF0A60:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x48));
    { u8 _a = (u8)(*(u8*)(rcx + 0x48)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BF0A6C;
    *(u8*)(rcx + 0x48) = (u8)((u8)(rax));
    L_140BF0A6C:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rdx + 0x10));
    *(u8*)(rcx + 0x10) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x11));
    *(u8*)(rcx + 0x11) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    xmm[0] = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    return rax;
}

u64 sub_140BF0E1D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x48ULL) - (cf ? 1 : 0)));
    rdx = (u64)(u32)((((u32)(rdx)) + (0x1cULL)));
    zf = ((u32)((((u32)(rdx)) + (0x1cULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x1cULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BF0E27(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    return rax;
}

u64 sub_140BF0F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x218) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r9 + 0x300));
    *(u16*)(r8 + 0x300) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x228));
    *(u16*)(r8 + 0x228) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r9 + 0x304));
    *(u16*)(r8 + 0x304) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x238));
    *(u16*)(r8 + 0x238) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r9 + 0x308));
    *(u16*)(r8 + 0x308) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x248));
    *(u16*)(r8 + 0x248) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r9 + 0x30c));
    *(u16*)(r8 + 0x30c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x258));
    *(u16*)(r8 + 0x258) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r9 + 0x310));
    *(u16*)(r8 + 0x310) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x268));
    *(u16*)(r8 + 0x268) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r9 + 0x314));
    return rax;
}

u64 sub_140BF1035(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x314) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x278));
    *(u16*)(r8 + 0x278) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r9 + 0x318));
    *(u16*)(r8 + 0x318) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x288));
    *(u16*)(r8 + 0x288) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r9 + 0x31c));
    *(u16*)(r8 + 0x31c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x298));
    *(u16*)(r8 + 0x298) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r9 + 0x320));
    *(u16*)(r8 + 0x320) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x2a8));
    *(u16*)(r8 + 0x2a8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r9 + 0x324));
    *(u16*)(r8 + 0x324) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x2b8));
    *(u16*)(r8 + 0x2b8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BF10C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x328));
    *(u16*)(r8 + 0x328) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x2c8));
    return rax;
}

u64 sub_140BF1130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BF1140;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140BF1140:;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140BF17C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x10432148) = (u8)(((*(u8*)(rax + 0x10432148)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x10432148)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x10432148)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rdi);
    return F_140BF183D_sub_140BF17C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = (u64)(rcx);
    *(u16*)(rsi + 8) = (u16)(rdi);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_140BF18B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20038));
    rax = F_14020AD90_sub_140BF18B5(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(r12);
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    rbp = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_140BF19DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BF1C3D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x80) = (u16)(((*(u16*)(rcx - 0x80)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BF1E93(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x2e) = (u8)(((*(u8*)(rbx + rcx*4 - 0x2e)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x2e)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x2e)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BF1EA6;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140BF1EA6:;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(*(u8*)(rdi + r10 + 0x140));
    r8 = (u64)(u32)(0x1fULL);
    *(u8*)(rdi + r11 + 0x140) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140BF26F3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BF26FE;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BF26FE:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    r8 = (u64)(u32)(0x80ULL);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x95));
    *(u8*)(rcx + 0x95) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x14ULL)));
    zf = ((u64)(((rcx) + (0x14ULL))) == 0); sf = ((u64)(((rcx) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0x14ULL)));
    zf = ((u64)(((rdx) + (0x14ULL))) == 0); sf = ((u64)(((rdx) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    return rax;
}

u64 sub_140BF28C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi + 0x10)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x10)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 8) = (u16)(rsi);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)(rsi);
    r8 = (u64)(((i32)(*(u16*)(rdi + 8)) * (i32)(0xf0ULL)));
    rdx = (u64)(*(u16*)(rdi));
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BF2BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi) = (u16)(0ULL);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1409BFFD0_sub_140BF2BB0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rdi + 0x20);
    rax = F_140BDCEA0_sub_140BF2BB0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x38);
    rcx = (u64)(rdi + 0x38);
    rax = F_140BDDC70_sub_140BF2BB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BF32B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x10));
    return rax;
}

u64 sub_140BF34C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rdi + 0x48);
    *(u16*)(rdi) = (u16)((u32)(rax));
    r12 = (u64)(rsi);
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    r12 = (u64)(((r12) - (rdi)));
    zf = ((u64)(r12) == (u64)(rdi)); cf = ((u64)(r12) < (u64)(rdi)); sf = ((u64)(((r12) - (rdi))) >> (63)) & 1; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    r15 = (u64)(u32)(6ULL);
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xc));
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x1c));
    *(u16*)(rdi + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x24));
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x2c));
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x34));
    *(u16*)(rdi + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x38));
    *(u8*)(rdi + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r12 + rbx - 8));
    rdx = (u64)(r12 + rbx);
    rcx = (u64)(rbx);
    *(u16*)(rbx - 8) = (u16)((u32)(rax));
    rax = F_140B0ED90_sub_140BF34C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r12 + rbx + 0x78));
    return rax;
}

u64 sub_140BF3677(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3a0));
    *(u16*)(rdi + 0x3a0) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BF3681(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x3b4868b000003));
    *(u8*)(rcx + 0x3b487) = (u8)(((*(u8*)(rcx + 0x3b487)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3b487)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3b487)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BF3690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x3c886) = (u8)(((*(u8*)(rbx + 0x3c886)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x3c886)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x3c886)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x3c887) = (u8)(((*(u8*)(rcx + 0x3c887)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3c887)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3c887)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3dc86) = (u8)(((*(u8*)(rbx + 0x3dc86)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x3dc86)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x3dc86)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x3dc87) = (u8)(((*(u8*)(rcx + 0x3dc87)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3dc87)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3dc87)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3e086) = (u8)(((*(u8*)(rbx + 0x3e086)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x3e086)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x3e086)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x3e087) = (u8)(((*(u8*)(rcx + 0x3e087)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3e087)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3e087)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3e486) = (u8)(((*(u8*)(rbx + 0x3e486)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x3e486)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x3e486)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x3e487) = (u8)(((*(u8*)(rcx + 0x3e487)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3e487)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3e487)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3e886) = (u8)(((*(u8*)(rbx + 0x3e886)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x3e886)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x3e886)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x3e887) = (u8)(((*(u8*)(rcx + 0x3e887)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3e887)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3e887)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3ec86) = (u8)(((*(u8*)(rbx + 0x3ec86)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x3ec86)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x3ec86)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x3ec87) = (u8)(((*(u8*)(rcx + 0x3ec87)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3ec87)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3ec87)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3fc86) = (u8)(((*(u8*)(rbx + 0x3fc86)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x3fc86)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x3fc86)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x3fc87) = (u8)(((*(u8*)(rcx + 0x3fc87)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3fc87)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3fc87)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3f086) = (u8)(((*(u8*)(rbx + 0x3f086)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x3f086)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x3f086)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x3f087) = (u8)(((*(u8*)(rcx + 0x3f087)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3f087)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3f087)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x40086) = (u8)(((*(u8*)(rbx + 0x40086)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x40086)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x40086)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x40087) = (u8)(((*(u8*)(rcx + 0x40087)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x40087)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x40087)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3f486) = (u8)(((*(u8*)(rbx + 0x3f486)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x3f486)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x3f486)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x3f487) = (u8)(((*(u8*)(rcx + 0x3f487)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3f487)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3f487)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x40486) = (u8)(((*(u8*)(rbx + 0x40486)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x40486)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x40486)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x40487) = (u8)(((*(u8*)(rcx + 0x40487)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x40487)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x40487)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3f886) = (u8)(((*(u8*)(rbx + 0x3f886)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x3f886)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x3f886)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BF3C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x3cc87) = (u8)(((*(u8*)(rcx + 0x3cc87)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3cc87)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3cc87)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x39486) = (u8)(((*(u8*)(rbx + 0x39486)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x39486)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x39486)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BF4100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbp);
    rax = F_1402AA790_sub_140BF4100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsi + 0x10));
    rcx = (u64)(rbp);
    rax = F_1405B8C70_sub_140BF4100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x44));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF4100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsi + 0x48));
    rcx = (u64)(rbp);
    rax = F_1405B8C70_sub_140BF4100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsi + 0x49));
    rcx = (u64)(rbp);
    rax = F_1405B8C70_sub_140BF4100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x4c));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF4100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x50));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF4100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF4100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x58));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF4100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x5c));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF4100(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140BF41A1:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rdx + 0x11)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF41A1;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E8F0_sub_140BF4100(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BF48B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1405B8DB0_sub_140BF48B8(rcx, rdx, r8, r9);
    r15 = (u64)((r15) + 1); zf = ((u64)(r15) == 0);
    return rax;
}

u64 sub_140BF51C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140BF51E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BF51E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BF51E0(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 8);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140BF51E0(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x18);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140BF51E0(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x28);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140BF51E0(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x38);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140BF51E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x48));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BF51E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BF5240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x73) = (u16)((*(u16*)(rcx - 0x73)) - 1); zf = ((u16)(*(u16*)(rcx - 0x73)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140BF5240(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x14ac));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BF5240(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(r14 + 0x14b4));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140BF5240(rcx, rdx, r8, r9);
    rsi = (u64)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x10) = (u16)(rdi);
    rbx = (u64)(rsi);
    *(u16*)(rbp - 8) = (u16)(0ULL);
    L_140BF5281:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rbx + 0x60)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF5281;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BF5240(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x48));
    rcx = (u64)(rbp - 0x10);
    return rax;
}

u64 sub_140BF52E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    cf = 0;
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u8)(r15));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BF52E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(r15))));
    zf = ((u8)((((u8)(rax)) & ((u8)(r15)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(r15)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 8) = (u8)((u8)(rax));
    r8 = (u64)(u32)(*(u8*)(rbp + 0x48));
    rcx = (u64)(rbp - 0x10);
    rdi = (u64)(u32)((((u32)(rdi)) & (7ULL)));
    zf = ((u32)((((u32)(rdi)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BF54E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsi + 0x14c0));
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
    rax = F_1405B8C70_sub_140BF54E0(rcx, rdx, r8, r9);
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
    rax = F_1405B8C70_sub_140BF54E0(rcx, rdx, r8, r9);
    *(u16*)(rbp - 8) = (u16)(0ULL);
    L_140BF5549:;
    rcx = (u64)(rbp - 0x10);
    rax = F_140A3D480_sub_140BF54E0(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(r14 + 0x60);
    L_140BF5560:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF5560;
    rbx = (u64)(*(u16*)(rbp + 0x48));
    rcx = (u64)(rbx);
    rax = F_1405B9730_sub_140BF54E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BF5C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF5C2A;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140BF5C10(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF5C2A:;
    r8 = (u64)(u32)(*(u8*)(rdi + 0xf8));
    rax = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_140BF5DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rdi + 0x78)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BF5E07;
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_140C49AC0_sub_140BF5DF0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r14 = (r14 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    L_140BF5E07:;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x80));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BF5DF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x84));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BF5DF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0xb8));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BF5DF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0xbc));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BF5DF0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0xc0);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140BF5DF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x110));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BF5DF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x114));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140BF5DF0(rcx, rdx, r8, r9);
    r13 = (u64)((long long)(short)(*(u16*)(rdi + 0x90)));
    return rax;
}

u64 sub_140BF64D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BF64FF;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF64FF;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BF64D0(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF64FF:;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x8c));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BF6536;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF6536;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BF64D0(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF6536:;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x8d));
    return rax;
}

u64 sub_140BF6900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rcx));
    rcx = (u64)(rdx);
    rax = F_1405B8E50_sub_140BF6900(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rbp = (u64)(u32)(0x26105e74ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsi = (u64)(u32)(0x89483957ULL);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(rdx);
    r14 = (u64)(rdx);
    r13 = (u64)(rcx);
    *(u16*)(rbp - 8) = (u16)(0ULL);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140BF6956;
    rbx = (u64)(u32)(*(u16*)(rcx + 8));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    goto L_140BF6960;
    L_140BF6956:;
    rbx = (u64)(u32)((u32)(r12));
    L_140BF6960:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r14);
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BF6900(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x40));
    rcx = (u64)(rbp - 0x10);
    rbx = (u64)(u32)((((u32)(rbx)) & (7ULL)));
    zf = ((u32)((((u32)(rbx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_140A3E6B0_sub_140BF6900(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r13 + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140BF698E;
    rdi = (u64)(u32)(*(u16*)(r13 + 0x18));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    goto L_140BF6991;
    L_140BF698E:;
    rdi = (u64)(u32)((u32)(r12));
    L_140BF6991:;
    r8 = (u64)(u32)(*(u8*)(rbp - 7));
    rsi = (u64)(u32)((u32)(rdi));
    rsi = (u64)(u32)((((u32)(rsi)) >> (3ULL)));
    zf = ((u32)((((u32)(rsi)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BF69AF;
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rdx = (u64)(u32)((u8)(rsi));
    rax = F_1405B8C70_sub_140BF6900(rcx, rdx, r8, r9);
    goto L_140BF69E6;
    L_140BF69AF:;
    rdx = (u64)(u32)(*(u8*)(rbp - 8));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u8)(rsi));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BF6900(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(rsi))));
    zf = ((u8)((((u8)(rax)) & ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 8) = (u8)((u8)(rax));
    L_140BF69E6:;
    r8 = (u64)(u32)(*(u8*)(rbp + 0x40));
    rcx = (u64)(rbp - 0x10);
    rdi = (u64)(u32)((((u32)(rdi)) & (7ULL)));
    zf = ((u32)((((u32)(rdi)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140A3E6B0_sub_140BF6900(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r13 + 0x20)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140BF6A07;
    rdx = (u64)(u32)(*(u16*)(r13 + 0x28));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    goto L_140BF6A0A;
    L_140BF6A07:;
    rdx = (u64)(u32)((u32)(r12));
    L_140BF6A0A:;
    r8 = (u64)(u32)(*(u8*)(rbp + 0x40));
    rcx = (u64)(rbp - 0x10);
    rax = F_140A3E8F0_sub_140BF6900(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(r13 + 0x98));
    rdx = (u64)(u32)(*(u8*)(rbp - 8));
    rax = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)(*(u8*)(rbp - 7));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbp - 0x10));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BF6A5C;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(((u8)(r8)) + 1); zf = ((u8)((u8)(r8)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(r8));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF6A5C;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140BF6900(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)((u16)(r12));
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF6A5C:;
    rcx = (u64)(u32)(*(u8*)(r13 + 0x99));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BF6A93;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(((u8)(r8)) + 1); zf = ((u8)((u8)(r8)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(r8));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF6A93;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140BF6900(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)((u16)(r12));
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF6A93:;
    rbx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rsi = (u64)(r13 + 0x140);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x40));
    *(u16*)(rbp + 0x48) = (u16)(rsi);
    *(u16*)(rbp + 0x50) = (u16)(4ULL);
    L_140BF6AB0:;
    { u16 _a = (u16)(*(u16*)(rsi - 0x48)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140BF6ABF;
    r15 = (u64)(u32)(*(u16*)(rsi - 0x40));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    goto L_140BF6AD0;
    L_140BF6ABF:;
    r15 = (u64)(u32)((u32)(r12));
    L_140BF6AD0:;
    r9 = (u64)(u32)((u32)(r15));
    r9 = (u64)(u32)((((u32)(r9)) >> (3ULL)));
    zf = ((u32)((((u32)(r9)) >> (3ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x40) = (u16)((u32)(r9));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BF6AEF;
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rdx = (u64)(u32)((u8)(r9));
    rax = F_1405B8C70_sub_140BF6900(rcx, rdx, r8, r9);
    goto L_140BF6B26;
    L_140BF6AEF:;
    rsi = (u64)(u32)((u8)(r8));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u8)(r9));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BF6900(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rbp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (*(u8*)(rbp + 0x40))));
    zf = ((u8)((((u8)(rax)) & (*(u8*)(rbp + 0x40)))) == 0); sf = ((u8)((((u8)(rax)) & (*(u8*)(rbp + 0x40)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 8) = (u8)((u8)(rax));
    L_140BF6B26:;
    r15 = (u64)(u32)((((u32)(r15)) & (7ULL)));
    zf = ((u32)((((u32)(r15)) & (7ULL))) == 0); sf = ((u32)((((u32)(r15)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x10);
    rdx = (u64)(u32)((u32)(r15));
    r8 = (u64)(u32)((u8)(rbx));
    rax = F_140A3E6B0_sub_140BF6900(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi - 8)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140BF6B48;
    r15 = (u64)(u32)(*(u16*)(rsi));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    goto L_140BF6B50;
    L_140BF6B48:;
    r15 = (u64)(u32)((u32)(r12));
    L_140BF6B50:;
    r9 = (u64)(u32)(*(u8*)(rbp - 7));
    r8 = (u64)(u32)((u32)(r15));
    r8 = (u64)(u32)((((u32)(r8)) >> (3ULL)));
    zf = ((u32)((((u32)(r8)) >> (3ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x40) = (u16)((u32)(r8));
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BF6B74;
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rdx = (u64)(u32)((u8)(r8));
    rax = F_1405B8C70_sub_140BF6900(rcx, rdx, r8, r9);
    goto L_140BF6BAF;
    L_140BF6B74:;
    rdx = (u64)(u32)(*(u8*)(rbp - 8));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rcx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u8)(r8));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((u8)(r9));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BF6900(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rbp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (*(u8*)(rbp + 0x40))));
    zf = ((u8)((((u8)(rax)) & (*(u8*)(rbp + 0x40)))) == 0); sf = ((u8)((((u8)(rax)) & (*(u8*)(rbp + 0x40)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 8) = (u8)((u8)(rax));
    L_140BF6BAF:;
    r15 = (u64)(u32)((((u32)(r15)) & (7ULL)));
    zf = ((u32)((((u32)(r15)) & (7ULL))) == 0); sf = ((u32)((((u32)(r15)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x10);
    rdx = (u64)(u32)((u32)(r15));
    r8 = (u64)(u32)((u8)(rdi));
    rax = F_140A3E6B0_sub_140BF6900(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x10ULL)));
    zf = ((u64)(((rsi) + (0x10ULL))) == 0); sf = ((u64)(((rsi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x50) = (u16)(((*(u16*)(rbp + 0x50)) - (1ULL)));
    zf = ((u16)(*(u16*)(rbp + 0x50)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rbp + 0x50)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rbp + 0x50)) - (1ULL))) >> (15)) & 1; of = 0;
    *(u16*)(rbp + 0x48) = (u16)(rsi);
    if (zf) goto L_140BF6BE0;
    r8 = (u64)(u32)(*(u8*)(rbp - 7));
    rdx = (u64)(u32)(*(u8*)(rbp - 8));
    goto L_140BF6AB0;
    L_140BF6BE0:;
    rcx = (u64)(rbp - 0x10);
    rax = F_140A3D480_sub_140BF6900(rcx, rdx, r8, r9);
    rbx = (u64)(r13 + 0x138);
    r12 = (u64)(u32)(4ULL);
    L_140BF6C00:;
    rcx = (u64)(rbx - 0x40);
    rdx = (u64)(r14);
    rax = F_141C48A40_sub_140BF6900(rcx, rdx, r8, r9);
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    rax = F_141C48A40_sub_140BF6900(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) - (1ULL)));
    zf = ((u64)(r12) == (u64)(1ULL)); cf = ((u64)(r12) < (u64)(1ULL)); sf = ((u64)(((r12) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BF6C00;
    rdi = (u64)(u32)(2ULL);
    rbx = (u64)(r13 + 0xe8);
    rsi = (u64)(u32)((u32)(rdi));
    L_140BF6C30:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(r14);
    rax = F_1405B8DB0_sub_140BF6900(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 4);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BF6C30;
    rdx = (u64)(u32)(*(u16*)(r13 + 0x30));
    rcx = (u64)(r14);
    rax = F_1405B8DB0_sub_140BF6900(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r13 + 0x34));
    rcx = (u64)(r14);
    rax = F_1405B8DB0_sub_140BF6900(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r13 + 0x38));
    rcx = (u64)(r14);
    rax = F_1405B8DB0_sub_140BF6900(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r13 + 0x3c));
    rcx = (u64)(r14);
    rax = F_1405B8DB0_sub_140BF6900(rcx, rdx, r8, r9);
    rbx = (u64)(r13 + 0xf0);
    L_140BF6C80:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(r14);
    rax = F_1405B8DB0_sub_140BF6900(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 4);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BF6C80;
    rdx = (u64)(u32)(*(u16*)(r13 + 0x48));
    rcx = (u64)(r14);
    rax = F_1405B8DB0_sub_140BF6900(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(r13 + 0x88));
    rcx = (u64)(r14);
    rax = F_1405B8E50_sub_140BF6900(rcx, rdx, r8, r9);
    rsi = (u64)((long long)(short)(*(u16*)(r13 + 0x48)));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BF6CF5;
    rdi = (u64)(r12);
    L_140BF6CC0:;
    rbx = (u64)(*(u16*)(r13 + 0x40));
    rcx = (u64)(r14);
    rdx = (u64)(u32)(*(u16*)(rdi + rbx));
    rax = F_1405B8DB0_sub_140BF6900(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + rbx + 4));
    rcx = (u64)(r14);
    rax = F_1405B8E50_sub_140BF6900(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + rbx + 8));
    rcx = (u64)(r14);
    rax = F_1405B8E50_sub_140BF6900(rcx, rdx, r8, r9);
    rdi = (u64)(rdi + 0xc);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BF6CC0;
    L_140BF6CF5:;
    xmm[1] = (u64)(*(u16*)(r13 + 0x90));
    rcx = (u64)(r14);
    return rax;
}

u64 sub_140BF72E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BF72E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r12 + 0xb8));
    return rax;
}

u64 sub_140BF8024(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BF8024(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(r15 + 0x1c));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    return rax;
}

u64 sub_140BF817C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140BF817C(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0xc));
    return rax;
}

u64 sub_140BF8410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + rcx*4 + 0x7c)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140BF8468(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + rcx - 0x4a) = (u16)(((*(u16*)(rdi + rcx - 0x4a)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rdi + rcx - 0x4a)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rdi + rcx - 0x4a)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rdi + rcx - 0x4a)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    *(u16*)(rdi) = (u16)((((u16)(*(u16*)(rdi)) >> ((0xb6ULL) & 15)) | ((u16)(*(u16*)(rdi)) << ((16 - ((0xb6ULL) & 15)) & 15))));
    { u8 _a = (u8)(*(u8*)(r11 + 0x1e083c1)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BF84AC;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(((u8)(r9)) + 1); zf = ((u8)((u8)(r9)) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(r9));
    *(u8*)(rsp + 0x28) = (u8)((u8)(r8));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF84AC;
    rdx = (u64)(u32)((u8)(r8));
    rcx = (u64)(rbp);
    rax = F_1405B8C70_sub_140BF8468(rcx, rdx, r8, r9);
    r9 = (r9 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF84AC:;
    rcx = (u64)(u32)(*(u8*)(rdi + 0x4c));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BF84EB;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(((u8)(r9)) + 1); zf = ((u8)((u8)(r9)) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(r9));
    *(u8*)(rsp + 0x28) = (u8)((u8)(r8));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF84EB;
    rdx = (u64)(u32)((u8)(r8));
    rcx = (u64)(rbp);
    rax = F_1405B8C70_sub_140BF8468(rcx, rdx, r8, r9);
    r9 = (r9 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF84EB:;
    rcx = (u64)(u32)(*(u8*)(rdi + 0x54));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BF852A;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(((u8)(r9)) + 1); zf = ((u8)((u8)(r9)) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(r9));
    *(u8*)(rsp + 0x28) = (u8)((u8)(r8));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BF852A;
    rdx = (u64)(u32)((u8)(r8));
    rcx = (u64)(rbp);
    rax = F_1405B8C70_sub_140BF8468(rcx, rdx, r8, r9);
    r9 = (r9 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BF852A:;
    rsi = (u64)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_140BF8750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BF8750(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 4));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BF8750(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x80));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BF8750(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x88));
    rcx = (u64)(rbx);
    rax = F_1405B8F90_sub_140BF8750(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x90));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BF8750(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x94));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BF8750(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x98));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BF8750(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x9c));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BF8750(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BF8A41(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (2ULL)));
    zf = ((u8)((((u8)(rax)) & (2ULL))) == 0); sf = ((u8)((((u8)(rax)) & (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0xa410141) = (u8)((((u8)(*(u8*)(rbp + 0xa410141)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rbp + 0xa410141)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    *(u8*)(rax - 0x77d6dbbc) = (u8)((((u8)(*(u8*)(rax - 0x77d6dbbc)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x77d6dbbc)) << ((8 - ((1ULL) & 7)) & 7))));
    return rax;
}

u64 sub_140BF8EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_140BF9210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_140BF9370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rdx);
    rbp = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140BF9370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BF96E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BF96E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BF96E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BF96E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BF96E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx + 0x18));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    return rax;
}

u64 sub_140BF975C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _r = (u16)(*(u16*)(rax - 0x32704c1)) & (u16)(0x48bffcfcULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140BF99A0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rdx);
    rbx = (u64)(rcx + 0x398);
    r13 = (u64)(rcx);
    rdi = (u64)(u32)(3ULL);
    L_140BF99D1:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140BF99A0(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 4);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BF99D1;
    xmm[1] = (u64)(*(u16*)(r13));
    rcx = (u64)(r12);
    return rax;
}

u64 sub_140BF9D3A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x64894cce) = (u8)(((*(u8*)(rbx + 0x64894cce)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x64894cce)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x64894cce)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u16*)(rsp + 0x70) = (u16)(rcx);
    rdi = (u64)(*(u16*)(r13));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r14);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rdi);
    r12 = (u64)(u32)(0xaULL);
    r15 = (u64)(rdi + 0x140);
    return rax;
}

u64 sub_140BFA260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140BFA260(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BFA260(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x14));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BFA260(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rsi);
    rax = F_1405B8F90_sub_140BFA260(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BFA260(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x68));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BFA260(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rdi + 0x38));
    return rax;
}

u64 sub_140BFAB81(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1405B8C70_sub_140BFAB81(rcx, rdx, r8, r9);
    r9 = (r9 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(0xffffffffffffffffULL);
    r10 = (u64)(rbx);
    L_140BFABA0:;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + r10 + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BFABA0;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BFABDA;
    rdx = (u64)(u32)((u8)(r9));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(1ULL);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(r10))));
    zf = ((u8)((((u8)(rax)) & ((u8)(r10)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(r10)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(r10)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r10)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) | ((u8)(r8))));
    zf = ((u8)((((u8)(r10)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r10)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    L_140BFABDA:;
    rdx = (u64)(u32)((u8)(r10));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140BFAB81(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BFAB81(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 8);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140BFB5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x18));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BFB5D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BFB74E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x48ULL)));
    zf = ((u8)((((u8)(rax)) | (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1405B8DB0_sub_140BFB74E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x10));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BFB74E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x14));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BFB74E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x18));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BFB74E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x1c));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BFB74E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x20));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BFB74E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BFB870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_140BFB8E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(*(u16*)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405B8F90_sub_140BFB8E5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x88));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFB8E5(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbx + 8));
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    return rax;
}

u64 sub_140BFB930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BFB93F;
    *(u8*)(rsp + 0x38) = (u8)((u8)(r8));
    *(u8*)(rsp + 0x39) = (u8)(1ULL);
    L_140BFB93F:;
    rax = (u64)(rbx + 9);
    rdx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    L_140BFB950:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BFB950;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x90));
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140BFB970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_140BFBA2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (*(u8*)(rbx + rcx*4 + 0x74))));
    zf = ((u8)((((u8)(rax)) | (*(u8*)(rbx + rcx*4 + 0x74)))) == 0); sf = ((u8)((((u8)(rax)) | (*(u8*)(rbx + rcx*4 + 0x74)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    goto L_140BFBA3A;
    r14 = (u64)(u32)((u32)(r13));
    L_140BFBA3A:;
    rsi = (u64)(u32)(0x10ULL);
    rbx = (u64)(u32)((u32)(r14));
    rcx = (u64)(u32)((u32)(rsi));
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rbx));
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BFBA59;
    rcx = (u64)(r12);
    rax = F_1405B8C70_sub_140BFBA2C(rcx, rdx, r8, r9);
    return F_140BFBA8A_sub_140BFBA2C(rcx, rdx, r8, r9);
    L_140BFBA59:;
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r15))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rcx)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    rbp = (rbp & ~0xFFULL) | (u8)((((u8)(rbp)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rbp)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rbp)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r15));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rbp))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rbp)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rbp)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BFBA2C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BFBC5F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(r14);
    return rax;
}

u64 sub_140BFC0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(r14));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(u32)(*(u16*)(rbx + rsi));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BFC0D4;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140BFC0D4:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BFC0B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + rsi + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFC0B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + rsi + 8));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFC0B0(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0xcULL)));
    zf = ((u64)(((rsi) + (0xcULL))) == 0); sf = ((u64)(((rsi) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BFC50A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140A3D480_sub_140BFC50A(rcx, rdx, r8, r9);
    r8 = (u64)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_140BFC780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140BFC780(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x10);
    return rax;
}

u64 sub_140BFCAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BFCB24;
    r14 = (u64)(rsi);
    L_140BFCAF0:;
    rbx = (u64)(*(u16*)(rbp + 0x30));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rbx + r14));
    rax = F_1405B8DB0_sub_140BFCAE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + r14 + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFCAE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + r14 + 8));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFCAE0(rcx, rdx, r8, r9);
    r14 = (u64)(r14 + 0xc);
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BFCAF0;
    L_140BFCB24:;
    r14 = (u64)((long long)(short)(*(u16*)(rbp + 0x50)));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BFCB56;
    L_140BFCB30:;
    rax = (u64)(*(u16*)(rbp + 0x48));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax + rsi*8));
    rbx = (u64)(rax + rsi*8);
    rax = F_1405B8DB0_sub_140BFCAE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFCAE0(rcx, rdx, r8, r9);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BFCB30;
    L_140BFCB56:;
    rcx = (u64)(u32)(*(u8*)(rbp + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BFCB78;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140BFCB78:;
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_140BFCBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rbp = (rbp & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFCBA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFCBA0(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(4ULL);
    rbx = (u64)(r14 + 0x380);
    rsi = (u64)(u32)((u32)(r15));
    L_140BFCBF0:;
    rdx = (u64)(u32)(*(u16*)(rbx - 0x10));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFCBA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFCBA0(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 4);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BFCBF0;
    rdx = (u64)(u32)(*(u16*)(r14 + 8));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFCBA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0xc));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFCBA0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 0x10));
    rcx = (u64)(rdi);
    rax = F_1405B8F90_sub_140BFCBA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x18));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFCBA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x1c));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFCBA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x20));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BFCBA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BFD3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BFD3E0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BFD400;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BFD3E0;
    *(u8*)(rcx) = (u8)((u8)(rsi));
    L_140BFD400:;
    rcx = (u64)(rbx + 0x862);
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)(rdi + 0x862);
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    return rax;
}

u64 sub_140BFD560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(r11 - 0x7cb7c3be)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(u32)((((u32)(rcx)) + (0x40ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x48));
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    rax = F_140BDCFD0_sub_140BFD560(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x90));
    *(u16*)(rdi + 0x90) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x94));
    *(u16*)(rdi + 0x94) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x98));
    *(u8*)(rdi + 0x98) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x99));
    *(u8*)(rdi + 0x99) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xc8));
    *(u16*)(rdi + 0xc8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xcc));
    *(u16*)(rdi + 0xcc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xd0));
    *(u16*)(rdi + 0xd0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xd4));
    return rax;
}

u64 sub_140BFD5D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xd487) = (u8)(((*(u8*)(rcx + 0xd487)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0xd487)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xd487)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xd883) = (u8)(((*(u8*)(rbx + 0xd883)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xd883)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xd883)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xd887) = (u8)(((*(u8*)(rcx + 0xd887)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0xd887)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xd887)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xdc83) = (u8)(((*(u8*)(rbx + 0xdc83)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xdc83)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xdc83)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xdc87) = (u8)(((*(u8*)(rcx + 0xdc87)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0xdc87)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xdc87)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xe083) = (u8)(((*(u8*)(rbx + 0xe083)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xe083)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xe083)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xe087) = (u8)(((*(u8*)(rcx + 0xe087)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0xe087)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xe087)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BFD5FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rsp)); rsp = (u64)(u32)((u32)(rax)); rax = (u64)(u32)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xe483) = (u8)(((*(u8*)(rbx + 0xe483)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xe483)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xe483)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xe487) = (u8)(((*(u8*)(rcx + 0xe487)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0xe487)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xe487)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x3b) = (u8)(((*(u8*)(rax + 0x3b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x3b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x3b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BFDD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140BFF000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rcx + 0x18);
    rdx = (u64)(u32)((u32)(rbx));
    rsi = (u64)(rcx);
    L_140BFF010:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x31ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BFF05E;
    { u8 _a = (u8)(*(u8*)(r9)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BFF010;
    rdi = (u64)(u32)(*(u16*)(rcx + 0x70));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BFF04C;
    L_140BFF030:;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((long long)(rax) * (long long)(0xf0ULL)));
    rcx = (u64)(((rcx) + (*(u16*)(rsi + 0x68))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi + 0x68)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi + 0x68)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BFF7A0_sub_140BFF000(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BFF05E;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BFF030;
    L_140BFF04C:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BFF05E:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

} // namespace wow
