#include "wow/core.h"

#include <cstddef>
#include <cstdint>

namespace wow {
namespace {

static std::uint32_t DecodeDigitU32(std::uint32_t ch) {
    if (ch - '0' <= 9u) {
        return ch - '0';
    }
    if (ch - 'a' <= 25u) {
        return ch - 'a' + 10u;
    }
    if (ch - 'A' <= 25u) {
        return ch - 'A' + 10u;
    }
    return 0xFFFFFFFFu;
}

static inline std::uint32_t RotL32(std::uint32_t value, unsigned shift) {
    return (value << shift) | (value >> (32u - shift));
}

static inline std::uint64_t Fnv1aByte(std::uint64_t hash, std::uint8_t byte) {
    constexpr std::uint64_t kFnvPrime = 0x100000001B3ull;
    return (hash ^ static_cast<std::uint64_t>(byte)) * kFnvPrime;
}

static inline std::uint64_t Fnv1aU32(std::uint64_t hash, std::uint32_t value) {
    hash = Fnv1aByte(hash, static_cast<std::uint8_t>(value & 0xFFu));
    hash = Fnv1aByte(hash, static_cast<std::uint8_t>((value >> 8) & 0xFFu));
    hash = Fnv1aByte(hash, static_cast<std::uint8_t>((value >> 16) & 0xFFu));
    hash = Fnv1aByte(hash, static_cast<std::uint8_t>((value >> 24) & 0xFFu));
    return hash;
}

struct FnvHashEntry {
    std::uint32_t entryId;
    std::uint8_t kind;
    std::uint8_t pad[3];
    std::uint32_t tag;
    std::uint32_t pad2;
    const char* name;
    std::uint32_t extra;
    std::uint32_t pad3;
};
static_assert(sizeof(FnvHashEntry) == 0x20, "FnvHashEntry size");

struct FnvHashDescriptor {
    std::uint32_t reserved;
    std::uint32_t version;
    std::uint8_t flag;
    std::uint8_t pad[3];
    std::uint32_t entryCount;
    const FnvHashEntry* entries;
};

} // namespace

// 0x1404E6DE0 (353B)
std::int16_t CoreStr_ParseInt16FromUtf32(
    const std::uint32_t* text,
    const std::uint32_t** outEnd,
    std::int32_t base,
    bool* outOverflow) {
    std::uint32_t ch = *text++;
    while (ch == ' ' || (ch >= 9u && ch <= 13u)) {
        ch = *text++;
    }

    const std::uint32_t signChar = ch;
    if (ch == '+' || ch == '-') {
        ch = *text++;
    }

    if (base == 0) {
        if (ch == '0') {
            if (*text == 'x' || *text == 'X') {
                base = 16;
                ++text;
                ch = *text++;
            } else {
                base = 8;
            }
        } else {
            base = 10;
        }
    } else if (base == 16 && ch == '0' && (*text == 'x' || *text == 'X')) {
        ++text;
        ch = *text++;
    }

    bool overflow = false;
    std::int16_t acc = 0;
    const std::uint32_t ubase = static_cast<std::uint32_t>(base);

    while (true) {
        const std::uint32_t digit = DecodeDigitU32(ch);
        if (digit >= ubase) {
            break;
        }
        const std::int16_t prev = acc;
        acc = static_cast<std::int16_t>(acc * static_cast<std::int16_t>(base) + static_cast<std::int16_t>(digit));
        if (acc < prev) {
            overflow = true;
        }
        ch = *text++;
    }

    if (outEnd != nullptr) {
        *outEnd = text - 1;
    }

    if (overflow) {
        const std::int16_t limit = (signChar == '-') ? static_cast<std::int16_t>(-32768) : static_cast<std::int16_t>(32767);
        if (acc == limit) {
            overflow = false;
        }
        acc = limit;
    }

    if (outOverflow != nullptr) {
        *outOverflow = overflow;
    }

    if (signChar == '-' && !overflow) {
        acc = static_cast<std::int16_t>(-acc);
    }
    return acc;
}

// 0x1404E7AC0 (330B)
std::uint32_t CoreStr_ParseUInt32FromUtf32(
    const std::uint32_t* text,
    const std::uint32_t** outEnd,
    std::int32_t base,
    bool* outOverflow) {
    std::uint32_t ch = *text++;
    while (ch == ' ' || (ch >= 9u && ch <= 13u)) {
        ch = *text++;
    }

    const std::uint32_t signChar = ch;
    if (ch == '+' || ch == '-') {
        ch = *text++;
    }

    if (base == 0) {
        if (ch == '0') {
            if (*text == 'x' || *text == 'X') {
                base = 16;
                ++text;
                ch = *text++;
            } else {
                base = 8;
            }
        } else {
            base = 10;
        }
    } else if (base == 16 && ch == '0' && (*text == 'x' || *text == 'X')) {
        ++text;
        ch = *text++;
    }

    const std::uint32_t ubase = static_cast<std::uint32_t>(base);
    const std::uint32_t cutoff = 0xFFFFFFFFu / ubase;
    const std::uint32_t cutlim = 0xFFFFFFFFu % ubase;
    bool overflow = false;
    std::uint32_t acc = 0;

    while (true) {
        const std::uint32_t digit = DecodeDigitU32(ch);
        if (digit >= ubase) {
            break;
        }
        if (acc < cutoff || (acc == cutoff && digit <= cutlim)) {
            acc = acc * ubase + digit;
        } else {
            overflow = true;
        }
        ch = *text++;
    }

    if (outEnd != nullptr) {
        *outEnd = text - 1;
    }

    if (overflow) {
        acc = 0xFFFFFFFFu;
    }

    if (outOverflow != nullptr) {
        *outOverflow = overflow;
    }

    if (signChar == '-' && !overflow) {
        acc = 0u - acc;
    }
    return acc;
}

// 0x1404D3140 (357B)
std::uint64_t CoreHash_Fnv1aDescriptor(const FnvHashDescriptor* desc, std::uint64_t seed) {
    std::uint64_t hash = Fnv1aU32(seed, desc->version);
    hash = Fnv1aByte(hash, desc->flag);

    for (std::uint32_t i = 0; i < desc->entryCount; ++i) {
        const FnvHashEntry& entry = desc->entries[i];
        hash = Fnv1aU32(hash, entry.entryId);
        hash = Fnv1aByte(hash, entry.kind);
        hash = Fnv1aU32(hash, entry.tag);
        for (const char* s = entry.name; *s != '\0'; ++s) {
            hash = Fnv1aByte(hash, static_cast<std::uint8_t>(*s));
        }
        hash = Fnv1aU32(hash, entry.extra);
    }

    return hash;
}

// 0x1405C16C0 (336B)
void CoreHash_Lookup3Word2(
    const std::uint32_t* words,
    std::size_t wordCount,
    std::uint32_t* inOutC,
    std::uint32_t* inOutB) {
    std::uint32_t a = 0xDEADBEEFu + static_cast<std::uint32_t>(wordCount << 2) + *inOutC;
    std::uint32_t b = a;
    std::uint32_t c = a + *inOutB;

    while (wordCount > 3) {
        a += words[0];
        b += words[1];
        c += words[2];

        a -= c; a ^= RotL32(c, 4);  c += b;
        b -= a; b ^= RotL32(a, 6);  a += c;
        c -= b; c ^= RotL32(b, 8);  b += a;
        a -= c; a ^= RotL32(c, 16); c += b;
        b -= a; b ^= RotL32(a, 19); a += c;
        c -= b; c ^= RotL32(b, 4);  b += a;

        wordCount -= 3;
        words += 3;
    }

    switch (wordCount) {
        case 3:
            c += words[2];
            [[fallthrough]];
        case 2:
            b += words[1];
            [[fallthrough]];
        case 1:
            a += words[0];
            c ^= b; c -= RotL32(b, 14);
            a ^= c; a -= RotL32(c, 11);
            b ^= a; b -= RotL32(a, 25);
            c ^= b; c -= RotL32(b, 16);
            a ^= c; a -= RotL32(c, 4);
            b ^= a; b -= RotL32(a, 14);
            c ^= b; c -= RotL32(b, 24);
            break;
        case 0:
            break;
    }

    *inOutC = c;
    *inOutB = b;
}

} // namespace wow
