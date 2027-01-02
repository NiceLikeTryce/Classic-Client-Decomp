#include "wow/bnet.h"
#include <cstdint>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

static std::uint32_t Fnv1a32Alloc_bnet(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') { h ^= static_cast<std::uint8_t>(*s++); h *= 0x01000193u; }
    return h;
}

extern const char g_allocTag_142C4B760[]; // 0x142C4B760

// 0x141C3E630 (99B)
void* BnetMem_AllocArray_141C3E630(void* /*unused*/, std::uint64_t count) {
    const std::uint32_t hash = Fnv1a32Alloc_bnet(g_allocTag_142C4B760);
    return sub_14020B0A0(count << 7u, 11, g_allocTag_142C4B760, hash, -6, 0);
}
