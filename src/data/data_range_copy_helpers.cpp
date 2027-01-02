#include "wow/data.h"
#include <cstdint>
#include <cstring>

// 0x1404C7D00 (76B)
std::uint8_t* DataRange_CopyBulk_1404C7D00(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x1Cu;
    const std::size_t bytes = count * 0x1Cu;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140A52B30 (76B)
std::uint8_t* DataRange_CopyBulk_140A52B30(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x44u;
    const std::size_t bytes = count * 0x44u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140A52B80 (79B)
std::uint8_t* DataRange_CopyBulk_140A52B80(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x84u;
    const std::size_t bytes = count * 0x84u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140AC3B10 (76B)
std::uint8_t* DataRange_CopyBulk_140AC3B10(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x2Cu;
    const std::size_t bytes = count * 0x2Cu;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140AC3BF0 (79B)
std::uint8_t* DataRange_CopyBulk_140AC3BF0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x94u;
    const std::size_t bytes = count * 0x94u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140AC3D30 (76B)
std::uint8_t* DataRange_CopyBulk_140AC3D30(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x38u;
    const std::size_t bytes = count * 0x38u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140AC3D80 (79B)
std::uint8_t* DataRange_CopyBulk_140AC3D80(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x410u;
    const std::size_t bytes = count * 0x410u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140AC4250 (79B)
std::uint8_t* DataRange_CopyBulk_140AC4250(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x1080u;
    const std::size_t bytes = count * 0x1080u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140AC4430 (79B)
std::uint8_t* DataRange_CopyBulk_140AC4430(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x208u;
    const std::size_t bytes = count * 0x208u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140BD9A90 (79B)
std::uint8_t* DataRange_CopyBulk_140BD9A90(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0xBC0u;
    const std::size_t bytes = count * 0xBC0u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140BD9AE0 (79B)
std::uint8_t* DataRange_CopyBulk_140BD9AE0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0xC10u;
    const std::size_t bytes = count * 0xC10u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140C303D0 (75B)
std::uint8_t* DataRange_CopyBulk_140C303D0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x4Cu;
    const std::size_t bytes = count * 0x4Cu;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140C30470 (79B)
std::uint8_t* DataRange_CopyBulk_140C30470(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x130u;
    const std::size_t bytes = count * 0x130u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140C304C0 (79B)
std::uint8_t* DataRange_CopyBulk_140C304C0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x490u;
    const std::size_t bytes = count * 0x490u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140C30510 (79B)
std::uint8_t* DataRange_CopyBulk_140C30510(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x4B0u;
    const std::size_t bytes = count * 0x4B0u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140C30560 (79B)
std::uint8_t* DataRange_CopyBulk_140C30560(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x468u;
    const std::size_t bytes = count * 0x468u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140C7CC20 (79B)
std::uint8_t* DataRange_CopyBulk_140C7CC20(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x268u;
    const std::size_t bytes = count * 0x268u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x1414E2260 (79B)
std::uint8_t* DataRange_CopyBulk_1414E2260(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    const std::size_t count = static_cast<std::size_t>(last - first) / 0x110u;
    const std::size_t bytes = count * 0x110u;
    std::memcpy(dst, first, bytes);
    return dst + bytes;
}

// 0x140AB1FA0 (87B)
std::uint8_t* DataRange_CopyChunked_140AB1FA0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    for (const std::uint8_t* p = first; p != last; p += 0xA80u, dst += 0xA80u) {
        std::memcpy(dst, p, 0xA80u);
    }
    return dst;
}

// 0x140AB7D50 (87B)
std::uint8_t* DataRange_CopyChunked_140AB7D50(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    for (const std::uint8_t* p = first; p != last; p += 0x518u, dst += 0x518u) {
        std::memcpy(dst, p, 0x518u);
    }
    return dst;
}

// 0x140B82A00 (87B)
std::uint8_t* DataRange_CopyChunked_140B82A00(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    for (const std::uint8_t* p = first; p != last; p += 0x800u, dst += 0x800u) {
        std::memcpy(dst, p, 0x800u);
    }
    return dst;
}

// 0x140BD8B80 (87B)
std::uint8_t* DataRange_CopyChunked_140BD8B80(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    for (const std::uint8_t* p = first; p != last; p += 0xBC0u, dst += 0xBC0u) {
        std::memcpy(dst, p, 0xBC0u);
    }
    return dst;
}
