#include "wow/core.h"

#include <cstddef>
#include <cstdint>

namespace wow {
namespace {

template <typename T, typename LessFn>
static const T* MedianOfThree(const T* first, const T* mid, const T* last, LessFn less) {
    if (less(*first, *mid)) {
        if (less(*mid, *last)) {
            return mid;
        }
        return less(*first, *last) ? last : first;
    }
    if (less(*first, *last)) {
        return first;
    }
    return less(*mid, *last) ? last : mid;
}

template <typename T, typename LessFn>
static const T* TukeyNinther(const T* first, const T* last, LessFn less) {
    const std::ptrdiff_t count = last - first;
    const T* back = last - 1;
    const std::ptrdiff_t half = count / 2;
    const std::ptrdiff_t step = (back - first + 1) / 8;
    const T* mid = first + half;
    const T* leftMed = MedianOfThree(first, first + step, first + step * 2, less);
    const T* midMed = MedianOfThree(mid - step, mid, mid + step, less);
    const T* rightMed = MedianOfThree(back - step * 2, back - step, back, less);
    return MedianOfThree(leftMed, midMed, rightMed, less);
}

struct KeyI32Stride40 {
    std::int32_t key;
    std::uint8_t payload[36];
};
static_assert(sizeof(KeyI32Stride40) == 0x28, "KeyI32Stride40 size");

struct KeyI32Stride48 {
    std::int32_t key;
    std::uint8_t payload[44];
};
static_assert(sizeof(KeyI32Stride48) == 0x30, "KeyI32Stride48 size");

struct KeyU32At5C {
    std::uint8_t header[0x5C];
    std::uint32_t key;
};

struct KeyU64Stride16 {
    std::uint64_t key;
    std::uint64_t value;
};
static_assert(sizeof(KeyU64Stride16) == 0x10, "KeyU64Stride16 size");

struct KeyU32Stride16 {
    std::uint32_t key;
    std::uint32_t pad[3];
};
static_assert(sizeof(KeyU32Stride16) == 0x10, "KeyU32Stride16 size");

struct KeyI32Stride8 {
    std::int32_t key;
    std::int32_t extra;
};
static_assert(sizeof(KeyI32Stride8) == 0x08, "KeyI32Stride8 size");

struct KeyF32Stride32 {
    float key;
    std::uint8_t payload[28];
};
static_assert(sizeof(KeyF32Stride32) == 0x20, "KeyF32Stride32 size");

struct CStrEntryAt4 {
    std::uint32_t tag;
    char text[1];
};

static int CompareCString(const char* lhs, const char* rhs) {
    while (true) {
        const std::uint8_t a = static_cast<std::uint8_t>(*lhs);
        const std::uint8_t b = static_cast<std::uint8_t>(*rhs);
        const int diff = static_cast<int>(a) - static_cast<int>(b);
        if (diff != 0 || b == 0) {
            return diff;
        }
        ++lhs;
        ++rhs;
    }
}

} // namespace

// 0x1409E3D70 (365B)
const KeyI32Stride40* CoreMedian_TukeyNinther_I32Stride40(
    const KeyI32Stride40* first,
    const KeyI32Stride40* last) {
    return TukeyNinther(first, last, [](const KeyI32Stride40& a, const KeyI32Stride40& b) {
        return a.key < b.key;
    });
}

// 0x1408CC3F0 (364B)
const KeyI32Stride48* CoreMedian_TukeyNinther_I32Stride48(
    const KeyI32Stride48* first,
    const KeyI32Stride48* last) {
    return TukeyNinther(first, last, [](const KeyI32Stride48& a, const KeyI32Stride48& b) {
        return a.key < b.key;
    });
}

// 0x140421BD0 (361B)
const KeyU32At5C* const* CoreMedian_TukeyNinther_PtrU32At5C(
    const KeyU32At5C* const* first,
    const KeyU32At5C* const* last) {
    return TukeyNinther(first, last, [](const KeyU32At5C* a, const KeyU32At5C* b) {
        return a->key < b->key;
    });
}

// 0x142165350 (330B)
const KeyU64Stride16* CoreMedian_TukeyNinther_U64Stride16(
    const KeyU64Stride16* first,
    const KeyU64Stride16* last) {
    return TukeyNinther(first, last, [](const KeyU64Stride16& a, const KeyU64Stride16& b) {
        return a.key < b.key;
    });
}

// 0x14087DCB0 (324B)
const KeyU32Stride16* CoreMedian_TukeyNinther_U32Stride16(
    const KeyU32Stride16* first,
    const KeyU32Stride16* last) {
    return TukeyNinther(first, last, [](const KeyU32Stride16& a, const KeyU32Stride16& b) {
        return a.key < b.key;
    });
}

// 0x1404F4B10 (324B)
const std::uint64_t* CoreMedian_TukeyNinther_U64(
    const std::uint64_t* first,
    const std::uint64_t* last) {
    return TukeyNinther(first, last, [](std::uint64_t a, std::uint64_t b) {
        return a < b;
    });
}

// 0x14169FA40 (320B)
const std::int32_t* CoreMedian_TukeyNinther_I32(
    const std::int32_t* first,
    const std::int32_t* last) {
    return TukeyNinther(first, last, [](std::int32_t a, std::int32_t b) {
        return a < b;
    });
}

// 0x140366B30 (320B)
const std::uint32_t* CoreMedian_TukeyNinther_U32(
    const std::uint32_t* first,
    const std::uint32_t* last) {
    return TukeyNinther(first, last, [](std::uint32_t a, std::uint32_t b) {
        return a < b;
    });
}

// 0x141376A90 (318B)
const KeyI32Stride8* CoreMedian_TukeyNinther_I32Stride8(
    const KeyI32Stride8* first,
    const KeyI32Stride8* last) {
    return TukeyNinther(first, last, [](const KeyI32Stride8& a, const KeyI32Stride8& b) {
        return a.key < b.key;
    });
}

// 0x141B90070 (316B)
const KeyF32Stride32* CoreMedian_TukeyNinther_F32Stride32(
    const KeyF32Stride32* first,
    const KeyF32Stride32* last) {
    return TukeyNinther(first, last, [](const KeyF32Stride32& a, const KeyF32Stride32& b) {
        return a.key < b.key;
    });
}

// 0x14169F880 (246B)
const CStrEntryAt4* CoreMedian_OfThree_CStrAt4(
    const CStrEntryAt4* first,
    const CStrEntryAt4* mid,
    const CStrEntryAt4* last) {
    return MedianOfThree(first, mid, last, [](const CStrEntryAt4& a, const CStrEntryAt4& b) {
        return CompareCString(a.text, b.text) < 0;
    });
}

} // namespace wow
