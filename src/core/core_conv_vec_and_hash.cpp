#include "wow/core.h"

#include <cstdint>

extern "C" {

// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags);
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags);
// 0x1404D0E60
std::uint64_t CoreHash_GetSeed_1404D0E60(const void* obj);

} // extern "C"

// Extern globals anchored to original VAs
// 0x142C90828
extern void** g_convVecData;
// 0x142C90830
extern std::uint64_t g_convVecSize;
// 0x142C90838
extern std::uint64_t g_convVecCapTagged;

namespace {

struct CoreHashTriple {
    std::uint8_t pad00[0x88];
    std::uint64_t partA; // 0x88
    std::uint64_t partB; // 0x90
    std::uint64_t partC; // 0x98
};

inline std::uint32_t Fnv1aCoreVecTag(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

inline std::uint64_t Fnv1a64MixU64(std::uint64_t h, std::uint64_t v) {
    constexpr std::uint64_t kPrime = 0x100000001B3ULL;
    for (int i = 0; i < 8; ++i) {
        h ^= (v >> (i * 8)) & 0xFFu;
        h *= kPrime;
    }
    return h;
}

} // namespace

// 0x14021D080 (434B)
void CoreConvVec_PushBack(void* const* elemPtr) {
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;

    void** data = g_convVecData;
    std::uint64_t size = g_convVecSize;
    std::uint64_t cap = g_convVecCapTagged & kCapMask;
    std::ptrdiff_t aliasIdx = elemPtr - data;

    if (size == cap) {
        std::uint64_t need = cap + 1u;
        if (need > cap) {
            std::uint64_t half = (g_convVecCapTagged >> 1u) & 0x3FFFFFFFFFFFFFFFULL;
            std::uint64_t grow = (cap + half >= need) ? half : 1u;
            std::uint64_t newCap = cap + grow;
            g_convVecCapTagged = (g_convVecCapTagged & ~kCapMask) | (newCap & kCapMask);

            static const char kTypeTag[] = ".PEAVCGConversation_C@@";
            void** newBuf = reinterpret_cast<void**>(
                sub_14020B0A0(newCap * sizeof(void*), 0x0B, kTypeTag, Fnv1aCoreVecTag(kTypeTag + 1), -6, 0));
            for (std::uint64_t i = 0u; i < size; ++i) {
                newBuf[i] = data[i];
            }
            if ((g_convVecCapTagged & kInlineBit) == 0u) {
                sub_14020B190(data, kTypeTag, -6, 0);
            }
            g_convVecCapTagged &= kCapMask;
            g_convVecData = newBuf;
            data = newBuf;
        }
    }

    if (aliasIdx >= 0 && static_cast<std::uint64_t>(aliasIdx) < size) {
        data[size] = data[aliasIdx];
    } else {
        data[size] = *elemPtr;
    }
    ++g_convVecSize;
}

// 0x1404D1B30 (432B)
std::uint64_t CoreObj_Fnv1a64Triple(const void* objPtr) {
    const auto* obj = reinterpret_cast<const CoreHashTriple*>(objPtr);
    std::uint64_t h = CoreHash_GetSeed_1404D0E60(obj);
    h = Fnv1a64MixU64(h, obj->partA);
    h = Fnv1a64MixU64(h, obj->partB);
    h = Fnv1a64MixU64(h, obj->partC);
    return h;
}
