#include "wow/ui.h"

#include <cstdint>

extern "C" {
float sub_14097AA90();                                                                          // 0x14097AA90
float sub_14097AB10();                                                                          // 0x14097AB10
void sub_141B5ED00(void* mgr, std::int32_t* counts, void* lists, void* node, void* a, void* b); // 0x141B5ED00
void sub_1402560A0(void* list);                                                                 // 0x1402560A0
}

// ui 0x141AE9380 (728B): step active fade timers on an intrusive list and unlink expired or transitioned items.
namespace {

struct IntrusiveNode {
    IntrusiveNode* next;
    std::uintptr_t prev_encoded;
};

struct IntrusiveList {
    std::int32_t link_offset;
    std::int32_t pad04;
    IntrusiveNode sentinel;
};

struct ListHeader {
    std::uint8_t pad00[0x20];
    std::int32_t link_offset;
    std::uint8_t pad24[0x0C];
    std::uint8_t* first;
};

struct FadeExtra {
    std::uint8_t pad000[0x360];
    std::uint8_t slot_a[0x40];
    std::uint8_t slot_b[0x40];
};

struct FadeMgr {
    std::uint8_t pad000[0x410];
    ListHeader* list_hdr;
};

struct FadeOwner {
    std::uint8_t pad00[0x40];
    FadeMgr* mgr;
    FadeExtra* extra;
};

struct TimerItem {
    std::uint8_t pad00[0x10];
    float elapsed;
    float rate;
    float value;
    float max_value;
    float slope;
    float fall_slope;
    float expire_time;
    std::int32_t bucket;
    std::int32_t delta;
    std::uint8_t pad34[0x50 - 0x34];
    IntrusiveNode main_link;
    IntrusiveNode local_link;
};

inline void init_list(IntrusiveList* list) {
    list->link_offset = 0x60;
    list->sentinel.next = &list->sentinel;
    list->sentinel.prev_encoded = reinterpret_cast<std::uintptr_t>(&list->sentinel) | 1ULL;
}

inline void unlink_node(IntrusiveNode* node) {
    IntrusiveNode* next = node->next;
    if (next == nullptr) {
        return;
    }
    std::uintptr_t prev_raw = node->prev_encoded;
    IntrusiveNode** back_ptr = nullptr;
    if ((prev_raw & 1ULL) != 0 || prev_raw == 0) {
        back_ptr = reinterpret_cast<IntrusiveNode**>(prev_raw & ~1ULL);
    } else {
        auto* prev_base = reinterpret_cast<std::uint8_t*>(prev_raw);
        auto* owner = reinterpret_cast<std::uint8_t*>(node);
        std::ptrdiff_t offset = owner - reinterpret_cast<std::uint8_t*>(next);
        back_ptr = reinterpret_cast<IntrusiveNode**>(prev_base + offset);
    }
    *back_ptr = next;
    node->next->prev_encoded = node->prev_encoded;
    node->next = nullptr;
    node->prev_encoded = 0;
}

inline void push_front(IntrusiveList* list, TimerItem* item) {
    auto* node = reinterpret_cast<IntrusiveNode*>(reinterpret_cast<std::uint8_t*>(item) + list->link_offset);
    unlink_node(node);
    IntrusiveNode* head = list->sentinel.next;
    node->next = head;
    node->prev_encoded = head->prev_encoded;
    head->prev_encoded = reinterpret_cast<std::uintptr_t>(item);
    list->sentinel.next = node;
}

} // namespace

// 0x141AE9380 (728B) - ui_step_fade_timers
extern "C" void ui_step_fade_timers_141AE9380(FadeOwner* obj) {
    ListHeader* list_hdr = obj->mgr->list_hdr;
    if (list_hdr == nullptr) {
        return;
    }

    std::uint8_t* first_raw = list_hdr->first;
    if (first_raw == nullptr || (reinterpret_cast<std::uintptr_t>(first_raw) & 1ULL) != 0) {
        return;
    }

    IntrusiveList lists[2]{};
    init_list(&lists[0]);
    init_list(&lists[1]);
    std::int32_t counts[2] = { 0, 0 };

    std::uint8_t* cur = first_raw;
    while (cur != nullptr && (reinterpret_cast<std::uintptr_t>(cur) & 1ULL) == 0) {
        ListHeader* hdr = obj->mgr->list_hdr;
        auto* next = *reinterpret_cast<std::uint8_t**>(cur + hdr->link_offset + 8);
        auto* item = reinterpret_cast<TimerItem*>(cur);

        if (sub_14097AA90() >= item->expire_time) {
            unlink_node(&item->main_link);
        } else {
            item->elapsed += sub_14097AB10() * item->rate;
            const float dt = sub_14097AB10();
            if (item->slope != 0.0f) {
                float v = item->value + item->slope * dt;
                item->value = v;
                if (v > item->max_value) {
                    const float overshoot = (v - item->max_value) / item->slope;
                    item->value = item->max_value;
                    item->slope = 0.0f;
                    v = item->value + (dt - overshoot) * item->fall_slope;
                    item->value = v;
                }
                if (v <= 0.0f) {
                    unlink_node(&item->main_link);
                    cur = next;
                    continue;
                }
            }
            counts[item->bucket] += item->delta;
            push_front(&lists[item->bucket], item);
        }
        cur = next;
    }

    if (counts[0] != 0 || counts[1] != 0) {
        sub_141B5ED00(obj->mgr, counts, lists, obj, obj->extra->slot_a, obj->extra->slot_b);
    }

    sub_1402560A0(&lists[1].sentinel);
    sub_1402560A0(&lists[0].sentinel);
}
