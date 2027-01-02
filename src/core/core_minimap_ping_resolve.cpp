// Classic/Source/Game/GameClient/Minimap.cpp
// Rebuilt 1-to-1 from 0x1409B06D0 (1,383B)

#include "wow/core.h"
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

struct MinimapGuid {
    u64 lo;
    u64 hi;
};

struct MinimapPingSource {
    u8 isLocal;          // +0x00
    u8 pad01[0x0F];
    MinimapGuid guid;    // +0x10
};

struct MinimapPingResult {
    MinimapGuid guid;    // +0x00
    char name[0x31];     // +0x10
    u8 pad41[3];
    u32 valid;           // +0x44
    u32 inRange;         // +0x48
    u32 isLocalFlag;     // +0x4C
    u32 flag50;          // +0x50
    float worldX;        // +0x54
    float worldY;        // +0x58
    float worldZ;        // +0x5C
    float angle;         // +0x60
    u32 classOrColor;    // +0x64
};

struct MinimapUnitData {
    u8 pad00[0x30];
    u64 ownerLo;         // +0x30
    u64 ownerHi;         // +0x38
    u8 pad40[0x75];
    u8 colorByte;        // +0xB5
    u8 padB6[0xB1];
    u8 phaseFlags;       // +0x167
};

struct MinimapRosterInfo {
    u8 statusFlags;      // +0x00
    u8 pad01[0x17];
    u16 areaId;          // +0x18
    u8 pad1A[6];
    std::int16_t posX;   // +0x20
    std::int16_t posY;   // +0x22
    std::int16_t posZ;   // +0x24
};

struct MinimapGuildEntry {
    u8 pad00[0x78];
    u32 color;           // +0x78
};

struct MinimapEntityVtbl {
    void* slot00[0x38];
    const float* (*getPosition)(void* self, float* outPos); // +0x1C0
    void* slot1C8[0x36];
    bool (*isHostileOrHidden)(void* self);                   // +0x378
};

struct MinimapEntity {
    const MinimapEntityVtbl* vtable;
    u8 pad08[0x180];
    MinimapUnitData* unitData; // +0x188
};

struct MinimapGroupMember {
    u8 pad00[0x10];
    MinimapGuid* guid; // +0x10
};

struct MinimapPos3 {
    float x;
    float y;
    float z;
};

extern const char g_minimap_src_file[];       // 0x14277B730
extern float g_minimap_player_x_142d244e0;    // 0x142D244E0
extern float g_minimap_player_y_142d244e4;    // 0x142D244E4
extern u32 g_minimap_party_count_1431ae11c;   // 0x1431AE11C
extern MinimapGuid g_minimap_party_guids[];   // 0x1431AD520
extern u8 g_minimap_area_db_142d17140;        // 0x142D17140
extern u8 g_minimap_map_db_142d16f50;         // 0x142D16F50
extern u8 g_minimap_guild_cache_142b8ea90;    // 0x142B8EA90
extern u8 g_minimap_is_indoor_142d23d45;      // 0x142D23D45
extern i32 g_minimap_indoor_idx_142ba3be0;    // 0x142BA3BE0
extern i32 g_minimap_outdoor_idx_142ba3bdc;   // 0x142BA3BDC
extern float g_minimap_indoor_radii[];        // 0x142D23698
extern i32 g_minimap_outdoor_radii[];         // 0x142D23680
extern float g_minimap_outdoor_scale;         // 0x14277B7EC
extern float g_minimap_clamp_ratio;           // 0x14277B7E8

extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern "C" i32 minimap_is_tracked_1413bed50(void* entity); // 0x1413BED50
extern "C" void* minimap_get_aura_1413bea80(void* entity); // 0x1413BEA80
extern "C" u32 minimap_get_flags_14026b660(void* aura); // 0x14026B660
extern "C" u8* minimap_get_roster_info_1416b5c90(const MinimapPingSource* src); // 0x1416B5C90
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern "C" u16 w94d_uimap_upg_1409adf90(const void* rec); // 0x1409ADF90
extern "C" u32 w96e_cur_map_141245df8(); // 0x141245DF8
extern "C" u16 w93d_mg_p1_14022f6f0(const void* r); // 0x14022F6F0
extern "C" u16 w93d_mg_p2_14022bcb0(const void* r); // 0x14022BCB0
extern "C" const char* w96e_obj_name_1412d0760(void* obj, std::int32_t a, std::int32_t b, std::int32_t c); // 0x1412D0760
extern "C" const char* minimap_roster_name_1416b57f0(const MinimapPingSource* src, i32 a, i32 b, i32 c); // 0x1416B57F0
struct W92cWowGuid;
extern "C" const char* w92c_name_lookup_1409bd090(void* map, const W92cWowGuid* guid, u64 a, u64 b); // 0x1409BD090
extern "C" double w97v_calc_yaw_1411926b0(const float* a, const float* b); // 0x1411932B0

static inline bool minimap_guid_eq(const MinimapGuid& a, const MinimapGuid& b) {
    return a.lo == b.lo && a.hi == b.hi;
}

static inline bool minimap_is_in_party_override(const MinimapGuid& guid, i32 line) {
    for (u32 i = 0; i < g_minimap_party_count_1431ae11c; ++i) {
        MinimapGuid g = g_minimap_party_guids[i];
        auto* member = reinterpret_cast<MinimapEntity*>(
            w90_taxi_lookup_141484770(&g, 8, g_minimap_src_file, line));
        if (member == nullptr) {
            continue;
        }
        void* aura = minimap_get_aura_1413bea80(member);
        bool phased = (aura != nullptr) && ((minimap_get_flags_14026b660(aura) & (1u << 28)) != 0);
        if ((member->unitData->phaseFlags & 1u) != 0 &&
            member->unitData->ownerLo == guid.lo &&
            member->unitData->ownerHi == guid.hi &&
            phased) {
            return true;
        }
    }
    return false;
}

