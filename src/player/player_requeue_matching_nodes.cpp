#include "wow/player.h"

namespace {

struct RequeueLink {
    RequeueLink* next;
    uintptr_t prevTagged;
    uint32_t pad10;
    uint32_t matchKey;
};

struct RequeueListOwner {
    uint8_t pad00[0x10];
    uintptr_t headTagged;
};

static inline void UnlinkRequeueNode(RequeueLink* link) {
    if (link->next == nullptr) {
        return;
    }
    uintptr_t prevVal = link->prevTagged;
    RequeueLink** prevNext = nullptr;
    if ((prevVal & 1u) == 0 && prevVal != 0) {
        int32_t relOff = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) -
            static_cast<uintptr_t>(*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(link->next) + 8)));
        prevNext = reinterpret_cast<RequeueLink**>(prevVal + relOff);
    } else {
        prevNext = reinterpret_cast<RequeueLink**>(prevVal & ~static_cast<uintptr_t>(1u));
    }
    *prevNext = link->next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(link->next) + 8) = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x142BA6580
extern void* g_requeueFreeHead_142BA6580;

// 0x1411ACF70
extern "C" void sub_1411ACF70(void* node);

// 0x1411ac5e0 (199B) - player_requeue_matching_nodes
extern "C" void sub_1411AC5E0(void* rawOwner, uint32_t matchKey) {
    auto* owner = static_cast<RequeueListOwner*>(rawOwner);
    uintptr_t cur = owner->headTagged;
    while ((cur & 1u) == 0 && cur != 0) {
        auto* node = reinterpret_cast<RequeueLink*>(cur);
        uintptr_t next = node->prevTagged;
        if (node->matchKey == matchKey) {
            sub_1411ACF70(node);
            UnlinkRequeueNode(node);
            auto* head = static_cast<RequeueLink*>(g_requeueFreeHead_142BA6580);
            node->next = head;
            node->prevTagged = head->prevTagged;
            head->prevTagged = reinterpret_cast<uintptr_t>(node);
            g_requeueFreeHead_142BA6580 = node;
        }
        cur = next;
    }
}
