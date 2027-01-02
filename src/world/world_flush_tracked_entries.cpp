#include "wow/world.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct RawGuid16 {
    u64 low;
    u64 high;
};

struct ActivePlayer {
    u8 pad00[0x98];
    RawGuid16 targetGuid; // +0x98
};

struct TrackedEntry {
    u8 pad00[0x38];
    RawGuid16* guidPtr; // +0x38
};

struct TrackedListOwner {
    u8 pad00[0x300];
    i32 linkOffset; // +0x300
    u8 pad304[0x0C];
    TrackedEntry* head; // +0x310
};

struct ResolvedEntity {
    u8 pad00[0xE818];
    void* extData; // +0xE818
};

extern "C" const char g_worldSyncSourceTag[]; // 0x1427D14C0

extern "C" ActivePlayer* world_get_active_player(); // 0x141BA0AD0
extern u32 sub_1411CE3D0(); // 0x1411CE3D0
extern "C" void world_player_clear_target(ActivePlayer* player, const RawGuid16* emptyGuid); // 0x14195F1F0
extern "C" ResolvedEntity* world_lookup_entity(const RawGuid16* guid, u32 typeMask,
                                               const char* tag, u32 line); // 0x141484770
extern "C" void world_snapshot_entry(u8* outSnapshot, TrackedEntry* entry); // 0x141199F80
extern "C" void world_ext_cleanup(void* extData); // 0x1413CCA60
extern "C" bool world_entity_needs_timestamp(ResolvedEntity* entity); // 0x1412D5B70
extern "C" void world_entry_mark_time(TrackedEntry* entry, i32 nowMs); // 0x1411A45A0
extern "C" void world_entry_clear_time(TrackedEntry* entry); // 0x1411A4570
extern "C" void world_entry_reset_state(TrackedEntry* entry, const RawGuid16* emptyGuid,
                                        u8 slotMask, u8 flag); // 0x14119D3B0
extern "C" void world_entity_notify_removed(ResolvedEntity* entity, i32 nowMs, const u8* snapshot); // 0x1412DB340

static TrackedEntry* DecodeEntry(TrackedEntry* entry) {
    if ((reinterpret_cast<std::uintptr_t>(entry) & 1u) != 0 || entry == nullptr) {
        return nullptr;
    }
    return entry;
}

} // namespace

// 0x1413C30A0 (344B)
extern "C" void world_flush_tracked_entries(TrackedListOwner* owner) {
    ActivePlayer* player = world_get_active_player();
    const i32 nowMs = static_cast<i32>(sub_1411CE3D0());
    TrackedEntry* cur = DecodeEntry(owner->head);

    while (cur != nullptr && (reinterpret_cast<std::uintptr_t>(cur) & 1u) == 0) {
        const u8* base = reinterpret_cast<const u8*>(cur);
        TrackedEntry* next = *reinterpret_cast<TrackedEntry* const*>(base + owner->linkOffset + 8);

        RawGuid16* guidPtr = cur->guidPtr;
        if (guidPtr->low == player->targetGuid.low && guidPtr->high == player->targetGuid.high) {
            RawGuid16 empty{};
            world_player_clear_target(player, &empty);
            guidPtr = cur->guidPtr;
        }

        ResolvedEntity* entity = world_lookup_entity(guidPtr, 8u, g_worldSyncSourceTag, 0x3FBu);
        u8 snapshot[0x50];
        world_snapshot_entry(snapshot, cur);

        if (entity->extData != nullptr) {
            world_ext_cleanup(entity->extData);
        }
        if (world_entity_needs_timestamp(entity)) {
            world_entry_mark_time(cur, nowMs);
        } else {
            world_entry_clear_time(cur);
        }

        RawGuid16 empty{};
        world_entry_reset_state(cur, &empty, 0xFFu, 1u);
        world_entity_notify_removed(entity, nowMs, snapshot);
        cur = next;
    }
}
