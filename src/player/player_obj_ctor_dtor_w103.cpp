#include "wow/player.h"

#include <cstdint>

namespace wow {

namespace {

using BaseCtorFn = void (*)(void* obj);
using BaseDtorFn = void (*)(void* obj);
using RegisterObjFn = void (*)(void* obj, uint8_t kind);
using UnregisterObjFn = void (*)(void* obj, uint8_t kind);
using GetListHeadFn = PlayerIntrusiveLink* (*)(void* slot);

const auto fn_baseCtor = reinterpret_cast<BaseCtorFn>(0x141203034ULL);
const auto fn_baseDtor = reinterpret_cast<BaseDtorFn>(0x14120445CULL);
const auto fn_registerObj = reinterpret_cast<RegisterObjFn>(0x14037CB80ULL);
const auto fn_unregisterObj = reinterpret_cast<UnregisterObjFn>(0x1411EAE70ULL);
const auto fn_getListHead = reinterpret_cast<GetListHeadFn>(0x141249518ULL);

static void* const g_vtable0 = reinterpret_cast<void*>(0x1427C27F8ULL);
static void* const g_vtable180 = reinterpret_cast<void*>(0x1427C18C0ULL);
static void* const g_vtable1A0 = reinterpret_cast<void*>(0x1427C18D0ULL);
static void* const g_vtable11EB0 = reinterpret_cast<void*>(0x1427C27F0ULL);

inline void UnlinkNode(PlayerIntrusiveLink* node) {
    PlayerIntrusiveLink* next = node->next;
    if (!next) {
        return;
    }
    uintptr_t prevRaw = node->prev_raw;
    PlayerIntrusiveLink** linkPtr = nullptr;
    if ((prevRaw & 1u) == 0 && prevRaw != 0) {
        const int32_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                             static_cast<int32_t>(next->prev_raw);
        linkPtr = reinterpret_cast<PlayerIntrusiveLink**>(prevRaw + static_cast<int64_t>(diff));
    } else {
        linkPtr = reinterpret_cast<PlayerIntrusiveLink**>(prevRaw & ~uintptr_t(1));
    }
    *linkPtr = next;
    node->next->prev_raw = node->prev_raw;
    node->next = nullptr;
    node->prev_raw = 0;
}

inline void ClearListArray(PlayerListSlot* slots, size_t count) {
    for (size_t i = count; i-- > 0;) {
        PlayerListSlot& s = slots[i];
        PlayerIntrusiveLink* item = fn_getListHead(&s);
        while (item) {
            UnlinkNode(item);
            item = fn_getListHead(&s);
        }
        UnlinkNode(&s.head);
    }
}

} // namespace

// 0x141263430 (247B) - PlayerObject_Ctor
PlayerObjLayout* PlayerObject_Ctor(PlayerObjLayout* obj) {
    fn_baseCtor(obj);
    obj->vtable0 = g_vtable0;
    obj->vtable180 = g_vtable180;
    obj->vtable1A0 = g_vtable1A0;
    obj->vtable11EB0 = g_vtable11EB0;

    for (size_t i = 0; i < 0xF52; ++i) {
        PlayerListSlot& s = obj->slots_a[i];
        s.count = 0;
        s.head.next = &s.head;
        s.head.prev_raw = reinterpret_cast<uintptr_t>(&s.head) | 1u;
    }

    for (size_t i = 0; i < 0x0F; ++i) {
        PlayerListSlot& s = obj->slots_b[i];
        s.count = 0;
        s.head.next = &s.head;
        s.head.prev_raw = reinterpret_cast<uintptr_t>(&s.head) | 1u;
    }

    obj->field28FE0 = 0x81u;
    obj->field28FE8 = obj->field11EB8;
    const uint64_t* guidSrc = reinterpret_cast<const uint64_t*>(obj->guid_ptr);
    obj->guid_lo = guidSrc[0];
    obj->guid_hi = guidSrc[1];
    obj->flag29000 = 1;
    obj->field29008 = 0;

    fn_registerObj(&obj->guid_ptr, 5);
    return obj;
}

// 0x141263530 (533B) - PlayerObject_Dtor
void PlayerObject_Dtor(PlayerObjLayout* obj) {
    obj->vtable0 = g_vtable0;
    obj->vtable180 = g_vtable180;
    obj->vtable1A0 = g_vtable1A0;
    obj->vtable11EB0 = g_vtable11EB0;

    fn_unregisterObj(&obj->guid_ptr, 5);
    ClearListArray(obj->slots_b, 0x0F);
    ClearListArray(obj->slots_a, 0xF52);
    fn_baseDtor(obj);
}

} // namespace wow
