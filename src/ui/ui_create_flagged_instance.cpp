#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141A68700(void* ctx, const void* a1, const void* a2, uint32_t zero, void* extra); // 0x141A68700
void* sub_141AABED0(void* owner, void* obj, void* a2, void* a3, void* a4, void* a5,
                    uint32_t a6, void* a7, void* a8, uint32_t a9); // 0x141AABED0
void sub_14116BB70(void* obj, uint8_t flag); // 0x14116BB70
}

namespace {

struct InstanceOwner {
    uint8_t pad00[0x10];
    void* ctx; // +0x10
};

struct CreatedInstance {
    uint8_t pad00[0x10];
    uint32_t flags; // +0x10
};

} // namespace

// 0x141AABDE0 (235B) - ui_create_flagged_instance
CreatedInstance* ui_create_flagged_instance(InstanceOwner* owner, const void* a1, void* a2,
                                            void* a3, void* a4, void* a5, uint32_t a6,
                                            void* a7, uint32_t a8) {
    uint32_t extra[4] = {0u, 0u, 0u, 0u};
    void* obj = sub_141A68700(owner->ctx, a1, a2, 0u, extra);
    if (obj == nullptr) {
        return nullptr;
    }

    auto* inst = static_cast<CreatedInstance*>(
        sub_141AABED0(owner, obj, a2, a3, a4, a5, a6, a7, nullptr, a8));
    sub_14116BB70(obj, 1u);
    inst->flags |= 0x40000u;
    return inst;
}
