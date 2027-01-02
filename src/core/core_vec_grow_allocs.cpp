#include "wow/core.h"

#include <cstdint>

extern "C" {
// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t line, const char* typeName, std::uint32_t tag, std::int32_t flags0, std::int32_t flags1);
} // extern "C"

namespace {
struct BlzGrowVecHeader {
    void* data;
    std::uint64_t size;
    std::uint64_t capAndFlag;
};
inline std::uint32_t Fnv1a32VecHash(const char* name) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = name; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}
inline void* GrowAndAllocVec(void* vecPtr, std::uint64_t needed, std::uint64_t stride, const char* typeName) {
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    auto* vec = reinterpret_cast<BlzGrowVecHeader*>(vecPtr);
    const std::uint64_t curCap = vec->capAndFlag & kCapMask;
    std::uint64_t nextCap = curCap + (curCap >> 1);
    if (nextCap < needed) nextCap = needed;
    vec->capAndFlag = (vec->capAndFlag & ~kCapMask) | (nextCap & kCapMask);
    return sub_14020B0A0(nextCap * stride, 0x0B, typeName, Fnv1a32VecHash(typeName), -6, 0);
}
} // namespace

// 0x1402A8D90 (164B) ; lea rcx, [r10*8]
void* CoreVec_GrowAlloc_1402A8D90(void* vec, std::uint64_t needed) {
    return GrowAndAllocVec(vec, needed, 8ull, "._K");
}

// 0x14046FCD0 (164B) ; lea rcx, [r10*8]
void* CoreVec_GrowAlloc_14046FCD0(void* vec, std::uint64_t needed) {
    return GrowAndAllocVec(vec, needed, 8ull, ".PEB_W");
}

// 0x140499980 (164B) ; lea rcx, [r10*8]
void* CoreVec_GrowAlloc_140499980(void* vec, std::uint64_t needed) {
    return GrowAndAllocVec(vec, needed, 8ull, ".PEAUID3D11Query@@");
}

// 0x140499A30 (164B) ; lea rcx, [r10*8]
void* CoreVec_GrowAlloc_140499A30(void* vec, std::uint64_t needed) {
    return GrowAndAllocVec(vec, needed, 8ull, ".PEAUID3D11Resource@@");
}

// 0x1404C0760 (164B) ; lea rcx, [r10*8]
void* CoreVec_GrowAlloc_1404C0760(void* vec, std::uint64_t needed) {
    return GrowAndAllocVec(vec, needed, 8ull, ".?AUD3D12_CPU_DESCRIPTOR_HANDLE@@");
}
