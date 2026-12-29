#include "wow/spell_weapon_damage_range.h"

#include <cmath>
#include <cstring>

namespace wow {

extern void* g_spellWeaponItemDb2;
extern void* g_spellWeaponFormOverrideDb2;
extern float g_spellWeaponDefaultSchoolMults[4];

extern void* SpellWeaponGetMiscRecord(uint32_t spellId);
extern uint8_t SpellWeaponHasAttribute(void* spellMisc, uint64_t group, uint64_t mask);
extern void* SpellWeaponGetClassOptionsRecord(uint32_t spellId, uint32_t difficultyId);
extern int8_t SpellWeaponReadDamageClass(void* classOptRec);
extern int8_t SpellWeaponReadSpellCategory(void* classOptRec);
extern SpellWeaponPlayerUnit* SpellWeaponGetActivePlayer();
extern SpellWeaponItemObject* SpellWeaponLookupEquippedItem(
    const SpellWeaponGuid* guid,
    uint64_t objTypeMask,
    const char* file,
    uint64_t line);
extern uint32_t SpellWeaponItemGetClass(SpellWeaponItemObject* item);
extern uint32_t SpellWeaponItemGetSubClass(SpellWeaponItemObject* item);
extern SpellWeaponItemSparse* SpellWeaponItemGetSparse(SpellWeaponItemObject* item);
extern void* SpellWeaponDb2GetRecord(void* db2, uint32_t id, uint64_t flags, void* outScratch);
extern uint32_t SpellWeaponGetShapeshiftFormId(SpellWeaponPlayerUnit* player);
extern uint16_t SpellWeaponFormReadItemLevel(const void* formPayload);
extern float SpellWeaponFormReadWeaponSpeed(const void* formPayload);
extern uint8_t SpellWeaponItemDb2GetClass(const void* itemDb2Rec);
extern uint8_t SpellWeaponItemDb2GetSubClass(const void* itemDb2Rec);
extern int32_t SpellWeaponItemGetEffectiveLevel(SpellWeaponItemObject* item);
extern int32_t SpellWeaponItemSparseGetScalingFlags(SpellWeaponItemSparse* sparse);
extern uint8_t SpellWeaponIsClassicScaleRuleEnabled();
extern double SpellWeaponComputeBaseDamage(
    int32_t itemEffectiveLevel,
    int32_t itemClass,
    int32_t itemSubClass,
    int32_t quality,
    uint32_t dmgRangeBits,
    uint32_t itemLevel,
    uint32_t delayOrSpeedBits,
    int32_t inventoryType,
    int32_t scalingFlags,
    int32_t isMin);
extern void* SpellWeaponGetEffectRecord(uint32_t spellId, uint32_t effectIndex);
extern void* SpellWeaponGetEffectRecordForDifficulty(uint32_t spellId, uint32_t effectIndex, uint32_t difficultyId);
extern uint32_t SpellWeaponEffectGetType(void* effectRec);
extern int16_t SpellWeaponEffectGetAuraType(void* effectRec);
extern uint8_t SpellWeaponIsDirectWeaponEffect(uint32_t effectType);
extern uint8_t SpellWeaponIsWeaponAuraEffect(uint32_t effectType, uint32_t auraType);
extern int32_t SpellWeaponGetEffectCount(uint32_t spellId);
extern uint32_t SpellWeaponGetSchoolMask(uint32_t spellId, uint32_t difficultyId);
extern void SpellWeaponEvaluateEffectMinMax(
    SpellWeaponPlayerUnit* player,
    int32_t targetSlot,
    int32_t flags,
    uint32_t spellId,
    uint32_t effectIndex,
    float* outMin,
    float* outMax,
    int32_t itemLevelOrRank,
    int8_t flagA,
    int8_t flagB,
    int8_t flagC,
    uint32_t difficultyId,
    int32_t flag12,
    int32_t flag13,
    int32_t flag14,
    int32_t flag15);
extern void* SpellWeaponGetScalingRecord(uint32_t spellId);
extern uint32_t SpellWeaponScalingGetClassId(void* scalingRec);
extern void SpellWeaponLogError(uint64_t category, const char* fmt, uint32_t spellId);
extern float SpellWeaponEffectGetBonusPerPoint(void* effectRec);
extern float SpellWeaponEffectGetFlatPerPoint(void* effectRec);
extern int32_t SpellWeaponGetComboPointBase(uint32_t spellId);
extern uint32_t SpellWeaponGetActivePowerType();
extern void SpellWeaponGatherPowerRecords(uint32_t spellId, uint32_t powerType, SpellWeaponPowerList* outList);
extern uint32_t SpellWeaponPowerGetExtraCost(uint64_t powerRecord);
extern SpellWeaponDb2Store* SpellWeaponGetPowerDb2Store();
extern int32_t SpellWeaponDb2ReadBitfield64(SpellWeaponDb2Store* store, uint64_t recordAddr);
extern void SpellWeaponDb2LookupCommon(
    void* commonTableAt80,
    SpellWeaponCommonLookupResult* outResult,
    const int32_t* key);
extern int32_t SpellWeaponGetPlayerSpellPower(SpellWeaponPlayerUnit* player, uint32_t schoolMask, uint64_t flags);
extern int32_t SpellWeaponGetPlayerBonusSpellPower(SpellWeaponPlayerUnit* player, uint32_t schoolMask, uint64_t flags);
extern float SpellWeaponEffectGetSpellPowerCoeff(void* effectRec);
extern float SpellWeaponEffectGetAttackPowerCoeff(void* effectRec);
extern uint8_t SpellWeaponApplyAuraMod(uint32_t spellId, uint64_t modType, float* outFlat, float* outMult);
extern int32_t SpellWeaponGetMeleeAttackPower(SpellWeaponPlayerUnit* player, uint64_t a2, uint64_t a3);
extern int32_t SpellWeaponGetRangedAttackPower(SpellWeaponPlayerUnit* player, uint64_t a2);
extern double SpellWeaponGetSchoolDamageMult(SpellWeaponPlayerUnit* player, uint32_t schoolMask);
extern double SpellWeaponGetRangedFlatBonus(SpellWeaponPlayerUnit* player, uint8_t isNormalized);
extern double SpellWeaponGetMeleeFlatBonus(SpellWeaponPlayerUnit* player, uint32_t handIndex, uint8_t isNormalized);
extern void SpellWeaponEnumAurasByType(
    SpellWeaponPlayerUnit* player,
    uint64_t auraType,
    void (*callback)(void*, void*),
    void* userData);
extern void SpellWeaponAccumulateSchoolAuraCallback(void* aura, void* userData);
extern SpellWeaponEffectArray* SpellWeaponGetEffectList(uint32_t spellId, int32_t* outCount);
extern uint32_t SpellWeaponEffectGetSchoolSubType(void* effectRec);
extern uint8_t SpellWeaponEffectUsesSecondarySchool(uint32_t effectType, uint32_t auraType);

namespace {

constexpr char kSpellCSourcePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp";
constexpr float kPercentScale = 0.0099999998f;
constexpr float kFloatEpsilon = 0.00000023841858f;

inline bool IsRangedWeaponSubClass(uint32_t subClass) {
    return subClass == 2 || subClass == 3 || subClass == 16 || subClass == 18 || subClass == 19;
}

inline uint32_t ReadPowerDb2BaseCost(uint64_t recordAddr) {
    SpellWeaponDb2Store* store = SpellWeaponGetPowerDb2Store();
    SpellWeaponDb2Section* section = store->section;
    if (section &&
        (recordAddr - section->baseAddr) < static_cast<uint64_t>(section->recordSize * section->recordCount)) {
        SpellWeaponDb2ColumnMeta* col = store->columnMeta;
        switch (col->storageType) {
            case 1: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(recordAddr + (col->bitOffsetOrDefault >> 3));
                uint32_t shiftL = 64u - static_cast<uint8_t>(col->bitWidth) - (col->bitOffsetOrDefault & 7u);
                uint32_t shiftR = 64u - static_cast<uint8_t>(col->bitWidth);
                return static_cast<uint32_t>((raw << shiftL) >> shiftR);
            }
            case 2: {
                int32_t key = SpellWeaponDb2ReadBitfield64(store, recordAddr);
                SpellWeaponDb2CommonData* common = store->commonData;
                SpellWeaponCommonLookupResult found{};
                SpellWeaponDb2LookupCommon(&common->bucketCount, &found, &key);
                if (found.entryPtr == common->entryBase + 8ULL * common->bucketCount) {
                    return col->bitOffsetOrDefault;
                }
                return *reinterpret_cast<const uint32_t*>(found.entryPtr + 4);
            }
            case 3: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(recordAddr + (col->bitOffsetOrDefault >> 3));
                uint32_t shiftL = 64u - static_cast<uint8_t>(col->bitWidth) - (col->bitOffsetOrDefault & 7u);
                uint32_t shiftR = 64u - static_cast<uint8_t>(col->bitWidth);
                uint32_t idx = static_cast<uint32_t>((raw << shiftL) >> shiftR);
                return store->palletTable->values[idx];
            }
            case 5: {
                uint32_t bits = col->bitWidth;
                uint64_t raw = *reinterpret_cast<const uint64_t*>(recordAddr + (col->bitOffsetOrDefault >> 3));
                uint64_t unpacked = (raw << (64u - bits - (col->bitOffsetOrDefault & 7u))) >> (64u - static_cast<uint8_t>(bits));
                uint32_t signBit = 1u << (bits - 1u);
                return static_cast<uint32_t>((signBit ^ static_cast<uint32_t>(unpacked)) - signBit);
            }
            default:
                return 0;
        }
    }
    return *reinterpret_cast<const uint32_t*>(recordAddr + store->schema->fieldMeta->rawOffset);
}

} // namespace

