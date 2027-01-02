#include "wow/core.h"

#include <cstdint>
#include <cstring>

extern "C" {

// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags);
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags);
// 0x140709290
void CoreIntSet_Rehash_140709290(void* set, std::uint64_t newBuckets);

// 0x141C459E0
void CoreDate_Init_141C459E0(void* date);
// 0x141C45E80
void CoreDate_AddDays_141C45E80(void* date, std::int32_t days, std::int32_t mode);
// 0x141C467E0
void CoreDate_AddTime_141C467E0(void* date, std::int32_t hours, std::int32_t mins);
// 0x141C45CB0
bool CoreDate_IsLess_141C45CB0(const void* a, const void* b);
// 0x141C45D90
bool CoreDate_IsGreater_141C45D90(const void* a, const void* b);

} // extern "C"

namespace {

struct CoreIntSetNode {
    CoreIntSetNode* next; // 0x00
    std::int32_t key;     // 0x08
    std::uint32_t pad0C;
};
static_assert(sizeof(CoreIntSetNode) == 0x10, "CoreIntSetNode size");

struct CoreIntHashSet {
    std::uint64_t bucketCount; // 0x00
    CoreIntSetNode** buckets;  // 0x08
    std::uint64_t size;        // 0x10
    float maxLoadFactor;       // 0x18
};

struct CoreIntSetInsertResult {
    CoreIntSetNode* node;   // 0x00
    CoreIntSetNode** slot;  // 0x08
    CoreIntSetNode** end;   // 0x10
    std::uint8_t inserted;  // 0x18
};

struct CoreDateTime {
    std::int32_t hour;   // 0x00
    std::int32_t minute; // 0x04
    std::int32_t second; // 0x08
    std::int32_t day;    // 0x0C
    std::int32_t month;  // 0x10
    std::int32_t year;   // 0x14
    std::int32_t flags;  // 0x18
};
static_assert(sizeof(CoreDateTime) == 0x1C, "CoreDateTime size");

inline std::uint32_t Fnv1aIntSetTag(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

inline std::uint64_t MixI32Key(std::int32_t key) {
    std::uint64_t k = static_cast<std::uint64_t>(static_cast<std::int64_t>(key));
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

} // namespace

// 0x142490900 (569B)
void* CoreIntHashSet_Insert(void* setPtr, void* outResPtr, const std::int32_t* keyPtr) {
    auto* set = reinterpret_cast<CoreIntHashSet*>(setPtr);
    auto* out = reinterpret_cast<CoreIntSetInsertResult*>(outResPtr);

    if (!set->buckets) {
        CoreIntSet_Rehash_140709290(set, set->bucketCount);
    }

    static const char kNodeTag[] = ".?AU?$chained_hash_node@H@blz@@";
    auto* node = reinterpret_cast<CoreIntSetNode*>(
        sub_14020B0A0(sizeof(CoreIntSetNode), 0x0B, kNodeTag, Fnv1aIntSetTag(kNodeTag + 1), -6, 0));
    std::int32_t key = 0;
    if (node) {
        node->next = nullptr;
        key = *keyPtr;
        node->key = key;
    } else {
        key = node->key;
    }

    std::uint64_t bIdx = MixI32Key(key) & (set->bucketCount - 1u);
    CoreIntSetNode** bucket = &set->buckets[bIdx];
    CoreIntSetNode** prev = bucket;
    CoreIntSetNode* cur = *bucket;
    while (cur && cur->key != key) {
        prev = &cur->next;
        cur = cur->next;
    }

    if (cur) {
        sub_14020B190(node, kNodeTag, -6, 0);
        out->node = cur;
        out->slot = bucket;
        out->end = set->buckets + set->bucketCount;
        out->inserted = 0u;
        return out;
    }

    node->next = nullptr;
    *prev = node;
    ++set->size;

    float load = static_cast<float>(set->size) / static_cast<float>(set->bucketCount);
    if (load > set->maxLoadFactor) {
        CoreIntSet_Rehash_140709290(set, set->bucketCount * 2u);
        std::uint64_t newIdx = MixI32Key(node->key) & (set->bucketCount - 1u);
        bucket = &set->buckets[newIdx];
    }

    out->node = node;
    out->slot = bucket;
    out->end = set->buckets + set->bucketCount;
    out->inserted = 1u;
    return out;
}

// 0x1424948B0 (524B)
bool CoreDate_ValidateWindow(const void* targetPtr, const void* nowPtr, std::uint8_t* outError) {
    const auto* target = reinterpret_cast<const CoreDateTime*>(targetPtr);
    const auto* now = reinterpret_cast<const CoreDateTime*>(nowPtr);

    CoreDateTime copyTarget = *target;
    CoreDateTime bound{};
    CoreDate_Init_141C459E0(&bound);
    bound.day = 23;
    bound.month = 10;
    bound.year = 4;
    CoreDate_AddDays_141C45E80(&bound, 0, 0);
    CoreDate_AddTime_141C467E0(&bound, 0, 0);
    CoreDate_AddTime_141C467E0(&copyTarget, bound.minute, bound.hour);
    if (CoreDate_IsLess_141C45CB0(&copyTarget, &bound)) {
        if (outError) {
            *outError = 0x11u;
        }
        return false;
    }

    bound.day = 0;
    bound.month = 0;
    bound.year = 31;
    CoreDate_AddDays_141C45E80(&bound, -1, 0);
    CoreDate_AddTime_141C467E0(&bound, 23, 59);
    CoreDate_AddTime_141C467E0(&copyTarget, bound.minute, bound.hour);
    if (CoreDate_IsGreater_141C45D90(&copyTarget, &bound)) {
        if (outError) {
            *outError = 0x11u;
        }
        return false;
    }

    CoreDateTime shiftedTarget = *target;
    CoreDateTime shiftedNow = *now;
    CoreDate_AddTime_141C467E0(&shiftedTarget, shiftedNow.minute, shiftedNow.hour);
    if (CoreDate_IsLess_141C45CB0(&shiftedTarget, &shiftedNow)) {
        if (outError) {
            *outError = 0x15u;
        }
        return false;
    }

    std::int32_t m = now->month + 13;
    std::int32_t addYears = m / 12;
    shiftedNow.second = 0;
    shiftedNow.month = m - addYears * 12;
    shiftedNow.year = now->year + addYears;
    CoreDate_AddDays_141C45E80(&shiftedNow, -1, 0);
    if (shiftedNow.year >= 31) {
        shiftedNow.year = 31;
    }
    CoreDate_AddTime_141C467E0(&shiftedNow, 23, 59);
    CoreDate_AddTime_141C467E0(&shiftedTarget, shiftedNow.minute, shiftedNow.hour);
    if (CoreDate_IsGreater_141C45D90(&shiftedTarget, &shiftedNow)) {
        if (outError) {
            *outError = 0x11u;
        }
        return false;
    }

    return true;
}
