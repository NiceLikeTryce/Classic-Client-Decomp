#include "wow/ui.h"
#include <cstdint>

extern "C" {
int32_t sub_141A8FD50(void* obj, void* cullCtx);
bool sub_141A6E7B0(void* frustum, void* box, void* extra);
}

namespace {

struct AaBox6f {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct ChildVisData {
    uint8_t pad00[0x358];
    uint8_t visFlags;
};

struct ChildObj {
    uint8_t pad00[0x10];
    uint32_t flags10;
    uint8_t pad14[0x44];
    ChildVisData* visData;
    uint8_t pad60[0x5C];
    AaBox6f bounds;
    uint8_t padD4[0xDC];
    uint8_t clipBox[1];
};

struct ChildListContainer {
    uint8_t pad00[0x1E8];
    int32_t linkOffset;
    uint8_t pad1EC[0x0C];
    void* head;
};

struct ChildCullCtx {
    void* frustum;
    AaBox6f* queryBox;
    void* extra;
    uint32_t cullFlags;
};

} // namespace

// 0x141ab6250 (364B) - ui_cull_child_aabbs
bool ui_cull_child_aabbs(const ChildListContainer* container, ChildCullCtx* cullCtx) {
    uintptr_t rawHead = reinterpret_cast<uintptr_t>(container->head);
    uint8_t* node = ((rawHead & 1u) != 0 || rawHead == 0) ? nullptr : static_cast<uint8_t*>(container->head);

    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + container->linkOffset + 8);
        ChildObj* obj = reinterpret_cast<ChildObj*>(node);
        const uint32_t flags = obj->flags10;
        if ((flags & 0x80u) == 0) {
            const AaBox6f* q = cullCtx->queryBox;
            const AaBox6f* b = &obj->bounds;
            if (q->maxX >= b->minX && q->maxY >= b->minY && q->maxZ >= b->minZ &&
                q->minX <= b->maxX && q->minY <= b->maxY && q->minZ <= b->maxZ) {
                if ((flags & 0x40u) != 0) {
                    if (sub_141A8FD50(obj, cullCtx) == 0) {
                        return false;
                    }
                } else {
                    if ((cullCtx->cullFlags & (1u << 27)) != 0 && obj->visData != nullptr) {
                        obj->visData->visFlags |= 0x20u;
                    }
                    if (!sub_141A6E7B0(cullCtx->frustum, obj->clipBox, cullCtx->extra)) {
                        return false;
                    }
                }
            }
        }
        node = next;
    }
    return true;
}
