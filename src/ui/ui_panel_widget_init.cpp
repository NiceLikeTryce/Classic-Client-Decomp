// 0x141A10750 (102B) - UiPanelStateClear
// 0x141A107C0 (302B) - UiCompositeWidgetInit
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_140249830(void* map); // 0x140249830
extern void sub_140500610(void* dst, int val, size_t sz); // 0x140500610
extern void sub_140B1B740(void* obj); // 0x140B1B740
extern void sub_140C4A6E0(void* obj); // 0x140C4A6E0
extern void sub_140C57E40(void* obj); // 0x140C57E40
}

namespace {

struct UiPanelSlot {
    uint32_t tag;
    uint32_t pad04;
    uint64_t low;
    uint64_t high;
    uint64_t ptrA;
    uint64_t ptrB;
};
static_assert(sizeof(UiPanelSlot) == 0x28, "UiPanelSlot");

struct UiPanelState {
    uint32_t header;
    uint8_t body[0x210];
    uint32_t pad214;
    uint8_t map[0x20];
    uint32_t count;
    uint32_t pad23C;
    UiPanelSlot slots[2];
};
static_assert(offsetof(UiPanelState, map) == 0x218, "UiPanelState::map");
static_assert(offsetof(UiPanelState, slots) == 0x240, "UiPanelState::slots");

struct UiSubWidget {
    uint8_t head[8];
    uint8_t inner[0x20];
    uint8_t active;
    uint8_t pad29[0x4F];
};
static_assert(sizeof(UiSubWidget) == 0x78, "UiSubWidget");

struct UiCompositeWidget {
    uint32_t flags;
    uint8_t block[0x68];
    uint32_t pad6C;
    UiSubWidget items[3];
    uint8_t middle[0x40];
    uint64_t handle;
    uint64_t pairA[2];
    uint64_t pairB[2];
    uint64_t owner;
    int32_t idxA;
    uint8_t enabled;
    uint8_t pad24D[3];
    uint64_t extraA;
    uint64_t extraB;
    uint32_t mode;
    uint32_t state;
    int32_t idxB;
    uint16_t flagsEnd;
    uint16_t pad26E;
    uint8_t tail;
};
static_assert(offsetof(UiCompositeWidget, items) == 0x70, "UiCompositeWidget::items");
static_assert(offsetof(UiCompositeWidget, middle) == 0x1D8, "UiCompositeWidget::middle");
static_assert(offsetof(UiCompositeWidget, tail) == 0x270, "UiCompositeWidget::tail");

} // namespace

// 0x141A10750 (102B) - UiPanelStateClear
extern "C" void UiPanelStateClear(UiPanelState* st) {
    sub_140500610(st->body, 0, 0x210);
    st->header = 0;
    sub_140249830(st->map);
    st->count = 0;
    for (int i = 0; i < 2; ++i) {
        st->slots[i].tag = 0;
        st->slots[i].low = 0;
        st->slots[i].high = 0;
        st->slots[i].ptrA = 0;
        st->slots[i].ptrB = 0;
    }
}

// 0x141A107C0 (302B) - UiCompositeWidgetInit
extern "C" void UiCompositeWidgetInit(UiCompositeWidget* w) {
    w->flags = 0;
    sub_140500610(w->block, 0, sizeof(w->block));
    for (int i = 0; i < 3; ++i) {
        if (w->items[i].active) {
            sub_140B1B740(w->items[i].inner);
            sub_140C4A6E0(&w->items[i]);
        }
    }
    sub_140C57E40(w->middle);
    w->pairA[0] = 0;
    w->pairA[1] = 0;
    w->handle = 0;
    w->pairB[0] = 0;
    w->pairB[1] = 0;
    w->owner = 0;
    w->idxA = -1;
    w->enabled = 0;
    w->extraA = 0;
    w->extraB = 0;
    w->mode = 0;
    w->state = 1;
    w->idxB = -1;
    w->flagsEnd = 0;
    sub_140B1B740(&w->tail);
}
