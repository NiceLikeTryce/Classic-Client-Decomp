#include "wow/combat.h"

#include <cstdint>

extern "C" {
extern void sub_14117D020(void* target, uint16_t slot); // 0x14117d020
extern void sub_14112A700(void* fallback, uint16_t slot); // 0x14112a700
extern void sub_141185F80(void* sub); // 0x141185f80
extern void sub_1411F7040(uint32_t poolId, uint32_t tag); // 0x1411f7040
extern uint8_t* g_combatPoolMgr_142F41C70; // 0x142f41c70
}

namespace {

struct VisualMetaHdr {
    uint16_t count;
    uint16_t hi;
    uint32_t lo;

    inline const uint8_t* ptr() const noexcept {
        return reinterpret_cast<const uint8_t*>((static_cast<uint64_t>(hi) << 32) | lo);
    }
};

struct VisualEntry {
    uint8_t pad00[0x0C];
    uint32_t flags;       // 0x0C
    uint8_t pad10[0x30];
};
static_assert(sizeof(VisualEntry) == 0x40, "VisualEntry size");

struct VisualResource {
    uint8_t pad00[0x08];
    uint16_t slot;        // 0x08
    uint8_t pad0A[0x1E];
    uint8_t sub[0x10];    // 0x28
    VisualMetaHdr* meta;  // 0x38
};

struct VisualDisp {
    uint8_t pad00[0x38];
    void* fallbackTarget; // 0x38
    void* primaryTarget;  // 0x40
};

struct VisualOwner {
    uint8_t pad00[0x3D0];
    void* fallback;       // 0x3D0
    uint8_t pad3D8[0x220];
    VisualDisp* disp;     // 0x5F8
};

struct VisualNode {
    uint8_t pad00[0x40];
    VisualResource* res;  // 0x40
    uint8_t pad48[0x10];
    uint32_t flags;       // 0x58
};

struct VisualPoolMgr {
    uint8_t pad00[0x08];
    uint32_t tagOff;      // 0x08
    uint32_t pad0C;
    volatile int64_t liveCount; // 0x10
    uint8_t pad18[0x10];
    uint32_t poolId;      // 0x28
};

} // namespace

// 0x141135db0 (217B) - combat_release_visual_slot
extern "C" void sub_141135DB0(VisualOwner* owner, VisualNode* node) {
    VisualResource* res = node->res;
    if (res == nullptr) {
        return;
    }
    if ((node->flags & 0x2000u) != 0u) {
        VisualDisp* disp = owner->disp;
        if (disp != nullptr) {
            const auto* entries = reinterpret_cast<const VisualEntry*>(res->meta->ptr());
            const uint32_t flags = entries[res->slot].flags;
            void* target = ((flags >> 12) & 1u) == 0u ? disp->primaryTarget : nullptr;
            if (target == nullptr) {
                target = disp->fallbackTarget;
            }
            sub_14117D020(target, res->slot);
        } else {
            sub_14112A700(owner->fallback, res->slot);
        }
    }

    VisualResource* cur = node->res;
    if (cur == nullptr) {
        return;
    }
    if ((node->flags & 0x2000u) != 0u) {
        sub_141185F80(cur->sub);
        auto* pool = reinterpret_cast<VisualPoolMgr*>(g_combatPoolMgr_142F41C70);
        pool->liveCount -= 1;
        const uint32_t tag = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(node->res) + pool->tagOff - 4);
        sub_1411F7040(pool->poolId, tag);
        node->flags &= ~0x2000u;
    }
    node->res = nullptr;
}
