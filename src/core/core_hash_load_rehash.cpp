#include "wow/core.h"
#include <cstdint>

struct CoreHashTableHeader {
    std::uint64_t bucketCount; // +0x00
    std::uint8_t pad08[0x08];
    std::uint64_t entryCount;  // +0x10
    float maxLoadFactor;       // +0x18
};

extern void CoreHashTable_Rehash_1403829F0(CoreHashTableHeader* table, std::uint64_t newBuckets); // 0x1403829F0
extern void CoreHashTable_Rehash_1404C5D40(CoreHashTableHeader* table, std::uint64_t newBuckets); // 0x1404C5D40
extern void CoreHashTable_Rehash_14138A820(CoreHashTableHeader* table, std::uint64_t newBuckets); // 0x14138A820
extern void CoreHashTable_Rehash_14138AC90(CoreHashTableHeader* table, std::uint64_t newBuckets); // 0x14138AC90
extern void CoreHashTable_Rehash_141761690(CoreHashTableHeader* table, std::uint64_t newBuckets); // 0x141761690
extern void CoreHashTable_Rehash_1417618B0(CoreHashTableHeader* table, std::uint64_t newBuckets); // 0x1417618B0
extern void CoreHashTable_Rehash_141941E10(CoreHashTableHeader* table, std::uint64_t newBuckets); // 0x141941E10
extern void CoreHashTable_Rehash_141942020(CoreHashTableHeader* table, std::uint64_t newBuckets); // 0x141942020
extern void CoreHashTable_Rehash_141942230(CoreHashTableHeader* table, std::uint64_t newBuckets); // 0x141942230
extern void CoreHashTable_Rehash_1419447D0(CoreHashTableHeader* table, std::uint64_t newBuckets); // 0x1419447D0
extern void CoreHashTable_Rehash_141BE6EE0(CoreHashTableHeader* table, std::uint64_t newBuckets); // 0x141BE6EE0
extern void CoreHashTable_Rehash_141BEF3F0(CoreHashTableHeader* table, std::uint64_t newBuckets); // 0x141BEF3F0

// 0x1404C5AA0 (126B)
bool CoreHashTable_EnsureLoad_1404C5AA0(CoreHashTableHeader* table) {
    const float load = static_cast<float>(table->entryCount) / static_cast<float>(table->bucketCount);
    if (load > table->maxLoadFactor) {
        CoreHashTable_Rehash_1404C5D40(table, table->bucketCount * 2u);
        return true;
    }
    return false;
}

// 0x14138A0C0 (126B)
bool CoreHashTable_EnsureLoad_14138A0C0(CoreHashTableHeader* table) {
    const float load = static_cast<float>(table->entryCount) / static_cast<float>(table->bucketCount);
    if (load > table->maxLoadFactor) {
        CoreHashTable_Rehash_14138A820(table, table->bucketCount * 2u);
        return true;
    }
    return false;
}

// 0x14138A140 (126B)
bool CoreHashTable_EnsureLoad_14138A140(CoreHashTableHeader* table) {
    const float load = static_cast<float>(table->entryCount) / static_cast<float>(table->bucketCount);
    if (load > table->maxLoadFactor) {
        CoreHashTable_Rehash_14138AC90(table, table->bucketCount * 2u);
        return true;
    }
    return false;
}

// 0x14168B9C0 (126B)
bool CoreHashTable_EnsureLoad_14168B9C0(CoreHashTableHeader* table) {
    const float load = static_cast<float>(table->entryCount) / static_cast<float>(table->bucketCount);
    if (load > table->maxLoadFactor) {
        CoreHashTable_Rehash_1403829F0(table, table->bucketCount * 2u);
        return true;
    }
    return false;
}

// 0x141760B00 (126B)
bool CoreHashTable_EnsureLoad_141760B00(CoreHashTableHeader* table) {
    const float load = static_cast<float>(table->entryCount) / static_cast<float>(table->bucketCount);
    if (load > table->maxLoadFactor) {
        CoreHashTable_Rehash_141761690(table, table->bucketCount * 2u);
        return true;
    }
    return false;
}

// 0x1417E89A0 (126B)
bool CoreHashTable_EnsureLoad_1417E89A0(CoreHashTableHeader* table) {
    const float load = static_cast<float>(table->entryCount) / static_cast<float>(table->bucketCount);
    if (load > table->maxLoadFactor) {
        CoreHashTable_Rehash_1417618B0(table, table->bucketCount * 2u);
        return true;
    }
    return false;
}

// 0x141941990 (126B)
bool CoreHashTable_EnsureLoad_141941990(CoreHashTableHeader* table) {
    const float load = static_cast<float>(table->entryCount) / static_cast<float>(table->bucketCount);
    if (load > table->maxLoadFactor) {
        CoreHashTable_Rehash_141941E10(table, table->bucketCount * 2u);
        return true;
    }
    return false;
}

// 0x141941A10 (126B)
bool CoreHashTable_EnsureLoad_141941A10(CoreHashTableHeader* table) {
    const float load = static_cast<float>(table->entryCount) / static_cast<float>(table->bucketCount);
    if (load > table->maxLoadFactor) {
        CoreHashTable_Rehash_141942020(table, table->bucketCount * 2u);
        return true;
    }
    return false;
}

// 0x141941A90 (126B)
bool CoreHashTable_EnsureLoad_141941A90(CoreHashTableHeader* table) {
    const float load = static_cast<float>(table->entryCount) / static_cast<float>(table->bucketCount);
    if (load > table->maxLoadFactor) {
        CoreHashTable_Rehash_141942230(table, table->bucketCount * 2u);
        return true;
    }
    return false;
}

// 0x1419446D0 (126B)
bool CoreHashTable_EnsureLoad_1419446D0(CoreHashTableHeader* table) {
    const float load = static_cast<float>(table->entryCount) / static_cast<float>(table->bucketCount);
    if (load > table->maxLoadFactor) {
        CoreHashTable_Rehash_1419447D0(table, table->bucketCount * 2u);
        return true;
    }
    return false;
}

// 0x141BEE420 (126B)
bool CoreHashTable_EnsureLoad_141BEE420(CoreHashTableHeader* table) {
    const float load = static_cast<float>(table->entryCount) / static_cast<float>(table->bucketCount);
    if (load > table->maxLoadFactor) {
        CoreHashTable_Rehash_141BEF3F0(table, table->bucketCount * 2u);
        return true;
    }
    return false;
}

// 0x141BEE4A0 (126B)
bool CoreHashTable_EnsureLoad_141BEE4A0(CoreHashTableHeader* table) {
    const float load = static_cast<float>(table->entryCount) / static_cast<float>(table->bucketCount);
    if (load > table->maxLoadFactor) {
        CoreHashTable_Rehash_141BE6EE0(table, table->bucketCount * 2u);
        return true;
    }
    return false;
}
