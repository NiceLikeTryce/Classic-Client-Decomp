// Clean Tier 1 core reconstruction: hash-indexed tag bucket lookup and lazy creation.

#include "wow/core.h"

#include <cstdint>

using namespace wow;

struct TagTableEntry {
    i32 key;
    u32 pad04;
    void* bucket;
};

struct TagInsertKey {
    i32 key;
    u32 pad04;
    void* allocPtr;
};

struct TagInsertResult {
    u8* nodePtr;
    u8 pad08[0x10];
    u8 inserted;
};

extern u64 g_tagHashCapacity;          // 0x142B83898
extern TagTableEntry* g_tagHashSlots;  // 0x142B838A0
extern u64 g_tagHashHasTombstones;     // 0x142B838B0
extern u32 g_tagHashDefaultParam;      // 0x142B83890
extern u8 g_tagHashMutex[0x28];        // 0x142CB8470
extern u8 g_tagHashMap[8];             // 0x142B838C0
extern const char g_tagHashFreeFile[]; // 0x1426B3470
extern const char g_tagHashErrTag[];   // 0x1426B3950

extern "C" void tact_mutex_lock_1404e0d10(void* mutex);                                         // 0x1404E1910
extern "C" void tact_mutex_unlock_1404e0d40(void* mutex);                                       // 0x1404E1940
extern "C" void TagHashMapFindOrInsert(void* map, TagInsertResult* outRes, TagInsertKey* key);  // 0x1403EE410
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line);                           // 0x14020BD90
extern "C" void TagBucketInit(void** bucket, i32 key, u32 defaultParam);                        // 0x1403EF6D0
extern "C" void* TagBucketDispatch(void** bucket, u16 index, void* context);                    // 0x1403EF360
extern "C" void gx_log_err_1403e3f30(const char*, ...); // 0x1403E4B30
extern "C" void w92_assert_fail_1402050d0(i32, i32, i32, const char*); // 0x1402050D0

// 0x1403EE720 (373B)
void* LookupAndInvokeTagBucket(i32 key, u16 index, void* context) {
    u64 cap = g_tagHashCapacity;
    TagTableEntry* slots = g_tagHashSlots;
    u64 mask = cap - 1;
    u64 probe = static_cast<u64>(static_cast<std::int64_t>(key)) & mask;
    u64 step = 0;

    TagTableEntry* found = nullptr;
    while (slots[probe].key != 0) {
        if ((g_tagHashHasTombstones == 0 || slots[probe].key != -1) && slots[probe].key == key) {
            found = &slots[probe];
            break;
        }
        ++step;
        probe = (probe + step) & mask;
    }

    void** bucketPtr = nullptr;
    if (found != nullptr) {
        bucketPtr = &found->bucket;
    } else {
        tact_mutex_lock_1404e0d10(g_tagHashMutex);
        TagInsertKey insertKey = {key, 0, nullptr};
        TagInsertResult res{};
        TagHashMapFindOrInsert(g_tagHashMap, &res, &insertKey);
        if (insertKey.allocPtr != nullptr) {
            w57a_SMemFree(insertKey.allocPtr, g_tagHashFreeFile, 0xA8);
        }
        bucketPtr = reinterpret_cast<void**>(res.nodePtr + 0x10);
        if (res.inserted != 0) {
            TagBucketInit(bucketPtr, key, g_tagHashDefaultParam);
        }
        tact_mutex_unlock_1404e0d40(g_tagHashMutex);
    }

    if (bucketPtr == nullptr || *bucketPtr == nullptr) {
        gx_log_err_1403e3f30(g_tagHashErrTag, key);
        w92_assert_fail_1402050d0(0x85100086u, 0, 0, g_tagHashErrTag);
        return nullptr;
    }

    return TagBucketDispatch(bucketPtr, index, context);
}
