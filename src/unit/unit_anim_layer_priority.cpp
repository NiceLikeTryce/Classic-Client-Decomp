#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_1405F3CA0(void*); // 0x1405F3CA0
extern void sub_141319920(void*, int32_t); // 0x141319920
extern int32_t sub_14131ADE0(void*, void*, uint32_t, int32_t, int32_t); // 0x14131ADE0
extern void sub_14131B330(void*, int32_t, int32_t); // 0x14131B330
extern uint8_t g_data_142F9205C[]; // 0x142F9205C
}


namespace {

struct AnimLayerTarget {
    uint8_t pad00[0x50];
    uint32_t flags;
};
static_assert(offsetof(AnimLayerTarget, flags) == 0x50, "AnimLayerTarget::flags");

struct AnimListLink {
    uintptr_t prev;
    uintptr_t next;
};
static_assert(sizeof(AnimListLink) == 0x10, "AnimListLink size");

struct AnimLayerNode {
    uint8_t pad00[0x10];
    AnimLayerTarget* target;
    uint8_t pad18[0x20];
    uint16_t flags;
    uint8_t pad3A[0x12];
    int32_t prio0;
    int32_t prio1;
};
static_assert(offsetof(AnimLayerNode, target) == 0x10, "AnimLayerNode::target");
static_assert(offsetof(AnimLayerNode, flags) == 0x38, "AnimLayerNode::flags");
static_assert(offsetof(AnimLayerNode, prio0) == 0x4C, "AnimLayerNode::prio0");
static_assert(offsetof(AnimLayerNode, prio1) == 0x50, "AnimLayerNode::prio1");

struct AnimLayerMgr {
    uint32_t flags;
    uint8_t pad04[0x24];
    int32_t linkOffset;
    uint8_t pad2C[0x04];
    uintptr_t head;
    uintptr_t tail;
    uint8_t pad40[0x32C];
    int32_t cachedMinPrio;
};
static_assert(offsetof(AnimLayerMgr, linkOffset) == 0x28, "AnimLayerMgr::linkOffset");
static_assert(offsetof(AnimLayerMgr, head) == 0x30, "AnimLayerMgr::head");
static_assert(offsetof(AnimLayerMgr, tail) == 0x38, "AnimLayerMgr::tail");
static_assert(offsetof(AnimLayerMgr, cachedMinPrio) == 0x36C, "AnimLayerMgr::cachedMinPrio");

inline AnimListLink* GetLink(AnimLayerNode* node, int32_t offset) {
    return reinterpret_cast<AnimListLink*>(reinterpret_cast<uintptr_t>(node) + offset);
}

inline int32_t MinLayerPrio(const AnimLayerNode* node) {
    const int32_t p0 = node->prio0;
    const int32_t p1 = node->prio1;
    if (p0 == -1) {
        return p1;
    }
    if (p1 == -1) {
        return p0;
    }
    return (p0 < p1) ? p0 : p1;
}

inline void UnlinkNode(AnimLayerNode* node, int32_t linkOffset) {
    AnimListLink* link = GetLink(node, linkOffset);
    if (!link->prev) {
        return;
    }
    uintptr_t nextField = link->next;
    uintptr_t* nextSlot = nullptr;
    if ((nextField & 1) == 0 && nextField != 0) {
        const auto* prevLink = reinterpret_cast<const AnimListLink*>(link->prev);
        const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) -
                              static_cast<int32_t>(prevLink->next);
        nextSlot = reinterpret_cast<uintptr_t*>(nextField + delta);
    } else {
        nextSlot = reinterpret_cast<uintptr_t*>(nextField & ~static_cast<uintptr_t>(1));
    }
    *nextSlot = link->prev;
    auto* prevLink = reinterpret_cast<AnimListLink*>(link->prev);
    prevLink->next = link->next;
    link->prev = 0;
    link->next = 0;
}

}  // namespace

