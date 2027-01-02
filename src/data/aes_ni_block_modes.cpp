#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <wmmintrin.h>

namespace {

template <int kRounds>
inline __m128i AesEncBlock(__m128i state, const __m128i* rk) {
    state = _mm_xor_si128(state, rk[0]);
    for (int i = 1; i < kRounds; ++i) {
        state = _mm_aesenc_si128(state, rk[i]);
    }
    return _mm_aesenclast_si128(state, rk[kRounds]);
}

template <int kRounds>
inline __m128i AesDecBlock(__m128i state, const __m128i* rk) {
    state = _mm_xor_si128(state, rk[0]);
    for (int i = 1; i < kRounds; ++i) {
        state = _mm_aesdec_si128(state, rk[i]);
    }
    return _mm_aesdeclast_si128(state, rk[kRounds]);
}

template <int kRounds>
inline void AesLoadKeys(const std::uint8_t* keyBytes, __m128i (&rk)[kRounds + 1]) {
    for (int i = 0; i <= kRounds; ++i) {
        rk[i] = _mm_loadu_si128(reinterpret_cast<const __m128i*>(keyBytes + i * 16));
    }
}

template <int kRounds>
void AesEcbEncryptBlocks(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes) {
    __m128i rk[kRounds + 1];
    AesLoadKeys<kRounds>(keyBytes, rk);
    for (std::size_t i = 0; i < blocks; ++i, data += 16) {
        const __m128i blk = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), AesEncBlock<kRounds>(blk, rk));
    }
}

template <int kRounds>
void AesEcbDecryptBlocks(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes) {
    __m128i rk[kRounds + 1];
    AesLoadKeys<kRounds>(keyBytes, rk);
    for (std::size_t i = 0; i < blocks; ++i, data += 16) {
        const __m128i blk = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), AesDecBlock<kRounds>(blk, rk));
    }
}

template <int kRounds>
void AesCbcMacBlocks(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* statePtr) {
    __m128i rk[kRounds + 1];
    AesLoadKeys<kRounds>(keyBytes, rk);
    __m128i state = _mm_loadu_si128(reinterpret_cast<const __m128i*>(statePtr));
    for (std::size_t i = 0; i < blocks; ++i, data += 16) {
        const __m128i blk = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
        state = AesEncBlock<kRounds>(_mm_xor_si128(state, blk), rk);
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(statePtr), state);
}

template <int kRounds>
void AesOfbCryptBlocks(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ivPtr) {
    __m128i rk[kRounds + 1];
    AesLoadKeys<kRounds>(keyBytes, rk);
    __m128i iv = _mm_loadu_si128(reinterpret_cast<const __m128i*>(ivPtr));
    for (std::size_t i = 0; i < blocks; ++i, data += 16) {
        const __m128i blk = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
        iv = AesEncBlock<kRounds>(iv, rk);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), _mm_xor_si128(blk, iv));
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(ivPtr), iv);
}

template <int kRounds>
void AesCbcEncryptBlocks(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ivPairPtr) {
    __m128i rk[kRounds + 1];
    AesLoadKeys<kRounds>(keyBytes, rk);
    __m128i iv0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(ivPairPtr));
    const __m128i iv1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(ivPairPtr + 16));
    for (std::size_t i = 0; i < blocks; ++i, data += 16) {
        const __m128i blk = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
        iv0 = AesEncBlock<kRounds>(_mm_xor_si128(iv0, blk), rk);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), iv0);
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(ivPairPtr), iv0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(ivPairPtr + 16), iv1);
}

template <int kRounds>
void AesCbcDecryptBlocks(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ivPairPtr) {
    __m128i rk[kRounds + 1];
    AesLoadKeys<kRounds>(keyBytes, rk);
    __m128i prev = _mm_loadu_si128(reinterpret_cast<const __m128i*>(ivPairPtr));
    __m128i curr = _mm_loadu_si128(reinterpret_cast<const __m128i*>(ivPairPtr + 16));
    for (std::size_t i = 0; i < blocks; ++i, data += 16) {
        prev = curr;
        curr = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
        const __m128i plain = _mm_xor_si128(AesDecBlock<kRounds>(curr, rk), prev);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), plain);
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(ivPairPtr), prev);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(ivPairPtr + 16), curr);
}

} // namespace

// --- ECB Encrypt/Decrypt ---
// 0x14211DF00 (231B)
void Aes128Ecb_Encrypt_14211DF00(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes) { AesEcbEncryptBlocks<10>(data, blocks, keyBytes); }
// 0x14211DFF0 (231B)
void Aes128Ecb_Decrypt_14211DFF0(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes) { AesEcbDecryptBlocks<10>(data, blocks, keyBytes); }
// 0x14211EF00 (287B)
void Aes192Ecb_Encrypt_14211EF00(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes) { AesEcbEncryptBlocks<12>(data, blocks, keyBytes); }
// 0x14211F020 (287B)
void Aes192Ecb_Decrypt_14211F020(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes) { AesEcbDecryptBlocks<12>(data, blocks, keyBytes); }
// 0x142121070 (254B)
void Aes128Ecb_EncryptKeyFirst_142121070(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks) { AesEcbEncryptBlocks<10>(data, blocks, keyBytes); }
// 0x142121170 (312B)
void Aes192Ecb_EncryptKeyFirst_142121170(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks) { AesEcbEncryptBlocks<12>(data, blocks, keyBytes); }
// 0x142120F10 (347B)
void Aes256Ecb_EncryptKeyFirst_142120F10(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks) { AesEcbEncryptBlocks<14>(data, blocks, keyBytes); }

