// 0x1418173f0 (262B) - ui_refresh_tracked_guid_count  [real=0x1418173f0]
// Matches 0x1418173f0: refreshes tracked GUID slots, counts active entries, and fires an event notification when enabled.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UiGuid128) == 0x10, "UiGuid128 size");

} // namespace

extern "C" void sub_1418175D0();
extern "C" void sub_141816EC0(void* outName);
extern "C" uint8_t sub_1410C70E0(uint32_t arg0, const char* key, uint32_t arg2, const void* outName);
extern "C" void sub_14181F550(uint32_t arg0, int32_t count);

extern "C" UiGuid128 g_ui_tracked_guids[9];
extern "C" uint8_t g_ui_tracked_guids_dirty;
extern "C" int32_t g_ui_tracked_guids_enabled;
extern "C" char g_ui_tracked_guids_event_key[];

extern "C" void ui_refresh_tracked_guid_count() {
    sub_1418175D0();

    UiGuid128 snapshot[9]{};
    for (int32_t i = 0; i < 9; ++i) {
        snapshot[i] = g_ui_tracked_guids[i];
    }

    int32_t activeCount = 0;
    for (int32_t i = 0; i < 9; ++i) {
        if (static_cast<uint8_t>(snapshot[i].hi >> 58) != 0u) {
            ++activeCount;
        }
    }

    if (activeCount <= 0) {
        return;
    }

    g_ui_tracked_guids_dirty = 1u;
    if (g_ui_tracked_guids_enabled == 0) {
        return;
    }

    uint8_t nameBuf[0x10]{};
    sub_141816EC0(nameBuf);
    if (sub_1410C70E0(0u, g_ui_tracked_guids_event_key, 0u, nameBuf) != 0u) {
        sub_14181F550(0u, activeCount);
    }
}
