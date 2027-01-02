#include "wow/ui.h"

#include <cstdint>

// 0x141AFF500 (440B) - ui_prune_and_update_world_fx_141AFF500

extern "C" {
uint32_t sub_14097AA80();
void sub_141A71F50(void* fx);
void sub_141A766C0(void* fx);
void sub_141ABBA80(void* owner, void* fx, float* outBox);
}

namespace {

struct Aabb {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct IntrusiveLink {
    IntrusiveLink* prev;
    uintptr_t nextTagged;
};

struct FxObject {
    uint8_t pad00[0x3C];
    uint32_t flags;
    uint8_t pad40[0x1A4];
    int32_t duration;
    uint32_t startTime;
};

struct FxOwner {
    uint8_t pad00[0x230];
    uint32_t boxCount;
    uint32_t pad234;
    const Aabb* boxes;
    uint8_t pad240[0x28];
    int32_t linkOffset;
    uint8_t pad26C[0x0C];
    uintptr_t headTagged;
};

uint8_t* untag_node(uintptr_t tagged) {
    return ((tagged & 1u) != 0 || tagged == 0) ? nullptr : reinterpret_cast<uint8_t*>(tagged);
}

void unlink_fx(IntrusiveLink* link) {
    if (!link->prev) {
        return;
    }
    uintptr_t next = link->nextTagged;
    if ((next & 1u) == 0 && next != 0) {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) -
                        static_cast<int32_t>(reinterpret_cast<uintptr_t>(link->prev) + 8);
        next += delta;
    }
    auto* nextPtr = reinterpret_cast<IntrusiveLink*>(next & ~uintptr_t(1));
    nextPtr->prev = link->prev;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(link->prev) + 8) = link->nextTagged;
    link->prev = nullptr;
    link->nextTagged = 0;
}

}  // namespace

void ui_prune_and_update_world_fx_141AFF500(FxOwner* owner) {
    uint32_t now = sub_14097AA80();
    uint8_t* node = untag_node(owner->headTagged);
    while (node) {
        auto* link = reinterpret_cast<IntrusiveLink*>(node + owner->linkOffset);
        uint8_t* nextNode = untag_node(link->nextTagged);
        auto* fx = reinterpret_cast<FxObject*>(node);

        if (fx->duration < 0 && static_cast<int32_t>(fx->startTime - fx->duration) < static_cast<int32_t>(now)) {
            unlink_fx(link);
            sub_141A71F50(fx);
        } else {
            Aabb box{};
            if (owner->boxCount != 0) {
                sub_141ABBA80(owner, fx, &box.minX);
                for (uint32_t i = 0; i < owner->boxCount; ++i) {
                    const Aabb& b = owner->boxes[i];
                    if (box.minX <= b.maxX && box.minY <= b.maxY && box.minZ <= b.maxZ &&
                        box.maxX >= b.minX && box.maxY >= b.minY && box.maxZ >= b.minZ) {
                        fx->flags |= 0x1000000u;
                        break;
                    }
                }
            }
            sub_141A766C0(fx);
        }
        node = nextNode;
    }
}
