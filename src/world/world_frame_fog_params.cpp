// Clean Tier 2 world reconstruction: WorldFrame environment/fog parameter query.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct FogGuid128 {
    u64 low;
    u64 high;
};

struct FogUnitInfo {
    u8 pad00[0x164];
    u32 flags164;
};

struct FogUnitData {
    u8 pad00[0x30];
    u32 flags30;
};

struct FogUnitObj {
    u8 pad00[0x188];
    FogUnitInfo* info;
    u8 pad190[0xE810];
    FogUnitData* data;
};

struct FogWorldFrame {
    u8 pad00[0x348];
    void* mapCtx;
};

extern const char g_worldFrameFogTag[];        // 0x142833F60
extern void* g_fogDefaultConfig;               // 0x142D21C10
extern void* g_fogMapDbTable;                  // 0x142D16F50
extern const float g_fogScaleFactor;           // 0x14277A20C
extern const float g_fogMaxOpacity;            // 0x1425E5458
extern const char g_fogRangeWarnFmt[];         // 0x1428340D8

extern "C" std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
static inline const FogGuid128* Adapt_FogGetPlayerGuid() { return reinterpret_cast<const FogGuid128*>(w92c_player_guid_141269370()); }
extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
static inline FogUnitObj* Adapt_FogFindPlayerUnit(const FogGuid128* _a0, u32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<FogUnitObj*>(w90_taxi_lookup_141484770(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern "C" u32 FogGetDefaultMode(void* cfg);                                                                  // 0x141C47060
extern "C" float FogGetDefaultOpacity(void* cfg);                                                             // 0x140993320
extern "C" i32 FogGetDefaultRange(void* cfg);                                                                 // 0x141C46F90
extern "C" u32 FogGetCurrentMapId(void* mapCtx);                                                              // 0x141A520F0
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out);                      // 0x1408644B0
extern "C" std::int16_t db2_w5_upg_cu16b_141b9bb70(const void* rec);                              // 0x141B9BB70
extern "C" void FogLogWarning(u32 level, const char* fmt, u32 mapId, i32 rawValue);                           // 0x1409DF7E0

// 0x141BA16F0 (425B)
void WorldFrameQueryFogParameters(
    FogWorldFrame* frame,
    u32* outMode,
    float* outRange,
    float* outOpacity,
    u8* outFromMapDb) {
    FogGuid128 guid = *Adapt_FogGetPlayerGuid();
    bool useOverrideZero = false;
    if (((guid.high >> 0x3A) & 0xFFu) != 0) {
        FogUnitObj* unit = Adapt_FogFindPlayerUnit(&guid, 0x10, g_worldFrameFogTag, 0xC87);
        if (unit != nullptr &&
            ((unit->info->flags164 >> 0x14) & 1u) != 0 &&
            ((unit->data->flags30 >> 0x11) & 1u) != 0) {
            useOverrideZero = true;
        }
    }

    if (useOverrideZero) {
        *outMode = 0;
        *outOpacity = 0.5f;
        *outRange = 0.0f;
    } else {
        *outMode = FogGetDefaultMode(&g_fogDefaultConfig);
        *outOpacity = FogGetDefaultOpacity(&g_fogDefaultConfig);
        *outRange = static_cast<float>(FogGetDefaultRange(&g_fogDefaultConfig));
    }

    *outFromMapDb = 0;
    u32 mapId = FogGetCurrentMapId(frame->mapCtx);
    auto* rawRec = static_cast<u8*>(
        w90_spell_get_record_1408644b0(&g_fogMapDbTable, mapId, 0, reinterpret_cast<char*>(outFromMapDb)));
    if (rawRec == nullptr) {
        return;
    }

    const void* rec = rawRec + 0x18;
    if (db2_w5_upg_cu16b_141b9bb70(rec) == -1) {
        return;
    }

    *outMode = 0;
    *outOpacity = static_cast<float>(db2_w5_upg_cu16b_141b9bb70(rec)) * g_fogScaleFactor;
    *outRange = 0.0f;
    *outFromMapDb = 1;

    if (*outOpacity < 0.0f || *outOpacity > g_fogMaxOpacity) {
        FogLogWarning(2, g_fogRangeWarnFmt, mapId, static_cast<i32>(db2_w5_upg_cu16b_141b9bb70(rec)));
        *outOpacity = 0.5f;
    }
}
