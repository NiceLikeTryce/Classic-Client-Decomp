#include "wow/world.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct RawGuid16 {
    u64 low;
    u64 high;
};

struct SyncedEntryInput {
    RawGuid16 primaryGuid; // +0x00
    RawGuid16 secondaryGuid; // +0x10
    u8 kind; // +0x20
    u8 subKind; // +0x21
    u8 pad22[2];
    u32 ageOffset; // +0x24
};

struct SyncedEntrySlot {
    u32 kind; // +0x00
    u32 pad04;
    RawGuid16 primaryGuid; // +0x08
    RawGuid16 secondaryGuid; // +0x18
    u32 subKind; // +0x28
    u32 pad2C;
    u64 timestamp; // +0x30
};

struct SyncedEntryPacket {
    u8 pad00[0x20];
    const SyncedEntryInput* entries; // +0x20
    u32 count; // +0x28
};

extern "C" SyncedEntrySlot g_worldSyncedSlots[100]; // 0x1431F2B40
extern "C" u32 g_worldSyncedSlotCount; // 0x1431F1A08
extern "C" void* g_worldLuaEventCtx; // 0x142B8DE90
extern "C" const char g_worldSyncCallbackTag[]; // 0x1401FE520

extern "C" u64 world_get_sync_timestamp(); // 0x1411CE3C0
extern "C" void world_unregister_guid_hook(void* ctx, const RawGuid16* guid, const char* tag, u32 zero); // 0x141274EE0
extern void* sub_1409BC490(void* cache, void* guid, void* a3, void* a4); // 0x1409BC490

} // namespace

// 0x14190FB50 (364B)
extern "C" void world_replace_synced_entries(const SyncedEntryPacket* packet) {
    const u64 now = world_get_sync_timestamp();

    for (u32 i = 0; i < g_worldSyncedSlotCount; ++i) {
        SyncedEntrySlot& slot = g_worldSyncedSlots[i];
        world_unregister_guid_hook(g_worldLuaEventCtx, &slot.primaryGuid, g_worldSyncCallbackTag, 0);
        if ((slot.secondaryGuid.high >> 58) != 0) {
            world_unregister_guid_hook(g_worldLuaEventCtx, &slot.secondaryGuid, g_worldSyncCallbackTag, 0);
        }
    }

    const u32 incoming = packet->count;
    if (incoming > 100u) {
        g_worldSyncedSlotCount = 100u;
    } else {
        g_worldSyncedSlotCount = incoming;
        if (incoming == 0u) {
            return;
        }
    }

    for (u32 i = 0; i < g_worldSyncedSlotCount; ++i) {
        const SyncedEntryInput& src = packet->entries[i];
        SyncedEntrySlot& dst = g_worldSyncedSlots[i];

        dst.kind = src.kind;
        dst.primaryGuid = src.primaryGuid;
        sub_1409BC490(g_worldLuaEventCtx, &dst.primaryGuid, const_cast<char*>(g_worldSyncCallbackTag), nullptr);

        dst.secondaryGuid = src.secondaryGuid;
        if (static_cast<u8>(dst.secondaryGuid.high >> 58) == 2u) {
            sub_1409BC490(g_worldLuaEventCtx, nullptr, const_cast<char*>(g_worldSyncCallbackTag), nullptr);
        }

        dst.subKind = src.subKind;
        dst.timestamp = now - src.ageOffset;
    }
}
