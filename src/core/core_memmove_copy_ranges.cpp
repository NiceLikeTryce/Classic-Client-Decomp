#include "wow/core.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

// 0x140AA7F60 (76B)
std::uint8_t* CoreRange_MoveBytes_140AA7F60(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    std::ptrdiff_t count = (last - first) / 112;
    std::size_t nbytes = static_cast<std::size_t>(count) * 112ULL;
    std::memmove(dst, first, nbytes);
    return dst + nbytes;
}

// 0x140AC3AC0 (79B)
std::uint8_t* CoreRange_MoveBytes_140AC3AC0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    std::ptrdiff_t count = (last - first) / 176;
    std::size_t nbytes = static_cast<std::size_t>(count) * 176ULL;
    std::memmove(dst, first, nbytes);
    return dst + nbytes;
}

// 0x140AC40C0 (79B)
std::uint8_t* CoreRange_MoveBytes_140AC40C0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    std::ptrdiff_t count = (last - first) / 136;
    std::size_t nbytes = static_cast<std::size_t>(count) * 136ULL;
    std::memmove(dst, first, nbytes);
    return dst + nbytes;
}

// 0x140AC43E0 (79B)
std::uint8_t* CoreRange_MoveBytes_140AC43E0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    std::ptrdiff_t count = (last - first) / 1304;
    std::size_t nbytes = static_cast<std::size_t>(count) * 1304ULL;
    std::memmove(dst, first, nbytes);
    return dst + nbytes;
}

// 0x140B83A50 (79B)
std::uint8_t* CoreRange_MoveBytes_140B83A50(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    std::ptrdiff_t count = (last - first) / 208;
    std::size_t nbytes = static_cast<std::size_t>(count) * 208ULL;
    std::memmove(dst, first, nbytes);
    return dst + nbytes;
}

// 0x140C30420 (79B)
std::uint8_t* CoreRange_MoveBytes_140C30420(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    std::ptrdiff_t count = (last - first) / 328;
    std::size_t nbytes = static_cast<std::size_t>(count) * 328ULL;
    std::memmove(dst, first, nbytes);
    return dst + nbytes;
}

// 0x140C7CBD0 (79B)
std::uint8_t* CoreRange_MoveBytes_140C7CBD0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    std::ptrdiff_t count = (last - first) / 140;
    std::size_t nbytes = static_cast<std::size_t>(count) * 140ULL;
    std::memmove(dst, first, nbytes);
    return dst + nbytes;
}

// 0x1414CA9E0 (79B)
std::uint8_t* CoreRange_MoveBytes_1414CA9E0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    std::ptrdiff_t count = (last - first) / 216;
    std::size_t nbytes = static_cast<std::size_t>(count) * 216ULL;
    std::memmove(dst, first, nbytes);
    return dst + nbytes;
}

// 0x1418D5830 (79B)
std::uint8_t* CoreRange_MoveBytes_1418D5830(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    std::ptrdiff_t count = (last - first) / 65544;
    std::size_t nbytes = static_cast<std::size_t>(count) * 65544ULL;
    std::memmove(dst, first, nbytes);
    return dst + nbytes;
}

// 0x140AB57C0 (87B)
std::uint8_t* CoreRange_MoveStep_140AB57C0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    while (first != last) {
        std::memmove(dst, first, 0x1080ULL);
        dst += 0x1080;
        first += 0x1080;
    }
    return dst;
}

// 0x140AB5B30 (87B)
std::uint8_t* CoreRange_MoveStep_140AB5B30(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    while (first != last) {
        std::memmove(dst, first, 0x828ULL);
        dst += 0x828;
        first += 0x828;
    }
    return dst;
}

// 0x140AB93E0 (87B)
std::uint8_t* CoreRange_MoveStep_140AB93E0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    while (first != last) {
        std::memmove(dst, first, 0x8E8ULL);
        dst += 0x8E8;
        first += 0x8E8;
    }
    return dst;
}

// 0x140ABB380 (87B)
std::uint8_t* CoreRange_MoveStep_140ABB380(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    while (first != last) {
        std::memmove(dst, first, 0x828ULL);
        dst += 0x828;
        first += 0x828;
    }
    return dst;
}

// 0x140B82A60 (87B)
std::uint8_t* CoreRange_MoveStep_140B82A60(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    while (first != last) {
        std::memmove(dst, first, 0x610ULL);
        dst += 0x610;
        first += 0x610;
    }
    return dst;
}

// 0x140BD83B0 (87B)
std::uint8_t* CoreRange_MoveStep_140BD83B0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    while (first != last) {
        std::memmove(dst, first, 0xBC0ULL);
        dst += 0xBC0;
        first += 0xBC0;
    }
    return dst;
}

// 0x1418D57D0 (87B)
std::uint8_t* CoreRange_MoveStep_1418D57D0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    while (first != last) {
        std::memmove(dst, first, 0x10008ULL);
        dst += 0x10008;
        first += 0x10008;
    }
    return dst;
}

