#include "wow/bnet.h"

#include <cstdint>

extern "C" {

// 0x141ED09F0
void BnetQueryDescA_Init_141ED09F0(void* desc);
// 0x141ED11B0
void BnetQueryDescA_Destroy_141ED11B0(void* desc);
// 0x141EDEC50
void BnetQueryDescB_Init_141EDEC50(void* desc);
// 0x141EDED20
void BnetQueryDescB_Destroy_141EDED20(void* desc);
// 0x142541480
bool BnetQuery_Deserialize_142541480(void* reader, void* desc);
// 0x14220E360
void BnetQuery_Finalize_14220E360(void* desc);

} // extern "C"

namespace {

struct BnetPredVtbl {
    void* slot0;
    bool (*invoke)(void* self, const void* keyPtr, void* outCtx, void* desc); // 0x08
};

struct BnetTaggedPred {
    std::uint64_t raw; // low bit set => pointer to heap predicate (clear bit 0)

    void* GetTarget() {
        if ((raw & 1u) != 0u) {
            return reinterpret_cast<void*>(raw & ~static_cast<std::uint64_t>(1u));
        }
        return this;
    }

    const BnetPredVtbl* GetVtbl() {
        return *reinterpret_cast<const BnetPredVtbl**>(GetTarget());
    }
};

struct BnetFilterNode {
    BnetFilterNode* next; // 0x00
    std::uint64_t pad08;
    BnetTaggedPred pred;  // 0x10
};

struct BnetFilterMap {
    std::uint64_t bucketCount; // 0x00
    BnetFilterNode** buckets;  // 0x08
    std::uint64_t size;        // 0x10
};

struct BnetFilterRoot {
    std::uint64_t pad00;
    std::uint64_t key;    // 0x08
    BnetTaggedPred pred;  // 0x10
};

inline std::uint32_t RunFilterDispatch(
    BnetFilterRoot* root,
    void* outCtx,
    void* reader,
    BnetFilterMap* map,
    void* desc) {
    if (!BnetQuery_Deserialize_142541480(reader, desc)) {
        return 0x80000136u;
    }

    BnetQuery_Finalize_14220E360(desc);

    if (map->size != 0u && map->buckets != nullptr) {
        BnetFilterNode** curBucket = map->buckets;
        BnetFilterNode** endBucket = map->buckets + map->bucketCount;
        BnetFilterNode* node = *curBucket;
        while (!node && ++curBucket < endBucket) {
            node = *curBucket;
        }
        while (node) {
            std::uint64_t keyCopy = root->key;
            if (!node->pred.GetVtbl()->invoke(node->pred.GetTarget(), &keyCopy, outCtx, desc)) {
                return 0x80000141u;
            }
            node = node->next;
            while (!node && ++curBucket < endBucket) {
                node = *curBucket;
            }
        }
    }

    root->pred.GetVtbl()->invoke(root->pred.GetTarget(), &root->key, outCtx, desc);
    return 0u;
}

} // namespace

// 0x141C05120 (451B)
std::uint32_t BnetFilter_DispatchQueryA(void* rootPtr, void* outCtx, void* reader, void* mapPtr) {
    std::uint8_t desc[0x38]{};
    BnetQueryDescA_Init_141ED09F0(desc);
    std::uint32_t status = RunFilterDispatch(
        reinterpret_cast<BnetFilterRoot*>(rootPtr),
        outCtx,
        reader,
        reinterpret_cast<BnetFilterMap*>(mapPtr),
        desc);
    BnetQueryDescA_Destroy_141ED11B0(desc);
    return status;
}

// 0x141C0CEB0 (451B)
std::uint32_t BnetFilter_DispatchQueryB(void* rootPtr, void* outCtx, void* reader, void* mapPtr) {
    std::uint8_t desc[0x38]{};
    BnetQueryDescB_Init_141EDEC50(desc);
    std::uint32_t status = RunFilterDispatch(
        reinterpret_cast<BnetFilterRoot*>(rootPtr),
        outCtx,
        reader,
        reinterpret_cast<BnetFilterMap*>(mapPtr),
        desc);
    BnetQueryDescB_Destroy_141EDED20(desc);
    return status;
}
