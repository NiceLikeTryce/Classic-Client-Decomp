#include "wow/ui.h"
#include <cstdint>

extern "C" {
void* sub_141B3CAE0(void* mapOwner, uint32_t objId);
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

struct ObjVisData {
    uint8_t pad00[0x358];
    uint8_t visFlags;
};

struct GroupObj {
    uint8_t pad00[0x10];
    uint32_t flags10;
    uint8_t pad14[0x44];
    ObjVisData* visData;
    uint8_t pad60[0x48];
    uint32_t lastFrameId;
    uint8_t padAC[0x10];
    AaBox6f bounds;
    uint8_t padD4[0xDC];
    uint8_t clipBox[1];
};

struct GroupContainer {
    uint8_t pad00[0x18];
    void* mapOwner;
    uint8_t pad20[0x92];
    uint16_t idCount;
    uint8_t padB4[0xCC];
    uint32_t* ids;
};

struct GroupCullCtx {
    void* frustum;
    AaBox6f* queryBox;
    void* extra;
    uint32_t cullFlags;
};

} // namespace

extern uint32_t g_groupCullFrameId; // 0x143246C20

// 0x141b381a0 (384B) - ui_cull_group_aabbs
bool ui_cull_group_aabbs(void* unused, const GroupContainer* container, GroupCullCtx* cullCtx) {
    (void)unused;
    const uint16_t count = container->idCount;
    for (uint32_t i = 0; i < count; ++i) {
        GroupObj* obj = static_cast<GroupObj*>(sub_141B3CAE0(container->mapOwner, container->ids[i]));
        if (obj == nullptr) {
            continue;
        }
        if (obj->lastFrameId == g_groupCullFrameId) {
            continue;
        }
        obj->lastFrameId = g_groupCullFrameId;

        const AaBox6f* q = cullCtx->queryBox;
        const AaBox6f* b = &obj->bounds;
        if (q->maxX < b->minX || q->maxY < b->minY || q->maxZ < b->minZ ||
            q->minX > b->maxX || q->minY > b->maxY || q->minZ > b->maxZ) {
            continue;
        }

        if ((obj->flags10 & 0x40u) != 0) {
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
    return true;
}