// --- CBC-MAC ---
// 0x14211DE00 (254B)
void Aes128CbcMac_Update_14211DE00(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* statePtr) { AesCbcMacBlocks<10>(data, blocks, keyBytes, statePtr); }
// 0x14211EDC0 (312B)
void Aes192CbcMac_Update_14211EDC0(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* statePtr) { AesCbcMacBlocks<12>(data, blocks, keyBytes, statePtr); }
// 0x14211FFD0 (350B)
void Aes256CbcMac_Update_14211FFD0(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* statePtr) { AesCbcMacBlocks<14>(data, blocks, keyBytes, statePtr); }
// 0x142121EB0 (254B)
void Aes128CbcMac_KeyFirst_142121EB0(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* statePtr) { AesCbcMacBlocks<10>(data, blocks, keyBytes, statePtr); }
// 0x142121FB0 (312B)
void Aes192CbcMac_KeyFirst_142121FB0(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* statePtr) { AesCbcMacBlocks<12>(data, blocks, keyBytes, statePtr); }
// 0x142121D50 (349B)
void Aes256CbcMac_KeyFirst_142121D50(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* statePtr) { AesCbcMacBlocks<14>(data, blocks, keyBytes, statePtr); }

// --- OFB ---
// 0x14211D8E0 (259B)
void Aes128Ofb_Crypt_14211D8E0(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ivPtr) { AesOfbCryptBlocks<10>(data, blocks, keyBytes, ivPtr); }
// 0x14211E7E0 (317B)
void Aes192Ofb_Crypt_14211E7E0(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ivPtr) { AesOfbCryptBlocks<12>(data, blocks, keyBytes, ivPtr); }
// 0x14211F930 (368B)
void Aes256Ofb_Crypt_14211F930(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ivPtr) { AesOfbCryptBlocks<14>(data, blocks, keyBytes, ivPtr); }
// 0x1421230F0 (259B)
void Aes128Ofb_KeyFirst_1421230F0(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* ivPtr) { AesOfbCryptBlocks<10>(data, blocks, keyBytes, ivPtr); }
// 0x142123B00 (317B)
void Aes192Ofb_KeyFirst_142123B00(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* ivPtr) { AesOfbCryptBlocks<12>(data, blocks, keyBytes, ivPtr); }
// 0x142122610 (355B)
void Aes256Ofb_KeyFirst_142122610(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* ivPtr) { AesOfbCryptBlocks<14>(data, blocks, keyBytes, ivPtr); }

// --- CBC Encrypt/Decrypt ---
// 0x14211E0E0 (289B)
void Aes128Cbc_Encrypt_14211E0E0(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ivPairPtr) { AesCbcEncryptBlocks<10>(data, blocks, keyBytes, ivPairPtr); }
// 0x14211E210 (297B)
void Aes128Cbc_Decrypt_14211E210(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ivPairPtr) { AesCbcDecryptBlocks<10>(data, blocks, keyBytes, ivPairPtr); }
// 0x14211F140 (344B)
void Aes192Cbc_Encrypt_14211F140(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ivPairPtr) { AesCbcEncryptBlocks<12>(data, blocks, keyBytes, ivPairPtr); }
// 0x14211F2A0 (352B)
void Aes192Cbc_Decrypt_14211F2A0(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ivPairPtr) { AesCbcDecryptBlocks<12>(data, blocks, keyBytes, ivPairPtr); }
// 0x1421203F0 (394B)
void Aes256Cbc_Encrypt_1421203F0(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ivPairPtr) { AesCbcEncryptBlocks<14>(data, blocks, keyBytes, ivPairPtr); }
// 0x142121440 (289B)
void Aes128Cbc_EncryptKeyFirst_142121440(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* ivPairPtr) { AesCbcEncryptBlocks<10>(data, blocks, keyBytes, ivPairPtr); }
// 0x142121570 (344B)
void Aes192Cbc_EncryptKeyFirst_142121570(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* ivPairPtr) { AesCbcEncryptBlocks<12>(data, blocks, keyBytes, ivPairPtr); }
// 0x142120DB0 (352B)
void Aes192Cbc_DecryptKeyFirst_142120DB0(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* ivPairPtr) { AesCbcDecryptBlocks<12>(data, blocks, keyBytes, ivPairPtr); }
// 0x142120B00 (382B)
void Aes256Cbc_DecryptKeyFirst_142120B00(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* ivPairPtr) { AesCbcDecryptBlocks<14>(data, blocks, keyBytes, ivPairPtr); }
