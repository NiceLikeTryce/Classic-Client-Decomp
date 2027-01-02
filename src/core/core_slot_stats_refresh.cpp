#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i8 = std::int8_t;

struct RawGuid128 {
    u64 low;
    u64 high;
};

struct SlotStatRecord {
    RawGuid128 targetGuid; // +0x00
    u32 pad10;
    i32 statValues[6]; // +0x14
}; // size 0x28 (stride 40 bytes)

struct SlotEventHeader {
    u8 opaque[0x30];
    RawGuid128 targetGuid; // +0x20 relative to base
    u8 slotIndex; // +0x30
};

struct MapLookupResult {
    u8* entryPtr;
};

struct SlotIterator {
    u8 pad00[0x08];
};

extern "C" {
void core_event_header_init(u8* buf); // 0x140a54170
void core_event_dispatch(u8* buf); // 0x1402bcd10
void core_stat_iter_begin(SlotIterator* it); // 0x140474690
void core_stat_iter_end(SlotIterator* endIt); // 0x142367ed0
u8 core_stat_iter_not_equal(const SlotIterator* a, const SlotIterator* b); // 0x1406d7c60
const i8* core_stat_iter_deref(const SlotIterator* it); // 0x140228380
void core_stat_iter_next(SlotIterator* it); // 0x142367cd0
void core_map_find_guid(void* mapPtr, MapLookupResult* outRes,
                        const RawGuid128* guid); // 0x1406ee840
void core_guid_notify_refresh(const RawGuid128* guid); // 0x141677580
i32 core_entity_read_stat(const u8* entityStats, u8 statId); // 0x141672090
extern SlotStatRecord g_slotStatRecords[]; // 0x1431a5d00
extern u8 g_entityStatsMap[]; // 0x142bb6848
}

} // namespace

// 0x1416759C0 (427B)
extern "C" void core_slot_stats_refresh(i8 slotIndex, const RawGuid128* guid, i32 notifyFlag) {
    SlotStatRecord* rec = &g_slotStatRecords[slotIndex];

    u8 eventBuf[0x38]{};
    core_event_header_init(eventBuf);
    *reinterpret_cast<RawGuid128*>(eventBuf + 0x20) = *guid;
    eventBuf[0x30] = static_cast<u8>(slotIndex);
    core_event_dispatch(eventBuf);

    rec->targetGuid = *guid;

    SlotIterator it{};
    SlotIterator endIt{};
    core_stat_iter_begin(&it);
    core_stat_iter_end(&endIt);
    while (core_stat_iter_not_equal(&it, &endIt) != 0) {
        const i8 statId = *core_stat_iter_deref(&it);
        rec->statValues[statId] = 0;
        core_stat_iter_next(&it);
    }

    if ((guid->high >> 0x3a) == 0) {
        return;
    }

    MapLookupResult lookup{};
    core_map_find_guid(g_entityStatsMap, &lookup, guid);
    if (lookup.entryPtr == nullptr) {
        return;
    }
    const u8* statsPtr = lookup.entryPtr + 0x18;

    if (notifyFlag != 0 && slotIndex == 0) {
        core_guid_notify_refresh(guid);
    }

    core_stat_iter_begin(&it);
    core_stat_iter_end(&endIt);
    while (core_stat_iter_not_equal(&it, &endIt) != 0) {
        const i8 statId = *core_stat_iter_deref(&it);
        rec->statValues[statId] = core_entity_read_stat(statsPtr, static_cast<u8>(statId));
        core_stat_iter_next(&it);
    }
}

} // namespace core
} // namespace wow
