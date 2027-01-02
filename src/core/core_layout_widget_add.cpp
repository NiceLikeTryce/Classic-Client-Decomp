#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i16 = std::int16_t;
using i32 = std::int32_t;

struct LayoutPoint {
    float x;
    float y;
};

struct LayoutWidget {
    u32 id;
    u32 flags;
    LayoutPoint pos;
    LayoutPoint size;
    LayoutPoint clipMin;
    LayoutPoint clipSize;
    u32 color;
    u8 pad2C[0x2C];
    u8 keepPos;
    u8 keepSize;
    u8 pad5A[0x06];
    i32 index;
    i32 serial;
    u8 pad68[0x08];
    LayoutPoint origPos;
    u8 pad78[0x08];
    i16 styleIndex;
    u8 pad82[0x06];
    void* parent;
    u8 pad90[0x88];
    LayoutPoint padMin;
    LayoutPoint padMax;
};

struct LayoutParent {
    u8 pad00[0x0C];
    u32 flags;
    u8 pad10[0xBE];
    u8 dirty;
};

struct LayoutWidgetList {
    i32 count;
    i32 capacity;
    LayoutWidget** items;
};

struct LayoutManager {
    u8 pad00[0x3B0];
    i32 allocCount;
    u8 pad3B4[0x126C];
    const u8* styleTable;
    u8 pad1628[0x47C];
    float boundsMinX;
    float boundsMinY;
    float boundsMaxX;
    float boundsMaxY;
    u8 pad1AB4[0x1DC];
    i32 currentSerial;
    u8 pad1C94[0xA4];
    const u8* focusOwner;
    u8 pad1D40[0x1B8];
    LayoutWidgetList widgets;
};

extern "C" {
void* core_layout_alloc(u32 size, void* heap); // 0x142BDBE50
LayoutWidget* core_layout_widget_ctor(void* mem); // 0x141FCD7C0
void core_layout_widget_init(LayoutWidget* w); // 0x1420006E0
void core_layout_list_reserve(LayoutWidgetList* list, i32 newCap); // 0x142003280
extern LayoutManager* g_core_layout_mgr; // 0x14329D1A8
extern void* g_core_layout_heap; // 0x14329D1B8
}

static float fmin_val(float a, float b) { return (a < b) ? a : b; }
static float fmax_val(float a, float b) { return (a > b) ? a : b; }

// 0x141FCF550 (717B) - Create or update layout widget and expand manager bounds
LayoutWidget* core_layout_widget_add(
    LayoutParent* parent,
    u32 id,
    const LayoutPoint* pos,
    const LayoutPoint* size,
    u32 baseFlags)
{
    LayoutManager* mgr = g_core_layout_mgr;
    u32 flags = baseFlags | 1u;
    if (parent) {
        if (mgr->focusOwner && *reinterpret_cast<LayoutParent* const*>(mgr->focusOwner + 0x408) == parent) {
            flags |= 0xA0u;
        }
        if ((parent->flags & 0x40200u) == 0x40200u) {
            flags |= 0x80u;
        }
        if (parent->flags & 0x1000u) {
            flags |= 0x20u;
        }
    }

    LayoutWidget* found = nullptr;
    for (i32 i = 0; i < mgr->widgets.count; ++i) {
        if (mgr->widgets.items[i]->id == id) {
            found = mgr->widgets.items[i];
            break;
        }
    }

    LayoutWidget* w = found;
    if (w) {
        if (!w->keepPos) w->pos = *pos;
        if (!w->keepSize) w->size = *size;
        w->flags = (w->flags & 0x400u) | flags;
    } else {
        if (mgr) {
            ++mgr->allocCount;
        }
        void* mem = core_layout_alloc(0x138, g_core_layout_heap);
        w = mem ? core_layout_widget_ctor(mem) : nullptr;
        w->id = id;
        w->index = mgr->widgets.count;
        w->origPos = *pos;
        w->pos = *pos;
        w->size = *size;
        w->flags = flags;
        core_layout_widget_init(w);

        if (mgr->widgets.count == mgr->widgets.capacity) {
            i32 need = mgr->widgets.count + 1;
            i32 grow = mgr->widgets.capacity ? (mgr->widgets.capacity + mgr->widgets.capacity / 2) : 8;
            core_layout_list_reserve(&mgr->widgets, (grow > need) ? grow : need);
        }
        mgr->widgets.items[mgr->widgets.count++] = w;

        mgr->boundsMinX = fmin_val(mgr->boundsMinX, w->pos.x);
        mgr->boundsMinY = fmin_val(mgr->boundsMinY, w->pos.y);
        mgr->boundsMaxX = fmax_val(mgr->boundsMaxX, w->pos.x + w->size.x);
        mgr->boundsMaxY = fmax_val(mgr->boundsMaxY, w->pos.y + w->size.y);
        if (w->styleIndex != -1) {
            w->color = *reinterpret_cast<const u32*>(mgr->styleTable + static_cast<i32>(w->styleIndex) * 36 + 0x20);
        }
    }

    w->parent = parent;
    w->serial = mgr->currentSerial;
    w->clipMin.x = w->pos.x + w->padMin.x;
    w->clipMin.y = w->pos.y + w->padMin.y;
    w->clipSize.x = fmax_val(w->size.x - w->padMin.x + w->padMax.x, 0.0f);
    w->clipSize.y = fmax_val(w->size.y - w->padMin.y + w->padMax.y, 0.0f);
    if (parent) {
        parent->dirty = 1;
    }
    return w;
}
