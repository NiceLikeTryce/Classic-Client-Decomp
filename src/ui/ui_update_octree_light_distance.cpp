#include "wow/ui.h"

#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct BoxBounds {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct DistanceEntry {
    uint8_t pad00[0x88];
    float minDistSq;
    uint32_t lastFrame;
    uint8_t pad90[0x18];
    void* activeLink;
};

struct ListLinkPair {
    DistanceEntry* next;
    uint64_t prev;
};

struct SpatialNode {
    uint32_t itemCount;
    uint32_t skipFrom;
    uint8_t itemFlags[8];
    BoxBounds itemBounds[10];
    uint8_t pad100[0x18];
};

struct SpatialNodeEntry {
    DistanceEntry* target;
    uint8_t pad08[0x48];
};

struct SpatialRootRef {
    uint8_t flags;
    uint8_t pad01[0x27];
    int32_t nextOffset;
    uint8_t pad2C[0x0C];
    void* headNode;
};

static inline void* UntagPtr(void* p) {
    const uint64_t v = reinterpret_cast<uint64_t>(p);
    return ((v & 1ULL) != 0) ? nullptr : p;
}

static inline float DistSqToBox(const Vec3f& p, const BoxBounds& b) {
    if (p.x > b.minX && p.y > b.minY && p.z > b.minZ &&
        p.x < b.maxX && p.y < b.maxY && p.z < b.maxZ) {
        return 0.0f;
    }
    float cx = (p.x < b.minX) ? b.minX : ((p.x > b.maxX) ? b.maxX : p.x);
    float cy = (p.y < b.minY) ? b.minY : ((p.y > b.maxY) ? b.maxY : p.y);
    float cz = (p.z < b.minZ) ? b.minZ : ((p.z > b.maxZ) ? b.maxZ : p.z);
    const float dx = cx - p.x;
    const float dy = cy - p.y;
    const float dz = cz - p.z;
    return dx * dx + dy * dy + dz * dz;
}

static inline void RelinkEntry(DistanceEntry* entry, int32_t linkOffset, ListLinkPair* head) {
    ListLinkPair* link = reinterpret_cast<ListLinkPair*>(
        reinterpret_cast<uint8_t*>(entry) + linkOffset);
    DistanceEntry* next = link->next;
    if (next != nullptr) {
        uint64_t prevBits = link->prev;
        DistanceEntry** backSlot = nullptr;
        if ((prevBits & 1ULL) == 0 && prevBits != 0) {
            ListLinkPair* nextLink = reinterpret_cast<ListLinkPair*>(
                reinterpret_cast<uint8_t*>(next) + linkOffset);
            const int64_t delta = static_cast<int32_t>(
                static_cast<uint32_t>(reinterpret_cast<uint64_t>(link)) -
                static_cast<uint32_t>(nextLink->prev));
            backSlot = reinterpret_cast<DistanceEntry**>(prevBits + delta);
        } else {
            backSlot = reinterpret_cast<DistanceEntry**>(prevBits & ~1ULL);
        }
        *backSlot = next;
        ListLinkPair* nextLink = reinterpret_cast<ListLinkPair*>(
            reinterpret_cast<uint8_t*>(next) + linkOffset);
        nextLink->prev = link->prev;
        link->next = nullptr;
        link->prev = 0;
    }

    DistanceEntry* headNext = head->next;
    link->next = headNext;
    ListLinkPair* headNextLink = reinterpret_cast<ListLinkPair*>(
        reinterpret_cast<uint8_t*>(headNext) + linkOffset);
    link->prev = headNextLink->prev;
    headNextLink->prev = reinterpret_cast<uint64_t>(entry);
    head->next = reinterpret_cast<DistanceEntry*>(link);
}

}  // namespace

extern "C" {
extern int32_t g_spatialLinkOffset;   // 0x142BC4D20
extern ListLinkPair g_spatialHead;    // 0x142BC4D28

uint8_t sub_141A4E380();
uint32_t sub_14097AA80();
}

// 0x141AD2BE0 (549B) - ui_update_octree_light_distance
void ui_update_octree_light_distance(const Vec3f* eyePos, const SpatialRootRef* root) {
    if ((root->flags & 1U) != 0 || (sub_141A4E380() & 0x20U) == 0) {
        return;
    }

    const uint32_t frameId = sub_14097AA80();
    void* curRaw = UntagPtr(root->headNode);
    while (curRaw != nullptr) {
        SpatialNode* node = static_cast<SpatialNode*>(curRaw);
        uint8_t* rawBytes = static_cast<uint8_t*>(curRaw);
        void* nextRaw = *reinterpret_cast<void**>(rawBytes + root->nextOffset + 8);

        if (node->skipFrom < node->itemCount) {
            for (uint32_t i = 0; i < node->itemCount; ++i) {
                const uint8_t flags = node->itemFlags[i];
                if ((flags & 2U) != 0) {
                    continue;
                }
                const float distSq = ((flags & 4U) != 0)
                    ? DistSqToBox(*eyePos, node->itemBounds[i])
                    : 0.0f;
                const SpatialNodeEntry* slot = reinterpret_cast<const SpatialNodeEntry*>(
                    rawBytes + 0x118 + static_cast<uint64_t>(i) * 0x50ULL);
                DistanceEntry* target = slot->target;
                if (distSq < target->minDistSq) {
                    target->minDistSq = distSq;
                    target->lastFrame = frameId;
                    if (target->activeLink == nullptr) {
                        RelinkEntry(target, g_spatialLinkOffset, &g_spatialHead);
                    }
                }
            }
        }
        curRaw = UntagPtr(nextRaw);
    }
}
