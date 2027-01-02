#include "wow/ui.h"

namespace {

struct WidgetChildVtable {
    void (*destroy)(void* self, uint32_t flags);
};

struct WidgetChild {
    WidgetChildVtable* vtable;
};

struct FrameWidget {
    void* vtable0;
    uint8_t pad08[0x20];
    void* vtable1;
    uint8_t pad30[0x1A8];
    void* vtable2;
    uint8_t pad1E0[0x140];
    void* resA;
    void* resB;
    void* resC;
    uint8_t pad338[0x18];
    WidgetChild* child;
};

} // namespace

// 0x1428123C8
extern uint8_t g_widgetVtable0_1428123C8[];
// 0x1428125E0
extern uint8_t g_widgetVtable1_1428125E0[];
// 0x1428126C8
extern uint8_t g_widgetVtable2_1428126C8[];
// 0x1431EFC18
extern uint8_t g_widgetPool_1431EFC18[];

// 0x1414C5880
extern "C" void sub_1414C5880(void** slot, bool release);
// 0x1408E81A0
extern "C" void sub_1408E81A0(void* obj);
// 0x142362B20
extern "C" void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b);
// 0x1401FE520
extern "C" void sub_1401FE520(const void* ptr);

// 0x1418b17d0 (196B) - ui_destroy_frame_widget
extern "C" void* sub_1418B17D0(void* rawWidget, uint32_t flags) {
    auto* widget = static_cast<FrameWidget*>(rawWidget);
    widget->vtable0 = g_widgetVtable0_1428123C8;
    widget->vtable1 = g_widgetVtable1_1428125E0;
    widget->vtable2 = g_widgetVtable2_1428126C8;
    if (widget->child != nullptr) {
        widget->child->vtable->destroy(widget->child, 1u);
    }
    sub_1414C5880(&widget->resA, true);
    sub_1414C5880(&widget->resB, true);
    sub_1414C5880(&widget->resC, true);
    sub_1408E81A0(widget);
    if ((flags & 1u) != 0) {
        if ((flags & 4u) != 0) {
            sub_1401FE520(widget);
        } else {
            sub_142362B20(g_widgetPool_1431EFC18, widget, 0u, 0u);
        }
    }
    return widget;
}
