#include "wow/data.h"
#include <cstdint>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

static std::uint32_t Fnv1a32Alloc_data(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') { h ^= static_cast<std::uint8_t>(*s++); h *= 0x01000193u; }
    return h;
}

extern const char g_allocTag_142BECC68[]; // 0x142BECC68

// 0x1405F21D0 (99B)
void* DataMem_AllocArray_1405F21D0(void* /*unused*/, std::uint64_t count) {
    const std::uint32_t hash = Fnv1a32Alloc_data(g_allocTag_142BECC68);
    return sub_14020B0A0(count << 5u, 11, g_allocTag_142BECC68, hash, -6, 0);
}
