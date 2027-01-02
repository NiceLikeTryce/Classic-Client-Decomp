#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct FormatLocaleHolder {
    void* localeInfo; // +0x00
};

struct FormatArgDesc {
    u32 rawType; // +0x00
    u16 specChar; // +0x04
    u8 pad06[0x0A];
    u32 lengthCode; // +0x10
};

extern "C" i32 core_type_to_size_class(i32 typeCode); // 0x140518230
extern "C" bool core_crt_is_wide_char_spec(void* localeInfo, u16 specChar, u32 lengthCode); // 0x1405122F4

static bool IsIntSpec(u16 ch) {
    const u16 delta = static_cast<u16>(ch - 'X');
    if (delta <= 0x20u && ((0x120821001ULL >> delta) & 1ULL) != 0) {
        return true;
    }
    return ch == '*';
}

} // namespace

// 0x140513800 (363B)
extern "C" bool core_crt_format_arg_matches(const FormatLocaleHolder* holder,
                                            const FormatArgDesc* existing,
                                            u32 candidateType,
                                            u16 candidateChar,
                                            u32 candidateLength) {
    const u16 existingChar = existing->specChar;
    if (existingChar == 'p') {
        return candidateChar == 'p';
    }
    if (candidateChar == 'p') {
        return existingChar == 'p';
    }

    const bool existingStr = ((existingChar - 'S') & 0xffdfu) == 0;
    const bool candidateStr = ((candidateChar - 'S') & 0xffdfu) == 0;
    const bool existingChr = ((existingChar - 'C') & 0xffdfu) == 0;
    const bool candidateChr = ((candidateChar - 'C') & 0xffdfu) == 0;

    if (existingStr) {
        if (!candidateStr) {
            return false;
        }
        return core_crt_is_wide_char_spec(holder->localeInfo, existingChar, existing->lengthCode) ==
               core_crt_is_wide_char_spec(holder->localeInfo, candidateChar, candidateLength);
    }
    if (existingChr) {
        return false;
    }
    if (candidateStr) {
        return core_crt_is_wide_char_spec(holder->localeInfo, existingChar, existing->lengthCode) ==
               core_crt_is_wide_char_spec(holder->localeInfo, candidateChar, candidateLength);
    }
    if (candidateChr) {
        return false;
    }

    const bool existingInt = IsIntSpec(existingChar);
    const bool candidateInt = IsIntSpec(candidateChar);
    if (!existingInt) {
        if (candidateInt) {
            return false;
        }
        return existing->rawType == candidateType;
    }
    if (!candidateInt) {
        return false;
    }
    if ((existing->lengthCode == 9u) != (candidateLength == 9u)) {
        return false;
    }
    return core_type_to_size_class(static_cast<std::int32_t>(existing->lengthCode)) ==
           core_type_to_size_class(static_cast<std::int32_t>(candidateLength));
}
