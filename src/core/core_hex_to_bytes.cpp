#include "wow/core.h"

#include <cstddef>
#include <cstdint>

namespace {

inline bool IsHexChar(std::uint8_t ch) {
    return (ch >= '0' && ch <= '9') ||
           (ch >= 'a' && ch <= 'f') ||
           (ch >= 'A' && ch <= 'F');
}

inline std::uint8_t HexNibble(std::uint8_t ch) {
    if (ch >= '0' && ch <= '9') return static_cast<std::uint8_t>(ch - '0');
    if (ch >= 'a' && ch <= 'f') return static_cast<std::uint8_t>(ch - 'a' + 10);
    if (ch >= 'A' && ch <= 'F') return static_cast<std::uint8_t>(ch - 'A' + 10);
    return 0u;
}

} // namespace

// 0x1404DEE30 (288B)
std::int64_t CoreStr_HexToBytes_1404DEE30(
    std::uint8_t* outBuf,
    std::size_t outCap,
    const char* hexStr,
    std::size_t maxLen) {
    if (hexStr == nullptr || maxLen == 0) {
        return 0;
    }
    std::size_t written = 0;
    const char* p = hexStr;
    while (written < outCap) {
        if (static_cast<std::size_t>(p - hexStr) >= maxLen - 1) {
            break;
        }
        const std::uint8_t c0 = static_cast<std::uint8_t>(p[0]);
        if (c0 == 0 || !IsHexChar(c0)) {
            break;
        }
        const std::uint8_t c1 = static_cast<std::uint8_t>(p[1]);
        if (!IsHexChar(c1)) {
            break;
        }
        outBuf[written++] = static_cast<std::uint8_t>((HexNibble(c0) << 4) | HexNibble(c1));
        p += 2;
    }
    return static_cast<std::int64_t>(p - hexStr) / 2;
}
