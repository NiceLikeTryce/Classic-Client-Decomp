#include "wow/ui.h"
#include <cstdint>

extern "C" {
void sub_1403E2200(void* subObj);
void sub_14020B190(void* ptr, const char* file, int32_t line, int32_t flags);
void sub_140255FC0(void* list);
}

namespace {

struct IntrusiveLink {
    IntrusiveLink* prev;
    IntrusiveLink* next;
};

struct WeatherPacketList {
    uint8_t listA[0x08];
    IntrusiveLink freeHead;
    uint32_t activeCount;
    uint32_t freeCount;
    uint8_t pad20[0x08];
    uint8_t listB[0x08];
    uint8_t pad30[0x08];
    void* activeHead;
};

inline void unlink_node(IntrusiveLink* node) {
    IntrusiveLink* prev = node->prev;
    if (prev == nullptr) {
        return;
    }
    IntrusiveLink* next = node->next;
    IntrusiveLink* target;
    if ((reinterpret_cast<uintptr_t>(next) & 1u) != 0 || next == nullptr) {
        target = reinterpret_cast<IntrusiveLink*>(reinterpret_cast<uintptr_t>(next) & ~uintptr_t(1));
    } else {
        const int32_t delta = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(node) - reinterpret_cast<uintptr_t>(prev->next));
        target = reinterpret_cast<IntrusiveLink*>(reinterpret_cast<intptr_t>(next) + delta);
    }
    target->prev = prev;
    prev->next = next;
    node->prev = nullptr;
    node->next = nullptr;
}

inline void destroy_weather_packet_list(
    WeatherPacketList* list,
    size_t tailOffset,
    const char* freeTag) {
    uintptr_t rawActive = reinterpret_cast<uintptr_t>(list->activeHead);
    IntrusiveLink* node = ((rawActive & 1u) != 0 || rawActive == 0)
        ? nullptr
        : static_cast<IntrusiveLink*>(list->activeHead);

    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
        IntrusiveLink* next = node->next;
        --list->activeCount;
        ++list->freeCount;
        unlink_node(node);
        IntrusiveLink* freeHead = &list->freeHead;
        node->prev = freeHead;
        node->next = freeHead->next;
        freeHead->next = node;
        list->freeHead.prev = node;
        node = next;
    }

    uintptr_t rawFree = reinterpret_cast<uintptr_t>(list->freeHead.next);
    node = ((rawFree & 1u) != 0 || rawFree == 0)
        ? nullptr
        : list->freeHead.next;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
        IntrusiveLink* next = node->next;
        sub_1403E2200(reinterpret_cast<uint8_t*>(node) + tailOffset);
        unlink_node(node);
        sub_14020B190(node, freeTag, -2, 0);
        node = next;
    }

    sub_140255FC0(list->listB);
    sub_140255FC0(list);
}

constexpr const char* kRainTag =
    ".?AV?$TSList@U?$Packet@UPatter@Rain@@$0EAA@$02$0BM@@@V?$TSGetLink@U?$Packet@UPatter@Rain@@$0EAA@";
constexpr const char* kSandTag =
    ".?AV?$TSList@U?$Packet@UGrain@Sand@@$0BIAA@$00$0CA@@@V?$TSGetLink@U?$Packet@UGrain@Sand@@$0BIAA@";

} // namespace

// 0x141a937f0 (348B) - ui_destroy_rain_packet_list
void ui_destroy_rain_packet_list(WeatherPacketList* list) {
    destroy_weather_packet_list(list, 0x7030, kRainTag);
}

// 0x141a93690 (348B) - ui_destroy_sand_packet_list
void ui_destroy_sand_packet_list(WeatherPacketList* list) {
    destroy_weather_packet_list(list, 0x30030, kSandTag);
}
