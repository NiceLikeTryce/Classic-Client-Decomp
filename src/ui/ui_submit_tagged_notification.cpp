// 0x1418c76b0 (287B) - ui_submit_tagged_notification  [real=0x1418c76b0]
// Matches 0x1418c76b0: builds a notification record with a copied tagged payload, inserts it, refreshes the widget, and releases both payloads.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiTaggedHandle {
    uintptr_t handle;
    uint8_t payload[0x20];
};
static_assert(sizeof(UiTaggedHandle) == 0x28, "UiTaggedHandle size");

struct UiNotificationRecord {
    void* callbackCtx;
    uint16_t flags;
    uint16_t pad0A;
    uint32_t category;
    uint32_t kind;
    uint32_t pad14;
    UiTaggedHandle text;
};
static_assert(offsetof(UiNotificationRecord, category) == 0x0C, "category offset");
static_assert(offsetof(UiNotificationRecord, kind) == 0x10, "kind offset");
static_assert(offsetof(UiNotificationRecord, text) == 0x18, "text offset");

struct UiNotificationWidget {
    uint8_t pad00[0x150];
    uint8_t queue[8];
};
static_assert(offsetof(UiNotificationWidget, queue) == 0x150, "queue offset");

} // namespace

extern "C" void sub_1418C73A0(UiNotificationWidget* widget, uint32_t kind);
extern "C" void sub_1402BED30(void* dst, const void* src);
extern "C" void sub_1418C81E0(void* queue, UiNotificationRecord* record);
extern "C" void sub_1418C48A0(UiNotificationWidget* widget);
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

static void ui_release_tagged_handle(UiTaggedHandle* obj) {
    uintptr_t raw = obj->handle;
    if ((raw & 1u) != 0 && (raw & ~uintptr_t(1)) == 0) {
        return;
    }
    using DtorFn = void (*)(UiTaggedHandle*, uint32_t);
    auto vtbl = *reinterpret_cast<DtorFn**>(obj);
    vtbl[0](obj, 0u);
    raw = obj->handle;
    if ((raw & 1u) != 0) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~uintptr_t(1)), 0, -6, 0);
    }
    obj->handle = 1u;
}

extern "C" void ui_submit_tagged_notification(
    UiNotificationWidget* widget,
    uint32_t category,
    uint32_t kind,
    void* callbackCtx,
    UiTaggedHandle* payload) {
    sub_1418C73A0(widget, kind);

    UiNotificationRecord rec{};
    rec.category = category;
    rec.kind = kind;
    rec.text.handle = 1u;
    if (payload != &rec.text) {
        sub_1402BED30(&rec.text, payload);
    }

    rec.callbackCtx = callbackCtx;
    sub_1418C81E0(widget->queue, &rec);
    sub_1418C48A0(widget);

    ui_release_tagged_handle(&rec.text);
    ui_release_tagged_handle(payload);
}
