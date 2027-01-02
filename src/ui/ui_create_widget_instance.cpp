#include "wow/ui.h"

namespace {

struct WidgetObj {
    const void* vtable;
    uint64_t idA;
    uint64_t idB;
    uint32_t flags;
    uint32_t pad1C;
    uint64_t slot20;
    uint64_t slot28;
    uint64_t slot30;
    uint64_t slot38;
    uint8_t pad40[0x138];
    uint64_t fields178[9];
    uint8_t subNode[0x10];
};

struct WidgetInit {
    uint8_t pad00[0x08];
    uint64_t idA;
    uint64_t idB;
    uint32_t flags;
};

} // namespace

// 0x1431A6BE0
extern uint8_t g_widgetPool_1431A6BE0[];
// 0x1425F3C40
extern const void* g_widgetBaseVtbl_1425F3C40;
// 0x14278F150
extern const void* g_widgetVtbl_14278F150;

// 0x1416B9420
extern "C" void* sub_1416B9420(void* pool);
// 0x140BDB020
extern "C" void sub_140BDB020(void* subNode);
// 0x140B1CB20
extern "C" void sub_140B1CB20(void* widget, const void* init);
// 0x14109B090
extern "C" void sub_14109B090(void* widget);

// 0x1416b6070 (209B) - ui_create_widget_instance
extern "C" void sub_1416B6070(const void* rawInit) {
    const auto* init = static_cast<const WidgetInit*>(rawInit);
    auto* widget = static_cast<WidgetObj*>(sub_1416B9420(g_widgetPool_1431A6BE0));
    if (widget == nullptr) {
        return;
    }

    widget->vtable = g_widgetBaseVtbl_1425F3C40;
    widget->idA = init->idA;
    widget->idB = init->idB;
    widget->flags = init->flags;
    widget->vtable = g_widgetVtbl_14278F150;
    widget->slot20 = 0;
    widget->slot28 = 0;
    widget->slot30 = 0;
    widget->slot38 = 0;
    for (int i = 0; i < 9; ++i) {
        widget->fields178[i] = 0;
    }
    sub_140BDB020(widget->subNode);
    sub_140B1CB20(widget, init);
    sub_14109B090(widget);
}
