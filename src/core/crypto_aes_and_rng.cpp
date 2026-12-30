#include "wow/core.h"

#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <immintrin.h>

namespace wow {

namespace {

struct BcryptRngProvider {
    const void* vtbl;
    void* moduleHandle;
    std::int32_t (*openAlg)(void** outHandle, const wchar_t* algId, const wchar_t* impl, std::uint32_t flags);
    void* genRandom;
    void* closeAlg;
    void* algHandle;
};
static_assert(sizeof(BcryptRngProvider) == 48, "BcryptRngProvider size");

struct Aes128Block {
    std::uint32_t w[4];
};
static_assert(sizeof(Aes128Block) == 16, "Aes128Block size");

struct OsVersionInfoExHeader {
    std::uint32_t osVersionInfoSize;
    std::uint32_t majorVersion;
    std::uint32_t minorVersion;
    std::uint8_t pad0C[276];
};
static_assert(sizeof(OsVersionInfoExHeader) == 288, "OsVersionInfoExHeader size");

extern "C" {
extern const void* off_1429075B0;
extern std::uint8_t byte_142907800[256];
extern std::uint32_t dword_142908900[1024];
extern std::uint8_t byte_142907700[256];

extern __m128i xmmword_142909A70;
extern __m128i xmmword_142909920[5];
extern __m128i xmmword_142909930[2];
extern std::uint8_t unk_142909A30[];
extern __m128i xmmword_1429099B0;
extern __m128i xmmword_142909A80;
extern __m128i xmmword_142909AD0[8];
extern __m128i xmmword_142909AB0[2];

void* OsVerSetConditionMask(void* mask, std::uint32_t typeMask, std::uint8_t op);
std::int32_t OsVerifyVersionInfoW(OsVersionInfoExHeader* info, std::uint32_t typeMask, void* condMask);
void* OsLoadLibraryExW(const wchar_t* name, void* file, std::uint32_t flags);
void* OsGetProcAddress(void* module, const char* name);
void OsFreeLibrary(void* module);

void sub_140364D30(void* table, std::uint64_t size);
}

static inline std::uint32_t Ror32(std::uint32_t v, unsigned int n) noexcept {
    return (v >> n) | (v << (32u - n));
}

static inline std::uint32_t Bswap32(std::uint32_t v) noexcept {
    return ((v & 0x000000FFu) << 24) |
           ((v & 0x0000FF00u) << 8) |
           ((v & 0x00FF0000u) >> 8) |
           ((v & 0xFF000000u) >> 24);
}

static inline std::uint32_t AesSubWordKey(std::uint32_t v) noexcept {
    const std::uint32_t b0 = byte_142907700[v & 0xFFu];
    const std::uint32_t b1 = byte_142907700[(v >> 8) & 0xFFu];
    const std::uint32_t b2 = byte_142907700[(v >> 16) & 0xFFu];
    const std::uint32_t b3 = byte_142907700[(v >> 24) & 0xFFu];
    return Ror32(Bswap32(b3 + ((((b0 << 8) + b1) << 8) + b2) * 256u), 8u);
}

} // namespace

// 0x14210A120 (1372B) BcryptRngProviderInit
BcryptRngProvider* BcryptRngProviderInit(BcryptRngProvider* out) {
    OsVersionInfoExHeader info = {};
    info.osVersionInfoSize = 284u;
    info.majorVersion = 6u;
    info.minorVersion = 2u;

    void* mask = OsVerSetConditionMask(nullptr, 2u, 3u);
    mask = OsVerSetConditionMask(mask, 1u, 3u);
    const std::uint32_t loadFlags = OsVerifyVersionInfoW(&info, 3u, mask) ? 2048u : 0u;

    void* mod = OsLoadLibraryExW(L"bcrypt.dll", nullptr, loadFlags);
    if (!mod) {
        return nullptr;
    }

    auto openAlg = reinterpret_cast<decltype(out->openAlg)>(OsGetProcAddress(mod, "BCryptOpenAlgorithmProvider"));
    void* genRandom = OsGetProcAddress(mod, "BCryptGenRandom");
    void* closeAlg = OsGetProcAddress(mod, "BCryptCloseAlgorithmProvider");
    void* handle = nullptr;
    if (openAlg && genRandom && closeAlg && openAlg(&handle, L"RNG", nullptr, 0u) >= 0) {
        out->vtbl = off_1429075B0;
        out->moduleHandle = mod;
        out->openAlg = openAlg;
        out->genRandom = genRandom;
        out->closeAlg = closeAlg;
        out->algHandle = handle;
        return out;
    }

    OsFreeLibrary(mod);
    return nullptr;
}

// 0x14210A6ED (1341B) Aes128DecryptBlocksCbc
std::uint32_t Aes128DecryptBlocksCbc(
    const std::uint8_t* src,
    std::uint64_t blockCount,
    const std::uint32_t* roundKeys,
    std::uint32_t* ivAndOut) {
    sub_140364D30(byte_142907800, 256u);
    sub_140364D30(dword_142908900, 4096u);

    std::uint32_t out0 = 0;
    std::uint32_t out1 = 0;
    std::uint32_t out2 = ivAndOut[2];
    std::uint32_t out3 = ivAndOut[3];

    if (blockCount == 0) {
        return out2;
    }

    out0 = ivAndOut[0];
    out1 = ivAndOut[1];
    const auto* blocks = reinterpret_cast<const Aes128Block*>(src);

    for (std::uint64_t b = 0; b < blockCount; ++b) {
        std::uint32_t s0 = blocks[b].w[0] ^ out0;
        std::uint32_t s1 = blocks[b].w[1] ^ out1;
        std::uint32_t s2 = blocks[b].w[2] ^ out2;
        std::uint32_t s3 = blocks[b].w[3] ^ out3;

        const std::uint32_t* rk = roundKeys;
        for (int r = 0; r < 3; ++r) {
            const std::uint32_t t0 = rk[0] ^ s0;
            const std::uint32_t t1 = rk[1] ^ s1;
            const std::uint32_t t2 = rk[2] ^ s2;
            const std::uint32_t t3 = rk[3] ^ s3;

            const std::uint32_t u0 = rk[4] ^
                dword_142908900[(t0 & 0xFFu)] ^
                dword_142908900[((t3 >> 8) & 0xFFu) + 256u] ^
                dword_142908900[((t2 >> 16) & 0xFFu) + 512u] ^
                dword_142908900[((t1 >> 24) & 0xFFu) + 768u];
            const std::uint32_t u1 = rk[5] ^
                dword_142908900[(t1 & 0xFFu)] ^
                dword_142908900[((t0 >> 8) & 0xFFu) + 256u] ^
                dword_142908900[((t3 >> 16) & 0xFFu) + 512u] ^
                dword_142908900[((t2 >> 24) & 0xFFu) + 768u];
            const std::uint32_t u2 = rk[6] ^
                dword_142908900[(t2 & 0xFFu)] ^
                dword_142908900[((t1 >> 8) & 0xFFu) + 256u] ^
                dword_142908900[((t0 >> 16) & 0xFFu) + 512u] ^
                dword_142908900[((t3 >> 24) & 0xFFu) + 768u];
            const std::uint32_t u3 = rk[7] ^
                dword_142908900[(t3 & 0xFFu)] ^
                dword_142908900[((t2 >> 8) & 0xFFu) + 256u] ^
                dword_142908900[((t1 >> 16) & 0xFFu) + 512u] ^
                dword_142908900[((t0 >> 24) & 0xFFu) + 768u];

            const std::uint32_t v0 = rk[8] ^
                dword_142908900[(u0 & 0xFFu)] ^
                dword_142908900[((u3 >> 8) & 0xFFu) + 256u] ^
                dword_142908900[((u2 >> 16) & 0xFFu) + 512u] ^
                dword_142908900[((u1 >> 24) & 0xFFu) + 768u];
            const std::uint32_t v1 = rk[9] ^
                dword_142908900[(u1 & 0xFFu)] ^
                dword_142908900[((u0 >> 8) & 0xFFu) + 256u] ^
                dword_142908900[((u3 >> 16) & 0xFFu) + 512u] ^
                dword_142908900[((u2 >> 24) & 0xFFu) + 768u];
            const std::uint32_t v2 = rk[10] ^
                dword_142908900[(u2 & 0xFFu)] ^
                dword_142908900[((u1 >> 8) & 0xFFu) + 256u] ^
                dword_142908900[((u0 >> 16) & 0xFFu) + 512u] ^
                dword_142908900[((u3 >> 24) & 0xFFu) + 768u];
            const std::uint32_t v3 = rk[11] ^
                dword_142908900[(u3 & 0xFFu)] ^
                dword_142908900[((u2 >> 8) & 0xFFu) + 256u] ^
                dword_142908900[((u1 >> 16) & 0xFFu) + 512u] ^
                dword_142908900[((u0 >> 24) & 0xFFu) + 768u];

            rk += 12;
            s0 = dword_142908900[(v0 & 0xFFu)] ^
                 dword_142908900[((v3 >> 8) & 0xFFu) + 256u] ^
                 dword_142908900[((v2 >> 16) & 0xFFu) + 512u] ^
                 dword_142908900[((v1 >> 24) & 0xFFu) + 768u];
            s1 = dword_142908900[(v1 & 0xFFu)] ^
                 dword_142908900[((v0 >> 8) & 0xFFu) + 256u] ^
                 dword_142908900[((v3 >> 16) & 0xFFu) + 512u] ^
                 dword_142908900[((v2 >> 24) & 0xFFu) + 768u];
            s2 = dword_142908900[(v2 & 0xFFu)] ^
                 dword_142908900[((v1 >> 8) & 0xFFu) + 256u] ^
                 dword_142908900[((v0 >> 16) & 0xFFu) + 512u] ^
                 dword_142908900[((v3 >> 24) & 0xFFu) + 768u];
            s3 = dword_142908900[(v3 & 0xFFu)] ^
                 dword_142908900[((v2 >> 8) & 0xFFu) + 256u] ^
                 dword_142908900[((v1 >> 16) & 0xFFu) + 512u] ^
                 dword_142908900[((v0 >> 24) & 0xFFu) + 768u];
        }

        const std::uint32_t f0 = rk[0] ^ s0;
        const std::uint32_t f1 = rk[1] ^ s1;
        const std::uint32_t f2 = rk[2] ^ s2;
        const std::uint32_t f3 = rk[3] ^ s3;

        auto subPack = [](std::uint32_t a, std::uint32_t b2, std::uint32_t c, std::uint32_t d) noexcept -> std::uint32_t {
            return static_cast<std::uint32_t>(byte_142907800[a & 0xFFu]) |
                   (static_cast<std::uint32_t>(byte_142907800[(d >> 8) & 0xFFu]) << 8) |
                   (static_cast<std::uint32_t>(byte_142907800[(c >> 16) & 0xFFu]) << 16) |
                   (static_cast<std::uint32_t>(byte_142907800[(b2 >> 24) & 0xFFu]) << 24);
        };

        out0 = rk[4] ^ subPack(f0, f1, f2, f3);
        out1 = rk[5] ^ subPack(f1, f2, f3, f0);
        out2 = rk[6] ^ subPack(f2, f3, f0, f1);
        out3 = rk[7] ^ subPack(f3, f0, f1, f2);
        ivAndOut[0] = out0;
        ivAndOut[1] = out1;
        ivAndOut[2] = out2;
        ivAndOut[3] = out3;
    }

    return out2;
}

// 0x142113EA0 (720B) Aes128ExpandKey
std::uint64_t Aes128ExpandKey(std::uint32_t* outKeys, const std::uint32_t* key) {
    sub_140364D30(byte_142907700, 256u);

    std::uint32_t k0 = key[0];
    std::uint32_t k1 = key[1];
    std::uint32_t k2 = key[2];
    std::uint32_t k3 = key[3];
    outKeys[0] = k0;
    outKeys[1] = k1;
    outKeys[2] = k2;
    outKeys[3] = k3;

    std::uint32_t* dst = outKeys + 4;
    std::uint64_t rcons = 0xFF80402010080402ull;

    k0 = k0 ^ AesSubWordKey(k3) ^ 1u;
    k1 ^= k0;
    k2 ^= k1;
    k3 ^= k2;
    dst[0] = k0;
    dst[1] = k1;
    dst[2] = k2;
    dst[3] = k3;

    do {
        dst += 4;
        if (rcons == 0xFFFFFFFFFFFFFFFFull) {
            rcons = 13851ull;
        }
        k0 ^= (static_cast<std::uint8_t>(rcons) ^ AesSubWordKey(k3));
        rcons >>= 8;
        k1 ^= k0;
        k2 ^= k1;
        k3 ^= k2;
        dst[0] = k0;
        dst[1] = k1;
        dst[2] = k2;
        dst[3] = k3;
    } while (rcons != 0);

    return rcons;
}

// 0x14211C9B0 (1040B) Aes128ExpandKeySsse3
__m128i Aes128ExpandKeySsse3(std::uint32_t rotOffset, const std::uint8_t* key, __m128i* outRoundKeys) {
    const __m128i mask0F = _mm_loadu_si128(&xmmword_142909920[0]);
    const __m128i invLo = _mm_loadu_si128(&xmmword_142909920[-2]);
    const __m128i invHi = _mm_loadu_si128(&xmmword_142909920[-1]);
    const __m128i sboxLo = _mm_loadu_si128(&xmmword_142909920[3]);
    const __m128i sboxHi = _mm_loadu_si128(&xmmword_142909920[4]);
    const __m128i preLo = _mm_loadu_si128(&xmmword_142909930[0]);
    const __m128i preHi = _mm_loadu_si128(&xmmword_142909930[1]);
    const __m128i xor1B = _mm_load_si128(&xmmword_1429099B0);
    const __m128i cA8 = xmmword_142909A80;

    auto mapSbox = [&](__m128i x) -> __m128i {
        const __m128i lo = _mm_and_si128(x, mask0F);
        const __m128i hi = _mm_srli_epi32(_mm_andnot_si128(mask0F, x), 4);
        __m128i acc = _mm_xor_si128(_mm_shuffle_epi8(_mm_loadu_si128(&xmmword_142909AD0[1]), hi),
                                    _mm_shuffle_epi8(_mm_loadu_si128(&xmmword_142909AD0[0]), lo));
        acc = _mm_shuffle_epi8(acc, xor1B);
        acc = _mm_xor_si128(_mm_xor_si128(acc, _mm_shuffle_epi8(_mm_loadu_si128(&xmmword_142909AD0[2]), lo)),
                            _mm_shuffle_epi8(_mm_loadu_si128(&xmmword_142909AD0[3]), hi));
        acc = _mm_shuffle_epi8(acc, xor1B);
        acc = _mm_xor_si128(_mm_xor_si128(acc, _mm_shuffle_epi8(_mm_loadu_si128(&xmmword_142909AD0[4]), lo)),
                            _mm_shuffle_epi8(_mm_loadu_si128(&xmmword_142909AD0[5]), hi));
        acc = _mm_shuffle_epi8(acc, xor1B);
        return _mm_xor_si128(_mm_xor_si128(acc, _mm_shuffle_epi8(_mm_loadu_si128(&xmmword_142909AD0[6]), lo)),
                             _mm_shuffle_epi8(_mm_loadu_si128(&xmmword_142909AD0[7]), hi));
    };

    auto subRotRcon = [&](__m128i x, __m128i rcon) -> __m128i {
        const __m128i rot = _mm_alignr_epi8(_mm_shuffle_epi32(x, 255), _mm_shuffle_epi32(x, 255), 1);
        const __m128i lo = _mm_and_si128(rot, mask0F);
        const __m128i hi = _mm_srli_epi32(_mm_andnot_si128(mask0F, rot), 4);
        const __m128i mix = _mm_shuffle_epi8(invHi, lo);
        const __m128i lr = _mm_xor_si128(hi, lo);
        const __m128i a = _mm_shuffle_epi8(sboxLo, _mm_xor_si128(_mm_shuffle_epi8(invLo, _mm_xor_si128(_mm_shuffle_epi8(invLo, hi), mix)), lr));
        const __m128i b = _mm_shuffle_epi8(sboxHi, _mm_xor_si128(_mm_shuffle_epi8(invLo, _mm_xor_si128(_mm_shuffle_epi8(invLo, lr), mix)), hi));
        return _mm_xor_si128(_mm_xor_si128(a, b), rcon);
    };

    auto rotMask = [&](std::uint32_t off) -> __m128i {
        return _mm_loadu_si128(reinterpret_cast<const __m128i*>(unk_142909A30 + off));
    };

    __m128i rcon = _mm_load_si128(&xmmword_142909A70);
    __m128i k0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(key));
    __m128i k0s = _mm_xor_si128(_mm_shuffle_epi8(preLo, _mm_and_si128(k0, mask0F)),
                                _mm_shuffle_epi8(preHi, _mm_srli_epi32(_mm_andnot_si128(mask0F, k0), 4)));
    outRoundKeys[0] = _mm_shuffle_epi8(k0, rotMask(rotOffset));

