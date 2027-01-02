#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

namespace {
template <typename PtrT>
static inline PtrT memberPtr(void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<uint8_t*>(base) + byteOff);
}
template <typename PtrT>
static inline PtrT memberPtr(const void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<const uint8_t*>(base) + byteOff);
}
} // namespace

extern "C" {
extern const uintptr_t g_ui_widget_vtbl_1425E5A90[];
void sub_1405B78A0(void* cfg);
void sub_1414C5880(void** slot, uint8_t deleteOld);
void* sub_1414C1EA0(void* parent, uint64_t flags, void* cfg, uint32_t count, uint32_t mode, uint8_t extra);
}

// 0x14185C040 (169B) - ui_replace_child_widget_14185C040
extern "C" uint32_t ui_replace_child_widget_14185C040(uint8_t* frame, void* parent) {
    auto** slot = memberPtr<void**>(frame, 0x440);
    if (*slot != nullptr) {
        sub_1414C5880(slot, 1u);
        *slot = nullptr;
    }
    struct WidgetCfg { const void* vtbl; void* head; void* tail; uint64_t aux; uint32_t count; } cfg{};
    cfg.vtbl = &g_ui_widget_vtbl_1425E5A90[0];
    cfg.head = &cfg.head;
    cfg.tail = &cfg.head;
    *slot = sub_1414C1EA0(parent, 0x82001ull, &cfg, 1u, 1u, 0u);
    sub_1405B78A0(&cfg);
    return 1u;
}

// 0x14185C100 (169B) - ui_replace_child_widget_14185C100
extern "C" uint32_t ui_replace_child_widget_14185C100(uint8_t* frame, void* parent) {
    auto** slot = memberPtr<void**>(frame, 0x448);
    if (*slot != nullptr) {
        sub_1414C5880(slot, 1u);
        *slot = nullptr;
    }
    struct WidgetCfg { const void* vtbl; void* head; void* tail; uint64_t aux; uint32_t count; } cfg{};
    cfg.vtbl = &g_ui_widget_vtbl_1425E5A90[0];
    cfg.head = &cfg.head;
    cfg.tail = &cfg.head;
    *slot = sub_1414C1EA0(parent, 0x82001ull, &cfg, 1u, 1u, 0u);
    sub_1405B78A0(&cfg);
    return 1u;
}

// 0x14185C1D0 (169B) - ui_replace_child_widget_14185C1D0
extern "C" uint32_t ui_replace_child_widget_14185C1D0(uint8_t* frame, void* parent) {
    auto** slot = memberPtr<void**>(frame, 0x458);
    if (*slot != nullptr) {
        sub_1414C5880(slot, 1u);
        *slot = nullptr;
    }
    struct WidgetCfg { const void* vtbl; void* head; void* tail; uint64_t aux; uint32_t count; } cfg{};
    cfg.vtbl = &g_ui_widget_vtbl_1425E5A90[0];
    cfg.head = &cfg.head;
    cfg.tail = &cfg.head;
    *slot = sub_1414C1EA0(parent, 0x82001ull, &cfg, 1u, 1u, 0u);
    sub_1405B78A0(&cfg);
    return 1u;
}

// 0x14185CF90 (169B) - ui_replace_child_widget_14185CF90
extern "C" uint32_t ui_replace_child_widget_14185CF90(uint8_t* frame, void* parent) {
    auto** slot = memberPtr<void**>(frame, 0x420);
    if (*slot != nullptr) {
        sub_1414C5880(slot, 1u);
        *slot = nullptr;
    }
    struct WidgetCfg { const void* vtbl; void* head; void* tail; uint64_t aux; uint32_t count; } cfg{};
    cfg.vtbl = &g_ui_widget_vtbl_1425E5A90[0];
    cfg.head = &cfg.head;
    cfg.tail = &cfg.head;
    *slot = sub_1414C1EA0(parent, 0x82001ull, &cfg, 1u, 1u, 0u);
    sub_1405B78A0(&cfg);
    return 1u;
}

// 0x14185D040 (169B) - ui_replace_child_widget_14185D040
extern "C" uint32_t ui_replace_child_widget_14185D040(uint8_t* frame, void* parent) {
    auto** slot = memberPtr<void**>(frame, 0x418);
    if (*slot != nullptr) {
        sub_1414C5880(slot, 1u);
        *slot = nullptr;
    }
    struct WidgetCfg { const void* vtbl; void* head; void* tail; uint64_t aux; uint32_t count; } cfg{};
    cfg.vtbl = &g_ui_widget_vtbl_1425E5A90[0];
    cfg.head = &cfg.head;
    cfg.tail = &cfg.head;
    *slot = sub_1414C1EA0(parent, 0x82001ull, &cfg, 1u, 1u, 0u);
    sub_1405B78A0(&cfg);
    return 1u;
}

// 0x14185D110 (169B) - ui_replace_child_widget_14185D110
extern "C" uint32_t ui_replace_child_widget_14185D110(uint8_t* frame, void* parent) {
    auto** slot = memberPtr<void**>(frame, 0x428);
    if (*slot != nullptr) {
        sub_1414C5880(slot, 1u);
        *slot = nullptr;
    }
    struct WidgetCfg { const void* vtbl; void* head; void* tail; uint64_t aux; uint32_t count; } cfg{};
    cfg.vtbl = &g_ui_widget_vtbl_1425E5A90[0];
    cfg.head = &cfg.head;
    cfg.tail = &cfg.head;
    *slot = sub_1414C1EA0(parent, 0x82001ull, &cfg, 1u, 1u, 0u);
    sub_1405B78A0(&cfg);
    return 1u;
}
