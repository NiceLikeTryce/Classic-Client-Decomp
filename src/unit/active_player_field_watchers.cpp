#include "wow/active_player_field_watchers.h"

namespace wow {

extern void ActivePlayerRegisterFieldWatcher(void* table,
                                             uint32_t fieldGroup,
                                             uint32_t byteOffset,
                                             uint32_t byteSize,
                                             ActivePlayerFieldWatcherFn onChange,
                                             uint8_t fireOnInit,
                                             ActivePlayerFieldWatcherFn onPostChange,
                                             uint8_t flagA,
                                             uint8_t flagB,
                                             uint32_t stride,
                                             ActivePlayerFieldWatcherFn onArrayElem,
                                             void* userData);

extern int64_t ActivePlayerRegisterDynamicWatcher(void* table,
                                                  uint32_t fieldOffset,
                                                  uint8_t fieldGroup,
                                                  ActivePlayerFieldWatcherFn onChange,
                                                  uint32_t elemSize,
                                                  void* p6,
                                                  uint8_t p7,
                                                  void* p8,
                                                  void* p9);

extern void OnActivePlayerTargetGuidChanged();
extern void OnActivePlayerInventorySlotsChanged();
extern void OnActivePlayerQuestLogChanged();
extern void OnActivePlayerCoinageChanged();
extern void OnActivePlayerCharmGuidChanged();
extern void OnActivePlayerUnitFlagsByteChanged();
extern void OnActivePlayerFarsightGuidChanged();
extern void OnActivePlayerKnownTitlesChanged();
extern void OnActivePlayerSkillInfoChanged();
extern void OnActivePlayerSkillInfoArrayElem();
extern void OnActivePlayerSkillLineChanged();
extern void OnActivePlayerSkillStepChanged();
extern void OnActivePlayerRestInfoChanged();
extern void OnActivePlayerXpOrStatChanged();
extern void OnActivePlayerXpChanged();
extern void OnActivePlayerNextLevelXpChanged();
extern void OnActivePlayerMaxLevelChanged();
extern void OnActivePlayerCharacterPointsChanged();
extern void OnActivePlayerRatingChanged();
extern void OnActivePlayerCombatRatingChanged();
extern void OnActivePlayerSpellPowerChanged();
extern void OnActivePlayerWeaponSkillChanged();
extern void OnActivePlayerHonorChanged();
extern void OnActivePlayerPvpRankChanged();
extern void OnActivePlayerWatchedFactionChanged();
extern void OnActivePlayerExploredZonesChanged();
extern void OnActivePlayerLocalFlagsChanged();
extern void OnActivePlayerComboPointsChanged();
extern void OnActivePlayerModHealingChanged();
extern void OnActivePlayerSpellCritChanged();
extern void OnActivePlayerShieldBlockChanged();
extern void OnActivePlayerMasteryChanged();
extern void OnActivePlayerFieldNoop();
extern void OnActivePlayerOverrideSpellsChanged();
extern void OnActivePlayerCurrencyChanged();
extern void OnActivePlayerAmmoIdChanged();
extern void OnActivePlayerDuelArbiterChanged();
extern void OnActivePlayerBagSlotFlagsChanged();
extern void OnActivePlayerBankBagSlotFlagsChanged();
extern void OnActivePlayerPvpMedalsChanged();
extern void OnActivePlayerBuybackPriceChanged();
extern void OnActivePlayerGuildRankChanged();
extern void OnActivePlayerVisibleItemChanged();
extern void OnActivePlayerDynamicQuestChanged();
extern void OnActivePlayerDynamicResearchChanged();
extern void OnActivePlayerDynamicTrackedQuestChanged();

int64_t RegisterActivePlayerFieldWatchers(ActivePlayerFieldRegistry* registry) {
    void* table = registry->watcherTable;

    static const ActivePlayerFieldWatcherDesc kWatchers[] = {
        {3,    32,   16, &OnActivePlayerTargetGuidChanged,     1, nullptr,                          0, 0,  0, nullptr},
        {5,     0, 2064, &OnActivePlayerInventorySlotsChanged, 1, nullptr,                          0, 0, 16, nullptr},
        {4,    84, 1600, &OnActivePlayerQuestLogChanged,       1, nullptr,                          0, 0, 64, nullptr},
        {5,  2160,    4, &OnActivePlayerCoinageChanged,        0, nullptr,                          0, 0,  0, nullptr},
        {3,    48,   16, &OnActivePlayerCharmGuidChanged,      0, nullptr,                          0, 0,  0, nullptr},
        {3,   647,    1, &OnActivePlayerUnitFlagsByteChanged,  0, nullptr,                          0, 1,  0, nullptr},
        {5,  2064,   16, &OnActivePlayerFarsightGuidChanged,   0, nullptr,                          0, 1,  0, nullptr},
        {5,  2112,   48, &OnActivePlayerKnownTitlesChanged,    0, nullptr,                          0, 0,  0, nullptr},
        {5,  3204,  512, &OnActivePlayerSkillInfoChanged,      1, nullptr,                          0, 0,  2, &OnActivePlayerSkillInfoArrayElem},
        {5,  4228,  512, &OnActivePlayerSkillLineChanged,      0, nullptr,                          0, 0,  0, nullptr},
        {5,  5252,  512, &OnActivePlayerSkillLineChanged,      0, nullptr,                          0, 0,  0, nullptr},
        {5,  4740,  512, &OnActivePlayerSkillStepChanged,      0, nullptr,                          0, 0,  0, nullptr},
        {5,  7816,   16, &OnActivePlayerRestInfoChanged,       1, nullptr,                          0, 0,  0, nullptr},
        {5,  2168,    4, &OnActivePlayerXpOrStatChanged,       0, &OnActivePlayerXpChanged,         0, 0,  0, nullptr},
        {5,  2172,    4, &OnActivePlayerNextLevelXpChanged,    0, &OnActivePlayerXpChanged,         0, 0,  0, nullptr},
        {5,  2176,    4, &OnActivePlayerNextLevelXpChanged,    0, &OnActivePlayerCharacterPointsChanged, 0, 0, 0, nullptr},
        {5,  8552,    4, &OnActivePlayerNextLevelXpChanged,    0, &OnActivePlayerMaxLevelChanged,   0, 0,  0, nullptr},
        {5,  7832,   92, &OnActivePlayerXpOrStatChanged,       0, &OnActivePlayerRatingChanged,     0, 0,  0, nullptr},
        {5,  7964,    4, &OnActivePlayerXpOrStatChanged,       0, &OnActivePlayerRatingChanged,     0, 0,  0, nullptr},
        {5,  8092,    2, &OnActivePlayerXpOrStatChanged,       0, &OnActivePlayerSpellPowerChanged, 0, 0,  0, nullptr},
        {5,  8112,    4, &OnActivePlayerXpOrStatChanged,       0, &OnActivePlayerSpellPowerChanged, 0, 0,  0, nullptr},
        {4,    70,    4, &OnActivePlayerXpOrStatChanged,       0, &OnActivePlayerWeaponSkillChanged,0, 0,  0, nullptr},
        {5,  8609,    1, &OnActivePlayerHonorChanged,          1, nullptr,                          0, 0,  0, nullptr},
        {5,  8612,    4, &OnActivePlayerPvpRankChanged,        1, nullptr,                          0, 0,  0, nullptr},
        {5,  8132,    4, &OnActivePlayerNextLevelXpChanged,    0, &OnActivePlayerWatchedFactionChanged, 0, 0, 0, nullptr},
        {5,  8264,  288, &OnActivePlayerExploredZonesChanged,  0, nullptr,                          0, 0,  0, nullptr},
        {5,  8556,    4, &OnActivePlayerLocalFlagsChanged,     1, nullptr,                          0, 0,  0, nullptr},
        {5,  8136,  128, &OnActivePlayerComboPointsChanged,    0, nullptr,                          0, 0,  0, nullptr},
        {5,  5860,    4, &OnActivePlayerComboPointsChanged,    0, nullptr,                          0, 0,  0, nullptr},
        {5,  5784,   16, &OnActivePlayerXpOrStatChanged,       0, &OnActivePlayerRatingChanged,     0, 0,  0, nullptr},
        {5,  5800,   60, &OnActivePlayerXpOrStatChanged,       0, &OnActivePlayerRatingChanged,     0, 0,  0, nullptr},
        {5,  5776,    4, &OnActivePlayerModHealingChanged,     0, nullptr,                          0, 0,  0, nullptr},
        {5,  7976,    4, &OnActivePlayerXpOrStatChanged,       0, &OnActivePlayerRatingChanged,     0, 0,  0, nullptr},
        {5,  7972,    4, &OnActivePlayerComboPointsChanged,    0, nullptr,                          0, 0,  0, nullptr},
        {5,  8564,   16, &OnActivePlayerSpellCritChanged,      0, nullptr,                          0, 0,  0, nullptr},
        {5,  8580,    4, &OnActivePlayerShieldBlockChanged,    0, nullptr,                          0, 0,  0, nullptr},
        {5,  5864,    4, &OnActivePlayerFieldNoop,             0, nullptr,                          0, 0,  0, nullptr},
        {5,  5868,    4, &OnActivePlayerFieldNoop,             0, nullptr,                          0, 0,  0, nullptr},
        {4,   684,    4, &OnActivePlayerFieldNoop,             0, nullptr,                          0, 0,  0, nullptr},
        {5,  5872,    4, &OnActivePlayerFieldNoop,             0, nullptr,                          0, 0,  0, nullptr},
        {5,  5876,    4, &OnActivePlayerFieldNoop,             0, nullptr,                          0, 0,  0, nullptr},
        {5,  5888,    4, &OnActivePlayerFieldNoop,             0, nullptr,                          0, 0,  0, nullptr},
        {5,  5892,    4, &OnActivePlayerFieldNoop,             0, nullptr,                          0, 0,  0, nullptr},
        {5,  7980,    1, &OnActivePlayerOverrideSpellsChanged, 1, nullptr,                          0, 0,  0, nullptr},
        {5,  8592,    8, &OnActivePlayerCurrencyChanged,       0, nullptr,                          0, 0,  0, nullptr},
        {3,   456,    4, &OnActivePlayerCurrencyChanged,       0, nullptr,                          0, 0,  0, nullptr},
        {4,   460,   12, &OnActivePlayerCurrencyChanged,       0, nullptr,                          0, 0,  0, nullptr},
        {5,  7956,    4, &OnActivePlayerAmmoIdChanged,         0, nullptr,                          0, 0,  0, nullptr},
        {5,  7832,   28, &OnActivePlayerAmmoIdChanged,         0, nullptr,                          0, 0,  0, nullptr},
        {5,  2096,   16, &OnActivePlayerDuelArbiterChanged,    1, nullptr,                          0, 0,  0, nullptr},
        {5,  8616,    4, &OnActivePlayerFieldNoop,             0, nullptr,                          0, 0,  0, nullptr},
        {5,  8620,    2, &OnActivePlayerBagSlotFlagsChanged,   0, nullptr,                          0, 0,  0, nullptr},
        {5,  8624,    4, &OnActivePlayerBankBagSlotFlagsChanged, 0, nullptr,                        0, 0,  0, nullptr},
        {5,  8628,   16, &OnActivePlayerPvpMedalsChanged,      1, nullptr,                          0, 0,  4, nullptr},
        {5,  8644,   24, &OnActivePlayerBuybackPriceChanged,   1, nullptr,                          0, 0,  4, nullptr},
        {5, 15668,    4, &OnActivePlayerXpOrStatChanged,       0, nullptr,                          0, 0,  0, nullptr},
        {4,  1884,    4, &OnActivePlayerGuildRankChanged,      1, nullptr,                          0, 0,  0, nullptr},
    };

    for (const ActivePlayerFieldWatcherDesc& w : kWatchers) {
        ActivePlayerRegisterFieldWatcher(table, w.fieldGroup, w.byteOffset, w.byteSize,
                                         w.onChange, w.fireOnInit, w.onPostChange,
                                         w.flagA, w.flagB, w.stride, w.onArrayElem, nullptr);
    }

    static const ActivePlayerDynamicWatcherDesc kDynamicWatchers[] = {
        {384, 5, &OnActivePlayerSpellCritChanged,        12},
        {416, 5, &OnActivePlayerSpellCritChanged,        12},
        { 96, 5, &OnActivePlayerDynamicQuestChanged,      4},
        {128, 5, &OnActivePlayerDynamicQuestChanged,      4},
        {320, 5, &OnActivePlayerDynamicResearchChanged,   4},
    };

    for (const ActivePlayerDynamicWatcherDesc& d : kDynamicWatchers) {
        ActivePlayerRegisterDynamicWatcher(table, d.fieldOffset, d.fieldGroup, d.onChange,
                                           d.elemSize, nullptr, 0, nullptr, nullptr);
    }

    return ActivePlayerRegisterDynamicWatcher(table, 64, 5, &OnActivePlayerDynamicTrackedQuestChanged,
                                              4, nullptr, 0, nullptr, nullptr);
}

} // namespace wow