int64_t SpellComputeWeaponDamageRange(
    uint32_t spellId,
    uint32_t effectIndex,
    float* outMinDamage,
    float* outMaxDamage,
    int32_t itemLevelOrRank,
    int8_t flagA,
    int8_t flagB,
    int8_t flagC,
    uint32_t difficultyId) {
    float weaponDamageMod = 1.0f;
    float minBase = 1.0f;
    float maxBase = 1.0f;
    *outMinDamage = 1.0f;
    *outMaxDamage = 1.0f;

    void* spellMisc = SpellWeaponGetMiscRecord(spellId);
    bool ignorePowerScaling =
        SpellWeaponHasAttribute(spellMisc, 3, 0x20000000ULL) != 0 ||
        SpellWeaponHasAttribute(spellMisc, 6, 0x20000000ULL) != 0;

    int32_t damageClass = 0;
    int32_t spellCategory = 0;
    void* classOptRec = SpellWeaponGetClassOptionsRecord(spellId, difficultyId);
    if (classOptRec) {
        damageClass = SpellWeaponReadDamageClass(classOptRec);
        spellCategory = SpellWeaponReadSpellCategory(classOptRec);
    }

    SpellWeaponPlayerUnit* player = SpellWeaponGetActivePlayer();
    if (!player) {
        return 0;
    }

    float handScale = 1.0f;
    int32_t equipSlotIndex = 15;
    uint32_t handSlot = 0;
    uint64_t combatModSlot = 0;
    SpellWeaponItemObject* weaponItem = nullptr;

    if (SpellWeaponHasAttribute(spellMisc, 0, 2ULL)) {
        equipSlotIndex = 15;
        handSlot = 0;
        combatModSlot = 2;
        SpellWeaponGuid guid{0, 0};
        if (player->equippedSlotCount > 15u) {
            guid = player->equippedSlots[15];
        }
        weaponItem = SpellWeaponLookupEquippedItem(&guid, 2, kSpellCSourcePath, 3813);
        if (weaponItem &&
            (SpellWeaponItemGetClass(weaponItem) != 2u || !IsRangedWeaponSubClass(SpellWeaponItemGetSubClass(weaponItem)))) {
            weaponItem = nullptr;
        }
    } else if (!SpellWeaponHasAttribute(spellMisc, 3, 0x1000000ULL) ||
               SpellWeaponHasAttribute(spellMisc, 3, 1024ULL)) {
        equipSlotIndex = 15;
        handSlot = 0;
        combatModSlot = 0;
        SpellWeaponGuid guid{0, 0};
        if (player->equippedSlotCount > 15u) {
            guid = player->equippedSlots[15];
        }
        weaponItem = SpellWeaponLookupEquippedItem(&guid, 2, kSpellCSourcePath, 3831);
        if (weaponItem &&
            SpellWeaponItemGetClass(weaponItem) == 2u &&
            IsRangedWeaponSubClass(SpellWeaponItemGetSubClass(weaponItem))) {
            weaponItem = nullptr;
        }
    } else {
        handScale = 0.5f;
        equipSlotIndex = 16;
        handSlot = 1;
        combatModSlot = 1;
        SpellWeaponGuid guid{0, 0};
        if (player->equippedSlotCount > 16u) {
            guid = player->equippedSlots[16];
        }
        weaponItem = SpellWeaponLookupEquippedItem(&guid, 2, kSpellCSourcePath, 3824);
    }

    if (weaponItem) {
        SpellWeaponItemSparse* sparse = SpellWeaponItemGetSparse(weaponItem);
        if (sparse) {
            uint8_t db2Scratch = 0;
            void* itemDb2Rec = SpellWeaponDb2GetRecord(
                &g_spellWeaponItemDb2,
                weaponItem->header->itemId,
                0,
                &db2Scratch);
            if (itemDb2Rec) {
                uint32_t formId = SpellWeaponGetShapeshiftFormId(player);
                char formScratch[4] = {};
                void* formRec = SpellWeaponDb2GetRecord(&g_spellWeaponFormOverrideDb2, formId, 0, formScratch);

                uint32_t delayBits = sparse->delayOrSpeedBits;
                uint32_t effectiveItemLevel = sparse->itemLevel;

                bool useTwoHandOverride = false;
                if (formRec) {
                    const uint8_t* formPayload = static_cast<const uint8_t*>(formRec) + 4;
                    uint16_t overrideLevel = SpellWeaponFormReadItemLevel(formPayload);
                    if (overrideLevel != 0) {
                        effectiveItemLevel = static_cast<uint32_t>(static_cast<int16_t>(overrideLevel));
                        float formSpeed = SpellWeaponFormReadWeaponSpeed(formPayload);
                        std::memcpy(&delayBits, &formSpeed, sizeof(delayBits));
                    }
                    if (overrideLevel != 0 &&
                        equipSlotIndex == 15 &&
                        SpellWeaponItemDb2GetClass(itemDb2Rec) == 2u &&
                        sparse->inventoryType != 17 &&
                        SpellWeaponIsClassicScaleRuleEnabled()) {
                        useTwoHandOverride = true;
                    }
                }

                if (useTwoHandOverride) {
                    int32_t itemEffLevel = SpellWeaponItemGetEffectiveLevel(weaponItem);
                    int32_t scaleFlags1 = SpellWeaponItemSparseGetScalingFlags(sparse);
                    double minD = SpellWeaponComputeBaseDamage(
                        itemEffLevel,
                        2,
                        10,
                        sparse->quality,
                        sparse->dmgRangeBits,
                        effectiveItemLevel,
                        delayBits,
                        17,
                        scaleFlags1,
                        1);
                    minBase = static_cast<float>(minD);
                    int32_t scaleFlags2 = SpellWeaponItemSparseGetScalingFlags(sparse);
                    double maxD = SpellWeaponComputeBaseDamage(
                        itemEffLevel,
                        2,
                        10,
                        sparse->quality,
                        sparse->dmgRangeBits,
                        effectiveItemLevel,
                        delayBits,
                        17,
                        scaleFlags2,
                        0);
                    maxBase = static_cast<float>(maxD);
                } else {
                    int32_t itemEffLevel = SpellWeaponItemGetEffectiveLevel(weaponItem);
                    int32_t scaleFlags1 = SpellWeaponItemSparseGetScalingFlags(sparse);
                    uint8_t itemSubClass1 = SpellWeaponItemDb2GetSubClass(itemDb2Rec);
                    uint8_t itemClass1 = SpellWeaponItemDb2GetClass(itemDb2Rec);
                    double minD = SpellWeaponComputeBaseDamage(
                        itemEffLevel,
                        itemClass1,
                        itemSubClass1,
                        sparse->quality,
                        sparse->dmgRangeBits,
                        effectiveItemLevel,
                        delayBits,
                        sparse->inventoryType,
                        scaleFlags1,
                        1);
                    minBase = static_cast<float>(minD);

                    int32_t scaleFlags2 = SpellWeaponItemSparseGetScalingFlags(sparse);
                    uint8_t itemSubClass2 = SpellWeaponItemDb2GetSubClass(itemDb2Rec);
                    uint8_t itemClass2 = SpellWeaponItemDb2GetClass(itemDb2Rec);
                    double maxD = SpellWeaponComputeBaseDamage(
                        itemEffLevel,
                        itemClass2,
                        itemSubClass2,
                        sparse->quality,
                        sparse->dmgRangeBits,
                        effectiveItemLevel,
                        delayBits,
                        sparse->inventoryType,
                        scaleFlags2,
                        0);
                    maxBase = static_cast<float>(maxD);
                }
            }
        }
    }

    float minDamage = minBase * handScale;
    float maxDamage = maxBase * handScale;

    void* primaryEffect = difficultyId
        ? SpellWeaponGetEffectRecordForDifficulty(spellId, effectIndex, difficultyId)
        : SpellWeaponGetEffectRecord(spellId, effectIndex);

    uint32_t primaryType = SpellWeaponEffectGetType(primaryEffect);
    if (!SpellWeaponIsDirectWeaponEffect(primaryType)) {
        uint32_t primaryAura = static_cast<uint32_t>(SpellWeaponEffectGetAuraType(primaryEffect));
        uint32_t primaryType2 = SpellWeaponEffectGetType(primaryEffect);
        uint8_t isWeaponAura = SpellWeaponIsWeaponAuraEffect(primaryType2, primaryAura);
        if (!isWeaponAura) {
            return 0;
        }
    }

    uint8_t isNormalizedWeapon = 0;
    int32_t effectCount = SpellWeaponGetEffectCount(spellId);
    float pctMinMult = 1.0f;
    float pctMaxMult = 1.0f;
    uint32_t schoolMask = SpellWeaponGetSchoolMask(spellId, difficultyId);

    for (int32_t i = 0; i < effectCount; ++i) {
        void* effRec = difficultyId
            ? SpellWeaponGetEffectRecordForDifficulty(spellId, static_cast<uint32_t>(i), difficultyId)
            : SpellWeaponGetEffectRecord(spellId, static_cast<uint32_t>(i));
        if (!effRec) {
            continue;
        }

        uint32_t effType = SpellWeaponEffectGetType(effRec);
        if (!SpellWeaponIsDirectWeaponEffect(effType)) {
            uint32_t auraType = static_cast<uint32_t>(SpellWeaponEffectGetAuraType(effRec));
            uint32_t effType2 = SpellWeaponEffectGetType(effRec);
            if (SpellWeaponIsWeaponAuraEffect(effType2, auraType)) {
                float pctMin = 0.0f;
                float pctMax = 0.0f;
                SpellWeaponEvaluateEffectMinMax(
                    player, -2, 0, spellId, static_cast<uint32_t>(i),
                    &pctMin, &pctMax,
                    itemLevelOrRank, flagA, flagB, flagC, difficultyId,
                    1, 0, 1, 0);
                pctMinMult *= pctMin * kPercentScale;
                pctMaxMult *= pctMax * kPercentScale;
            }
            continue;
        }

        float effMin = 0.0f;
        float effMax = 0.0f;
        SpellWeaponEvaluateEffectMinMax(
            player, -2, 0, spellId, static_cast<uint32_t>(i),
            &effMin, &effMax,
            itemLevelOrRank, flagA, flagB, flagC, difficultyId,
            1, 0, 0, 1);

        uint32_t resolvedType = SpellWeaponEffectGetType(effRec);
        if (resolvedType == 17u) {
            schoolMask = 0;
            minDamage += effMin;
            maxDamage += effMax;
            if (isNormalizedWeapon || SpellWeaponEffectGetType(effRec) == 121u) {
                isNormalizedWeapon = 1;
            } else {
                isNormalizedWeapon = 0;
            }
        } else if (resolvedType == 31u) {
            pctMinMult *= effMin * kPercentScale;
            pctMaxMult *= effMax * kPercentScale;
        } else if (resolvedType == 58u || resolvedType == 121u) {
            minDamage += effMin;
            maxDamage += effMax;
            if (isNormalizedWeapon || SpellWeaponEffectGetType(effRec) == 121u) {
                isNormalizedWeapon = 1;
            } else {
                isNormalizedWeapon = 0;
            }
        }
    }

    float flatBonus = 0.0f;
    float perPointScale = 0.0f;
    void* scalingRec = SpellWeaponGetScalingRecord(spellId);
    void* baseEffectRec = SpellWeaponGetEffectRecord(spellId, effectIndex);
    bool classUndefined = false;
    if (scalingRec && baseEffectRec) {
        if (!SpellWeaponScalingGetClassId(scalingRec)) {
            SpellWeaponLogError(0, "Class not defined for spell %d", spellId);
            classUndefined = true;
        } else {
            perPointScale = static_cast<float>(static_cast<int32_t>(SpellWeaponEffectGetBonusPerPoint(baseEffectRec)));
        }
    }

    if (!classUndefined) {
        void* fallbackEffectRec = SpellWeaponGetEffectRecord(spellId, effectIndex);
        if (fallbackEffectRec && std::fabs(perPointScale) < kFloatEpsilon) {
            float flatPts = SpellWeaponEffectGetFlatPerPoint(fallbackEffectRec);
            if (flatPts != 0.0f) {
                perPointScale = SpellWeaponEffectGetFlatPerPoint(fallbackEffectRec);
            }
        }
    }

    float comboMinAdd = static_cast<float>(SpellWeaponGetComboPointBase(spellId)) * perPointScale;
    int32_t totalPowerCost = 0;
    if (spellId != 0) {
        SpellWeaponPowerList powerList{};
        powerList.count = 8;
        uint32_t activePower = SpellWeaponGetActivePowerType();
        SpellWeaponGatherPowerRecords(spellId, activePower, &powerList);
        for (uint32_t p = 0; p < powerList.count; ++p) {
            uint64_t powerRec = powerList.records[p];
            if (powerRec != 0) {
                uint32_t extraCost = SpellWeaponPowerGetExtraCost(powerRec);
                if (extraCost != 0) {
                    uint32_t baseCost = ReadPowerDb2BaseCost(powerRec);
                    totalPowerCost += static_cast<int32_t>(baseCost + SpellWeaponPowerGetExtraCost(powerRec));
                }
            }
        }
    }

    float comboMaxAdd = static_cast<float>(totalPowerCost) * perPointScale;
    float spellPowerContrib = 0.0f;
    float attackPowerContrib = 0.0f;
    float schoolMult = 1.0f;

    if (!ignorePowerScaling) {
        int32_t spBase = SpellWeaponGetPlayerSpellPower(player, schoolMask, 0);
        int32_t spTotal = SpellWeaponGetPlayerBonusSpellPower(player, schoolMask, 0) + spBase;
        float spCoeff = 0.0f;
        void* spEff = SpellWeaponGetEffectRecord(spellId, effectIndex);
        if (spEff) {
            float rawCoeff = SpellWeaponEffectGetSpellPowerCoeff(spEff);
            spCoeff = rawCoeff;
            if (rawCoeff > 0.0f) {
                float pctCoeff = rawCoeff * 100.0f;
                float auraFlat = 0.0f;
                float auraMult = 1.0f;
                if (SpellWeaponApplyAuraMod(spellId, 24, &auraFlat, &auraMult)) {
                    pctCoeff = (auraFlat + pctCoeff) * auraMult;
                }
                spCoeff = pctCoeff * kPercentScale;
            }
        }
        spellPowerContrib = static_cast<float>(spTotal) * spCoeff;

        if (primaryEffect &&
            !SpellWeaponHasAttribute(SpellWeaponGetMiscRecord(spellId), 3, 0x20000000ULL)) {
            float rawApCoeff = SpellWeaponEffectGetAttackPowerCoeff(primaryEffect);
            if (rawApCoeff > 0.0f) {
                float pctAp = rawApCoeff * 100.0f;
                float auraFlat = 0.0f;
                float auraMult = 1.0f;
                if (SpellWeaponApplyAuraMod(spellId, 24, &auraFlat, &auraMult)) {
                    pctAp = (auraFlat + pctAp) * auraMult;
                }
                float apValue = 0.0f;
                if (damageClass != 3) {
                    apValue = static_cast<float>(SpellWeaponGetMeleeAttackPower(player, 0, 0));
                }
                if (damageClass != 2) {
                    float rangedAp = static_cast<float>(SpellWeaponGetRangedAttackPower(player, 0));
                    if (damageClass != 3) {
                        rangedAp = std::fmax(rangedAp, apValue);
                    }
                    apValue = rangedAp;
                }
                attackPowerContrib = (apValue * pctAp) * kPercentScale;
            }
        }

        schoolMult = static_cast<float>(SpellWeaponGetSchoolDamageMult(player, schoolMask));
        weaponDamageMod = player->combatStats->weaponDamageMod[combatModSlot];
    }

    float spellModFlat = 0.0f;
    float spellModMult = 1.0f;
    SpellWeaponApplyAuraMod(spellId, 0, &spellModFlat, &spellModMult);

    if (damageClass == 3) {
        flatBonus = static_cast<float>(SpellWeaponGetRangedFlatBonus(player, isNormalizedWeapon));
    } else if (damageClass == 2) {
        flatBonus = static_cast<float>(SpellWeaponGetMeleeFlatBonus(player, handSlot, isNormalizedWeapon));
    }

    float categoryAuraMult = 1.0f;
    if ((player->auraFlagsByte & 0x10u) != 0) {
        float schoolTable[36];
        for (int32_t k = 0; k < 36; ++k) {
            schoolTable[k] = g_spellWeaponDefaultSchoolMults[k & 3];
        }
        SpellWeaponEnumAurasByType(player, 276, &SpellWeaponAccumulateSchoolAuraCallback, schoolTable);
        if (spellCategory != 0) {
            categoryAuraMult = schoolTable[spellCategory - 1];
        }

        int32_t listCount = 0;
        SpellWeaponEffectArray* effectList = SpellWeaponGetEffectList(spellId, &listCount);
        if (static_cast<int32_t>(effectIndex) < listCount && effectList->records[effectIndex] != nullptr) {
            void* eff = effectList->records[effectIndex];
            uint32_t secSchool = SpellWeaponEffectGetSchoolSubType(eff);
            if (secSchool != 0 && static_cast<int32_t>(secSchool) != spellCategory) {
                uint32_t auraType = static_cast<uint32_t>(SpellWeaponEffectGetAuraType(eff));
                uint32_t effType = SpellWeaponEffectGetType(eff);
                if (SpellWeaponEffectUsesSecondarySchool(effType, auraType)) {
                    uint32_t resolvedSec = SpellWeaponEffectGetSchoolSubType(eff);
                    categoryAuraMult *= schoolTable[resolvedSec - 1];
                }
            }
        }
    }

    float minPre = (((((flatBonus + minDamage) + comboMinAdd) + spellPowerContrib) + attackPowerContrib) + spellModFlat);
    float maxPre = (((((flatBonus + maxDamage) + comboMaxAdd) + spellPowerContrib) + attackPowerContrib) + spellModFlat);

    *outMinDamage = ((((minPre * pctMinMult) * spellModMult) * categoryAuraMult) * schoolMult) * weaponDamageMod;
    *outMaxDamage = ((((maxPre * pctMaxMult) * spellModMult) * categoryAuraMult) * schoolMult) * weaponDamageMod;
    return reinterpret_cast<int64_t>(outMaxDamage);
}

} // namespace wow
