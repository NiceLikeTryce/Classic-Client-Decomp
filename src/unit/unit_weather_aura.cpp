#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void* sub_140213FE0(); // 0x140213FE0
extern uint16_t w98b_eff_type_14027c420(void* eff); // 0x14027D020
extern uint8_t* sub_14071DB80(); // 0x14071DB80
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t* w97y_quest_objs_141106be0(uint32_t quest_id, uint32_t* out_count); // 0x1411077E0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern float sub_1413D2BE0(const uint8_t*, uint32_t); // 0x1413D2BE0
extern uint8_t sub_1413D4150(const uint8_t*); // 0x1413D4150
extern void sub_141A4DB90(void*, uint32_t, float); // 0x141A4DB90
extern uint8_t g_data_1426F7EA0[]; // 0x1426F7EA0
extern uint8_t g_data_142D1C490[]; // 0x142D1C490
}


namespace {

struct WeatherAuraEntry {
    uint8_t pad00[0x88];
    uint32_t spellId;
    uint8_t pad8C[0x14];
    uint32_t effMask;
    uint8_t padA4[0x0C];
};
static_assert(sizeof(WeatherAuraEntry) == 0xB0, "WeatherAuraEntry size");
static_assert(offsetof(WeatherAuraEntry, spellId) == 0x88, "WeatherAuraEntry::spellId");
static_assert(offsetof(WeatherAuraEntry, effMask) == 0xA0, "WeatherAuraEntry::effMask");

struct WeatherPlayer {
    uint8_t pad00[0x1B78];
    uint32_t auraCount;
    uint8_t pad1B7C[0xCC39];
    uint8_t auraFlagsE7B5;
};
static_assert(offsetof(WeatherPlayer, auraCount) == 0x1B78, "WeatherPlayer::auraCount");
static_assert(offsetof(WeatherPlayer, auraFlagsE7B5) == 0xE7B5, "WeatherPlayer::auraFlagsE7B5");

struct SpellEffVec {
    uint64_t pad00;
    const uint8_t** items;
};

}  // namespace

