// AES-128/192/256 software T-table block cipher modes (ECB, CBC, PCBC, CFB, CTR-LE, CTR-BE).
// Exact 1-to-1 behavior matching orig/wow_ida_clean.exe 0x14210A0D0..0x14210D3D0 (REAL +0xC00).
#include "wow/core.h"
#include <cstdint>
#include <cstdlib>

namespace wow {

extern "C" {
    void w62g_aes_init_table(void* table, u64 bytes) noexcept; // 0x140365930
    extern u8  w62g_aes_sbox[256];                             // 0x142907800
    extern u32 w62g_aes_te[1024];                              // 0x142908900
}

static __forceinline void w62g_aes_ensure_tables() noexcept {
    w62g_aes_init_table(w62g_aes_sbox, 256);
    w62g_aes_init_table(w62g_aes_te, 4096);
}

static __forceinline u32 w62g_te_round(u32 a, u32 b, u32 c, u32 d) noexcept {
    return w62g_aes_te[a & 0xFFu] ^
           w62g_aes_te[((b >> 8) & 0xFFu) + 256u] ^
           w62g_aes_te[((c >> 16) & 0xFFu) + 512u] ^
           w62g_aes_te[(d >> 24) + 768u];
}

static __forceinline u32 w62g_sbox_word(u32 a, u32 b, u32 c, u32 d) noexcept {
    return static_cast<u32>(w62g_aes_sbox[a & 0xFFu]) |
           (static_cast<u32>(w62g_aes_sbox[(b >> 8) & 0xFFu]) << 8) |
           (static_cast<u32>(w62g_aes_sbox[(c >> 16) & 0xFFu]) << 16) |
           (static_cast<u32>(w62g_aes_sbox[d >> 24]) << 24);
}

static __forceinline void w62g_encrypt_block(
    u32& s0, u32& s1, u32& s2, u32& s3, const u32* rk, i32 midRounds) noexcept {
    const u32* k = rk;
    for (i32 r = 0; r < midRounds; ++r) {
        u32 t0 = s0 ^ k[0];
        u32 t1 = s1 ^ k[1];
        u32 t2 = s2 ^ k[2];
        u32 t3 = s3 ^ k[3];
        s0 = w62g_te_round(t0, t3, t2, t1);
        s1 = w62g_te_round(t1, t0, t3, t2);
        s2 = w62g_te_round(t2, t1, t0, t3);
        s3 = w62g_te_round(t3, t2, t1, t0);
        k += 4;
    }
    u32 t0 = s0 ^ k[0];
    u32 t1 = s1 ^ k[1];
    u32 t2 = s2 ^ k[2];
    u32 t3 = s3 ^ k[3];
    s0 = w62g_sbox_word(t0, t3, t2, t1) ^ k[4];
    s1 = w62g_sbox_word(t1, t0, t3, t2) ^ k[5];
    s2 = w62g_sbox_word(t2, t1, t0, t3) ^ k[6];
    s3 = w62g_sbox_word(t3, t2, t1, t0) ^ k[7];
}

static __forceinline void w62g_inc_ctr_le(u32* ctr) noexcept {
    auto* q = reinterpret_cast<u64*>(ctr);
    u64 carry = (q[0] == ~0uLL) ? 1uLL : 0uLL;
    ++q[0];
    q[1] += carry;
}

static __forceinline void w62g_inc_ctr_be(u32* ctr) noexcept {
    auto* q = reinterpret_cast<u64*>(ctr);
    u64 lo = _byteswap_uint64(q[1]);
    u64 hi = _byteswap_uint64(q[0]) + ((lo == ~0uLL) ? 1uLL : 0uLL);
    q[0] = _byteswap_uint64(hi);
    q[1] = _byteswap_uint64(lo + 1uLL);
}

// 0x14210ACD0 (1461B)
void Aes128CtrLeEncrypt(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept {
    w62g_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = ctr[0], s1 = ctr[1], s2 = ctr[2], s3 = ctr[3];
        w62g_encrypt_block(s0, s1, s2, s3, rk, 9);
        data[0] ^= s0; data[1] ^= s1; data[2] ^= s2; data[3] ^= s3;
        w62g_inc_ctr_le(ctr);
        data += 4;
    }
}

// 0x14210B290 (1446B)
void Aes128CbcEncrypt(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept {
    w62g_aes_ensure_tables();
    u32 s0 = iv[0], s1 = iv[1], s2 = iv[2], s3 = iv[3];
    for (u64 i = 0; i < blocks; ++i) {
        w62g_encrypt_block(s0, s1, s2, s3, rk, 9);
        data[0] ^= s0; data[1] ^= s1; data[2] ^= s2; data[3] ^= s3;
        iv[0] = s0; iv[1] = s1; iv[2] = s2; iv[3] = s3;
        data += 4;
    }
}

// 0x14210B840 (1508B)
void Aes128CtrBeEncrypt(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept {
    w62g_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = ctr[0], s1 = ctr[1], s2 = ctr[2], s3 = ctr[3];
        w62g_encrypt_block(s0, s1, s2, s3, rk, 9);
        data[0] ^= s0; data[1] ^= s1; data[2] ^= s2; data[3] ^= s3;
        w62g_inc_ctr_be(ctr);
        data += 4;
    }
}

// 0x14210BE30 (1407B)
void Aes128EcbEncrypt(u32* data, u64 blocks, const u32* rk) noexcept {
    w62g_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = data[0], s1 = data[1], s2 = data[2], s3 = data[3];
        w62g_encrypt_block(s0, s1, s2, s3, rk, 9);
        data[0] = s0; data[1] = s1; data[2] = s2; data[3] = s3;
        data += 4;
    }
}

// 0x14210C3B0 (897B)
void Aes192CbcEncrypt(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept {
    w62g_aes_ensure_tables();
    u32 p0 = iv[0], p1 = iv[1], p2 = iv[2], p3 = iv[3];
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = data[0] ^ p0, s1 = data[1] ^ p1, s2 = data[2] ^ p2, s3 = data[3] ^ p3;
        w62g_encrypt_block(s0, s1, s2, s3, rk, 11);
        iv[0] = p0 = s0; iv[1] = p1 = s1; iv[2] = p2 = s2; iv[3] = p3 = s3;
        data += 4;
    }
}

// 0x14210C740 (919B)
void Aes192PcbcEncrypt(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept {
    w62g_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        iv[0] = iv[4]; iv[1] = iv[5]; iv[2] = iv[6]; iv[3] = iv[7];
        u32 s0 = data[0], s1 = data[1], s2 = data[2], s3 = data[3];
        iv[4] = s0; iv[5] = s1; iv[6] = s2; iv[7] = s3;
        w62g_encrypt_block(s0, s1, s2, s3, rk, 11);
        data[0] = s0 ^ iv[0]; data[1] = s1 ^ iv[1]; data[2] = s2 ^ iv[2]; data[3] = s3 ^ iv[3];
        data += 4;
    }
}

// 0x14210CAE0 (893B)
void Aes192CtrLeEncrypt(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept {
    w62g_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = ctr[0], s1 = ctr[1], s2 = ctr[2], s3 = ctr[3];
        w62g_encrypt_block(s0, s1, s2, s3, rk, 11);
        data[0] ^= s0; data[1] ^= s1; data[2] ^= s2; data[3] ^= s3;
        w62g_inc_ctr_le(ctr);
        data += 4;
    }
}

// 0x14210CE60 (861B)
void Aes192CfbEncrypt(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept {
    w62g_aes_ensure_tables();
    u32 s0 = iv[0], s1 = iv[1], s2 = iv[2], s3 = iv[3];
    for (u64 i = 0; i < blocks; ++i) {
        w62g_encrypt_block(s0, s1, s2, s3, rk, 11);
        data[0] ^= s0; data[1] ^= s1; data[2] ^= s2; data[3] ^= s3;
        iv[0] = s0; iv[1] = s1; iv[2] = s2; iv[3] = s3;
        data += 4;
    }
}

// 0x14210D1C0 (904B)
void Aes192CtrBeEncrypt(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept {
    w62g_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = ctr[0], s1 = ctr[1], s2 = ctr[2], s3 = ctr[3];
        w62g_encrypt_block(s0, s1, s2, s3, rk, 11);
        data[0] ^= s0; data[1] ^= s1; data[2] ^= s2; data[3] ^= s3;
        w62g_inc_ctr_be(ctr);
        data += 4;
    }
}

// 0x14210D550 (854B)
void Aes192EcbEncrypt(u32* data, u64 blocks, const u32* rk) noexcept {
    w62g_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = data[0], s1 = data[1], s2 = data[2], s3 = data[3];
        w62g_encrypt_block(s0, s1, s2, s3, rk, 11);
        data[0] = s0; data[1] = s1; data[2] = s2; data[3] = s3;
        data += 4;
    }
}

// 0x14210D8B0 (897B)
void Aes256CbcEncrypt(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept {
    w62g_aes_ensure_tables();
    u32 p0 = iv[0], p1 = iv[1], p2 = iv[2], p3 = iv[3];
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = data[0] ^ p0, s1 = data[1] ^ p1, s2 = data[2] ^ p2, s3 = data[3] ^ p3;
        w62g_encrypt_block(s0, s1, s2, s3, rk, 13);
        iv[0] = p0 = s0; iv[1] = p1 = s1; iv[2] = p2 = s2; iv[3] = p3 = s3;
        data += 4;
    }
}

// 0x14210DC40 (919B)
void Aes256PcbcEncrypt(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept {
    w62g_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        iv[0] = iv[4]; iv[1] = iv[5]; iv[2] = iv[6]; iv[3] = iv[7];
        u32 s0 = data[0], s1 = data[1], s2 = data[2], s3 = data[3];
        iv[4] = s0; iv[5] = s1; iv[6] = s2; iv[7] = s3;
        w62g_encrypt_block(s0, s1, s2, s3, rk, 13);
        data[0] = s0 ^ iv[0]; data[1] = s1 ^ iv[1]; data[2] = s2 ^ iv[2]; data[3] = s3 ^ iv[3];
        data += 4;
    }
}

// 0x14210DFE0 (893B)
void Aes256CtrLeEncrypt(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept {
    w62g_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = ctr[0], s1 = ctr[1], s2 = ctr[2], s3 = ctr[3];
        w62g_encrypt_block(s0, s1, s2, s3, rk, 13);
        data[0] ^= s0; data[1] ^= s1; data[2] ^= s2; data[3] ^= s3;
        w62g_inc_ctr_le(ctr);
        data += 4;
    }
}

// 0x14210E6C0 (904B)
void Aes256CtrBeEncrypt(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept {
    w62g_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = ctr[0], s1 = ctr[1], s2 = ctr[2], s3 = ctr[3];
        w62g_encrypt_block(s0, s1, s2, s3, rk, 13);
        data[0] ^= s0; data[1] ^= s1; data[2] ^= s2; data[3] ^= s3;
        w62g_inc_ctr_be(ctr);
        data += 4;
    }
}

// 0x14210EA50 (854B)
void Aes256EcbEncrypt(u32* data, u64 blocks, const u32* rk) noexcept {
    w62g_aes_ensure_tables();
    for (u64 i = 0; i < blocks; ++i) {
        u32 s0 = data[0], s1 = data[1], s2 = data[2], s3 = data[3];
        w62g_encrypt_block(s0, s1, s2, s3, rk, 13);
        data[0] = s0; data[1] = s1; data[2] = s2; data[3] = s3;
        data += 4;
    }
}

} // namespace wow
