#include "wow/ui.h"

struct WorldRegionWidget {
    void* vtable;        // 0x00
    uint32_t flags;      // 0x08
    uint8_t baseData[0xA4];
    uint64_t slotB0;     // 0xB0
    uint64_t slotB8;     // 0xB8
    uint64_t slotC0;     // 0xC0
    uint64_t slotC8;     // 0xC8
    uint64_t slotD0;     // 0xD0
    uint32_t slotD8;     // 0xD8
    int32_t indexDC;     // 0xDC
    float vecE0[4];      // 0xE0
    uint64_t slotF0;     // 0xF0
    int32_t indexF8;     // 0xF8
    uint32_t maskFC;     // 0xFC
    uint32_t slot100;    // 0x100
    uint32_t colorA;     // 0x104
    uint32_t colorB;     // 0x108
    uint32_t colorC;     // 0x10C
    uint32_t colorD;     // 0x110
    float scaleA;        // 0x114
    float scaleB;        // 0x118
    uint32_t pad11C;
    uint64_t slot120;    // 0x120
    uint8_t byte128;     // 0x128
    uint8_t flags129;    // 0x129
    uint8_t pad12A[0x02];
    uint64_t slot12C;    // 0x12C
    uint32_t slot134;    // 0x134
};

extern void* g_regionWidgetVtable_142830468; // 0x142830468

// 0x141A6EEA0
extern "C" void sub_141A6EEA0(WorldRegionWidget* widget);

// 0x141a84460 (227B) - ui_init_world_region_widget
extern "C" WorldRegionWidget* sub_141A84460(WorldRegionWidget* widget) {
    sub_141A6EEA0(widget);
    widget->vtable = &g_regionWidgetVtable_142830468;
    widget->slotB0 = 0;
    widget->slotB8 = 0;
    widget->slotC0 = 0;
    widget->slotC8 = 0;
    widget->slot120 = 0;
    widget->slot12C = 0;
    widget->slot134 = 0;
    for (int i = 0; i < 4; ++i) {
        widget->vecE0[i] = 0.0f;
    }
    widget->flags129 &= 0xFEu;
    widget->flags |= 0x40u;
    widget->slotF0 = 0;
    widget->slotD0 = 0;
    widget->slotD8 = 0;
    widget->indexDC = -1;
    widget->indexF8 = -1;
    widget->maskFC = 0xFFFF0000u;
    widget->colorD = 0xFFu;
    widget->colorA = 0xFFu;
    widget->colorC = 0xFFu;
    widget->colorB = 0xFFu;
    widget->scaleA = 1.0f;
    widget->scaleB = 1.0f;
    widget->pad11C = 0;
    widget->slot100 = 0;
    widget->byte128 = 0;
    return widget;
}
