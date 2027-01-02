// 0x1418eacf0 (325B) - ui_erase_callback_hash_node  [real=0x1418eacf0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct CallbackHashNode {
    CallbackHashNode* next;
    uint64_t key;
    uint8_t* elemData;
    uint64_t elemCount;
    int64_t elemCapAndFlags;
};

struct CallbackHashIterator {
    CallbackHashNode* node;
    CallbackHashNode** bucket;
    CallbackHashNode** bucketEnd;
};

struct CallbackHashTable {
    uint64_t bucketCount;
    CallbackHashNode** buckets;
    uint64_t size;
};

void sub_140228520(void* begin, void* end, uint8_t flag);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(CallbackHashNode, elemData) == 0x10, "elemData offset");
static_assert(offsetof(CallbackHashNode, elemCount) == 0x18, "elemCount offset");
static_assert(offsetof(CallbackHashNode, elemCapAndFlags) == 0x20, "elemCap offset");
static_assert(offsetof(CallbackHashTable, buckets) == 0x08, "buckets offset");
static_assert(offsetof(CallbackHashTable, size) == 0x10, "size offset");

} // namespace

void* ui_erase_callback_hash_node(void* tablePtr, void* outIterPtr, const void* keyIterPtr, uint8_t destroyFlag) {
    auto* table = static_cast<CallbackHashTable*>(tablePtr);
    auto* outIter = static_cast<CallbackHashIterator*>(outIterPtr);
    const auto* keyIter = static_cast<const CallbackHashIterator*>(keyIterPtr);

    CallbackHashNode** prevSlot = keyIter->bucket;
    CallbackHashNode* cur = *prevSlot;
    while (cur != nullptr && cur != keyIter->node) {
        prevSlot = &cur->next;
        cur = cur->next;
    }

    CallbackHashNode** const bucketEnd = table->buckets + table->bucketCount;
    if (cur == nullptr) {
        outIter->node = nullptr;
        outIter->bucket = bucketEnd;
        outIter->bucketEnd = bucketEnd;
        return outIter;
    }

    CallbackHashIterator nextIter;
    nextIter.node = cur->next;
    nextIter.bucket = keyIter->bucket;
    nextIter.bucketEnd = bucketEnd;
    if (nextIter.node == nullptr) {
        CallbackHashNode** scan = nextIter.bucket + 1;
        while (scan < bucketEnd) {
            CallbackHashNode* head = *scan;
            nextIter.node = head;
            if (head != nullptr) {
                break;
            }
            ++scan;
        }
        nextIter.bucket = scan;
    }

    CallbackHashNode* const savedNext = cur->next;
    uint8_t* const elemEnd = cur->elemData + cur->elemCount * 0x28;
    sub_140228520(cur->elemData, elemEnd, destroyFlag);
    if (cur->elemCapAndFlags >= 0) {
        sub_14020B190(cur->elemData, ".?AV?$function", -6, 0u);
    }
    cur->elemData = nullptr;
    sub_14020B190(cur, ".?AU?$chain", -6, 0u);

    *prevSlot = savedNext;
    --table->size;
    *outIter = nextIter;
    return outIter;
}
