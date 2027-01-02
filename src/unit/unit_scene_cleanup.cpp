#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_141304F40(void*, void*, uint32_t); // 0x141304F40
extern const void* sub_141305230(); // 0x141305230
extern void sub_1413B7840(void* dst); // 0x1413B7840
extern void sub_1413BC2C0(void*); // 0x1413BC2C0
extern void sub_141410C40(void*); // 0x141410C40
extern void sub_1414715B0(void*); // 0x1414715B0
extern void sub_141479690(void*, uint32_t, uint32_t, uint32_t); // 0x141479690
extern uint8_t g_data_1425ECDD8[]; // 0x1425ECDD8
extern uint8_t g_data_142BAB188[]; // 0x142BAB188
extern uint8_t g_data_142BAB198[]; // 0x142BAB198
}


namespace {

struct UnitSceneNode {
    void(__cdecl** vtbl)();
    uint8_t pad08[0x4C];
    uint32_t flags;
    uint8_t pad58[0xA8];
    uintptr_t listener;
    uint8_t pad108[0xA0];
    void* activeAnim;
    uint8_t pad1B0[0x28];
    struct {
        uint8_t pad00[0x20];
        uint32_t count;
    }* ownerInfo;
    int32_t childLinkOff;
    uint8_t pad1E4[0x0C];
    uintptr_t childHead;
    uint8_t pad1F8[0x08];
    uint32_t refCount;
    uint8_t pad204[0x124];
    uintptr_t** dequeBlocks;
    uint64_t dequeMask;
    uint64_t dequeFront;
    uint64_t dequeCount;
};
static_assert(offsetof(UnitSceneNode, flags) == 0x54, "UnitSceneNode::flags");
static_assert(offsetof(UnitSceneNode, listener) == 0x100, "UnitSceneNode::listener");
static_assert(offsetof(UnitSceneNode, activeAnim) == 0x1A8, "UnitSceneNode::activeAnim");
static_assert(offsetof(UnitSceneNode, ownerInfo) == 0x1D8, "UnitSceneNode::ownerInfo");
static_assert(offsetof(UnitSceneNode, childLinkOff) == 0x1E0, "UnitSceneNode::childLinkOff");
static_assert(offsetof(UnitSceneNode, childHead) == 0x1F0, "UnitSceneNode::childHead");
static_assert(offsetof(UnitSceneNode, refCount) == 0x200, "UnitSceneNode::refCount");
static_assert(offsetof(UnitSceneNode, dequeBlocks) == 0x328, "UnitSceneNode::dequeBlocks");
static_assert(offsetof(UnitSceneNode, dequeMask) == 0x330, "UnitSceneNode::dequeMask");
static_assert(offsetof(UnitSceneNode, dequeFront) == 0x338, "UnitSceneNode::dequeFront");
static_assert(offsetof(UnitSceneNode, dequeCount) == 0x340, "UnitSceneNode::dequeCount");

struct UnitSceneManager {
    uint8_t pad00[0x20];
    int32_t linkOffA;
    uint8_t pad24[0x0C];
    uintptr_t headA;
    int32_t linkOffB;
    uint8_t pad3C[0x0C];
    uintptr_t headB;
};
static_assert(offsetof(UnitSceneManager, linkOffA) == 0x20, "UnitSceneManager::linkOffA");
static_assert(offsetof(UnitSceneManager, headA) == 0x30, "UnitSceneManager::headA");
static_assert(offsetof(UnitSceneManager, linkOffB) == 0x38, "UnitSceneManager::linkOffB");
static_assert(offsetof(UnitSceneManager, headB) == 0x48, "UnitSceneManager::headB");

inline void* UnmaskNode(uintptr_t val) {
    return ((val & 1U) == 0U && val != 0U) ? reinterpret_cast<void*>(val) : nullptr;
}

}  // namespace

// 0x1413B74E0 (103B) - UnitScene_DestroyAllPending
extern "C" void __cdecl UnitScene_DestroyAllPending() {
    using PreDestroyFn = void(__cdecl*)(void*);
    using DestroyVfn = void(__cdecl*)(void*);

    const auto preDestroy = reinterpret_cast<PreDestroyFn>(&sub_1413B7840);
    const uintptr_t headVal = *reinterpret_cast<const uintptr_t*>(g_data_142BAB198);
    const int32_t linkOff = *reinterpret_cast<const int32_t*>(g_data_142BAB188);

    void* cur = UnmaskNode(headVal);
    while (cur != nullptr) {
        const auto nextVal = *reinterpret_cast<const uintptr_t*>(reinterpret_cast<uintptr_t>(cur) + linkOff + 8);
        preDestroy(cur);
        auto* vtbl = *reinterpret_cast<DestroyVfn* const*>(cur);
        vtbl[0x28 / 8](cur);
        cur = UnmaskNode(nextVal);
    }
}

