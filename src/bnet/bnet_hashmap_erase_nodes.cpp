#include "wow/bnet.h"

#include <cstdint>

extern "C" {
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t flags0, std::int32_t flags1);
// 0x142C40DE0
extern const char g_nodeType_142C40DE0[];
// 0x142C4AEA0
extern const char g_nodeType_142C4AEA0[];
// 0x142C4AFA0
extern const char g_nodeType_142C4AFA0[];
} // extern "C"

namespace {
struct HashValueObject {
    void** vtable;
};
struct ChainedHashNode {
    ChainedHashNode* next;
    std::uint64_t reserved08;
    std::uintptr_t taggedValue;
};
struct ChainedHashMap {
    std::uint64_t bucketCount;
    ChainedHashNode** buckets;
    std::uint64_t size;
};
struct HashIterator {
    ChainedHashNode* node;
    ChainedHashNode** bucket;
    ChainedHashNode** endBucket;
};
inline HashIterator* EraseHashEntry(ChainedHashMap* map, HashIterator* outIt, const HashIterator* pos, const char* nodeTypeName) {
    ChainedHashNode** curBucket = pos->bucket;
    ChainedHashNode* prevNext = nullptr;
    ChainedHashNode* target = pos->node;
    ChainedHashNode* cursor = *curBucket;
    while (cursor != nullptr) {
        if (cursor == target) {
            ChainedHashNode** endBucket = map->buckets + map->bucketCount;
            outIt->node = target;
            outIt->bucket = curBucket;
            outIt->endBucket = endBucket;
            ChainedHashNode* nextNode = target->next;
            outIt->node = nextNode;
            if (nextNode == nullptr) {
                ChainedHashNode** scan = curBucket + 1;
                while (scan < endBucket) {
                    ChainedHashNode* head = *scan;
                    outIt->node = head;
                    if (head != nullptr) {
                        break;
                    }
                    ++scan;
                }
                outIt->bucket = scan;
            }
            ChainedHashNode* savedNext = target->next;
            HashValueObject* valObj = (target->taggedValue & 1u) != 0
                ? reinterpret_cast<HashValueObject*>(target->taggedValue & ~static_cast<std::uintptr_t>(1))
                : reinterpret_cast<HashValueObject*>(&target->taggedValue);
            if (valObj != nullptr) {
                using DtorFn = void (*)(void*, std::uint32_t);
                reinterpret_cast<DtorFn>(valObj->vtable[0])(valObj, 0u);
                if ((target->taggedValue & 1u) != 0) {
                    sub_14020B190(reinterpret_cast<void*>(target->taggedValue & ~static_cast<std::uintptr_t>(1)), nullptr, -6, 0);
                }
                target->taggedValue = 1u;
            }
            sub_14020B190(target, nodeTypeName, -6, 0);
            if (prevNext != nullptr) {
                prevNext->next = savedNext;
            } else {
                *curBucket = savedNext;
            }
            map->size -= 1;
            return outIt;
        }
        prevNext = cursor;
        cursor = cursor->next;
    }
    ChainedHashNode** endBucket = map->buckets + map->bucketCount;
    outIt->node = nullptr;
    outIt->bucket = endBucket;
    outIt->endBucket = endBucket;
    return outIt;
}
} // namespace

// 0x141BBFA80 (350B)
HashIterator* BnetHashMap_Erase_141BBFA80(ChainedHashMap* map, HashIterator* outIt, const HashIterator* pos) {
    return EraseHashEntry(map, outIt, pos, g_nodeType_142C40DE0);
}

// 0x141C34F30 (350B)
HashIterator* BnetHashMap_Erase_141C34F30(ChainedHashMap* map, HashIterator* outIt, const HashIterator* pos) {
    return EraseHashEntry(map, outIt, pos, g_nodeType_142C4AFA0);
}

// 0x141C35090 (350B)
HashIterator* BnetHashMap_Erase_141C35090(ChainedHashMap* map, HashIterator* outIt, const HashIterator* pos) {
    return EraseHashEntry(map, outIt, pos, g_nodeType_142C4AEA0);
}