// 0x1413D93B0 (621B) - Unit_ApplyWeatherOverride
extern "C" uint8_t __cdecl Unit_ApplyWeatherOverride(uint32_t weatherId) {
    using GetPlayerFn = const WeatherPlayer*(__cdecl*)();
    using GetEffectsFn = const SpellEffVec*(__cdecl*)(uint32_t, uint32_t*);
    using GetEffAuraFn = uint16_t(__cdecl*)(const uint8_t*);
    using GetMetaFn = const uint8_t*(__cdecl*)();
    using GetRecordFn = const uint8_t*(__cdecl*)(void*, uint32_t, uint32_t, uint8_t*);
    using GetIntensityFn = float(__cdecl*)(const uint8_t*, uint32_t);
    using GetWeatherTypeFn = uint8_t(__cdecl*)(const uint8_t*);
    using GetEnvMgrFn = void*(__cdecl*)();
    using SetWeatherFn = void(__cdecl*)(void*, uint32_t, float);

    const auto getPlayer = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0);
    const auto getEffects = reinterpret_cast<GetEffectsFn>(&w97y_quest_objs_141106be0);
    const auto getEffAura = reinterpret_cast<GetEffAuraFn>(&w98b_eff_type_14027c420);
    const auto getMeta = reinterpret_cast<GetMetaFn>(&sub_14071DB80);
    const auto getRecord = reinterpret_cast<GetRecordFn>(&w98b_db2_get_1408638b0);
    const auto getIntensity = reinterpret_cast<GetIntensityFn>(&sub_1413D2BE0);
    const auto getWeatherType = reinterpret_cast<GetWeatherTypeFn>(&sub_1413D4150);
    const auto getEnvMgr = reinterpret_cast<GetEnvMgrFn>(&sub_140213FE0);
    const auto setWeather = reinterpret_cast<SetWeatherFn>(&sub_141A4DB90);
    auto* const dbWeather = reinterpret_cast<void*>(g_data_142D1C490);
    const auto* tableOff = *reinterpret_cast<const uint8_t* const*>(g_data_1426F7EA0);

    const WeatherPlayer* player = getPlayer();
    if (player == nullptr) {
        return 0U;
    }

    if ((player->auraFlagsE7B5 & 8U) != 0U) {
        for (uint32_t i = 0U; i < player->auraCount; ++i) {
            const auto* aura = reinterpret_cast<const WeatherAuraEntry*>(
                reinterpret_cast<const uint8_t*>(player) + (static_cast<size_t>(i) + 0x28U) * sizeof(WeatherAuraEntry));
            uint32_t effCount = 0U;
            const SpellEffVec* list = getEffects(aura->spellId, &effCount);
            for (uint32_t j = 0U; j < effCount; ++j) {
                const uint8_t* eff = list->items[j];
                if (eff != nullptr && getEffAura(eff) == 0x14BU && ((aura->effMask >> j) & 1U) != 0U) {
                    const uint8_t* meta = getMeta();
                    uint32_t overrideId = 0U;
                    const auto* storage = *reinterpret_cast<const uint8_t* const*>(meta + 0x140);
                    if (storage != nullptr) {
                        const auto* basePtr = *reinterpret_cast<const uint8_t* const*>(storage + 0x08);
                        const uint32_t rowSize = *reinterpret_cast<const uint32_t*>(storage + 0x30);
                        const uint32_t rowCount = *reinterpret_cast<const uint32_t*>(storage + 0x40);
                        if (static_cast<uint64_t>(eff - basePtr) < static_cast<uint64_t>(rowCount * rowSize)) {
                            const auto* col = *reinterpret_cast<const uint32_t* const*>(meta + 0x10);
                            if (col[0x248 / 4] == 4U) {
                                const uint32_t bitOff = col[0x24C / 4];
                                const uint32_t shiftR = 64U - col[0x250 / 4];
                                const uint32_t shiftL = shiftR - (bitOff & 7U);
                                const uint64_t raw = *reinterpret_cast<const uint64_t*>(eff + (bitOff >> 3));
                                const uint64_t idx = (raw << shiftL) >> shiftR;
                                const auto* pallet = *reinterpret_cast<const uint8_t* const*>(meta + 0x40);
                                const auto* arr = *reinterpret_cast<const uint32_t* const*>(pallet + 0xC0);
                                overrideId = arr[idx * 2U + 1U];
                            }
                        }
                    } else {
                        const int32_t arrOff = *reinterpret_cast<const int32_t*>(tableOff + 0x60);
                        overrideId = *reinterpret_cast<const uint32_t*>(eff + arrOff + 4);
                    }
                    uint8_t dummy0 = 0;
                    uint8_t dummy1 = 0;
                    const uint8_t* overrideRec = getRecord(dbWeather, overrideId, 0U, &dummy0);
                    const uint8_t* curRec = getRecord(dbWeather, weatherId, 0U, &dummy1);
                    if (overrideRec == nullptr || curRec == nullptr) {
                        return 0U;
                    }
                    if (getWeatherType(overrideRec) != getWeatherType(curRec)) {
                        return 0U;
                    }
                    return (getIntensity(overrideRec, 0U) >= getIntensity(curRec, 0U)) ? 1U : 0U;
                }
            }
        }
    }

    void* envMgr = getEnvMgr();
    if (envMgr == nullptr) {
        return 0U;
    }
    uint8_t dummy = 0;
    const uint8_t* rec = getRecord(dbWeather, weatherId, 0U, &dummy);
    if (rec == nullptr) {
        return 0U;
    }
    const float intensity = getIntensity(rec, 0U);
    setWeather(envMgr, getWeatherType(rec), intensity);
    return 1U;
}
