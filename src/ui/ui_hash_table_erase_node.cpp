// 0x141629BF0 (276B) - UI_HashTableEraseNode  [real=0x141629BF0]
#include "wow/ui.h"
#include <cstdint>

namespace {

struct UIBucketNode {
    UIBucketNode* next;
};

struct UIBucketHashTable {
    uint64_t capacity;
    UIBucketNode** buckets;
    uint64_t count;
};

struct UIBucketHashIter {
    UIBucketNode* node;
    UIBucketNode** bucket;
    UIBucketNode** endBucket;
};

extern "C" {
extern const char* g_uiBucketNodeTypeTag;
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

}  // namespace

UIBucketHashIter* UI_HashTableEraseNode(
    UIBucketHashTable* table,
    UIBucketHashIter* outIter,
    const UIBucketHashIter* eraseIter) {
    UIBucketNode** bucket = eraseIter->bucket;
    UIBucketNode* prev = reinterpret_cast<UIBucketNode*>(bucket);
    UIBucketNode* cur = *bucket;
    UIBucketNode* target = eraseIter->node;

    while (cur != nullptr && cur != target) {
        prev = cur;
        cur = cur->next;
    }

    if (cur == nullptr) {
        UIBucketNode** end = table->buckets + table->capacity;
        outIter->node = nullptr;
        outIter->bucket = end;
        outIter->endBucket = end;
        return outIter;
    }

    UIBucketNode** end = table->buckets + table->capacity;
    UIBucketHashIter nextIt = { cur->next, bucket, end };
    if (nextIt.node == nullptr) {
        UIBucketNode** scan = bucket + 1;
        while (scan < end) {
            if (*scan != nullptr) {
                nextIt.node = *scan;
                break;
            }
            ++scan;
        }
        nextIt.bucket = scan;
    }

    UIBucketNode* savedNext = cur->next;
    sub_14020B190(cur, g_uiBucketNodeTypeTag, -6, 0);
    prev->next = savedNext;
    --table->count;
    *outIter = nextIt;
    return outIter;
}
