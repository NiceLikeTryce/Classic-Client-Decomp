#include "wow/unit.h"

namespace {

struct RenderHolderNode {
    void* vtable;
    uint8_t pad08[0x18];
    RenderHolderNode* prev;
    void* next;
    uint8_t pad30[0x378];
    void* resource;
    uint8_t member3B0[0x48];
    uint8_t member3F8[0x10];
    uint8_t member408[0x08];
    uint8_t member410[0x08];
    uint8_t member418[0x08];
};

} // namespace

// 0x1427D53C0
extern uint8_t g_renderHolderVtable_1427D53C0[];

// 0x1403E4C00
extern "C" void sub_1403E4C00(void* member);
// 0x1403E4B00
extern "C" void sub_1403E4B00(void* member);
// 0x1414A1160
extern "C" void sub_1414A1160(void* resource);
// 0x14116A1E0
extern "C" void sub_14116A1E0(void* holder);
// 0x14020A260
extern "C" void sub_14020A260(void* ptr, size_t size);

// 0x14149e860 (203B) - unit_destroy_render_holder
extern "C" void* sub_14149E860(void* rawHolder, uint32_t flags) {
    auto* holder = static_cast<RenderHolderNode*>(rawHolder);
    holder->vtable = g_renderHolderVtable_1427D53C0;
    sub_1403E4C00(holder->member3F8);
    sub_1403E4C00(holder->member418);
    sub_1403E4C00(holder->member410);
    sub_1403E4C00(holder->member408);
    sub_1403E4B00(holder->member3B0);
    if (holder->prev != nullptr) {
        holder->prev->vtable = holder->next;
    }
    if (holder->next != nullptr) {
        static_cast<RenderHolderNode*>(holder->next)->prev = holder->prev;
    }
    holder->prev = nullptr;
    holder->next = nullptr;
    if (holder->resource != nullptr) {
        sub_1414A1160(holder->resource);
        holder->resource = nullptr;
    }
    sub_14116A1E0(holder);
    if ((flags & 1u) != 0) {
        sub_14020A260(holder, 0x510u);
    }
    return holder;
}
