#include "wow/bnet.h"

#include <cstdint>

namespace {
struct XmlEntityEntry {
    char text[7];
    std::uint8_t length;
};

constexpr std::uint64_t kDefaultEscapeMask = 0x500000C4FFFFE9FEull;
} // namespace

extern "C" {
// 0x142BCCCC0
extern const XmlEntityEntry g_xmlEntities_142BCCCC0[256];
} // extern "C"

// 0x141C56BC0 (361B)
bool BnetXml_EscapeText_141C56BC0(
    char* dst,
    std::uint32_t dstCap,
    const std::uint8_t* src,
    std::uint32_t srcLen,
    std::uint32_t* outWritten,
    const std::uint64_t* customMask) {
    char scratch[1]{};
    char* out = (dst != nullptr) ? dst : scratch;
    std::uint32_t remaining = (dst != nullptr) ? dstCap : 0xFFFFFFFFu;
    const bool writeEnabled = (dst != nullptr);
    std::uint32_t dummyWritten = 0u;
    std::uint32_t* writtenPtr = (outWritten != nullptr) ? outWritten : &dummyWritten;
    *writtenPtr = 0u;

    if (remaining == 0u) {
        return srcLen == 0u;
    }

    const std::uint64_t mask = (customMask != nullptr) ? *customMask : kDefaultEscapeMask;
    std::uint8_t ch = 1u;
    std::uint32_t inLeft = srcLen;
    const std::uint8_t* cur = src;

    while (inLeft != 0u && remaining != 0u) {
        ch = *cur++;
        --inLeft;
        const std::uint64_t bit = (ch < 64u) ? (1ull << ch) : 0ull;
        if ((mask & bit) != 0ull) {
            const XmlEntityEntry& ent = g_xmlEntities_142BCCCC0[ch];
            std::uint32_t len = ent.length;
            const char* p = ent.text;
            while (len != 0u && remaining != 0u) {
                if (writeEnabled) {
                    *out++ = *p;
                }
                ++p;
                --remaining;
                --len;
            }
            if (remaining == 0u) {
                if (writeEnabled) {
                    *(out - static_cast<std::ptrdiff_t>(ent.length - len)) = '\0';
                }
                *writtenPtr = dstCap - ent.length + len;
                return false;
            }
        } else {
            if (writeEnabled) {
                *out++ = static_cast<char>(ch);
            }
            --remaining;
            if (ch == 0u) {
                break;
            }
        }
    }

    const std::uint32_t total = ((dst != nullptr) ? dstCap : 0xFFFFFFFFu) - remaining;
    if (remaining == 0u) {
        if (writeEnabled) {
            *(out - 1) = '\0';
        }
        *writtenPtr = total - 1u;
        return ch == 0u;
    }
    if (ch == 0u) {
        *writtenPtr = total - 1u;
    } else {
        if (writeEnabled) {
            *out = '\0';
        }
        *writtenPtr = total;
    }
    return true;
}
