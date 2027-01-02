#include "wow/ui.h"

struct PanelEntryItem {
    const char* label;   // 0x00
    uint8_t pad08[0x48];
    uint8_t isVisible;   // 0x50
    uint8_t isDisabled;  // 0x51
    uint8_t pad52[0x06];
};

struct PanelEntryList {
    PanelEntryItem* items;
    size_t count;
};

struct PanelContainer {
    uint16_t stateFlags; // 0x00
    uint8_t dirtyFlags;  // 0x02
    uint8_t pad03[0x0D];
    uint8_t listData[8]; // 0x10
    uint64_t entryCount; // 0x18
};

extern void* g_activePanelWidget_1431F03E0; // 0x1431F03E0

// 0x1418E6B80
extern "C" void sub_1418E6B80(void* listData, const PanelEntryList* entries);
// 0x1406CAFB0
extern "C" void sub_1406CAFB0(void* widget);
// 0x1406CE260
extern "C" void sub_1406CE260(void* a, const char* b, uint8_t c, uint32_t d, uint8_t e, uint8_t f);
// 0x1418E6F30
extern "C" void sub_1418E6F30(PanelContainer* panel, void* context);
// 0x1418E6FF0
extern "C" void sub_1418E6FF0(PanelContainer* panel, void* context);

// 0x1418e7f80 (224B) - ui_update_panel_entries
extern "C" void sub_1418E7F80(PanelContainer* panel, void* context, const PanelEntryList* entries) {
    uint8_t wasInitialized = panel->dirtyFlags & 1u;
    if (wasInitialized != 0 && panel->entryCount != 0) {
        panel->stateFlags |= 1u;
        sub_1418E6B80(panel->listData, entries);
        void* widget = g_activePanelWidget_1431F03E0;
        for (size_t i = 0; i < entries->count; ++i) {
            const PanelEntryItem& item = entries->items[i];
            if (item.isVisible == 0 || widget == nullptr) {
                continue;
            }
            if (item.isDisabled != 0) {
                sub_1406CAFB0(widget);
            } else {
                sub_1406CE260(widget, item.label, true, 0, 0, 1);
            }
        }
        return;
    }

    panel->stateFlags |= 1u;
    sub_1418E6B80(panel->listData, entries);
    if (wasInitialized == 0) {
        panel->dirtyFlags |= 1u;
        sub_1418E6F30(panel, context);
        sub_1418E6FF0(panel, context);
    }
}
