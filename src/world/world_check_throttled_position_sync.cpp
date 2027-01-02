#include "wow/world.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using f32 = float;

struct WorldPos3 {
    f32 x;
    f32 y;
    f32 z;
};

struct WorldGuid16 {
    u64 low;
    u64 high;
};

struct UnitVTable {
    u8 pad00[0x1C0];
    const WorldPos3* (*getPosition)(void* self, WorldPos3* outPos); // +0x1C0
};

struct UnitEntity {
    const UnitVTable* vtable; // +0x00
    u8 pad08[0x08];
    const WorldGuid16* guidPtr; // +0x10
    u8 pad18[0xE7A2];
    u8 syncFlags; // +0xE7BA
};

struct UnitClassRecord {
    u8 pad00[0x20];
    u8 typeIndex; // +0x20
};

struct SyncPacketBuf {
    u8 data[0x20];
    WorldGuid16 targetGuid; // +0x20
};

extern "C" const u32 g_worldTypeFlagTable[]; // 0x1427BD3C0
extern "C" i32 g_worldLastSyncTime; // 0x142F90118
extern "C" u8 g_worldSyncForceReset; // 0x142F9011C
extern "C" WorldPos3 g_worldLastSyncPos; // 0x142F90508
extern "C" const f32 g_worldSyncDistThresholdSq; // 0x1425E7690

extern "C" const UnitClassRecord* world_get_unit_class(UnitEntity* unit); // 0x1412C8EC0
extern u32 sub_1411CE3D0(); // 0x1411CE3D0
extern "C" void world_packet_init(SyncPacketBuf* pkt); // 0x140A7FA50
extern "C" void world_packet_send(void* pkt); // 0x1402BCD10

} // namespace

// 0x1412B8CD0 (356B)
extern "C" bool world_check_throttled_position_sync(UnitEntity* unit) {
    if ((unit->syncFlags & 0x20u) == 0) {
        return false;
    }
    const UnitClassRecord* rec = world_get_unit_class(unit);
    if (rec == nullptr || ((g_worldTypeFlagTable[rec->typeIndex] >> 5) & 1u) == 0) {
        return false;
    }

    const i32 now = static_cast<i32>(sub_1411CE3D0());
    if (now - g_worldLastSyncTime < 200) {
        return false;
    }

    WorldPos3 tmp{};
    const WorldPos3* cur = unit->vtable->getPosition(unit, &tmp);
    const f32 dx = cur->x - g_worldLastSyncPos.x;
    const f32 dy = cur->y - g_worldLastSyncPos.y;
    const f32 dz = cur->z - g_worldLastSyncPos.z;

    if (g_worldSyncForceReset != 0) {
        g_worldLastSyncTime = static_cast<i32>(sub_1411CE3D0());
        const WorldPos3* updated = unit->vtable->getPosition(unit, &tmp);
        g_worldSyncForceReset = 0;
        g_worldLastSyncPos = *updated;
        return false;
    }

    const f32 distSq = dy * dy + dx * dx + dz * dz;
    if (distSq >= g_worldSyncDistThresholdSq) {
        g_worldLastSyncTime = static_cast<i32>(sub_1411CE3D0());
        const WorldPos3* updated = unit->vtable->getPosition(unit, &tmp);
        g_worldLastSyncPos = *updated;
        return false;
    }

    if (now - g_worldLastSyncTime < 50) {
        return false;
    }

    g_worldLastSyncTime = static_cast<i32>(sub_1411CE3D0());
    SyncPacketBuf pkt{};
    world_packet_init(&pkt);
    pkt.targetGuid = *unit->guidPtr;
    world_packet_send(&pkt);
    return true;
}
