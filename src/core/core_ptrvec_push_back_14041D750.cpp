#include "wow/core.h"

#include <cstdint>

extern "C" {
// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t line, const char* typeName, std::uint32_t tag, std::int32_t flags0, std::int32_t flags1);
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t flags0, std::int32_t flags1);
} // extern "C"

namespace {
struct PtrVector {
    void** data;
    std::uint64_t size;
    std::uint64_t capacityTag;
};
inline std::uint32_t HashFnv1a32(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const auto* p = reinterpret_cast<const unsigned char*>(text); *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint32_t>(*p)) * 0x01000193u;
    }
    return hash;
}
} // namespace

// 0x14041D750 (390B)
void CorePtrVec_PushBack_14041D750(PtrVector* vec, void* const* itemPtr) {
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    void** data = vec->data;
    const std::ptrdiff_t itemIndex = itemPtr - data;
    const std::uint64_t rawTag = vec->capacityTag;
    const std::uint64_t cap = rawTag & kCapMask;
    if (vec->size == cap) {
        const std::uint64_t minCap = cap + 1;
        if (minCap > cap) {
            const std::uint64_t halfCap = (rawTag >> 1) & 0x3FFFFFFFFFFFFFFFull;
            const std::uint64_t delta = (cap + halfCap >= minCap) ? halfCap : 1ull;
            const std::uint64_t newCap = cap + delta;
            vec->capacityTag = (rawTag & ~kCapMask) | (newCap & kCapMask);
            const char* typeName = ".PEAUEvent@gxPrismBackend@@";
            auto* grown = reinterpret_cast<void**>(sub_14020B0A0(newCap * sizeof(void*), 0x0B, typeName, HashFnv1a32(typeName), -6, 0));
            for (std::uint64_t i = 0; i < vec->size; ++i) {
                grown[i] = vec->data[i];
            }
            if (static_cast<std::int64_t>(vec->capacityTag) >= 0) {
                sub_14020B190(vec->data, typeName, -6, 0);
            }
            vec->data = grown;
            vec->capacityTag &= kCapMask;
            data = grown;
        }
    }
    void* const* srcPtr = (static_cast<std::uint64_t>(itemIndex) < vec->size) ? (data + itemIndex) : itemPtr;
    data[vec->size] = *srcPtr;
    vec->size += 1;
}
