#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct FormatArgDesc {
    i32 kind; // +0x00
    u8 specChar; // +0x04
    u8 pad05[0x0b];
    i32 widthOrType; // +0x10
};

extern "C" i32 core_type_to_size_class(i32 typeCode); // 0x140518230

static inline bool isStringSpec(u8 ch) {
    return ((ch - 'S') & 0xdfu) == 0;
}

static inline bool isCharSpec(u8 ch) {
    return ((ch - 'C') & 0xdfu) == 0;
}

static inline bool isIntSpec(u8 ch) {
    constexpr u64 kIntMask = 0x120821001ULL;
    const u8 delta = static_cast<u8>(ch - 'X');
    if (delta <= 0x20u && ((kIntMask >> delta) & 1ULL) != 0) {
        return true;
    }
    return ch == '*';
}

static inline bool isWideCharOrStr(u8 ch, i32 widthType) {
    if (widthType == 3 || widthType == 12) {
        return true;
    }
    if (widthType == 2 || widthType == 13) {
        return false;
    }
    return ((static_cast<u8>(ch - 'c')) & 0xefu) != 0;
}

} // namespace

// 0x140513660 (414B)
extern "C" bool core_format_specs_compatible(void* /*unused*/, const FormatArgDesc* lhs,
                                             i32 rhsKind, u8 rhsSpec, i32 rhsWidthType) {
    const u8 lhsSpec = lhs->specChar;
    if (lhsSpec == 'p' || rhsSpec == 'p') {
        return (lhsSpec == 'p') == (rhsSpec == 'p');
    }

    const bool lhsStr = isStringSpec(lhsSpec);
    const bool rhsStr = isStringSpec(rhsSpec);
    const bool lhsChar = isCharSpec(lhsSpec);
    const bool rhsChar = isCharSpec(rhsSpec);

    if (lhsStr || rhsStr || lhsChar || rhsChar) {
        if (lhsStr != rhsStr || lhsChar != rhsChar) {
            return false;
        }
        return isWideCharOrStr(lhsSpec, lhs->widthOrType) ==
               isWideCharOrStr(rhsSpec, rhsWidthType);
    }

    const bool lhsInt = isIntSpec(lhsSpec);
    const bool rhsInt = isIntSpec(rhsSpec);
    if (!lhsInt && !rhsInt) {
        return lhs->kind == rhsKind;
    }
    if (lhsInt != rhsInt) {
        return false;
    }
    if ((lhs->widthOrType == 9) != (rhsWidthType == 9)) {
        return false;
    }
    return core_type_to_size_class(lhs->widthOrType) == core_type_to_size_class(rhsWidthType);
}

} // namespace core
} // namespace wow
