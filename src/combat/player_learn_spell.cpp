#include <wow/player_learn_spell.h>

namespace wow {

struct PlayerSkillAbilityList {
    u32 heapCount;
    u32 pad04;
    const u8** heapPtr;
    u8 inlineData[240];
    u32 inlineCount;
};
static_assert(offsetof(PlayerSkillAbilityList, heapPtr) == 8, "heapPtr offset");
static_assert(offsetof(PlayerSkillAbilityList, inlineCount) == 256, "inlineCount offset");

struct PlayerSpellEffectArray {
    u64 pad00;
    const void** effects;
};

struct PlayerSkillSpellBucket {
    u8 pad00[48];
    u8 spellList[32];
};

struct PlayerSkillSpellSlot {
    u32 spellId;
    u8 isPassive;
};

struct PlayerProficiencyBucket {
    u8 pad00[48];
    u32 spellId;
};

extern void SpellBookNotifyActionBarLearn(u64 unused, u32 spellId);
extern void SpellBookRegisterLearnedSpell(u32 spellId, u32 notifyUi, u64 unused, u32 suppressFlags);
extern u32 PlayerGetClassId(const void* unitFields);
extern u32 PlayerGetRaceId(const void* unitFields);
extern void SkillLineQuerySpellAbilities(u32 raceId, u32 classId, u32 spellId, PlayerSkillAbilityList* outList);
extern int64_t SkillLineAbilityListDtor(PlayerSkillAbilityList* list);
extern u16 SkillLineAbilityGetSkillId(const void* recPlus8);
extern const void* WowClientDb2GetRecordById(void* db2, u32 id, u64 unused, void* outHandle);
extern void PlayerRegisterSpecialSkillSpell(void* setPtr, const u32* spellId);
extern const PlayerSpellEffectArray* SpellGetEffectList(u32 spellId, u32* outCount);
extern u32 SpellEffectGetType(const void* effectRec);
extern const void* SpellGetMiscInfo(u32 spellId);
extern u8 SpellHasAttributeBit(const void* spellMisc, u64 wordIdx, u64 mask);
extern const void* MakeHashKeyU32(void* keyBuf, u32 val);
extern void* PlayerHashTableFind(void* hashTable, const void* key);
extern PlayerSkillSpellBucket* PlayerSkillHashTableCreate(void* hashTable, const void* key, u64 p3, u64 p4);
extern PlayerSkillSpellSlot* PlayerSkillBucketAppend(void* listPtr);
extern void PlayerNotifySkillSpellsUpdated(u8 flag);
extern int8_t SpellCategoryGetSlotIndex(const void* catRec);
extern u32* FindU32InRange(u32* first, u32* last, const u32* val);
extern void PlayerSpellIdVecPushBack(PlayerSpellIdVec* vec, const u32* val);
extern void UiNotifyPetOrCategorySpellChanged();
extern u32 SpellEffectGetMiscValue(const void* effectRec, u64 idx);
extern void SpellTrackAuraAdded(u32 spellId);
extern void PlayerUpdateDualWieldSpell(u32 spellId);
extern const void* SpellGetEquippedItemsRec(u32 spellId);
extern void SkillLineIterBegin(void* db2, void* outIter);
extern void SkillLineIterEnd(void* outEnd);
extern u8 SkillLineIterNotEqual(const void* iter, const void* end);
extern const u8* SkillLineIterCurrent(const void* iter);
extern u32 SkillLineIterCurrentId(const void* iter);
extern void SkillLineIterAdvance(void* iter);
extern int8_t SkillLineGetItemClass(const void* recPlus8);
extern u8 SkillLineGetItemSubClass(const void* recPlus8);
extern u8 SpellEquipGetItemClass(const void* equipRec);
extern u32 SpellEquipGetSubClassMask(const void* equipRec);
extern PlayerProficiencyBucket* PlayerProfHashTableCreate(void* hashTable, const void* key, u64 p3, u64 p4);
extern void UiNotifySpellLearnedGeneral();
extern void UiNotifySpellBookLearned(u32 spellId);
extern void UiNotifyActionBarsRefresh();
extern void PlayerHandleDualSpecSpell(u32 spellId);
extern u8 PlayerIsActivePlayer(PlayerSpellState* player);
extern void UiNotifyActivePlayerSpellLearned(u32 spellId);

extern void* g_skillLineDb2;
extern void* g_spellCategoryDb2;
extern void* g_skillLineProficiencyDb2;

namespace player_learn_detail {

static u32 AbilityListCount(const PlayerSkillAbilityList& list) {
    return (list.inlineCount == 0xFFFFFFFFU) ? list.heapCount : list.inlineCount;
}

static const u8* AbilityListAt(const PlayerSkillAbilityList& list, u32 idx) {
    if (list.inlineCount == 0xFFFFFFFFU) {
        return list.heapPtr[idx];
    }
    const auto* inlineEntries = reinterpret_cast<const u8* const*>(&list.heapCount);
    return inlineEntries[idx];
}

} // namespace player_learn_detail

int64_t PlayerOnLearnSpell(PlayerSpellState* player,
                           u32 spellId,
                           u32 notifyUi,
                           int32_t updateActionBars,
                           u32 suppressFlags,
                           u8 isPassiveFlag) {
    if (updateActionBars != 0) {
        if (notifyUi != 0) {
            SpellBookNotifyActionBarLearn(0, spellId);
        }
        SpellBookRegisterLearnedSpell(spellId, notifyUi, 0, suppressFlags);
    }

    PlayerSkillAbilityList abilities{};
    abilities.inlineCount = 0;
    const u32 classId = PlayerGetClassId(player->unitFields);
    const u32 raceId = PlayerGetRaceId(player->unitFields);
    SkillLineQuerySpellAbilities(raceId, classId, spellId, &abilities);

    u8 handleBufA = 0;
    u8 handleBufB = 0;
    u8 handleBufC[2]{};

    const u32 abilityCount = player_learn_detail::AbilityListCount(abilities);
    for (u32 i = 0; i < abilityCount; ++i) {
        const u8* abilityRec = player_learn_detail::AbilityListAt(abilities, i);
        const u16 skillId = SkillLineAbilityGetSkillId(abilityRec + 8);
        if (WowClientDb2GetRecordById(&g_skillLineDb2, skillId, 0, &handleBufA) != nullptr) {
            if (static_cast<int16_t>(SkillLineAbilityGetSkillId(abilityRec + 8)) == 778) {
                PlayerRegisterSpecialSkillSpell(player->specialSkillSpells, &spellId);
            }
        }
    }

    const void* catRec = WowClientDb2GetRecordById(&g_spellCategoryDb2, spellId, 0, &handleBufB);
    u32 effectCount = 0;
    const PlayerSpellEffectArray* effectArr = SpellGetEffectList(spellId, &effectCount);
    u32 primaryEffectType = 0;
    if (effectCount != 0 && effectArr->effects[0] != nullptr) {
        primaryEffectType = SpellEffectGetType(effectArr->effects[0]);
    }

    const void* miscInfo = SpellGetMiscInfo(spellId);
    if (SpellHasAttributeBit(miscInfo, 0, 32) != 0) {
        if (player_learn_detail::AbilityListCount(abilities) != 0) {
            const u8* firstRec = player_learn_detail::AbilityListAt(abilities, 0);
            const u16 skillId = SkillLineAbilityGetSkillId(firstRec + 8);
            if (WowClientDb2GetRecordById(&g_skillLineDb2, skillId, 0, handleBufC) != nullptr) {
                u32 keyBufA = 0;
                const void* keyA = MakeHashKeyU32(&keyBufA, skillId);
                auto* bucket = static_cast<PlayerSkillSpellBucket*>(
                    PlayerHashTableFind(player->skillSpellHashTable, keyA));
                if (bucket == nullptr) {
                    u64 keyBufB = 0;
                    const void* keyB = MakeHashKeyU32(&keyBufB, skillId);
                    bucket = PlayerSkillHashTableCreate(player->skillSpellHashTable, keyB, 0, 0);
                }
                PlayerSkillSpellSlot* slot = PlayerSkillBucketAppend(bucket->spellList);
                slot->spellId = spellId;
                slot->isPassive = isPassiveFlag;
            }
            PlayerNotifySkillSpellsUpdated(1);
        }
    } else if (catRec != nullptr && SpellCategoryGetSlotIndex(catRec) > 0) {
        const u32 slotIdx = static_cast<u32>(SpellCategoryGetSlotIndex(catRec));
        PlayerSpellIdVec* vec = &player->categorizedSpells[slotIdx];
        u32* endPtr = vec->data + vec->count;
        if (FindU32InRange(vec->data, endPtr, &spellId) == endPtr) {
            PlayerSpellIdVecPushBack(vec, &spellId);
        }
        UiNotifyPetOrCategorySpellChanged();
    } else if (effectCount != 0 && effectArr->effects[0] != nullptr &&
               SpellEffectGetType(effectArr->effects[0]) == 47U) {
        const u32 stanceIdx = SpellEffectGetMiscValue(effectArr->effects[0], 0);
        player->stanceSpellIds[stanceIdx] = spellId;
    } else if (primaryEffectType == 101U) {
        SpellTrackAuraAdded(spellId);
    } else if (primaryEffectType == 155U) {
        PlayerUpdateDualWieldSpell(spellId);
    } else {
        const void* equipRec = SpellGetEquippedItemsRec(spellId);
        if (equipRec != nullptr) {
            int32_t profEffIdx = -1;
            for (u32 j = 0; j < effectCount; ++j) {
                if (effectArr->effects[j] != nullptr && SpellEffectGetType(effectArr->effects[j]) == 60U) {
                    profEffIdx = static_cast<int32_t>(j);
                    break;
                }
            }
            if (profEffIdx >= 0) {
                u32 matchedSkillId = 0;
                u8 iterBuf[16]{};
                u8 endBuf[8]{};
                SkillLineIterBegin(&g_skillLineProficiencyDb2, iterBuf);
                SkillLineIterEnd(endBuf);
                while (SkillLineIterNotEqual(iterBuf, endBuf) != 0) {
                    const u8* curRec = SkillLineIterCurrent(iterBuf);
                    const int8_t itemClass = SkillLineGetItemClass(curRec + 8);
                    if (itemClass > 0 && itemClass == static_cast<int8_t>(SpellEquipGetItemClass(equipRec))) {
                        const u8 subClass = SkillLineGetItemSubClass(curRec + 8);
                        if ((1U << subClass) == SpellEquipGetSubClassMask(equipRec)) {
                            matchedSkillId = SkillLineIterCurrentId(iterBuf);
                            break;
                        }
                    }
                    SkillLineIterAdvance(iterBuf);
                }
                if (matchedSkillId != 0) {
                    u64 keyBufA = 0;
                    const void* keyA = MakeHashKeyU32(&keyBufA, matchedSkillId);
                    auto* bucket = static_cast<PlayerProficiencyBucket*>(
                        PlayerHashTableFind(player->equipProficiencyHashTable, keyA));
                    if (bucket == nullptr) {
                        u32 keyBufB = 0;
                        const void* keyB = MakeHashKeyU32(&keyBufB, matchedSkillId);
                        bucket = PlayerProfHashTableCreate(player->equipProficiencyHashTable, keyB, 0, 0);
                    }
                    bucket->spellId = spellId;
                }
            }
        }
    }

    if (notifyUi != 0) {
        UiNotifySpellLearnedGeneral();
        UiNotifySpellBookLearned(spellId);
        UiNotifyActionBarsRefresh();
    }
    if (primaryEffectType == 40U) {
        PlayerHandleDualSpecSpell(spellId);
    }
    if (PlayerIsActivePlayer(player) != 0) {
        UiNotifyActivePlayerSpellLearned(spellId);
    }

    return SkillLineAbilityListDtor(&abilities);
}

} // namespace wow
