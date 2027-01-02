#include "wow/unit.h"

#include <cstdint>

extern "C" {
uint32_t sub_141483EB0(); // 0x141483EB0
bool sub_141A568E0(void* scene); // 0x141A568E0
bool sub_141392640(void* owner); // 0x141392640
void* sub_1402133E0(); // 0x1402133E0
void* sub_141A4F380(void* mgr, void* scene, void* cb, void* ctx, void* outCtx,
                    uint64_t zero, uint32_t flags, void* argA, uint32_t argB); // 0x141A4F380
void unit_createCb_141393BC0(); // 0x141393BC0
}

namespace {

struct UnitAsyncObj {
    uint8_t pad00[0x18];
    void* scene;  // +0x18
    void* handle; // +0x20
    uint8_t pad28[0x58];
    void* userDataA; // +0x80
    void* userDataB; // +0x88
    uint8_t flags90; // +0x90
};

} // namespace

// 0x141391460 (232B) - unit_create_async_scene_handle
bool unit_create_async_scene_handle(UnitAsyncObj* obj, uint32_t flags, void* userDataA,
                                    void* userDataB, void* argA, uint32_t argB) {
    if (sub_141483EB0() == 0x745u && sub_141A568E0(obj->scene) && !sub_141392640(obj)) {
        flags |= 0x20u;
    }

    uint32_t finalFlags = ((obj->flags90 & 0x40u) != 0) ? (flags | 0x20u) : flags;
    void* mgr = sub_1402133E0();
    uint64_t ctxBuf[2] = {0, 0};
    void* handle = sub_141A4F380(mgr, obj->scene, reinterpret_cast<void*>(&unit_createCb_141393BC0),
                                 obj, ctxBuf, 0u, finalFlags, argA, argB);
    obj->handle = handle;
    obj->userDataB = userDataB;
    obj->userDataA = userDataA;
    return handle != nullptr;
}
