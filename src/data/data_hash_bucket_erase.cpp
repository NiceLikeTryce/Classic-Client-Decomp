#include "wow/data.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct EncounterRange {
    void* beginNode;
    void** beginBucket;
    void* endNode;
    void** endBucket;
};

struct EncounterVtbl {
    void (*Destroy)(void* self, u32 freeFlag);
};

struct EncounterNode {
    EncounterNode* next; // +0x00
    u64 pad08;           // +0x08
    u64 taggedPayload;   // +0x10
};

struct EncounterHashMap {
    u64 bucketCount;        // +0x00
    EncounterNode** buckets;// +0x08
    u64 size;               // +0x10
};

extern "C" void w47c_EncounterBucketRange(void* map, EncounterRange* out, const i32* key); // 0x140710F70
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void encounter_node_free_140864080(EncounterNode* node); // 0x140864080

// 0x14071E2F0 (413B) - DataEncounterMapEraseKey
void DataEncounterMapEraseKey(u8* owner, i32 key) {
    auto* map = reinterpret_cast<EncounterHashMap*>(owner + 0x360);
    EncounterRange range = {};
    w47c_EncounterBucketRange(map, &range, &key);

    auto* cur = static_cast<EncounterNode*>(range.beginNode);
    auto** bucket = reinterpret_cast<EncounterNode**>(range.beginBucket);
    auto* endNode = static_cast<EncounterNode*>(range.endNode);
    EncounterNode** endBucket = map->buckets + map->bucketCount;

    while (cur && cur != endNode) {
        EncounterNode** prevLink = bucket;
        EncounterNode* walk = *bucket;
        while (walk && walk != cur) {
            prevLink = &walk->next;
            walk = walk->next;
        }
        if (walk != cur) {
            break;
        }

        EncounterNode* nextNode = walk->next;
        EncounterNode** nextBucket = bucket;
        if (!nextNode) {
            nextBucket = bucket + 1;
            while (nextBucket < endBucket && !*nextBucket) {
                ++nextBucket;
            }
            nextNode = (nextBucket < endBucket) ? *nextBucket : nullptr;
        }

        const bool isHeap = (walk->taggedPayload & 1ULL) != 0;
        void* payload = isHeap ? reinterpret_cast<void*>(walk->taggedPayload & ~1ULL) : &walk->taggedPayload;
        if (payload) {
            auto* vtbl = *reinterpret_cast<EncounterVtbl**>(payload);
            vtbl->Destroy(payload, 0);
            if (isHeap) {
                w57a_SMemFree(payload, nullptr, -6);
            }
            walk->taggedPayload = 1ULL;
        }

        *prevLink = walk->next;
        --map->size;
        encounter_node_free_140864080(walk);
        cur = nextNode;
        bucket = nextBucket;
    }
}

} // namespace wow
