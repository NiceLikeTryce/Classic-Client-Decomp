#include "wow/net.h"

#include <cstddef>
#include <cstdint>

extern "C" {
// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t line, const char* typeName, std::uint32_t tag, std::int32_t flags0, std::int32_t flags1);
} // extern "C"

namespace {
struct Storage32 {
    std::uint64_t words[4];
};
struct SmallVec32 {
    Storage32* data;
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
inline void MoveAssignSmallVec32(SmallVec32* dst, SmallVec32* src, const char* typeName) {
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    constexpr std::uint64_t kInlineBit = 0x8000000000000000ull;
    if (static_cast<std::int64_t>(src->capacityTag) >= 0) {
        dst->data = src->data;
        dst->size = src->size;
        dst->capacityTag = src->capacityTag & kCapMask;
        src->capacityTag &= kInlineBit;
        src->data = nullptr;
        src->size = 0;
        return;
    }
    dst->size = 0;
    const std::uint64_t srcCount = src->size;
    const std::uint64_t dstCap = dst->capacityTag & kCapMask;
    if (srcCount > dstCap || static_cast<std::int64_t>(dst->capacityTag) >= 0) {
        dst->data = reinterpret_cast<Storage32*>(sub_14020B0A0(srcCount << 5, 0x0B, typeName, HashFnv1a32(typeName), -6, 0));
        dst->capacityTag = srcCount & kCapMask;
    }
    for (std::uint64_t i = 0; i < srcCount; ++i) {
        dst->data[i] = src->data[i];
    }
    dst->size = srcCount;
}
} // namespace

// 0x1424BE410 (316B)
void NetSmallVec32_MoveAssign_1424BE410(void* dstPtr, void* srcPtr) {
    MoveAssignSmallVec32(reinterpret_cast<SmallVec32*>(dstPtr), reinterpret_cast<SmallVec32*>(srcPtr), ".?AUJamClientSpellLogEffectPowerDrainParams@@");
}
