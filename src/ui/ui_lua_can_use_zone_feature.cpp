// 0x1415cd370 (338B) - ui_lua_can_use_zone_feature  [real=0x1415cd370]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct ZoneFeaturePlayer {
    uint8_t head[0x190];
    uint32_t flags;
    uint32_t factionId;
};

extern uint32_t g_zoneFeatureEnabled;
extern int32_t g_zoneFeatureTargetMapId;
extern int32_t g_zoneFeatureOwnerFaction;
extern int64_t g_zoneFeatureStartTimeMs;
extern void* g_uiMapDb2;

void sub_14058F940(void* luaState, int32_t value);
int32_t sub_141483EB0();
void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
uint8_t sub_1406FFAF0(void* rowData);
void* sub_1416B4720();
uint8_t sub_140700BD0(int32_t mapId, int32_t factionId);
int32_t sub_1415DC7F0();
int64_t sub_1411CE3C0();
}

namespace {

static_assert(offsetof(ZoneFeaturePlayer, flags) == 0x190, "flags offset");
static_assert(offsetof(ZoneFeaturePlayer, factionId) == 0x194, "factionId offset");

static bool is_valid_instance_type(uint8_t* mapRow) {
    const uint8_t t0 = sub_1406FFAF0(mapRow + 0x18);
    if (t0 == 1 || t0 == 2) {
        return true;
    }
    if (sub_1406FFAF0(mapRow + 0x18) == 2) {
        return true;
    }
    return sub_1406FFAF0(mapRow + 0x18) == 5;
}

} // namespace

int32_t ui_lua_can_use_zone_feature(void* luaState) {
    if (g_zoneFeatureEnabled == 0) {
        sub_14058F940(luaState, 0);
        return 1;
    }

    int32_t result = 0;
    const int32_t mapId = sub_141483EB0();
    uint32_t outIndex = 0;
    auto* mapRow = static_cast<uint8_t*>(sub_1408638B0(&g_uiMapDb2, mapId, 0u, &outIndex));
    if (mapRow && is_valid_instance_type(mapRow)) {
        auto* player = static_cast<ZoneFeaturePlayer*>(sub_1416B4720());
        const int32_t factionId = (player && ((player->flags >> 1) & 1u) == 0)
                                ? static_cast<int32_t>(player->factionId)
                                : g_zoneFeatureOwnerFaction;
        if (sub_140700BD0(mapId, factionId)
            && sub_1408638B0(&g_uiMapDb2, g_zoneFeatureTargetMapId, 0u, &outIndex) != nullptr
            && is_valid_instance_type(mapRow)
            && !sub_140700BD0(g_zoneFeatureTargetMapId, sub_1415DC7F0())
            && (sub_1411CE3C0() - g_zoneFeatureStartTimeMs) <= 0x15f90LL) {
            result = 1;
        }
    }

    sub_14058F940(luaState, result);
    return 1;
}