// 0x14130F130 (713B) - AnimLayerMgr_SetPriorityAndLink
extern "C" int32_t __cdecl AnimLayerMgr_SetPriorityAndLink(
    AnimLayerMgr* mgr,
    AnimLayerNode* node,
    int32_t offset,
    int32_t prio,
    int32_t slot,
    int32_t allowRelease) {
    using SetLayerStateFn = int32_t(__cdecl*)(AnimLayerMgr*, AnimLayerNode*, uint32_t, int32_t, int32_t);
    using MsInitFn = void(__cdecl*)(AnimLayerNode*);
    using ReleaseTargetFn = void(__cdecl*)(AnimLayerTarget*, int32_t, int32_t);
    using UpdateCfgFn = void(__cdecl*)(AnimLayerMgr*, int32_t);

    const auto setLayerState = reinterpret_cast<SetLayerStateFn>(&sub_14131ADE0);
    const auto msInit = reinterpret_cast<MsInitFn>(&sub_1405F3CA0);
    const auto releaseTarget = reinterpret_cast<ReleaseTargetFn>(&sub_14131B330);
    const auto updateCfg = reinterpret_cast<UpdateCfgFn>(&sub_141319920);
    const auto* minBasePrio = reinterpret_cast<const int32_t*>(g_data_142F9205C);

    if ((node->target->flags & 0x88000U) != 0) {
        return 0;
    }

    const uint16_t flags = node->flags;
    if ((flags & 2U) != 0 && slot == 1) {
        return 1;
    }
    if ((flags & 1U) != 0 && slot == 0) {
        return 1;
    }

    if (prio <= 0) {
        const uint32_t state = (slot == 0) ? 1U : 2U;
        return setLayerState(mgr, node, state, allowRelease, 0);
    }

    const int32_t minPrio = *minBasePrio;
    if (prio <= minPrio) {
        prio = minPrio + 1;
    }

    const int32_t rawSum = offset + prio;
    const int32_t combined = (rawSum == -1) ? 0 : rawSum;

    if (slot == 0) {
        node->prio0 = combined;
        if (node->prio1 != -1 && (combined - node->prio1) > 0) {
            return 1;
        }
    } else {
        node->prio1 = combined;
        if (slot == 1 && node->prio0 != -1 && (combined - node->prio0) > 0) {
            return 1;
        }
    }

    msInit(node);

    uintptr_t cursorVal = mgr->tail;
    auto* cursor = ((cursorVal & 1U) == 0 && cursorVal != 0)
                       ? reinterpret_cast<AnimLayerNode*>(cursorVal)
                       : nullptr;

    while (cursor != nullptr && (reinterpret_cast<uintptr_t>(cursor) & 1U) == 0) {
        const int32_t curPrio = MinLayerPrio(cursor);
        AnimListLink* cursorLink = GetLink(cursor, mgr->linkOffset);
        if (combined < curPrio) {
            break;
        }
        const uintptr_t nextVal = cursorLink->next;
        cursor = ((nextVal & 1U) == 0 && nextVal != 0)
                     ? reinterpret_cast<AnimLayerNode*>(nextVal)
                     : nullptr;
    }

    if (cursor != nullptr && (reinterpret_cast<uintptr_t>(cursor) & 1U) == 0) {
        UnlinkNode(node, mgr->linkOffset);
        AnimListLink* nodeLink = GetLink(node, mgr->linkOffset);
        AnimListLink* targetLink = GetLink(cursor, mgr->linkOffset);
        auto* prevLink = reinterpret_cast<AnimListLink*>(targetLink->prev);
        nodeLink->prev = targetLink->prev;
        nodeLink->next = prevLink->next;
        prevLink->next = reinterpret_cast<uintptr_t>(node);
        targetLink->prev = reinterpret_cast<uintptr_t>(nodeLink);
    } else {
        UnlinkNode(node, mgr->linkOffset);
        AnimListLink* nodeLink = GetLink(node, mgr->linkOffset);
        auto* headLink = reinterpret_cast<AnimListLink*>(mgr->head);
        nodeLink->prev = mgr->head;
        nodeLink->next = headLink->next;
        headLink->next = reinterpret_cast<uintptr_t>(node);
        mgr->head = reinterpret_cast<uintptr_t>(nodeLink);
    }

    if ((node->flags & 2U) != 0) {
        const uint32_t masked = node->flags & 3U;
        if (masked != 0) {
            AnimLayerTarget* target = node->target;
            node->flags &= 0xFFFCU;
            if ((masked & 2U) != 0) {
                uint32_t tf = target->flags;
                uint32_t dec = ((tf >> 6) - 1U) << 6;
                target->flags = tf ^ ((dec ^ tf) & 0xFC0U);
            }
            const uint32_t tf = target->flags;
            if ((((tf >> 6) ^ tf) & 0x3FU) == 0) {
                if (allowRelease == 0) {
                    return 0;
                }
                releaseTarget(target, 1, 0);
                return 0;
            }
        }
    }

    const uintptr_t tailVal = mgr->tail;
    if ((tailVal & 1U) == 0 && tailVal != 0) {
        const auto* tailNode = reinterpret_cast<const AnimLayerNode*>(tailVal);
        mgr->cachedMinPrio = MinLayerPrio(tailNode);
        updateCfg(mgr, 2);
    } else {
        mgr->flags &= ~2U;
        mgr->cachedMinPrio = -1;
    }
    return 1;
}
