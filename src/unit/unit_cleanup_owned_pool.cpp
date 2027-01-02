#include "wow/unit.h"

namespace {

struct PoolOwner {
    uint16_t* slotIndex;
    void* helper;
    uint8_t pad10[0x08];
    void** items;
    size_t itemCount;
    uint8_t pad28[0x80];
    void* extra;
};

struct DestroyableObj {
    void (**vtable)();
};

} // namespace

// 0x1414AD640
extern "C" void sub_1414AD640(void* item, void* owner);
// 0x1414ACF90
extern "C" void sub_1414ACF90(void* item);
// 0x14150C090
extern "C" void sub_14150C090(void* item);
// 0x1414A60F0
extern "C" void sub_1414A60F0(void* owner);
// 0x1414A4500
extern "C" void sub_1414A4500(void* owner);
// 0x1423C4450
extern "C" void sub_1423C4450(uint16_t index);
// 0x14020A260
extern "C" void sub_14020A260(void* ptr, size_t size);
// 0x1414A5860
extern "C" void sub_1414A5860(void* helper);
// 0x1414BBFF0
extern "C" void sub_1414BBFF0(void* extra);

// 0x1414a25d0 (231B) - unit_cleanup_owned_pool
extern "C" void sub_1414A25D0(void* rawOwner) {
    using ScalarDtorFn = void (*)(void*, uint32_t);
    auto* owner = static_cast<PoolOwner*>(rawOwner);

    void** begin = owner->items;
    void** end = begin + owner->itemCount;
    for (void** it = begin; it != end; ++it) {
        void* item = *it;
        sub_1414AD640(item, owner);
        sub_1414ACF90(item);
        sub_14150C090(item);
    }
    owner->itemCount = 0;

    sub_1414A60F0(owner);
    sub_1414A4500(owner);

    if (owner->slotIndex != nullptr) {
        if (*owner->slotIndex != 0xFFFFu) {
            sub_1423C4450(*owner->slotIndex);
        }
        sub_14020A260(owner->slotIndex, 2u);
        owner->slotIndex = nullptr;
    }

    if (owner->helper != nullptr) {
        sub_1414A5860(owner->helper);
        if (owner->helper != nullptr) {
            auto* obj = static_cast<DestroyableObj*>(owner->helper);
            reinterpret_cast<ScalarDtorFn>(obj->vtable[0])(obj, 1u);
        }
        owner->helper = nullptr;
    }

    if (owner->extra != nullptr) {
        sub_1414BBFF0(owner->extra);
        owner->extra = nullptr;
    }
}
