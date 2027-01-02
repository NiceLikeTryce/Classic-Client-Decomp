// 0x141334D80 (338B) - UnitObjDtor1758
// 0x141334EE0 (33B) - UnitObjReleaseSub
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_14020AE60(void* p, uint32_t sz); // 0x14020AE60
extern void sub_1411EAE70(void* sub, uint8_t tag); // 0x1411EAE70
extern void sub_1411EAE90(void* sub, uint8_t tag); // 0x1411EAE90
extern void* sub_141249518(void* list); // 0x141249518
extern void sub_141328050(void* self); // 0x141328050
extern void sub_14132AFB0(void* self); // 0x14132AFB0
extern void g_unit1758VtblA_1427C6818(); // 0x1427C6818
extern void g_unit1758VtblB_1427C6738(); // 0x1427C6738
}

namespace {

struct IntrusiveNode18 {
    IntrusiveNode18* next;
    uintptr_t prev;
    uint64_t pad10;
};
static_assert(sizeof(IntrusiveNode18) == 0x18, "IntrusiveNode18");

static void unlinkNode18(IntrusiveNode18* node) {
    IntrusiveNode18* nxt = node->next;
    if (!nxt) {
        return;
    }
    uintptr_t prevRaw = node->prev;
    IntrusiveNode18** back = nullptr;
    if ((prevRaw & 1) == 0 && prevRaw != 0) {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node) - static_cast<uintptr_t>(nxt->prev));
        back = reinterpret_cast<IntrusiveNode18**>(prevRaw + delta);
    } else {
        back = reinterpret_cast<IntrusiveNode18**>(prevRaw & ~static_cast<uintptr_t>(1));
    }
    *back = nxt;
    nxt->prev = node->prev;
    node->next = nullptr;
    node->prev = 0;
}

} // namespace

// 0x141334D80 (338B) - UnitObjDtor1758
extern "C" uint8_t* UnitObjDtor1758(uint8_t* self, uint8_t flags) {
    *reinterpret_cast<void**>(self) = reinterpret_cast<void*>(&g_unit1758VtblA_1427C6818);
    *reinterpret_cast<void**>(self + 0x180) = reinterpret_cast<void*>(&g_unit1758VtblB_1427C6738);
    sub_1411EAE70(self + 0x10, 2);

    uint8_t* listPtr = self + 0x1730;
    for (int i = 0; i < 0x91; ++i) {
        listPtr -= 0x18;
        void* head = sub_141249518(listPtr);
        while (head) {
            unlinkNode18(static_cast<IntrusiveNode18*>(head));
            head = sub_141249518(listPtr);
        }
        unlinkNode18(reinterpret_cast<IntrusiveNode18*>(listPtr + 8));
    }
    sub_141328050(self);
    if (flags & 1) {
        sub_14020AE60(self, 0x1758);
    }
    return self;
}

// 0x141334EE0 (33B) - UnitObjReleaseSub
extern "C" void UnitObjReleaseSub(uint8_t* self) {
    sub_1411EAE90(self + 0x10, 2);
    sub_14132AFB0(self);
}
