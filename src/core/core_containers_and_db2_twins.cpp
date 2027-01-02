#include "wow/core.h"

#include <cstdint>
#include <cstring>

extern "C" {

// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags);
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags);

// 0x1404C5B20
void CoreHash_Rehash_1404C5B20(void* mapPtr, std::uint64_t newBuckets);
// 0x140444670
void** CoreSmallVec_AllocPtr_140444670(void* vecPtr, std::uint64_t count);

// 0x140821A30
void* Db2_GetRecord_140821A30(std::uint32_t a, std::uint32_t b);
// 0x140832A10
void* Db2_GetRecord_140832A10(std::uint32_t a, std::uint32_t b);
// 0x14084AD20
void* Db2_GetRecord_14084AD20(std::uint32_t a, std::uint32_t b);
// 0x140775F70
void* Db2_GetRecord_140775F70(std::uint32_t a, std::uint32_t b);
// 0x140797550
void* Db2_GetRecord_140797550(std::uint32_t a, std::uint32_t b);
// 0x1407E8D00
void* Db2_GetRecord_1407E8D00(std::uint32_t a, std::uint32_t b);

// 0x1408638B0
const std::uint8_t* Db2Fallback_Find_1408638B0(void* table, std::uint32_t id, std::int32_t zero, std::uint32_t* outNext);
// 0x1411058E0
std::uint8_t Db2Fallback_ReadFlag_1411058E0(const std::uint8_t* ptr);

} // extern "C"

// 0x142CCA140
extern std::uint8_t g_coreDb2FallbackTable[];

namespace {

struct CoreHashMapHeader {
    std::uint64_t bucketCount; // 0x00
    void* buckets;             // 0x08
    std::uint64_t elemCount;   // 0x10
    float maxLoadFactor;       // 0x18
};

struct CoreDequeMap {
    void** map;           // 0x00
    std::uint64_t mapLen; // 0x08
    std::uint64_t offset; // 0x10
};

struct CoreSmallPtrVec {
    std::uint64_t* data;      // 0x00
    std::uint64_t size;       // 0x08
    std::uint64_t capTagged;  // 0x10 (MSB = inline)
};

inline std::uint32_t Fnv1aCoreTag(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0u; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

template <void (*RehashFn)(void*, std::uint64_t)>
bool CoreHash_MaybeRehash(void* mapPtr) {
    auto* hdr = reinterpret_cast<CoreHashMapHeader*>(mapPtr);
    const float load = static_cast<float>(hdr->elemCount) / static_cast<float>(hdr->bucketCount);
    if (load > hdr->maxLoadFactor) {
        RehashFn(hdr, hdr->bucketCount * 2u);
        return true;
    }
    return false;
}

void CoreDeque_GrowMap(void* dequePtr, const char* typeTag) {
    auto* dq = reinterpret_cast<CoreDequeMap*>(dequePtr);
    std::uint64_t newCap = 8u;
    if (dq->mapLen != 0u) {
        const std::uint64_t need = dq->mapLen + 1u;
        newCap = dq->mapLen;
        while (newCap < need) {
            newCap *= 2u;
        }
    }

    auto** newMap = reinterpret_cast<void**>(
        sub_14020B0A0(newCap * sizeof(void*), 11, typeTag, Fnv1aCoreTag(typeTag), -6, 0));
    const std::uint64_t headIdx = (dq->offset >> 3) & (dq->mapLen - 1u);
    const std::uint64_t tailCount = dq->mapLen - headIdx;
    std::memcpy(newMap, dq->map + headIdx, tailCount * sizeof(void*));
    std::memcpy(newMap + tailCount, dq->map, headIdx * sizeof(void*));
    std::memset(newMap + dq->mapLen, 0, (newCap - dq->mapLen) * sizeof(void*));

    sub_14020B190(dq->map, typeTag, -6, 0);
    dq->offset &= 7u;
    dq->map = newMap;
    dq->mapLen = newCap;
}

template <void* (*GetRecordFn)(std::uint32_t, std::uint32_t)>
void* Db2_GetRecordWithFallback(std::uint32_t a, std::uint32_t b) {
    std::uint32_t curId = b;
    void* rec = nullptr;
    const std::uint8_t* fb = nullptr;
    do {
        rec = GetRecordFn(a, curId);
        std::uint32_t nextId = 0u;
        fb = Db2Fallback_Find_1408638B0(g_coreDb2FallbackTable, curId, 0, &nextId);
        curId = (fb != nullptr) ? static_cast<std::uint32_t>(Db2Fallback_ReadFlag_1411058E0(fb + 4)) : 0u;
    } while (rec == nullptr && fb != nullptr);
    return rec;
}

} // namespace

// 0x1404C5A20 (126B)
bool CoreHash_MaybeRehash_1404C5A20(void* mapPtr) { return CoreHash_MaybeRehash<CoreHash_Rehash_1404C5B20>(mapPtr); }

// 0x140466250 (318B)
void CoreDeque_GrowMap_140466250(void* dequePtr) { CoreDeque_GrowMap(dequePtr, ".PEAPEAUBufferAllocation@RtBufferAllocator@gxDx12Backend@@"); }
// 0x14046FA50 (318B)
void CoreDeque_GrowMap_14046FA50(void* dequePtr) { CoreDeque_GrowMap(dequePtr, ".PEAUPipeline@RtDevicePipelines@gxDx12Backend@@"); }
// 0x14046FB90 (318B)
void CoreDeque_GrowMap_14046FB90(void* dequePtr) { CoreDeque_GrowMap(dequePtr, ".PEAW4GxRtPipelineId@@"); }

// 0x140443840 (242B)
void CoreSmallPtrVec_MoveAssign_140443840(void* dstPtr, void* srcPtr) {
    auto* dst = reinterpret_cast<CoreSmallPtrVec*>(dstPtr);
    auto* src = reinterpret_cast<CoreSmallPtrVec*>(srcPtr);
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
        dst->data = reinterpret_cast<std::uint64_t*>(CoreSmallVec_AllocPtr_140444670(dst, count));
        dst->capTagged = count & kCapMask;
    }
    for (std::uint64_t i = 0u; i < count; ++i) {
        dst->data[i] = src->data[i];
    }
    dst->size = count;
}

// 0x142373180 (124B)
void* Db2_GetRecord_WithFallback_142373180(std::uint32_t a, std::uint32_t b) { return Db2_GetRecordWithFallback<Db2_GetRecord_140821A30>(a, b); }
// 0x142373200 (124B)
void* Db2_GetRecord_WithFallback_142373200(std::uint32_t a, std::uint32_t b) { return Db2_GetRecordWithFallback<Db2_GetRecord_140832A10>(a, b); }
// 0x142373280 (124B)
void* Db2_GetRecord_WithFallback_142373280(std::uint32_t a, std::uint32_t b) { return Db2_GetRecordWithFallback<Db2_GetRecord_14084AD20>(a, b); }
// 0x142373300 (124B)
void* Db2_GetRecord_WithFallback_142373300(std::uint32_t a, std::uint32_t b) { return Db2_GetRecordWithFallback<Db2_GetRecord_140775F70>(a, b); }
// 0x142373400 (124B)
void* Db2_GetRecord_WithFallback_142373400(std::uint32_t a, std::uint32_t b) { return Db2_GetRecordWithFallback<Db2_GetRecord_140797550>(a, b); }
// 0x142373480 (124B)
void* Db2_GetRecord_WithFallback_142373480(std::uint32_t a, std::uint32_t b) { return Db2_GetRecordWithFallback<Db2_GetRecord_1407E8D00>(a, b); }
