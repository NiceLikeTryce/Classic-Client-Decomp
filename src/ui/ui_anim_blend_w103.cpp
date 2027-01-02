// 0x141A3AB40 (112B) - AnimState_PushTransition
// 0x141A3ABB0 (811B) - AnimState_CreateBlendNode
// 0x141A3AEE0 (204B) - AnimState_UpdateBlends
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnAllocTransition = uint8_t* (*)(void* pool);
using FnInitBlendCtx = void (*)(void* ctx);
using FnFreeBlendNode = void (*)(void* node);
using FnInitBlendState = void (*)(void* state);
using FnGetBlendMgr = void* (*)();
using FnQueryBlendState = void* (*)(void* mgr, uint64_t key, void* controller);
using FnPoolAlloc = uint8_t* (*)(void* pool, uint32_t zero, const void* file, int32_t line, uint32_t flag);
using FnCopyBlendParams = void (*)(void* state);
using FnApplyBlendNode = void (*)(void* dst, const void* src, void* node);
using FnBlendPrune = void (*)(void* anim);
using FnBlendEvaluate = uint8_t* (*)(uint8_t* head, void* outState, float dt);
using FnBlendCheckActive = bool (*)(uint8_t* node, float time);
using FnBlendSetRoot = void (*)(void* anim, uint8_t* node);

} // namespace

void AnimState_PushTransition(uint8_t* anim, uint64_t a, uint64_t b, const void* data) {
    uint8_t* entry = reinterpret_cast<FnAllocTransition>(0x141A3A690)(anim + 0x38);
    reinterpret_cast<UiAnimBlend_EntryLayout*>(entry)->off_0x0_uint32_t = 1;
    reinterpret_cast<UiAnimBlend_EntryLayout*>(entry)->off_0x8_uint64_t = a;
    reinterpret_cast<UiAnimBlend_EntryLayout*>(entry)->off_0x10_uint64_t = b;
    std::memcpy(entry + 0x18, data, 0x58);
}

