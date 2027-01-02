#include "wow/net.h"

#include <cstdint>

extern "C" {

// 0x14250A9E0
void NetHash_Rehash_14250A9E0(void* mapPtr, std::uint64_t newBuckets);
// 0x1424BE720
void** NetSmallVec_AllocPtr_1424BE720(void* vecPtr, std::uint64_t count);
// 0x1424EDE90
void** NetSmallVec_AllocPtr_1424EDE90(void* vecPtr, std::uint64_t count);

} // extern "C"

namespace {

struct NetHashMapHeader {
    std::uint64_t bucketCount;
    void* buckets;
    std::uint64_t elemCount;
    float maxLoadFactor;
};

struct NetSmallPtrVec {
    std::uint64_t* data;
    std::uint64_t size;
    std::uint64_t capTagged;
};

template <void** (*AllocFn)(void*, std::uint64_t)>
void NetSmallPtrVec_MoveAssign(void* dstPtr, void* srcPtr) {
    auto* dst = reinterpret_cast<NetSmallPtrVec*>(dstPtr);
    auto* src = reinterpret_cast<NetSmallPtrVec*>(srcPtr);
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    constexpr std::uint64_t kInlineBit = 0x8000000000000000ull;

    if ((src->capTagged & kInlineBit) == 0u) {
        dst->data = src->data;
        dst->size = src->size;
        dst->capTagged = src->capTagged & kCapMask;
        src->data = nullptr;
        src->size = 0u;
        src->capTagged &= kInlineBit;
        return;
    }

    dst->size = 0u;
    const std::uint64_t count = src->size;
    if (count > (dst->capTagged & kCapMask) || (dst->capTagged & kInlineBit) != 0u) {
        dst->data = reinterpret_cast<std::uint64_t*>(AllocFn(dst, count));
        dst->capTagged = count & kCapMask;
    }
    for (std::uint64_t i = 0u; i < count; ++i) {
        dst->data[i] = src->data[i];
    }
    dst->size = count;
}

} // namespace

// 0x14250A720 (126B)
bool NetHash_MaybeRehash_14250A720(void* mapPtr) {
    auto* hdr = reinterpret_cast<NetHashMapHeader*>(mapPtr);
    const float load = static_cast<float>(hdr->elemCount) / static_cast<float>(hdr->bucketCount);
    if (load > hdr->maxLoadFactor) {
        NetHash_Rehash_14250A9E0(hdr, hdr->bucketCount * 2u);
        return true;
    }
    return false;
}

// 0x1424BD9B0 (242B)
void NetSmallPtrVec_MoveAssign_1424BD9B0(void* dstPtr, void* srcPtr) {
    NetSmallPtrVec_MoveAssign<NetSmallVec_AllocPtr_1424BE720>(dstPtr, srcPtr);
}

// 0x1424EDAD0 (242B)
void NetSmallPtrVec_MoveAssign_1424EDAD0(void* dstPtr, void* srcPtr) {
    NetSmallPtrVec_MoveAssign<NetSmallVec_AllocPtr_1424EDE90>(dstPtr, srcPtr);
}
