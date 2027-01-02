// 0x14166a9d0 (472B) - ui_sort_autocomplete_name_list  [real=0x14166a9d0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct AutoCompleteLink {
    AutoCompleteLink* prev;
    AutoCompleteLink* next;
};

struct AutoCompleteListHead {
    int32_t linkOffset;
    uint32_t pad04;
    AutoCompleteLink sentinel;
};

extern int32_t g_autoCompleteCount;
extern uint8_t g_autoCompleteDirty;
extern AutoCompleteListHead g_autoCompleteList;

void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_14051D3D0(void* base, size_t count, size_t elemSize,
                   int32_t (*cmp)(const void*, const void*));
int32_t sub_141668110(const void* a, const void* b);
}

namespace {

static_assert(offsetof(AutoCompleteListHead, sentinel) == 0x08, "sentinel offset");

static uint32_t calc_array_capacity(uint32_t count) {
    if (count >= 0x20u) {
        const uint32_t rem = count % 0x20u;
        return rem == 0 ? count : count + (0x20u - rem);
    }
    uint32_t cap = count;
    uint32_t prev = count - 1u;
    while (prev != 0) {
        cap = prev;
        prev &= prev - 1u;
    }
    return cap < 1u ? 1u : cap;
}

static void unlink_node(AutoCompleteLink* link) {
    if (!link->prev) {
        return;
    }
    const uintptr_t rawNext = reinterpret_cast<uintptr_t>(link->next);
    AutoCompleteLink** prevSlot = nullptr;
    if ((rawNext & 1u) == 0 && link->next != nullptr) {
        const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link))
                            - static_cast<int32_t>(reinterpret_cast<uintptr_t>(link->prev->next));
        prevSlot = reinterpret_cast<AutoCompleteLink**>(
            reinterpret_cast<uint8_t*>(link->next) + delta);
    } else {
        prevSlot = reinterpret_cast<AutoCompleteLink**>(rawNext & ~uintptr_t(1));
    }
    *prevSlot = link->prev;
    link->prev->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

static void push_front_node(AutoCompleteListHead* head, AutoCompleteLink* link) {
    link->prev = reinterpret_cast<AutoCompleteLink*>(&head->linkOffset);
    link->next = head->sentinel.next;

    const uintptr_t rawNext = reinterpret_cast<uintptr_t>(head->sentinel.next);
    AutoCompleteLink** slot = nullptr;
    if ((rawNext & 1u) == 0 && head->sentinel.next != nullptr) {
        if (head->linkOffset < 0) {
            const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&head->linkOffset))
                                - static_cast<int32_t>(reinterpret_cast<uintptr_t>(
                                      reinterpret_cast<uint8_t*>(head) + head->linkOffset));
            slot = reinterpret_cast<AutoCompleteLink**>(
                reinterpret_cast<uint8_t*>(head->sentinel.next) + delta);
        } else {
            slot = reinterpret_cast<AutoCompleteLink**>(rawNext & ~uintptr_t(1));
        }
    } else {
        slot = reinterpret_cast<AutoCompleteLink**>(rawNext & ~uintptr_t(1));
    }
    *slot = link;
    head->sentinel.next = link;
}

} // namespace

void ui_sort_autocomplete_name_list() {
    const int32_t count = g_autoCompleteCount;
    AutoCompleteLink** nodes = nullptr;

    if (count != 0) {
        const uint32_t cap = calc_array_capacity(static_cast<uint32_t>(count));
        if (cap != 0) {
            static const char kTypeTag[] =
                ".?AV?$TSFixedArray@PEAUAUTOCOMPLETE_NAMENODE@CGAutoCompleteName@@$07@@";
            nodes = static_cast<AutoCompleteLink**>(
                sub_14020B0A0(static_cast<size_t>(cap) * sizeof(AutoCompleteLink*), 8, kTypeTag, -7, 0));
        }
    }

    AutoCompleteLink* cursor = g_autoCompleteList.sentinel.next;
    int32_t idx = 0;
    while (cursor != nullptr && (reinterpret_cast<uintptr_t>(cursor) & 1u) == 0) {
        nodes[idx++] = cursor;
        cursor = cursor->next;
    }

    sub_14051D3D0(nodes, static_cast<size_t>(count), sizeof(AutoCompleteLink*), sub_141668110);

    for (int32_t i = count - 1; i >= 0; --i) {
        AutoCompleteLink* link = nodes[i];
        unlink_node(link);
        push_front_node(&g_autoCompleteList, link);
    }

    g_autoCompleteDirty = 0;
    if (nodes) {
        static const char kTypeTag[] =
            ".?AV?$TSFixedArray@PEAUAUTOCOMPLETE_NAMENODE@CGAutoCompleteName@@$07@@";
        sub_14020B190(nodes, kTypeTag, -2, 0);
    }
}