void AnimState_CreateBlendNode(uint8_t* anim, uint8_t* prevNode, uint8_t* controller, const uint8_t* params) {
    if (!controller) {
        return;
    }

    uint8_t* target = prevNode;
    if (!target) {
        target = reinterpret_cast<uint8_t*>(reinterpret_cast<UiAnimBlend_AnimLayout*>(anim)->off_0x30_void);
        if (target) {
            while (reinterpret_cast<uint8_t*>(reinterpret_cast<UiAnimBlend_TargetLayout*>(target)->off_0x20_void) != nullptr) {
                target = reinterpret_cast<uint8_t*>(reinterpret_cast<UiAnimBlend_TargetLayout*>(target)->off_0x20_void);
            }
        }
    }

    bool reuse = false;
    uint64_t ownerKey = 0;
    if (target) {
        ownerKey = reinterpret_cast<const UiAnimBlend_TargetLayout*>(target)->off_0x50_uint64_t;
        if (ownerKey == reinterpret_cast<uint64_t>(controller) &&
            std::memcmp(target + 0x30, params, 0x20) == 0 &&
            reinterpret_cast<const UiAnimBlend_ParamsLayout*>(params)->off_0x28_uint32_t == 0 &&
            prevNode == nullptr) {
            reuse = true;
        }
    }

    uint8_t ctx[0x70] = {};
    reinterpret_cast<FnInitBlendCtx>(0x141A3B410)(ctx);
    std::memcpy(ctx + 0x00, anim, 0x2C);
    std::memcpy(ctx + 0x30, params, 0x20);
    reinterpret_cast<UiAnimBlend_CtxLayout*>(ctx)->off_0x50_void = controller;
    reinterpret_cast<UiAnimBlend_CtxLayout*>(ctx)->off_0x60_void = anim;

    using FnCreateNode = uint8_t* (*)(void*, void*);
    auto createNode = *reinterpret_cast<FnCreateNode*>(*reinterpret_cast<uintptr_t*>(controller) + 0x00);
    uint8_t* node = createNode(controller, ctx);
    if (!node) {
        return;
    }

    using FnInitNode = void (*)(void*, uint8_t*, const uint8_t*);
    auto initNode = *reinterpret_cast<FnInitNode*>(*reinterpret_cast<uintptr_t*>(controller) + 0x20);
    initNode(controller, node, params);

    if (reuse) {
        using FnTryReuse = int32_t (*)(void*, uint8_t*, uint8_t*);
        auto tryReuse = *reinterpret_cast<FnTryReuse*>(*reinterpret_cast<uintptr_t*>(controller) + 0x38);
        if (tryReuse(controller, target, node) == 0) {
            reinterpret_cast<FnFreeBlendNode>(0x141A3B540)(node);
            return;
        }
    }

    uint8_t state[0x18] = {};
    reinterpret_cast<FnInitBlendState>(0x141967700)(state);
    if (reinterpret_cast<const UiAnimBlend_ParamsLayout*>(params)->off_0x28_uint32_t != 0) {
        std::memcpy(state, params + 0x2C, 0x14);
    } else {
        void* mgr = reinterpret_cast<FnGetBlendMgr>(0x14194B840)();
        const void* res = reinterpret_cast<FnQueryBlendState>(0x14194B7A0)(mgr, ownerKey, controller);
        std::memcpy(state, res, 0x14);
    }

    uint8_t* insertAfter = reinterpret_cast<uint8_t*>(reinterpret_cast<UiAnimBlend_AnimLayout*>(anim)->off_0x30_void);
    while (insertAfter && reinterpret_cast<uint8_t*>(reinterpret_cast<UiAnimBlend_InsertafterLayout*>(insertAfter)->off_0x18_void) != target) {
        insertAfter = reinterpret_cast<uint8_t*>(reinterpret_cast<UiAnimBlend_InsertafterLayout*>(insertAfter)->off_0x20_void);
    }

    uint8_t* slot = reinterpret_cast<FnPoolAlloc>(0x142363620)(
        reinterpret_cast<void*>(0x143245E98),
        0,
        reinterpret_cast<const void*>(0x142C3C6E8),
        -2,
        1);
    reinterpret_cast<FnInitBlendState>(0x141967700)(slot);
    std::memset(slot + 0x18, 0, 0x44);
    reinterpret_cast<FnCopyBlendParams>(0x1419E4550)(slot + 0x5C);
    std::memcpy(slot, state, 0x14);
    reinterpret_cast<UiAnimBlend_SlotLayout*>(slot)->off_0x18_void = node;

    uint8_t blendData[0x30] = {};
    reinterpret_cast<FnCopyBlendParams>(0x1419E4550)(blendData);

    if (!insertAfter) {
        reinterpret_cast<FnApplyBlendNode>(0x141A3A190)(slot + 0x28, blendData, node);
        reinterpret_cast<UiAnimBlend_AnimLayout*>(anim)->off_0x30_void = slot;
        return;
    }

    reinterpret_cast<UiAnimBlend_SlotLayout*>(slot)->off_0x20_void = reinterpret_cast<UiAnimBlend_InsertafterLayout*>(insertAfter)->off_0x20_void;
    reinterpret_cast<UiAnimBlend_InsertafterLayout*>(insertAfter)->off_0x20_void = slot;

    float thresh = *reinterpret_cast<const float*>(0x1426AA760);
    if (reinterpret_cast<const UiAnimBlend_StateLayout*>(state)->off_0x8_float < thresh &&
        reinterpret_cast<const UiAnimBlend_StateLayout*>(state)->off_0x4_float < thresh) {
        std::memcpy(slot + 0x5C, node, 0x2C);
    } else {
        std::memcpy(slot + 0x5C, insertAfter + 0x5C, 0x2C);
    }
    std::memcpy(blendData, insertAfter + 0x5C, 0x2C);
    reinterpret_cast<FnApplyBlendNode>(0x141A3A190)(slot + 0x28, blendData, node);
}

void AnimState_UpdateBlends(uint8_t* anim, float dt) {
    reinterpret_cast<FnBlendPrune>(0x141A3A7F0)(anim);
    uint8_t tmp[0x30] = {};
    reinterpret_cast<FnCopyBlendParams>(0x1419E4550)(tmp);

    uint8_t* head = reinterpret_cast<uint8_t*>(reinterpret_cast<UiAnimBlend_AnimLayout*>(anim)->off_0x30_void);
    if (!head) {
        return;
    }

    uint8_t outState[0x30] = {};
    uint8_t* res = reinterpret_cast<FnBlendEvaluate>(0x141A3AFB0)(head, outState, dt);
    std::memcpy(anim, res, 0x2C);

    uint8_t* keep = reinterpret_cast<uint8_t*>(reinterpret_cast<UiAnimBlend_AnimLayout*>(anim)->off_0x30_void);
    uint8_t* cur = keep;
    while (cur) {
        const uint8_t* node = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiAnimBlend_CurLayout*>(cur)->off_0x18_void);
        float t = reinterpret_cast<const UiAnimBlend_NodeLayout*>(node)->off_0x58_float;
        if (reinterpret_cast<FnBlendCheckActive>(0x1419678A0)(cur, t)) {
            keep = cur;
        }
        cur = reinterpret_cast<uint8_t*>(reinterpret_cast<UiAnimBlend_CurLayout*>(cur)->off_0x20_void);
    }
    reinterpret_cast<FnBlendSetRoot>(0x141A3A3A0)(anim, keep);
}

} // namespace wow
