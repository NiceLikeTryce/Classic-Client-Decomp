// AES-128/192 software T-table secondary-table cipher modes (ECB, CBC, CBC-MAC, OFB, CTR-LE, CTR-BE).
// Exact 1-to-1 behavior matching orig/wow_ida_clean.exe 0x14210E1B0..0x142111887 (REAL +0xC00).
#include "wow/core.h"
#include <cstdint>
#include <cstdlib>

namespace wow {

extern "C" {
    void w62h_aes_init_table(void* table, u64 bytes) noexcept; // 0x140365930
    extern u8  w62h_aes_sbox2[256];                            // 0x142907700
    extern u32 w62h_aes_te2[1024];                             // 0x142907900
}

static __forceinline void w62h_aes_ensure_tables() noexcept {
    w62h_aes_init_table(w62h_aes_sbox2, 256);
    w62h_aes_init_table(w62h_aes_te2, 4096);
}

static __forceinline u32 w62h_td_round(u32 a, u32 b, u32 c, u32 d) noexcept {
    return w62h_aes_te2[a & 0xFFu] ^
           w62h_aes_te2[((b >> 8) & 0xFFu) + 256u] ^
           w62h_aes_te2[((c >> 16) & 0xFFu) + 512u] ^
           w62h_aes_te2[(d >> 24) + 768u];
}

static __forceinline u32 w62h_sbox_word(u32 a, u32 b, u32 c, u32 d) noexcept {
    return static_cast<u32>(w62h_aes_sbox2[a & 0xFFu]) |
           (static_cast<u32>(w62h_aes_sbox2[(b >> 8) & 0xFFu]) << 8) |
           (static_cast<u32>(w62h_aes_sbox2[(c >> 16) & 0xFFu]) << 16) |
           (static_cast<u32>(w62h_aes_sbox2[d >> 24]) << 24);
}

static __forceinline void w62h_inv_block(
    u32& s0, u32& s1, u32& s2, u32& s3, const u32* rk, i32 midRounds) noexcept {
    const u32* k = rk;
    for (i32 r = 0; r < midRounds; ++r) {
        u32 t0 = s0 ^ k[0];
        u32 t1 = s1 ^ k[1];
        u32 t2 = s2 ^ k[2];
        u32 t3 = s3 ^ k[3];
        s0 = w62h_td_round(t0, t1, t2, t3);
        s1 = w62h_td_round(t1, t2, t3, t0);
        s2 = w62h_td_round(t2, t3, t0, t1);
        s3 = w62h_td_round(t3, t0, t1, t2);
        k += 4;
    }
    u32 t0 = s0 ^ k[0];
    u32 t1 = s1 ^ k[1];
    u32 t2 = s2 ^ k[2];
    u32 t3 = s3 ^ k[3];
    s0 = w62h_sbox_word(t0, t1, t2, t3) ^ k[4];
    s1 = w62h_sbox_word(t1, t2, t3, t0) ^ k[5];
    s2 = w62h_sbox_word(t2, t3, t0, t1) ^ k[6];
    s3 = w62h_sbox_word(t3, t0, t1, t2) ^ k[7];
}

static __forceinline void w62h_inc_ctr_le(u32* ctr) noexcept {
    auto* q = reinterpret_cast<u64*>(ctr);
    u64 carry = (q[0] == ~0uLL) ? 1uLL : 0uLL;
    ++q[0];
    q[1] += carry;
}

static __forceinline void w62h_inc_ctr_be(u32* ctr) noexcept {
    auto* q = reinterpret_cast<u64*>(ctr);
    u64 lo = _byteswap_uint64(q[1]);
    u64 hi = _byteswap_uint64(q[0]) + ((lo == ~0uLL) ? 1uLL : 0uLL);
    q[0] = _byteswap_uint64(hi);
    q[1] = _byteswap_uint64(lo + 1uLL);
}

// 0x14210EDB0 (1403B)
void Aes128InvCbcMac(const u32* data, u64 blocks, const u32* rk, u32* iv) noexcept {
    w62h_aes_ensure_tables();
    u32 p0 = iv[0], p1 = iv[1], p2 = iv[2], p3 = iv[3];
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = data[0] ^ p0, s1 = data[1] ^ p1, s2 = data[2] ^ p2, s3 = data[3] ^ p3;
        w62h_inv_block(s0, s1, s2, s3, rk, 9);
        iv[0] = p0 = s0; iv[1] = p1 = s1; iv[2] = p2 = s2; iv[3] = p3 = s3;
        data += 4;
    }
}

