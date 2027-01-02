#include "wow/ui.h"

#include <cstdint>

// 0x141AB0F80 (447B) - ui_register_model_instance_141AB0F80

extern "C" {
void* sub_141A68700(void* mgr, uint32_t id, void (*cb)(void*), const void* ctx);
void* sub_141A687A0(void* mgr, const char* path, void (*cb)(void*), const void* ctx);
void sub_141B2BC10(uint8_t* inst);
void sub_141B2C940(uint8_t* inst);
}

namespace {

constexpr uintptr_t kCallbackVa = 0x141A6F410u;

struct ModelAsset {
    uint8_t pad00[0x08];
    uint8_t flags08;
};

struct IntrusiveLink {
    IntrusiveLink* prev;
    uintptr_t nextTagged;
};

struct ModelManager {
    uint8_t pad00[0x10];
    void* loader;
    uint8_t pad18[0x4B8];
    int32_t pendingOffset;
    uint8_t pad4D4[0x04];
    IntrusiveLink* pendingHead;
    uint8_t pad4E0[0x08];
    int32_t readyOffset;
    uint8_t pad4EC[0x04];
    IntrusiveLink* readyHead;
};

void move_to_list(IntrusiveLink*& head, uint8_t* inst, int32_t linkOffset) {
    auto* link = reinterpret_cast<IntrusiveLink*>(inst + linkOffset);
    if (link->prev) {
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
    link->prev = head;
    link->nextTagged = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(head) + 8);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(head) + 8) =
        reinterpret_cast<uintptr_t>(inst);
    head = link;
}

}  // namespace

void ui_register_model_instance_141AB0F80(ModelManager* mgr, uint8_t* inst, const char* path,
                                          uint32_t modelId, void* unused, uint32_t priority) {
    (void)unused;
    (void)priority;
    uint64_t cbCtx[2]{reinterpret_cast<uintptr_t>(inst), 0};
    auto* asset = static_cast<ModelAsset*>(
        path ? sub_141A687A0(mgr->loader, path, reinterpret_cast<void (*)(void*)>(kCallbackVa), cbCtx)
             : sub_141A68700(mgr->loader, modelId, reinterpret_cast<void (*)(void*)>(kCallbackVa), cbCtx));
    *reinterpret_cast<ModelAsset**>(inst + 0x48) = asset;
    if ((asset->flags08 & 1u) != 0) {
        sub_141B2C940(inst);
        move_to_list(mgr->readyHead, inst, mgr->readyOffset);
    } else {
        sub_141B2BC10(inst);
        move_to_list(mgr->pendingHead, inst, mgr->pendingOffset);
    }
}