// 0x1413B7550 (106B) - UnitScene_TryNotifyIdle
extern "C" void __cdecl UnitScene_TryNotifyIdle(UnitSceneNode* node) {
    using ResetFn = void(__cdecl*)(UnitSceneNode*);
    using NotifyFn = void(__cdecl*)(void*, UnitSceneNode**);

    if (node->ownerInfo == nullptr || node->ownerInfo->count > 0U || node->refCount != 0U) {
        return;
    }
    reinterpret_cast<ResetFn>(&sub_1413BC2C0)(node);

    const uintptr_t lstVal = node->listener;
    void* target = ((lstVal & 1U) != 0U)
                       ? reinterpret_cast<void*>(lstVal & ~static_cast<uintptr_t>(1))
                       : &node->listener;
    if (target == nullptr) {
        return;
    }
    if ((lstVal & 1U) != 0U) {
        UnitSceneNode* self = node;
        auto* vtbl = *reinterpret_cast<NotifyFn* const*>(target);
        vtbl[0x08 / 8](target, &self);
    }
}

// 0x1413B75C0 (51B) - UnitScene_UpdateActiveAnimFlag
extern "C" uint8_t __cdecl UnitScene_UpdateActiveAnimFlag(UnitSceneNode* node) {
    using RefreshVfn = void(__cdecl*)(UnitSceneNode*);
    if (node->activeAnim == nullptr) {
        node->flags &= ~(1U << 17);
        reinterpret_cast<RefreshVfn>(node->vtbl[0x30 / 8])(node);
        return 1U;
    }
    node->flags |= (1U << 17);
    return 0U;
}

// 0x1413B7600 (367B) - UnitScene_ClearAndDetachAll
extern "C" void __cdecl UnitScene_ClearAndDetachAll(UnitSceneNode* node) {
    using ClearChildFn = void(__cdecl*)(void*, uint32_t, uint32_t, uint32_t);
    using ReleaseChildFn = void(__cdecl*)(void*);
    using DetachBFn = void(__cdecl*)(void*);
    using GetMgrAFn = void*(__cdecl*)();
    using DetachAFn = void(__cdecl*)(void*, void*, uint32_t);

    const auto clearChild = reinterpret_cast<ClearChildFn>(&sub_141479690);
    const auto releaseChild = reinterpret_cast<ReleaseChildFn>(&sub_1414715B0);
    const auto detachB = reinterpret_cast<DetachBFn>(&sub_141410C40);
    const auto getMgrA = reinterpret_cast<GetMgrAFn>(&sub_141305230);
    const auto detachA = reinterpret_cast<DetachAFn>(&sub_141304F40);
    const auto* emptyStr = reinterpret_cast<const void*>(g_data_1425ECDD8);

    const uint64_t end = node->dequeFront + node->dequeCount;
    for (uint64_t idx = node->dequeFront; idx != end; ++idx) {
        const uint64_t block = (idx >> 3) & (node->dequeMask - 1ULL);
        const uint64_t slot = idx & 7ULL;
        auto* base = reinterpret_cast<uint8_t*>(node->dequeBlocks[block]) + slot * 0x38ULL;
        *reinterpret_cast<const void**>(base + 0x10) = emptyStr;
    }
    node->dequeFront = 0ULL;
    node->dequeCount = 0ULL;

    void* child = UnmaskNode(node->childHead);
    while (child != nullptr) {
        const auto nextVal = *reinterpret_cast<const uintptr_t*>(reinterpret_cast<uintptr_t>(child) + node->childLinkOff + 8);
        clearChild(child, 0U, 0U, 0U);
        releaseChild(child);
        child = UnmaskNode(nextVal);
    }

    auto* mgr = reinterpret_cast<UnitSceneManager*>(node);
    void* itemB = UnmaskNode(mgr->headB);
    while (itemB != nullptr) {
        const auto nextVal = *reinterpret_cast<const uintptr_t*>(reinterpret_cast<uintptr_t>(itemB) + mgr->linkOffB + 8);
        detachB(itemB);
        itemB = UnmaskNode(nextVal);
    }

    void* mgrA = getMgrA();
    void* itemA = UnmaskNode(mgr->headA);
    while (itemA != nullptr) {
        const auto nextVal = *reinterpret_cast<const uintptr_t*>(reinterpret_cast<uintptr_t>(itemA) + mgr->linkOffA + 8);
        detachA(mgrA, itemA, 0U);
        itemA = UnmaskNode(nextVal);
    }
}
