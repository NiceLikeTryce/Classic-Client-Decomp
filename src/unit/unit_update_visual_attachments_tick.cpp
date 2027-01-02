// 0x1413f5f00 (358B) - unit_update_visual_attachments_tick  [real=0x1413f5f00]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UnitAttachmentSlot {
    uint64_t handle;
    void* object;
    uint8_t pad10[0x18];
};

struct UnitAttachedNode {
    uint8_t head[0x190];
    int32_t expireTimeMs;
    uint8_t mid194[0xdc];
    UnitAttachedNode* next;
};

struct UnitVisualModelRef {
    uint8_t head[0x40];
    struct {
        uint8_t head[0x18];
        void* handle;
    }* owner;
};

struct UnitVisualTickActor {
    uint8_t head[0x1b8];
    void* slotManager;
    uint8_t mid1C0[0x10];
    uint32_t flags;
    uint8_t mid1D4[0x13c];
    int32_t lastUpdateMs;
    uint32_t pad314;
    UnitVisualModelRef* activeModel;
    UnitAttachedNode* attachedHead;
    UnitAttachmentSlot* slotData;
    uint64_t slotCount;
};

void sub_1409D2360(void* obj, const int32_t* timePtr);
void* sub_141311B00(void* slotMgr, uint32_t slotId);
int32_t sub_141313C50(void* slotObj);
void sub_1413EFE50(void* actor);
void sub_14137F830(void* node, void** modelPtr);
uint8_t sub_141A568E0(void* handle);
}

namespace {

static_assert(sizeof(UnitAttachmentSlot) == 0x28, "slot size");
static_assert(offsetof(UnitAttachedNode, expireTimeMs) == 0x190, "expireTimeMs offset");
static_assert(offsetof(UnitAttachedNode, next) == 0x270, "next offset");
static_assert(offsetof(UnitVisualTickActor, slotManager) == 0x1b8, "slotManager offset");
static_assert(offsetof(UnitVisualTickActor, flags) == 0x1d0, "flags offset");
static_assert(offsetof(UnitVisualTickActor, lastUpdateMs) == 0x310, "lastUpdateMs offset");
static_assert(offsetof(UnitVisualTickActor, activeModel) == 0x318, "activeModel offset");
static_assert(offsetof(UnitVisualTickActor, attachedHead) == 0x320, "attachedHead offset");
static_assert(offsetof(UnitVisualTickActor, slotData) == 0x328, "slotData offset");
static_assert(offsetof(UnitVisualTickActor, slotCount) == 0x330, "slotCount offset");

} // namespace

void unit_update_visual_attachments_tick(void* actorPtr, const int32_t* nowMsPtr) {
    auto* actor = static_cast<UnitVisualTickActor*>(actorPtr);
    for (uint64_t i = 0; i < actor->slotCount; ++i) {
        void* const obj = actor->slotData[i].object;
        if (obj != nullptr) {
            int32_t tickMs = *nowMsPtr;
            sub_1409D2360(obj, &tickMs);
        }
    }

    if (actor->activeModel != nullptr && (actor->flags & 0x100u) == 0u) {
        if (*nowMsPtr >= actor->lastUpdateMs + 2000) {
            void* const slot11 = sub_141311B00(actor->slotManager, 0x0bu);
            if (slot11 != nullptr && sub_141313C50(slot11) == 0) {
                return;
            }
            void* const slot12 = sub_141311B00(actor->slotManager, 0x0cu);
            if (slot12 != nullptr && sub_141313C50(slot12) == 0) {
                return;
            }
            sub_1413EFE50(actor);
        } else {
            sub_1413EFE50(actor);
        }
    }

    UnitAttachedNode* node = actor->attachedHead;
    while (node != nullptr) {
        UnitAttachedNode* const next = node->next;
        if (*nowMsPtr >= node->expireTimeMs) {
            sub_14137F830(node, reinterpret_cast<void**>(&actor->activeModel));
            sub_1413EFE50(actor);
        }
        node = next;
    }

    if ((actor->flags & 0x40u) != 0u) {
        if (actor->activeModel != nullptr && actor->activeModel->owner != nullptr) {
            if (sub_141A568E0(actor->activeModel->owner->handle) != 0u) {
                sub_1413EFE50(actor);
                actor->flags &= ~0x40u;
            }
        } else {
            actor->flags &= ~0x40u;
        }
    }
}
