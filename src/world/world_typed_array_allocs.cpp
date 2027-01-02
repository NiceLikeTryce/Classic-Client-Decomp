#include "wow/world.h"

#include <cstddef>
#include <cstdint>

extern "C" {
// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t line, const char* typeName, std::uint32_t tag, std::int32_t flags0, std::int32_t flags1);
} // extern "C"

namespace {
inline std::uint32_t Fnv1a32TypeHash(const char* name) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = name; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}
inline void* AllocTypedArray(std::size_t count, std::size_t stride, const char* typeName) {
    return sub_14020B0A0(count * stride, 0x0B, typeName, Fnv1a32TypeHash(typeName), -6, 0);
}
} // namespace

// 0x14110B990 (100B) ; lea rcx, [rdx + rdx*4] | shl rcx, 3
void* WorldAlloc_Typed_14110B990(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 40ull, ".?AUiterData@iterator@CompositeSpellVisual@@");
}
