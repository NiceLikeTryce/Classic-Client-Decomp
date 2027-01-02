#include "wow/core.h"
#include <cstdint>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

static std::uint32_t Fnv1a32Alloc_core(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') { h ^= static_cast<std::uint8_t>(*s++); h *= 0x01000193u; }
    return h;
}

extern const char g_allocTag_142BE7A38[]; // 0x142BE7A38
extern const char g_allocTag_142BE86D0[]; // 0x142BE86D0

// 0x140389610 (99B)
void* CoreMem_AllocArray_140389610(void* /*unused*/, std::uint64_t count) {
    const std::uint32_t hash = Fnv1a32Alloc_core(g_allocTag_142BE7A38);
    return sub_14020B0A0(count << 4u, 11, g_allocTag_142BE7A38, hash, -6, 0);
}

// 0x140401C20 (99B)
void* CoreMem_AllocArray_140401C20(void* /*unused*/, std::uint64_t count) {
    const std::uint32_t hash = Fnv1a32Alloc_core(g_allocTag_142BE86D0);
    return sub_14020B0A0(count << 4u, 11, g_allocTag_142BE86D0, hash, -6, 0);
}