    __m128i k1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(key + 8));
    __m128i k1s = _mm_xor_si128(_mm_shuffle_epi8(preLo, _mm_and_si128(k1, mask0F)),
                                _mm_shuffle_epi8(preHi, _mm_srli_epi32(_mm_andnot_si128(mask0F, k1), 4)));
    __m128i prevHigh = _mm_castps_si128(_mm_movehl_ps(_mm_castsi128_ps(k1s), _mm_setzero_ps()));

    __m128i t = _mm_xor_si128(_mm_alignr_epi8(_mm_setzero_si128(), rcon, 15), k0s);
    rcon = _mm_alignr_epi8(rcon, rcon, 15);
    t = _mm_xor_si128(_mm_slli_si128(t, 4), t);
    t = _mm_xor_si128(_mm_xor_si128(_mm_slli_si128(t, 8), t), cA8);
    __m128i cur = subRotRcon(k1s, t);

    std::uint32_t off = rotOffset ^ 0x30u;
    outRoundKeys[-1] = _mm_shuffle_epi8(mapSbox(_mm_alignr_epi8(cur, prevHigh, 8)), rotMask(off));
    off = (off - 16u) & 0x30u;

    __m128i next = _mm_xor_si128(_mm_xor_si128(_mm_shuffle_epi32(prevHigh, 128), prevHigh), _mm_shuffle_epi32(cur, 254));
    prevHigh = _mm_castps_si128(_mm_movehl_ps(_mm_castsi128_ps(next), _mm_setzero_ps()));
    outRoundKeys[-2] = _mm_shuffle_epi8(mapSbox(next), rotMask(off));
    off = (off - 16u) & 0x30u;

    t = _mm_xor_si128(_mm_alignr_epi8(_mm_setzero_si128(), rcon, 15), cur);
    rcon = _mm_alignr_epi8(rcon, rcon, 15);
    t = _mm_xor_si128(_mm_slli_si128(t, 4), t);
    t = _mm_xor_si128(_mm_xor_si128(_mm_slli_si128(t, 8), t), cA8);
    cur = subRotRcon(next, t);

    __m128i* dst = outRoundKeys - 2;
    for (int i = 0; i < 3; ++i) {
        dst[-1] = _mm_shuffle_epi8(mapSbox(cur), rotMask(off));
        off = (off - 16u) & 0x30u;

        next = _mm_xor_si128(_mm_xor_si128(_mm_shuffle_epi32(prevHigh, 128), prevHigh), _mm_shuffle_epi32(cur, 254));
        t = _mm_xor_si128(_mm_alignr_epi8(_mm_setzero_si128(), rcon, 15), cur);
        rcon = _mm_alignr_epi8(rcon, rcon, 15);
        t = _mm_xor_si128(_mm_slli_si128(t, 4), t);
        t = _mm_xor_si128(_mm_xor_si128(_mm_slli_si128(t, 8), t), cA8);
        cur = subRotRcon(next, t);
        prevHigh = _mm_castps_si128(_mm_movehl_ps(_mm_castsi128_ps(next), _mm_setzero_ps()));

        dst -= 3;
        dst[1] = _mm_shuffle_epi8(mapSbox(_mm_alignr_epi8(cur, prevHigh, 8)), rotMask(off));
        off = (off - 16u) & 0x30u;

        next = _mm_xor_si128(_mm_xor_si128(_mm_shuffle_epi32(prevHigh, 128), prevHigh), _mm_shuffle_epi32(cur, 254));
        prevHigh = _mm_castps_si128(_mm_movehl_ps(_mm_castsi128_ps(next), _mm_setzero_ps()));
        dst[0] = _mm_shuffle_epi8(mapSbox(next), rotMask(off));
        off = (off - 16u) & 0x30u;

        t = _mm_xor_si128(_mm_alignr_epi8(_mm_setzero_si128(), rcon, 15), cur);
        rcon = _mm_alignr_epi8(rcon, rcon, 15);
        t = _mm_xor_si128(_mm_slli_si128(t, 4), t);
        t = _mm_xor_si128(_mm_xor_si128(_mm_slli_si128(t, 8), t), cA8);
        cur = subRotRcon(next, t);
    }

    const __m128i fin = _mm_xor_si128(cur, cA8);
    dst[-1] = _mm_xor_si128(
        _mm_shuffle_epi8(_mm_loadu_si128(&xmmword_142909AB0[1]), _mm_srli_epi32(_mm_andnot_si128(mask0F, fin), 4)),
        _mm_shuffle_epi8(_mm_loadu_si128(&xmmword_142909AB0[0]), _mm_and_si128(fin, mask0F)));
    return xmmword_142909AB0[0];
}

} // namespace wow
