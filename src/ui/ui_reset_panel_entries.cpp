#include "wow/ui.h"

namespace {

struct StringStorage {
    char* data;
    size_t length;
    size_t capacityFlags;
};

struct EntrySlot {
    uint64_t reserved;
    char* data;
    size_t length;
    int64_t capacityFlags;
    uint8_t inlineBuf[16];
};

struct PanelHost {
    uint64_t header;
    void* parent;
    uint8_t pad10[0x18];
    StringStorage primaryText;
    uint8_t pad40[0x10];
    StringStorage secondaryText;
    uint8_t pad68[0x60];
    EntrySlot* entries;
    size_t entryCount;
};

} // namespace

// 0x142BE49A0
extern const char g_defaultAllocTag_142BE49A0[];

// 0x1401FEB10
extern "C" void sub_1401FEB10(void* str, size_t len);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

static inline void ResetPanelCommon(PanelHost* panel, bool skipParentNotify,
                                    void (*resetSub)(uint8_t*),
                                    void (*notifyParent)(void*, PanelHost*)) {
    resetSub(reinterpret_cast<uint8_t*>(panel) + 0x80);

    sub_1401FEB10(&panel->secondaryText, 0);
    panel->secondaryText.data[0] = '\0';
    panel->secondaryText.length = 0;

    sub_1401FEB10(&panel->primaryText, 0);
    panel->primaryText.data[0] = '\0';
    panel->primaryText.length = 0;

    EntrySlot* begin = panel->entries;
    EntrySlot* end = begin + panel->entryCount;
    for (EntrySlot* it = begin; it != end; ++it) {
        if (it->capacityFlags >= 0) {
            sub_14020B190(it->data, g_defaultAllocTag_142BE49A0, -6, 0);
        }
    }
    panel->entryCount = 0;

    if (panel->parent != nullptr && !skipParentNotify) {
        notifyParent(panel->parent, panel);
    }
}

// 0x141752C00
extern "C" void sub_141752C00(uint8_t* subObj);
// 0x14175AB60
extern "C" void sub_14175AB60(void* parent, PanelHost* panel);
// 0x1417DC100
extern "C" void sub_1417DC100(uint8_t* subObj);
// 0x1417DCBC0
extern "C" void sub_1417DCBC0(void* parent, PanelHost* panel);
// 0x141824590
extern "C" void sub_141824590(uint8_t* subObj);
// 0x141825390
extern "C" void sub_141825390(void* parent, PanelHost* panel);

// 0x141747ea0 (210B) - ui_reset_panel_entries_a
extern "C" void sub_141747EA0(PanelHost* panel, bool skipParentNotify) {
    ResetPanelCommon(panel, skipParentNotify, &sub_141752C00, &sub_14175AB60);
}

// 0x1417d9140 (210B) - ui_reset_panel_entries_b
extern "C" void sub_1417D9140(PanelHost* panel, bool skipParentNotify) {
    ResetPanelCommon(panel, skipParentNotify, &sub_1417DC100, &sub_1417DCBC0);
}

// 0x141820c30 (210B) - ui_reset_panel_entries_c
extern "C" void sub_141820C30(PanelHost* panel, bool skipParentNotify) {
    ResetPanelCommon(panel, skipParentNotify, &sub_141824590, &sub_141825390);
}