// 0x14210F330 (1454B)
void Aes128InvCbc(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept {
    w62h_aes_ensure_tables();
    u32 p0 = iv[0], p1 = iv[1], p2 = iv[2], p3 = iv[3];
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = data[0] ^ p0, s1 = data[1] ^ p1, s2 = data[2] ^ p2, s3 = data[3] ^ p3;
        w62h_inv_block(s0, s1, s2, s3, rk, 9);
        data[0] = iv[0] = p0 = s0;
        data[1] = iv[1] = p1 = s1;
        data[2] = iv[2] = p2 = s2;
        data[3] = iv[3] = p3 = s3;
        data += 4;
    }
}

// 0x14210F8E0 (1465B)
void Aes128InvCtrLe(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept {
    w62h_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = ctr[0], s1 = ctr[1], s2 = ctr[2], s3 = ctr[3];
        w62h_inv_block(s0, s1, s2, s3, rk, 9);
        data[0] ^= s0; data[1] ^= s1; data[2] ^= s2; data[3] ^= s3;
        w62h_inc_ctr_le(ctr);
        data += 4;
    }
}

// 0x14210FEA0 (1400B)
void Aes128InvOfb(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept {
    w62h_aes_ensure_tables();
    u32 s0 = iv[0], s1 = iv[1], s2 = iv[2], s3 = iv[3];
    for (u64 i = 0; i < blocks; ++i) {
        w62h_inv_block(s0, s1, s2, s3, rk, 9);
        data[0] ^= s0; data[1] ^= s1; data[2] ^= s2; data[3] ^= s3;
        iv[0] = s0; iv[1] = s1; iv[2] = s2; iv[3] = s3;
        data += 4;
    }
}

// 0x142110420 (1508B)
void Aes128InvCtrBe(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept {
    w62h_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = ctr[0], s1 = ctr[1], s2 = ctr[2], s3 = ctr[3];
        w62h_inv_block(s0, s1, s2, s3, rk, 9);
        data[0] ^= s0; data[1] ^= s1; data[2] ^= s2; data[3] ^= s3;
        w62h_inc_ctr_be(ctr);
        data += 4;
    }
}

// 0x142110A10 (1400B)
void Aes128InvEcb(u32* data, u64 blocks, const u32* rk) noexcept {
    w62h_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = data[0], s1 = data[1], s2 = data[2], s3 = data[3];
        w62h_inv_block(s0, s1, s2, s3, rk, 9);
        data[0] = s0; data[1] = s1; data[2] = s2; data[3] = s3;
        data += 4;
    }
}

// 0x142111320 (922B)
void Aes192InvCbc(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept {
    w62h_aes_ensure_tables();
    u32 p0 = iv[0], p1 = iv[1], p2 = iv[2], p3 = iv[3];
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = data[0] ^ p0, s1 = data[1] ^ p1, s2 = data[2] ^ p2, s3 = data[3] ^ p3;
        w62h_inv_block(s0, s1, s2, s3, rk, 11);
        data[0] = iv[0] = p0 = s0;
        data[1] = iv[1] = p1 = s1;
        data[2] = iv[2] = p2 = s2;
        data[3] = iv[3] = p3 = s3;
        data += 4;
    }
}

// 0x1421116C0 (894B)
void Aes192InvCtrLe(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept {
    w62h_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = ctr[0], s1 = ctr[1], s2 = ctr[2], s3 = ctr[3];
        w62h_inv_block(s0, s1, s2, s3, rk, 11);
        data[0] ^= s0; data[1] ^= s1; data[2] ^= s2; data[3] ^= s3;
        w62h_inc_ctr_le(ctr);
        data += 4;
    }
}

// 0x142112130 (855B)
void Aes192InvEcb(u32* data, u64 blocks, const u32* rk) noexcept {
    w62h_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = data[0], s1 = data[1], s2 = data[2], s3 = data[3];
        w62h_inv_block(s0, s1, s2, s3, rk, 11);
        data[0] = s0; data[1] = s1; data[2] = s2; data[3] = s3;
        data += 4;
    }
}

} // namespace wow