// 0x1409B06D0 (1,383B) — Minimap resolve tracked ping / member blip
void Minimap_ResolvePingBlip(
    const MinimapPingSource* src,
    MinimapPingResult* out,
    const MinimapGroupMember* selfMember,
    const u8* localFaction) {
    if (src == nullptr) {
        out->valid = 0;
        out->inRange = 0;
        return;
    }

    out->flag50 = 1;
    out->isLocalFlag = (src->isLocal == *localFaction) ? 1u : 0u;
    MinimapGuid guid = src->guid;
    float dx = g_minimap_player_x_142d244e0;
    float dy = g_minimap_player_y_142d244e4;
    MinimapPos3 targetPos{0.0f, 0.0f, 0.0f};

    auto* entity = reinterpret_cast<MinimapEntity*>(
        w90_taxi_lookup_141484770(&guid, 8, g_minimap_src_file, 0x4C3));
    if (entity != nullptr) {
        if (minimap_is_tracked_1413bed50(entity) != 0 && minimap_is_in_party_override(guid, 0x4C8)) {
            out->valid = 0;
            out->inRange = 0;
            return;
        }
        if (minimap_guid_eq(*selfMember->guid, guid)) {
            out->valid = 0;
            out->inRange = 0;
            return;
        }
        float tmp[3]{};
        const float* p = entity->vtable->getPosition(entity, tmp);
        dx -= p[0];
        dy -= p[1];
        targetPos.x = p[0];
        targetPos.y = p[1];
        targetPos.z = p[2];
        out->classOrColor = entity->unitData->colorByte;
        out->flag50 = entity->vtable->isHostileOrHidden(entity) ? 0u : 1u;
    } else {
        if (minimap_guid_eq(*selfMember->guid, guid)) {
            out->valid = 0;
            out->inRange = 0;
            return;
        }
        const auto* roster = reinterpret_cast<const MinimapRosterInfo*>(minimap_get_roster_info_1416b5c90(src));
        char found = 0;
        u32 areaMap = ~0u;
        auto* areaRec = static_cast<u8*>(w90_spell_get_record_1408644b0(
            &g_minimap_area_db_142d17140, roster->areaId, 0, &found));
        if (areaRec != nullptr) {
            areaMap = w94d_uimap_upg_1409adf90(areaRec + 8);
        }
        u32 curMap = w96e_cur_map_141245df8();
        auto* mapRec = static_cast<u8*>(w90_spell_get_record_1408644b0(&g_minimap_map_db_142d16f50, curMap, 0, &found));
        if (mapRec == nullptr) {
            out->valid = 0;
            out->inRange = 0;
            return;
        }
        if (areaMap != curMap &&
            static_cast<i32>(areaMap) != w93d_mg_p1_14022f6f0(mapRec + 0x18) &&
            static_cast<i32>(areaMap) != w93d_mg_p2_14022bcb0(mapRec + 0x18)) {
            out->valid = 0;
            out->inRange = 0;
            return;
        }
        if ((roster->statusFlags & 0x21u) != 1u) {
            out->valid = 0;
            out->inRange = 0;
            return;
        }
        targetPos.x = static_cast<float>(roster->posX);
        targetPos.y = static_cast<float>(roster->posY);
        targetPos.z = static_cast<float>(roster->posZ);
        dx -= targetPos.x;
        dy -= targetPos.y;
        if (minimap_is_in_party_override(guid, 0x501)) {
            out->valid = 0;
            out->inRange = 0;
            return;
        }
        out->flag50 = ((roster->statusFlags & 0x0Cu) == 0u) ? 1u : 0u;
    }

    out->classOrColor = 0;
    out->guid = guid;
    const char* name = nullptr;
    if (minimap_guid_eq(*selfMember->guid, guid)) {
        if (entity != nullptr) {
            name = w96e_obj_name_1412d0760(entity, 0, 1, 0);
        }
    } else {
        name = minimap_roster_name_1416b57f0(src, 0, 0, 0);
        if (name != nullptr && static_cast<u8>(guid.hi >> 58) == 2u) {
            const auto* guildEntry = reinterpret_cast<const MinimapGuildEntry*>(
                w92c_name_lookup_1409bd090(&g_minimap_guild_cache_142b8ea90, reinterpret_cast<const W92cWowGuid*>(&guid), 0, 0));
            if (guildEntry != nullptr) {
                out->classOrColor = guildEntry->color;
            }
        }
    }
    if (name != nullptr) {
        std::strncpy(out->name, name, 0x30);
        out->name[0x30] = '\0';
    } else {
        out->name[0] = '\0';
    }

    float radius = (g_minimap_is_indoor_142d23d45 != 0)
        ? g_minimap_indoor_radii[g_minimap_indoor_idx_142ba3be0]
        : static_cast<float>(g_minimap_outdoor_radii[g_minimap_outdoor_idx_142ba3bdc]) * g_minimap_outdoor_scale;
    float dist = std::sqrt(dx * dx + dy * dy);
    if (dist / radius > g_minimap_clamp_ratio) {
        out->valid = 1;
        out->inRange = 0;
        out->angle = static_cast<float>(w97v_calc_yaw_1411926b0(&g_minimap_player_x_142d244e0, reinterpret_cast<const float*>(&targetPos)));
    } else {
        out->worldX = targetPos.x;
        out->worldY = targetPos.y;
        out->worldZ = targetPos.z;
        out->valid = 0;
        out->inRange = 1;
    }
}

} // namespace wow
