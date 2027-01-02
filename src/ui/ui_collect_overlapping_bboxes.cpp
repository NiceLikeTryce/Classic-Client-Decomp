#include "wow/ui.h"

#include <cstdint>
#include <cstring>

// 0x141AB1650 (473B) - ui_collect_overlapping_bboxes_141AB1650

namespace {

struct Aabb {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct SubBboxEntry {
    uint8_t pad00[0x64];
    Aabb box;
};

struct SceneBboxNode {
    uint8_t pad00[0x10];
    uint8_t flags10;
    uint8_t pad11[0xAB];
    Aabb box;
    uint8_t padD4[0xAC];
    SubBboxEntry* const* entries;
    uint8_t pad188[0x08];
    uint32_t entryCount;
};

struct SceneBboxList {
    uint8_t pad00[0x180];
    int32_t linkOffset;
    uint8_t pad184[0x0C];
    uintptr_t headTagged;
};

uint8_t* untag_node(uintptr_t tagged) {
    return ((tagged & 1u) != 0 || tagged == 0) ? nullptr : reinterpret_cast<uint8_t*>(tagged);
}

bool boxes_overlap(const Aabb& a, const Aabb& b) {
    return a.maxX >= b.minX && a.maxY >= b.minY && a.maxZ >= b.minZ &&
           a.minX <= b.maxX && a.minY <= b.maxY && a.minZ <= b.maxZ;
}

}  // namespace

uint32_t ui_collect_overlapping_bboxes_141AB1650(const SceneBboxList* list, const Aabb* query,
                                                 Aabb* outBoxes, uint32_t maxBoxes) {
    uint32_t written = 0;
    uint8_t* node = untag_node(list->headTagged);
    while (node) {
        uintptr_t nextTagged = *reinterpret_cast<const uintptr_t*>(node + list->linkOffset + 8);
        const auto* sceneNode = reinterpret_cast<const SceneBboxNode*>(node);
        if ((sceneNode->flags10 & 0x40u) != 0 && boxes_overlap(sceneNode->box, *query)) {
            for (uint32_t i = 0; i < sceneNode->entryCount; ++i) {
                const SubBboxEntry* sub = sceneNode->entries[i];
                if (!sub || !boxes_overlap(sub->box, *query)) {
                    continue;
                }
                std::memcpy(&outBoxes[written], &sub->box, sizeof(Aabb));
                ++written;
                if (written == maxBoxes) {
                    return written;
                }
            }
        }
        node = untag_node(nextTagged);
    }
    return written;
}
