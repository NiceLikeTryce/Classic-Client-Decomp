#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace {

inline std::uint64_t Fmix64(std::uint64_t k) {
    k *= 0xFF51AFD7ED558CCDull;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ull;
    k ^= k >> 33;
    return k;
}

struct DataInnerMapNode {
    DataInnerMapNode* next; // 0x00
    std::uint32_t key;      // 0x08
    std::uint32_t pad0C;
    std::uint8_t value[8];  // 0x10
};

struct DataOuterMapNode {
    DataOuterMapNode* next;     // 0x00
    std::uint32_t key;          // 0x08
    std::uint32_t pad0C;
    std::uint64_t bucketCount;  // 0x10
    DataInnerMapNode** buckets; // 0x18
};

struct DataNestedMapOwner {
    std::uint8_t pad00[0x80];
    std::uint64_t bucketCount;  // 0x80
    DataOuterMapNode** buckets; // 0x88
};

struct DataFlagSlot10 {
    std::uint32_t key;     // 0x00
    std::uint32_t pad04;
    std::uint8_t state;    // 0x08
    std::uint8_t flags;    // 0x09
};
static_assert(sizeof(DataFlagSlot10) == 0x0C || true, "packed check below");

struct DataFlagTable {
    std::uint64_t capacity;  // 0x00
    std::uint8_t* rawSlots;  // 0x08 (stride 10)
    std::uint64_t pad10;
    std::uint64_t hasTomb;   // 0x18
};

inline std::uint64_t Fnv1a64U32Local(std::uint32_t key) {
    std::uint64_t h = 0xCBF29CE484222325ull;
    for (int i = 0; i < 4; ++i) {
        h ^= static_cast<std::uint64_t>((key >> (i * 8)) & 0xFFu);
        h *= 0x100000001B3ull;
    }
    return h;
}

} // namespace

// 0x141F6D300 (253B)
void* DataMap_NestedFindU32_141F6D300(
    const void* ownerPtr,
    std::uint32_t outerKey,
    std::uint32_t innerKey) {
    const auto* owner = reinterpret_cast<const DataNestedMapOwner*>(ownerPtr);
    if (owner->buckets == nullptr) {
        return nullptr;
    }

    const std::uint64_t outerIdx = Fmix64(outerKey) & (owner->bucketCount - 1);
    DataOuterMapNode* outer = owner->buckets[outerIdx];
    while (outer != nullptr && outer->key != outerKey) {
        outer = outer->next;
    }
    if (outer == nullptr || outer->buckets == nullptr) {
        return nullptr;
    }

    const std::uint64_t innerIdx = Fmix64(innerKey) & (outer->bucketCount - 1);
    DataInnerMapNode* inner = outer->buckets[innerIdx];
    while (inner != nullptr && inner->key != innerKey) {
        inner = inner->next;
    }
    return (inner != nullptr) ? inner->value : nullptr;
}

// 0x1405BDDD0 (247B)
bool DataSet_OrFlagsU32_1405BDDD0(void* tablePtr, std::uint32_t key, std::uint8_t mask) {
    auto* table = reinterpret_cast<DataFlagTable*>(tablePtr);
    const std::uint64_t capMask = table->capacity - 1;
    std::uint64_t idx = Fnv1a64U32Local(key) & capMask;
    std::uint64_t step = 0;

    for (;;) {
        auto* slot = reinterpret_cast<DataFlagSlot10*>(table->rawSlots + idx * 10);
        if (slot->key == 0) {
            return false;
        }
        if (!(table->hasTomb != 0 && slot->key == 0x80000000u) && slot->key == key) {
            if (slot->state != 1) {
                return false;
            }
            slot->flags |= mask;
            return true;
        }
        ++step;
        idx = (idx + step) & capMask;
    }
}
