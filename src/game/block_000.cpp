#include "wow/types.h"

namespace wow {

u64 F_14000511D_sub_1400050D7(u64, u64, u64, u64);
u64 F_14000512C_sub_1400050D7(u64, u64, u64, u64);

u64 sub_1400050D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xec3bd8c9ULL)));
    zf = ((u32)((((u32)(rax)) + (0xec3bd8c9ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xec3bd8c9ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!sf) return F_14000511D_sub_1400050D7(rcx, rdx, r8, r9);
    if ((!cf && !zf)) return F_14000512C_sub_1400050D7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1400252A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x69ULL)));
    zf = ((u8)((((u8)(rax)) | (0x69ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x69ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

} // namespace wow
