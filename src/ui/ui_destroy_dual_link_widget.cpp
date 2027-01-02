#include "wow/ui.h"

namespace {

struct DualWidgetLink {
    DualWidgetLink* next;
    uintptr_t prevTagged;
};

struct DualLinkWidget {
    void* vtable;
    uint8_t pad08[0xE8];
    DualWidgetLink linkA;
    uint8_t pad100[0x50];
    DualWidgetLink linkB;
};

static inline void UnlinkWidgetNode(DualWidgetLink* link) {
    if (link->next == nullptr) {
        return;
    }
    uintptr_t prevVal = link->prevTagged;
    DualWidgetLink** prevNext = nullptr;
    if ((prevVal & 1u) == 0 && prevVal != 0) {
        int32_t relOff = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) -
            static_cast<uintptr_t>(*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(link->next) + 8)));
        prevNext = reinterpret_cast<DualWidgetLink**>(prevVal + relOff);
    } else {
        prevNext = reinterpret_cast<DualWidgetLink**>(prevVal & ~static_cast<uintptr_t>(1u));
    }
    *prevNext = link->next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(link->next) + 8) = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x1428326B8
extern uint8_t g_dualLinkWidgetVtable_1428326B8[];

// 0x140996490
extern "C" void sub_140996490(void* member);
// 0x141A6EF30
extern "C" void sub_141A6EF30(void* widget);

// 0x141b2ba60 (191B) - ui_destroy_dual_link_widget
extern "C" void sub_141B2BA60(void* rawWidget) {
    auto* widget = static_cast<DualLinkWidget*>(rawWidget);
    widget->vtable = g_dualLinkWidgetVtable_1428326B8;
    UnlinkWidgetNode(&widget->linkB);
    UnlinkWidgetNode(&widget->linkA);
    sub_140996490(static_cast<uint8_t*>(rawWidget) + 0xB0);
    sub_141A6EF30(widget);
}
