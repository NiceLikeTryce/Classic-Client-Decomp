// 0x141676dc0 (276B) - ui_set_tracked_category_flag  [real=0x141676dc0]
// Matches 0x141676dc0: toggles a bit in the tracked category mask, registers/unregisters the callback node, and updates or releases the CVar.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiCallbackList {
    uint8_t pad00[0x68];
    void** items;
    uint32_t count;
};
static_assert(offsetof(UiCallbackList, items) == 0x68, "items offset");
static_assert(offsetof(UiCallbackList, count) == 0x70, "count offset");

struct UiTrackedMaskState {
    uint32_t low;
    uint32_t mask;
    uint32_t tail;
};

} // namespace

extern "C" void sub_14166F650();
extern "C" void sub_1416732B0(UiCallbackList* list, void* node);
extern "C" void sub_141673A90(UiCallbackList* list, uint32_t index);
extern "C" void sub_1406CAFB0(void* cvar);
extern "C" void sub_1406CE1F0(void* cvar, uint32_t value, uint8_t flagA, uint32_t arg3, uint8_t flagB, uint8_t flagC);

extern "C" UiTrackedMaskState g_ui_tracked_mask_state;
extern "C" UiCallbackList* g_ui_tracked_cb_list;
extern "C" uint8_t g_ui_tracked_cb_node[];
extern "C" void* g_ui_tracked_cvar;

extern "C" void ui_set_tracked_category_flag(uint32_t bitIndex, uint8_t enable) {
    sub_14166F650();

    uint32_t mask = g_ui_tracked_mask_state.mask;
    if (enable != 0u) {
        mask |= (1u << (bitIndex & 31u));
        g_ui_tracked_mask_state.mask = mask;
        if (g_ui_tracked_cb_list != nullptr) {
            sub_1416732B0(g_ui_tracked_cb_list, g_ui_tracked_cb_node);
        }
    } else {
        mask &= ~(1u << (bitIndex & 31u));
        g_ui_tracked_mask_state.mask = mask;
        UiCallbackList* list = g_ui_tracked_cb_list;
        if (list != nullptr) {
            uint32_t count = list->count;
            uint32_t foundIdx = count;
            for (uint32_t i = 0; i < count; ++i) {
                uint32_t idx = count - i - 1u;
                if (list->items[idx] == g_ui_tracked_cb_node) {
                    foundIdx = idx;
                    break;
                }
            }
            if (foundIdx < list->count) {
                sub_141673A90(list, foundIdx);
            }
        }
    }

    if (mask == 0xFFFFFFFFu) {
        sub_1406CAFB0(g_ui_tracked_cvar);
        return;
    }
    sub_1406CE1F0(g_ui_tracked_cvar, mask, 1u, 0u, 0u, 1u);
}
