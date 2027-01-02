#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace {

struct DataMaskedStream {
    std::uint8_t pad00[0x05];
    std::uint8_t isMasked05; // 0x05
    std::uint8_t pad06[0x02];
    std::uint32_t maskKey08; // 0x08
    std::uint32_t pad0C;
    std::uint64_t totalLen10; // 0x10
    std::uint32_t state18;    // 0x18
    std::uint32_t pad1C;
    std::uint64_t offset20;   // 0x20
};

inline bool IsHexCharData(std::uint8_t ch) {
    return (ch >= '0' && ch <= '9') ||
           (ch >= 'a' && ch <= 'f') ||
           (ch >= 'A' && ch <= 'F');
}

inline std::uint8_t HexNibbleData(std::uint8_t ch) {
    if (ch >= '0' && ch <= '9') return static_cast<std::uint8_t>(ch - '0');
    if (ch >= 'a' && ch <= 'f') return static_cast<std::uint8_t>(ch - 'a' + 10);
    return static_cast<std::uint8_t>(ch - 'A' + 10);
}

} // namespace

// 0x14212D3D0 (212B)
std::size_t DataUrl_PercentDecode_14212D3D0(
    std::uint8_t* dst,
    const std::uint8_t* src,
    std::size_t srcLen) {
    std::size_t outLen = 0;
    for (std::size_t i = 0; i < srcLen; ++i) {
        std::uint8_t ch = src[i];
        if (ch == '%' && i + 2 < srcLen && IsHexCharData(src[i + 1]) && IsHexCharData(src[i + 2])) {
            ch = static_cast<std::uint8_t>((HexNibbleData(src[i + 1]) << 4) + HexNibbleData(src[i + 2]));
            i += 2;
        }
        dst[outLen++] = ch;
    }
    return outLen;
}

// 0x141F828C0 (195B)
bool DataStream_XorUnmaskAdvance_141F828C0(
    void* streamPtr,
    std::uint8_t* buf,
    std::uint64_t count) {
    auto* st = reinterpret_cast<DataMaskedStream*>(streamPtr);
    if (st->totalLen10 - st->offset20 < count) {
        return false;
    }

    if (st->isMasked05 != 0 && st->maskKey08 != 0) {
        const std::uint32_t k = st->maskKey08;
        const std::uint8_t maskBytes[4] = {
            static_cast<std::uint8_t>((k >> 24) & 0xFFu),
            static_cast<std::uint8_t>((k >> 16) & 0xFFu),
            static_cast<std::uint8_t>((k >> 8) & 0xFFu),
            static_cast<std::uint8_t>(k & 0xFFu),
        };
        std::uint64_t pos = st->offset20;
        for (std::uint64_t i = 0; i < count; ++i) {
            buf[i] ^= maskBytes[pos & 3u];
            ++pos;
        }
    }

    st->offset20 += count;
    if (st->offset20 == st->totalLen10) {
        st->offset20 = 0;
        st->state18 = 0;
    }
    return true;
}
