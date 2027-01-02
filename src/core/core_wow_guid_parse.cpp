#include "wow/core.h"

#include <cstdint>

namespace {

struct CoreWowGuid128 {
    std::uint64_t low;  // 0x00
    std::uint64_t high; // 0x08
};

} // namespace

// 0x1402AE530 (314B)
std::int32_t CoreGuid_ParseTypedText_1402AE530(
    void* outGuidPtr,
    std::int32_t typeId,
    const char* text,
    std::uint32_t length) {
    auto* out = reinterpret_cast<CoreWowGuid128*>(outGuidPtr);
    out->low = 0;
    out->high = 0;

    const std::uint64_t t = static_cast<std::uint64_t>(static_cast<std::int64_t>(typeId));
    if (t <= 0x3Full) {
        out->high = t << 58;
    }

    const char* p = text;
    const char* end = text + length;
    std::uint64_t realm = 0;
    int maxDigits = 16;

    while (maxDigits > 0 && p < end) {
        --maxDigits;
        const char ch = *p++;
        if (ch >= '0' && ch <= '9') {
            realm = realm * 10ull + static_cast<std::uint64_t>(ch - '0');
        } else {
            --p;
            break;
        }
    }

    // Skip separator character
    ++p;

    if (realm <= 0xFFFFFull) {
        out->high = (out->high & 0xFC00003FFFFFFFFFull) + ((realm & 0xFFFFFull) << 38);
    }

    if (end - p > 2 && p[0] == '0' && (p[1] == 'x' || p[1] == 'X')) {
        p += 2;
    }

    std::uint64_t low = 0;
    int hexDigits = 16;
    while (hexDigits > 0 && p < end) {
        --hexDigits;
        const char ch = *p++;
        std::int32_t digit = -1;
        if (ch >= '0' && ch <= '9') {
            digit = ch - '0';
        } else if (ch >= 'a' && ch <= 'f') {
            digit = ch - 'a' + 10;
        } else if (ch >= 'A' && ch <= 'F') {
            digit = ch - 'A' + 10;
        } else {
            --p;
            break;
        }
        low = (low << 4) | static_cast<std::uint64_t>(static_cast<std::int64_t>(digit));
    }

    out->low = low;
    return static_cast<std::int32_t>(p - text) + 1;
}
