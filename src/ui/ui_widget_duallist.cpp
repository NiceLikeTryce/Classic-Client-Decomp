#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int8_t sub_14194B150(const uint8_t*); // 0x14194B150
extern void sub_141A3B3F0(uintptr_t*, uint32_t); // 0x141A3B3F0
extern void sub_141A3C660(uintptr_t*, uint32_t); // 0x141A3C660
extern uint8_t g_data_142820810[]; // 0x142820810
extern uint8_t g_data_142820858[]; // 0x142820858
extern uint8_t g_data_1428208A0[]; // 0x1428208A0
extern uint8_t g_data_142BC00A0[]; // 0x142BC00A0
extern uint8_t g_data_142BC00B8[]; // 0x142BC00B8
extern uint8_t g_data_142BC00C0[]; // 0x142BC00C0
}

namespace wow {

struct DualLinkNode_w376 {
    DualLinkNode_w376* prevA;
    DualLinkNode_w376* nextA;
    DualLinkNode_w376* prevB;
    DualLinkNode_w376* nextB;
    uint64_t           val20;
};
static_assert(offsetof(DualLinkNode_w376, prevB) == 0x10, "prevB");
static_assert(offsetof(DualLinkNode_w376, val20) == 0x20, "val20");

// 0x14194B5C0 (183B) - UI_CreateTypedWidget
void* UI_CreateTypedWidget_w376(void*, uintptr_t* out, uint32_t arg, const uint8_t* cfg) {
    using GetTypeFn = int8_t(__fastcall*)(const uint8_t*);
    using InitFn    = void(__fastcall*)(uintptr_t*, uint32_t);

    switch (reinterpret_cast<GetTypeFn>(&sub_14194B150)(cfg + 0x18)) {
    case 1:
        reinterpret_cast<InitFn>(&sub_141A3B3F0)(out, arg);
        *out = reinterpret_cast<uintptr_t>(g_data_142820858);
        return out;
    case 2:
        reinterpret_cast<InitFn>(&sub_141A3C660)(out, arg);
        return out;
    case 3:
        reinterpret_cast<InitFn>(&sub_141A3B3F0)(out, arg);
        *out = reinterpret_cast<uintptr_t>(g_data_142820810);
        return out;
    case 4:
        reinterpret_cast<InitFn>(&sub_141A3B3F0)(out, arg);
        *out = reinterpret_cast<uintptr_t>(g_data_1428208A0);
        return out;
    default:
        return nullptr;
    }
}

// 0x14194B680 (219B) - UI_DrainDualLinkList
void UI_DrainDualLinkList_w376() {
    using ReleaseFn = void(__fastcall*)(void*);

    auto** headSlot = reinterpret_cast<DualLinkNode_w376**>(g_data_142BC00B8);
    auto* countSlot = reinterpret_cast<int32_t*>(g_data_142BC00C0);
    void* mgr = reinterpret_cast<void*>(g_data_142BC00A0);

    while (true) {
        DualLinkNode_w376* node = *headSlot;
        if (!node || (reinterpret_cast<uintptr_t>(node) & 1) != 0) {
            break;
        }
        DualLinkNode_w376* prevA = node->prevA;
        if (prevA) {
            uintptr_t n = reinterpret_cast<uintptr_t>(node->nextA);
            if (n && (n & 1) == 0) {
                int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node))
                              - static_cast<int32_t>(reinterpret_cast<uintptr_t>(prevA->nextA));
                *reinterpret_cast<DualLinkNode_w376**>(
                    reinterpret_cast<uint8_t*>(node->nextA) + off) = prevA;
            } else {
                *reinterpret_cast<DualLinkNode_w376**>(n & ~static_cast<uintptr_t>(1)) = prevA;
            }
            prevA->nextA = node->nextA;
            node->prevA = nullptr;
            node->nextA = nullptr;
        }
        DualLinkNode_w376* prevB = node->prevB;
        if (prevB) {
            uintptr_t n = reinterpret_cast<uintptr_t>(node->nextB);
            if (n && (n & 1) == 0) {
                int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node) + 0x10)
                              - static_cast<int32_t>(reinterpret_cast<uintptr_t>(prevB->nextA));
                *reinterpret_cast<DualLinkNode_w376**>(
                    reinterpret_cast<uint8_t*>(node->nextB) + off) = prevB;
            } else {
                *reinterpret_cast<DualLinkNode_w376**>(n & ~static_cast<uintptr_t>(1)) = prevB;
            }
            prevB->nextA = node->nextB;
            node->prevB = nullptr;
            node->nextB = nullptr;
        }
        node->val20 = 0;
        --(*countSlot);
        auto* vt = *reinterpret_cast<uintptr_t**>(mgr);
        reinterpret_cast<ReleaseFn>(vt[0])(mgr);
    }
}

} // namespace wow
