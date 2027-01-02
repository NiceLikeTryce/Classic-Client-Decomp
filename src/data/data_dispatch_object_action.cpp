#include "wow/data.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i8 = std::int8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct ActionRequest {
    u8 pad00[0x14];
    i32 actionKind; // +0x14
    void* fallbackObj; // +0x18
    void* targetObj; // +0x20
    u8 pad28[0x10];
    u8 eventArgs[8]; // +0x38
};

extern "C" const char g_dataDefaultActionTag[]; // 0x1405E17B0

extern "C" bool data_obj_can_accept(void* target, void* actor); // 0x141A56950
extern "C" void data_obj_apply_slot(void* actor, void* target, i32 slotByte, u32 zero, u8 flag); // 0x141A55770
extern u8 sub_141A568E0(void* model); // 0x141A568E0
extern "C" void* data_actor_get_primary(void* actor); // 0x1404B87E0
extern "C" void data_actor_reset_focus(void* actor); // 0x141A57490
extern "C" void data_actor_notify_slot(void* actor, u32 code, void* target); // 0x141A57420
extern u8 w57e_GetUnitScale(u64 unit, float* outScale); // 0x141A56E40
extern "C" void data_actor_emit_event(u32 eventId, void* actor, const void* args); // 0x1405E6940
extern "C" void data_obj_release(void* obj); // 0x141A56A30

} // namespace

// 0x1405D5C50 (315B)
extern "C" void data_dispatch_object_action(void* actor, ActionRequest* req) {
    i8 slotByte = static_cast<i8>(-1);
    switch (req->actionKind) {
        case 0:
            slotByte = static_cast<i8>(0xFE);
            break;
        case 1:
            slotByte = static_cast<i8>(0x1A);
            break;
        case 2:
            slotByte = static_cast<i8>(0x35);
            break;
        case 3:
            slotByte = static_cast<i8>(0x39);
            break;
        default:
            break;
    }

    void* target = req->targetObj;
    const bool validSlot = (slotByte != static_cast<i8>(-1));
    if (target == nullptr || !validSlot || !data_obj_can_accept(target, actor)) {
        if (req->fallbackObj != nullptr) {
            data_obj_release(req->fallbackObj);
            req->fallbackObj = nullptr;
        }
        return;
    }

    data_obj_apply_slot(actor, target, slotByte, 0, 1);
    if (slotByte == static_cast<i8>(0xFE)) {
        if (sub_141A568E0(target) != 0) {
            if (target == data_actor_get_primary(actor)) {
                data_actor_reset_focus(actor);
                data_actor_notify_slot(actor, 8, target);
                data_actor_notify_slot(actor, 6, target);
            }
        } else {
            w57e_GetUnitScale(reinterpret_cast<std::uint64_t>(target), reinterpret_cast<float*>(actor));
        }
    }
    data_actor_emit_event(2, actor, req->eventArgs);
}
