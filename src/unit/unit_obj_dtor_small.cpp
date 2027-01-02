// 0x141335180 (349B) - UnitObjDtorSmallList
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_1411EAE70(void* sub, uint8_t tag); // 0x1411EAE70
extern void* sub_141249518(void* list); // 0x141249518
extern void sub_1412A3200(void* self); // 0x1412A3200
extern void g_unitSmVtbl_1427C6B88(); // 0x1427C6B88
}

namespace {

struct SmNode18 {
    SmNode18* next;
    uintptr_t prev;
    uint64_t pad10;
};

static void unlinkSm(SmNode18* node) {
    SmNode18* nxt = node->next;
    if (!nxt) {
        return;
    }
    uintptr_t prevRaw = node->prev;
    SmNode18** back = nullptr;
    if ((prevRaw & 1) == 0 && prevRaw != 0) {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node) - static_cast<uintptr_t>(nxt->prev));
        back = reinterpret_cast<SmNode18**>(prevRaw + delta);
    } else {
        back = reinterpret_cast<SmNode18**>(prevRaw & ~static_cast<uintptr_t>(1));
    }
    *back = nxt;
    nxt->prev = node->prev;
    node->next = nullptr;
    node->prev = 0;
}

} // namespace

// 0x141335180 (349B) - UnitObjDtorSmallList
extern "C" void UnitObjDtorSmallList(uint8_t* self) {
    *reinterpret_cast<void**>(self) = reinterpret_cast<void*>(&g_unitSmVtbl_1427C6B88);
    sub_1411EAE70(self + 0x10, 8);
    uint8_t* listPtr = self + 0xBC8;
    for (int i = 0; i < 0x6A; ++i) {
        listPtr -= 0x18;
        void* head = sub_141249518(listPtr);
        while (head) {
            unlinkSm(static_cast<SmNode18*>(head));
            head = sub_141249518(listPtr);
        }
        unlinkSm(reinterpret_cast<SmNode18*>(listPtr + 8));
    }
    unlinkSm(reinterpret_cast<SmNode18*>(self + 0x190));
    sub_1412A3200(self);
}
