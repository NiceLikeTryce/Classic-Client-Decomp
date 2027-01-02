#include "wow/bnet.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct FadeTimerNode {
    FadeTimerNode* next; // +0x00
    u32 targetId;        // +0x08
    float startVal;      // +0x0C
    float endVal;        // +0x10
    float duration;      // +0x14
    float remaining;     // +0x18
    u8 removeFlag;       // +0x1C
    u8 pad1D[0x03];
};

struct FadeTimerOwner {
    u8 pad00[0x348];
    void* sink;              // +0x348
    u8 pad350[0x110];
    u64 bucketCount;         // +0x460
    FadeTimerNode** buckets; // +0x468
    u64 nodeCount;           // +0x470
};

extern const char g_fade_free_tag_142c40630[];
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void fade_sink_set_value_141a535a0(void* sink, u32 targetId, float value); // 0x141A535A0
extern "C" void fade_sink_finish_141a53590(void* sink, u32 targetId, u8 removeFlag); // 0x141A53590

// 0x141BAA960 (715B) - BnetUpdateFadeTimers
void BnetUpdateFadeTimers(FadeTimerOwner* owner, float dt) {
    if (!owner->buckets) {
        return;
    }

    FadeTimerNode** bucket = owner->buckets;
    FadeTimerNode** endBucket = bucket + owner->bucketCount;
    FadeTimerNode* node = nullptr;
    while (bucket < endBucket) {
        if (*bucket) {
            node = *bucket;
            break;
        }
        ++bucket;
    }

    while (node) {
        float rem = node->remaining - dt;
        if (rem <= 0.0f) {
            node->remaining = 0.0f;
            fade_sink_set_value_141a535a0(owner->sink, node->targetId, node->endVal);
            fade_sink_finish_141a53590(owner->sink, node->targetId, node->removeFlag);

            FadeTimerNode** prevLink = bucket;
            FadeTimerNode* cur = *bucket;
            while (cur && cur != node) {
                prevLink = &cur->next;
                cur = cur->next;
            }
            if (cur == node) {
                FadeTimerNode* nextNode = cur->next;
                FadeTimerNode** nextBucket = bucket;
                if (!nextNode) {
                    nextBucket = bucket + 1;
                    while (nextBucket < endBucket && !*nextBucket) {
                        ++nextBucket;
                    }
                    nextNode = (nextBucket < endBucket) ? *nextBucket : nullptr;
                }
                *prevLink = cur->next;
                --owner->nodeCount;
                w57a_SMemFree(cur, g_fade_free_tag_142c40630, -6);
                bucket = nextBucket;
                node = nextNode;
            } else {
                node = nullptr;
            }
            continue;
        }

        node->remaining = rem;
        if (rem > 0.001f) {
            const float t = (node->duration - rem) / node->duration;
            const float val = (1.0f - t) * node->startVal + node->endVal * t;
            fade_sink_set_value_141a535a0(owner->sink, node->targetId, val);
        }

        node = node->next;
        while (!node) {
            ++bucket;
            if (bucket >= endBucket) {
                break;
            }
            node = *bucket;
        }
    }
}

} // namespace wow
