#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_14109C190(uint32_t*, uint16_t*); // 0x14109C190
extern uint8_t g_data_1431B8018[]; // 0x1431B8018
extern uint8_t g_data_1431B8040[]; // 0x1431B8040
extern uint8_t g_data_1431B8048[]; // 0x1431B8048
extern uint8_t g_data_1431B8070[]; // 0x1431B8070
extern uint8_t g_data_1431B8078[]; // 0x1431B8078
extern uint8_t g_data_1431B8080[]; // 0x1431B8080
extern uint8_t g_data_1431B8088[]; // 0x1431B8088
extern uint8_t g_data_1431B80B0[]; // 0x1431B80B0
}

namespace wow {

struct TrackIdPair_w275 {
    uint32_t id;
    uint32_t meta;
};
static_assert(sizeof(TrackIdPair_w275) == 8, "TrackIdPair_w275");

static bool removeIdPair_w275(TrackIdPair_w275* arr, uint32_t* countPtr, uint32_t targetId) {
    uint32_t count = *countPtr;
    TrackIdPair_w275* end = arr + count;
    TrackIdPair_w275* dst = arr;
    for (; dst != end; ++dst) {
        if (dst->id == targetId) {
            break;
        }
    }
    if (dst == end) {
        return false;
    }
    for (TrackIdPair_w275* src = dst + 1; src != end; ++src) {
        if (src->id != targetId) {
            *dst++ = *src;
        }
    }
    uint32_t newCount = static_cast<uint32_t>(dst - arr);
    if (newCount != *countPtr) {
        *countPtr = newCount;
        return true;
    }
    return false;
}

// 0x1417C54F0 (278B) - QuestWatch_RemoveTrackedA
void QuestWatch_RemoveTrackedA_w275(uint32_t questId) {
    using NotifyFn = void(__fastcall*)(uint32_t*, uint16_t*);

    bool c1 = removeIdPair_w275(
        reinterpret_cast<TrackIdPair_w275*>(g_data_1431B8018),
        reinterpret_cast<uint32_t*>(g_data_1431B8040),
        questId);
    bool c2 = removeIdPair_w275(
        reinterpret_cast<TrackIdPair_w275*>(g_data_1431B8048),
        reinterpret_cast<uint32_t*>(g_data_1431B8070),
        questId);
    if (c1 || c2) {
        uint16_t flag = 0x100u;
        struct { uint32_t id; uint8_t b; } pkt{ questId, 1 };
        reinterpret_cast<NotifyFn>(&sub_14109C190)(&pkt.id, &flag);
    }
}

// 0x1417C5610 (286B) - QuestWatch_RemoveTrackedB
bool QuestWatch_RemoveTrackedB_w275(uint32_t questId) {
    using NotifyFn = void(__fastcall*)(uint32_t*, uint16_t*);

    bool c1 = removeIdPair_w275(
        reinterpret_cast<TrackIdPair_w275*>(g_data_1431B8078),
        reinterpret_cast<uint32_t*>(g_data_1431B8080),
        questId);
    bool c2 = removeIdPair_w275(
        reinterpret_cast<TrackIdPair_w275*>(g_data_1431B8088),
        reinterpret_cast<uint32_t*>(g_data_1431B80B0),
        questId);
    if (c1 || c2) {
        uint16_t flag = 0x100u;
        struct { uint32_t id; uint8_t b; } pkt{ questId, 1 };
        reinterpret_cast<NotifyFn>(&sub_14109C190)(&pkt.id, &flag);
        return true;
    }
    return false;
}

} // namespace wow
