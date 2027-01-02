#include "wow/ui.h"

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct DistTargetNode {
    uint8_t pad00[0x30];
    uint8_t flags;
    uint8_t pad31[0x57];
    float bestDistSq; // 0x88
};

struct DistBucketSlot {
    uint8_t pad00[0x04];
    Vec3 position;          // 0x04
    uint8_t pad10[0x08];
    DistTargetNode* target; // 0x18
    uint8_t pad20[0x30];
};

struct DistBucket {
    uint32_t totalCount;    // 0x00
    uint32_t skipThreshold; // 0x04
    uint8_t pad08[0xF8];
    DistBucketSlot slots[1]; // 0x100
};

struct DistQueueRoot {
    uint8_t flags;           // 0x00
    uint8_t pad01[0x27];
    int32_t linkOffset;      // 0x28
    uint8_t pad2C[0x0C];
    DistBucket* head;        // 0x38
};

static inline bool IsValidBucket(DistBucket* bucket) {
    return bucket != nullptr && (reinterpret_cast<uintptr_t>(bucket) & 1) == 0;
}

} // namespace

// 0x141A4E380
extern "C" uint32_t sub_141A4E380();
// 0x141AD1DD0
extern "C" void sub_141AD1DD0(DistQueueRoot* root);

// 0x141ad2120 (247B) - ui_update_bucket_min_dists
extern "C" void sub_141AD2120(const Vec3* origin, DistQueueRoot* root) {
    if ((root->flags & 1u) != 0) {
        return;
    }
    if ((sub_141A4E380() & 0x20u) != 0) {
        for (DistBucket* bucket = root->head; IsValidBucket(bucket); ) {
            auto* nextSlot = reinterpret_cast<DistBucket**>(
                reinterpret_cast<uint8_t*>(bucket) + root->linkOffset + 8);
            DistBucket* next = *nextSlot;
            if (bucket->skipThreshold < bucket->totalCount) {
                for (uint32_t i = 0; i < bucket->totalCount; ++i) {
                    DistBucketSlot& slot = bucket->slots[i];
                    DistTargetNode* target = slot.target;
                    if ((target->flags & 2u) != 0) {
                        continue;
                    }
                    float dx = origin->x - slot.position.x;
                    float dy = origin->y - slot.position.y;
                    float dz = origin->z - slot.position.z;
                    float distSq = dy * dy + dx * dx + dz * dz;
                    if (distSq < target->bestDistSq) {
                        target->bestDistSq = distSq;
                    }
                }
            }
            bucket = next;
        }
    }
    sub_141AD1DD0(root);
}
