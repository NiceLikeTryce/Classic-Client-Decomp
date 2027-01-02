#include "wow/data.h"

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

// 0x1406170E0 (100B) ; lea rcx, [rdx*8] | 
void* DataAlloc_Typed_1406170E0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 8ull, ".PEAVCTexture@@");
}

// 0x141FC52B0 (100B) ; lea rcx, [rdx*8] | 
void* DataAlloc_Typed_141FC52B0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 8ull, ".?AV?$Closer@PEBU_CERT_CONTEXT@@@cssl@@");
}

// 0x140617150 (100B) ; lea rcx, [rdx + rdx*2] | shl rcx, 4
void* DataAlloc_Typed_140617150(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 48ull, ".?AUBolt@ComponentSpellVisuals@@");
}
