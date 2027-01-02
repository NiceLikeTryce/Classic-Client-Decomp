#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <wmmintrin.h>

namespace wow {
namespace {

struct Aes128RoundKeys {
    __m128i round[11];
};

static const std::uint8_t kBase64DecodeTable[256] = {
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x3E, 0xFF, 0xFF, 0xFF, 0x3F,
    0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x3A, 0x3B, 0x3C, 0x3D, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E,
    0x0F, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0x1A, 0x1B, 0x1C, 0x1D, 0x1E, 0x1F, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x26, 0x27, 0x28,
    0x29, 0x2A, 0x2B, 0x2C, 0x2D, 0x2E, 0x2F, 0x30, 0x31, 0x32, 0x33, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF
};

static inline std::uint16_t Swap16(std::uint16_t v) {
    return static_cast<std::uint16_t>((v >> 8u) | (v << 8u));
}

static inline std::uint32_t Swap32(std::uint32_t v) {
    return ((v & 0x000000FFu) << 24u)
         | ((v & 0x0000FF00u) << 8u)
         | ((v & 0x00FF0000u) >> 8u)
         | ((v & 0xFF000000u) >> 24u);
}

static inline std::uint64_t Swap64(std::uint64_t v) {
    return (static_cast<std::uint64_t>(Swap32(static_cast<std::uint32_t>(v))) << 32u)
         | static_cast<std::uint64_t>(Swap32(static_cast<std::uint32_t>(v >> 32u)));
}

struct WsFrameHeader {
    std::uint32_t reserved;
    std::uint8_t opcode;
    std::uint8_t hasMask;
    std::uint8_t pad0[2];
    std::uint32_t maskKey;
    std::uint32_t pad1;
    std::uint64_t payloadLen;
    std::uint32_t state;
    std::uint32_t pad2;
    std::uint64_t readPos;
};
static_assert(offsetof(WsFrameHeader, opcode) == 0x04, "opcode offset");
static_assert(offsetof(WsFrameHeader, hasMask) == 0x05, "hasMask offset");
static_assert(offsetof(WsFrameHeader, maskKey) == 0x08, "maskKey offset");
static_assert(offsetof(WsFrameHeader, payloadLen) == 0x10, "payloadLen offset");
static_assert(offsetof(WsFrameHeader, state) == 0x18, "state offset");
static_assert(offsetof(WsFrameHeader, readPos) == 0x20, "readPos offset");

} // namespace

// 0x142120C80 (297B)
void CoreCrypto_Aes128DecryptWindow(
    const Aes128RoundKeys* keys,
    std::uint8_t* buffer,
    std::size_t blockCount,
    std::uint8_t ivState[32]) {
    __m128i prev2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(ivState));
    __m128i prev1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(ivState + 16));

    for (std::size_t i = 0; i < blockCount; ++i) {
        prev2 = prev1;
        prev1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(buffer));
        __m128i block = _mm_xor_si128(prev1, keys->round[0]);
        for (int r = 1; r < 10; ++r) {
            block = _mm_aesdec_si128(block, keys->round[r]);
        }
        block = _mm_aesdeclast_si128(block, keys->round[10]);
        block = _mm_xor_si128(block, prev2);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(buffer), block);
        buffer += 16;
    }

    _mm_storeu_si128(reinterpret_cast<__m128i*>(ivState), prev2);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(ivState + 16), prev1);
}

// 0x141F88F90 (287B)
bool CoreEncoding_Base64Decode(
    std::uint8_t* dst,
    std::size_t* ioDstLen,
    const std::uint8_t* src,
    std::size_t srcLen) {
    if ((srcLen & 3u) != 0u) {
        return false;
    }
    const std::size_t needed = (srcLen * 3u) >> 2u;
    if (*ioDstLen < needed) {
        return false;
    }

    *ioDstLen = 0u;
    while (srcLen >= 4u) {
        const std::uint8_t d0 = kBase64DecodeTable[src[0]];
        if (d0 == 0xFFu) return false;
        const std::uint8_t d1 = kBase64DecodeTable[src[1]];
        if (d1 == 0xFFu) return false;

        std::uint32_t acc = ((static_cast<std::uint32_t>(d0) << 6u) | d1) << 12u;
        if (src[2] == '=') {
            if (src[3] != '=') return false;
            dst[0] = static_cast<std::uint8_t>(acc >> 16u);
            *ioDstLen += 1u;
            return true;
        }

        const std::uint8_t d2 = kBase64DecodeTable[src[2]];
        if (d2 == 0xFFu) return false;
        acc |= static_cast<std::uint32_t>(d2) << 6u;
        if (src[3] == '=') {
            dst[0] = static_cast<std::uint8_t>(acc >> 16u);
            dst[1] = static_cast<std::uint8_t>(acc >> 8u);
            *ioDstLen += 2u;
            return true;
        }

        const std::uint8_t d3 = kBase64DecodeTable[src[3]];
        if (d3 == 0xFFu) return false;
        acc |= d3;
        dst[0] = static_cast<std::uint8_t>(acc >> 16u);
        dst[1] = static_cast<std::uint8_t>(acc >> 8u);
        dst[2] = static_cast<std::uint8_t>(acc);
        dst += 3;
        src += 4;
        srcLen -= 4u;
        *ioDstLen += 3u;
    }
    return true;
}

// 0x141F82A20 (213B)
bool CoreNet_ParseWsExtendedHeader(
    WsFrameHeader* header,
    const std::uint8_t* data,
    std::size_t dataLen) {
    std::uint64_t len = header->payloadLen;
    std::size_t extLen = 0u;
    if (len == 0x7Eu) {
        extLen = 2u;
    } else if (len > 0x7Eu) {
        extLen = 8u;
    }

    const std::uint8_t hasMask = header->hasMask;
    const std::size_t expected = extLen + (hasMask != 0u ? 4u : 0u);
    if (dataLen != expected) {
        return false;
    }

    std::size_t offset = 0u;
    if (len == 0x7Eu) {
        std::uint16_t raw = 0u;
        raw = static_cast<std::uint16_t>(data[0] | (static_cast<std::uint16_t>(data[1]) << 8u));
        len = static_cast<std::uint64_t>(Swap16(raw));
        header->payloadLen = len;
        offset = 2u;
    } else if (len > 0x7Eu) {
        std::uint64_t raw = 0u;
        for (int i = 0; i < 8; ++i) {
            raw |= static_cast<std::uint64_t>(data[i]) << (static_cast<unsigned>(i) * 8u);
        }
        len = Swap64(raw);
        header->payloadLen = len;
        offset = 8u;
    }

    if (hasMask != 0u) {
        std::uint32_t rawMask = 0u;
        for (int i = 0; i < 4; ++i) {
            rawMask |= static_cast<std::uint32_t>(data[offset + i]) << (static_cast<unsigned>(i) * 8u);
        }
        header->maskKey = Swap32(rawMask);
    }

    header->readPos = 0u;
    if (len == 0u) {
        header->state = 0u;
    } else if (header->opcode <= 2u) {
        header->state = 3u;
    } else {
        header->state = 2u;
    }
    return true;
}

} // namespace wow
