#include "wow/spell_can_cast_check.h"

#include <cstdint>

namespace wow {

extern void*          g_spellDb2Store;
extern void*          g_spellItemCache;
extern void*          g_spellMapDb2;
extern const uint32_t g_spellUnitTypeFlags[];
extern int32_t        g_spellAllowControlOverride;
extern void*          g_spellDefaultTargetStore;
extern void*          g_spellGlobalState;
extern void*          g_spellPlayerCooldownList;
extern void*          g_spellPetCooldownList;
extern const uint32_t g_spellMapFieldOffsets[];

extern uint8_t              SpellDb2HasRecord(void* store, uint32_t spellId);
extern uint32_t             SpellGetCurrentDifficulty(void);
extern void*                SpellLookupItemRecord(void* cache, uint32_t itemId, uint64_t flag, uint8_t* outFound);
extern void                 SpellAddRefItem(void* rec);
extern void                 SpellReleaseItem(void* rec);
extern void*                SpellGetEffectRecord(uint32_t spellId, uint64_t effectIdx);
extern void*                SpellGetMiscRecord(uint32_t spellId);
extern uint32_t             SpellEffectGetEffectType(void* effectRec);
extern uint8_t              SpellHasAttribute(void* miscRec, uint64_t attrGroup, uint64_t attrBit);
extern uint8_t              SpellIsRestrictedByZoneA(uint32_t spellId);
extern uint8_t              SpellIsPassiveOrTrade(uint32_t spellId);
extern uint8_t              SpellIsRestrictedByZoneB(uint32_t spellId);
extern void*                SpellGetCooldownRecord(uint32_t spellId, uint32_t difficulty);
extern int32_t              SpellCooldownGetCategoryTime(void* cdRec);
extern int32_t              SpellCooldownGetRecoveryTime(void* cdRec);
extern uint32_t             SpellGetCategoryId(uint32_t spellId, uint32_t difficulty);
extern void                 SpellApplyCategoryCooldown(int32_t* catTime, uint32_t catId, uint64_t flag);
extern void                 SpellModifyCooldownsForUnit(SpellCastUnit* unit, uint32_t spellId, int32_t* recTime, int32_t* catTime, float* mult);
extern uint32_t             SpellGetCurrentMapId(void);
extern void*                SpellDb2GetRecord(void* db2, uint32_t id, uint64_t unused, uint8_t* outScratch);
extern uint8_t              SpellMapGetInstanceType(const void* fieldPtr);
extern uint8_t              SpellUnitHasOverride(SpellCastUnit* unit, uint32_t spellId, uint32_t diff, uint64_t zero);
extern uint8_t              SpellCanCastWhileFleeing(SpellCastUnit* unit, uint32_t spellId, uint64_t zero);
extern uint8_t              SpellHasMechanicImmunity(SpellCastUnit* unit, uint32_t spellId, uint64_t mechId, uint64_t zero);
extern uint8_t              SpellItemHasFlag(void* itemRec, uint64_t flag);
extern uint8_t              SpellCheckReagents(SpellCastUnit* unit, uint32_t spellId, uint64_t a3, uint64_t a4);
extern uint8_t              SpellCheckFocusAndTools(SpellCastUnit* unit, uint32_t spellId, uint8_t flag, int32_t zero1, uint64_t zero2);
extern uint32_t             SpellUnitCheckStateFlag(SpellCastUnit* unit, uint8_t flagId);
extern uint8_t              SpellUnitHasBypassAura(SpellCastUnit* unit, uint32_t spellId);
extern const SpellCastGuid* SpellGetPlayerPetGuid(SpellCastGuid* outGuid, uint64_t zero);
extern uint8_t              SpellCheckUnitPower(SpellCastUnit* unit, uint32_t spellId, int32_t* outErr);
extern uint8_t              SpellUnitIsIgnoringPower(SpellCastUnit* unit);
extern uint8_t              SpellCheckUnitShapeshift(SpellCastUnit* unit, uint32_t spellId, int32_t* outErr);
extern uint8_t              SpellCheckUnitEquip(SpellCastUnit* unit, uint32_t spellId, int32_t* outErr);
extern int16_t              SpellEffectGetImplicitTarget(void* effectRec, uint64_t idx);
extern const SpellCastGuid* SpellGetDefaultTargetGuid(void* store);
extern void*                SpellResolveUnitByGuid(const SpellCastGuid* guid, uint64_t typeMask, const char* file, int64_t line);
extern uint8_t              SpellIsTargetFriendly(SpellCastUnit* caster, void* target, uint64_t a3, uint64_t a4);
extern void*                SpellGetSelfTargetUnit(void* globalState);
extern uint8_t              SpellCheckTargetValid(SpellCastUnit* caster, uint32_t spellId, void* target);
extern void*                SpellGetTargetRestrictions(uint32_t spellId, uint32_t difficulty);
extern uint32_t             SpellTargetRestrGetTargets(void* rec);
extern uint32_t             SpellTargetRestrGetMaxTargets(void* rec);
extern uint8_t              SpellTargetRestrGetMinLevel(void* rec);
extern uint8_t              SpellTargetRestrGetMaxLevel(void* rec);
extern uint8_t              SpellIsTargetHostile(SpellCastUnit* caster, void* target, uint64_t zero);
extern uint8_t              SpellIsTargetInParty(SpellCastUnit* caster, void* target);
extern uint8_t              SpellIsTargetInRaid(SpellCastUnit* caster, void* target);
extern const SpellCastGuid* SpellGetLocalPlayerGuid(void);
extern uint32_t             SpellCheckActiveCooldown(void* cdList, uint32_t spellId, uint32_t diff, uint64_t zero);
extern uint32_t             SpellPetCanUseAbility(uint64_t zero, uint8_t petFlag);
extern void*                SpellGetAuraOptions(uint32_t spellId, uint32_t diff);
extern uint32_t             SpellAuraOptGetStances(void* rec, uint64_t idx);
extern uint32_t             SpellAuraOptGetExcludeStances(void* rec, uint64_t idx);
extern uint8_t              SpellUnitIsInCombat(SpellCastUnit* unit);
extern uint8_t              SpellUnitCheckMount(SpellCastUnit* unit, uint8_t flag);
extern uint8_t              SpellUnitIsDeadOrGhost(SpellCastUnit* unit);
extern uint8_t              SpellUnitIsSilencedForSpell(SpellCastUnit* unit, uint32_t spellId);
extern uint8_t              SpellIsWorldFlagA(void);
extern uint8_t              SpellIsWorldFlagB(void);
extern uint8_t              SpellMapIsBattleground(void* mapRec, uint32_t mapId);
extern void*                SpellGetMapDb2Meta(void);
extern uint32_t             SpellGetRealmType(void);

bool SpellCanCastUsabilityCheck(
    SpellCastUnit* caster,
    uint32_t spellId,
    const SpellCastGuid* targetGuid,
    uint32_t itemId,
    bool ignoreCrowdControl,
    uint8_t petFlag,
    bool ignoreReagents,
    bool ignoreCooldowns) {
    if (!caster || !SpellDb2HasRecord(g_spellDb2Store, spellId)) {
        return false;
    }

    uint32_t difficulty = SpellGetCurrentDifficulty();
    uint8_t scratch = 0;
    void* itemRec = SpellLookupItemRecord(g_spellItemCache, itemId, 0, &scratch);
    if (itemRec) {
        SpellAddRefItem(itemRec);
    }

    bool allowed = false;
    void* effRec = SpellGetEffectRecord(spellId, 0);
    if (effRec && SpellEffectGetEffectType(effRec) == 47u) {
        if (itemRec) {
            SpellReleaseItem(itemRec);
        }
        return true;
    }
    if (effRec) {
        SpellEffectGetImplicitTarget(effRec, 0);
    }

    void* miscRec = SpellGetMiscRecord(spellId);

    do {
        if ((g_spellUnitTypeFlags[caster->unitTypeIndex] & 0x20u) != 0) {
            bool isSpecial = (effRec && SpellEffectGetEffectType(effRec) == 78u) ||
                             (SpellHasAttribute(miscRec, 0, 2) != 0);
            if (SpellIsRestrictedByZoneA(spellId)) {
                if (isSpecial || SpellIsPassiveOrTrade(spellId)) {
                    break;
                }
                if (effRec) {
                    uint32_t et = SpellEffectGetEffectType(effRec);
                    if ((et <= 58u && ((0x0400000080020000ULL >> et) & 1ULL) != 0) || et == 121u) {
                        break;
                    }
                }
            } else if (isSpecial) {
                goto after_zone_check;
            }
            if (SpellIsRestrictedByZoneB(spellId)) {
                break;
            }
        }
    after_zone_check:

        if (caster->vtable->isMountedOrRestricted(caster) && !SpellHasAttribute(miscRec, 0, 0x800000ULL)) {
            break;
        }

        int32_t catCd = 0;
        int32_t recCd = 0;
        float cdMult = 1.0f;
        void* cdRec = SpellGetCooldownRecord(spellId, difficulty);
        if (cdRec) {
            catCd = SpellCooldownGetCategoryTime(cdRec);
            recCd = SpellCooldownGetRecoveryTime(cdRec);
        }
        SpellApplyCategoryCooldown(&catCd, SpellGetCategoryId(spellId, difficulty), 1);
        SpellModifyCooldownsForUnit(caster, spellId, &recCd, &catCd, &cdMult);

        uint32_t mapId = SpellGetCurrentMapId();
        void* mapRec = SpellDb2GetRecord(g_spellMapDb2, mapId, 0, &scratch);
        if (mapRec) {
            uint8_t instType = SpellMapGetInstanceType(static_cast<const uint8_t*>(mapRec) + 24);
            if (instType == 4 && !SpellHasAttribute(miscRec, 4, 0x20000ULL)) {
                if (recCd > 900000 || catCd > 900000 ||
                    SpellHasAttribute(miscRec, 4, 0x10000ULL) ||
                    SpellHasAttribute(miscRec, 9, 512)) {
                    break;
                }
            } else if (instType == 3) {
                if (SpellHasAttribute(miscRec, 8, 0x10000000ULL) ||
                    (!SpellUnitHasOverride(caster, spellId, difficulty, 0) &&
                     !SpellHasAttribute(miscRec, 9, 0x4000ULL) &&
                     (recCd > 900000 || catCd > 900000 || SpellHasAttribute(miscRec, 4, 0x10000ULL)))) {
                    break;
                }
            }
        }

        if (g_spellAllowControlOverride == 0 && !ignoreCrowdControl) {
            bool ccAllowed = false;
            uint32_t uFlags = caster->fields->unitFlags;
            if ((uFlags & 0x800000u) != 0 &&
                (SpellHasAttribute(miscRec, 5, 0x20000ULL) || SpellCanCastWhileFleeing(caster, spellId, 0))) {
                ccAllowed = true;
            }
            if ((uFlags & 0x400000u) != 0 &&
                (SpellHasAttribute(miscRec, 5, 0x40000ULL) || SpellHasMechanicImmunity(caster, spellId, 5, 0))) {
                ccAllowed = true;
            }
            if ((caster->fields->charmGuidHi >> 58) != 0 &&
                (SpellHasAttribute(miscRec, 8, 32) ||
                 SpellHasMechanicImmunity(caster, spellId, 6, 0) ||
                 SpellHasMechanicImmunity(caster, spellId, 177, 0) ||
                 SpellHasMechanicImmunity(caster, spellId, 2, 0))) {
                ccAllowed = true;
            }
            if (!ccAllowed && ((uFlags & 0x100000u) == 0 || !SpellHasAttribute(miscRec, 0, 0x1000000ULL))) {
                break;
            }
        }

        if (!ignoreReagents && (!itemRec || !SpellItemHasFlag(itemRec, 0x10000000ULL))) {
            if (!SpellCheckReagents(caster, spellId, 0, 0) ||
                !SpellCheckFocusAndTools(caster, spellId, 1, 0, 0)) {
                break;
            }
        }

        if (SpellHasAttribute(miscRec, 1, 5242880)) {
            if ((g_spellUnitTypeFlags[caster->unitTypeIndex] & 0x20u) != 0 &&
                !SpellUnitCheckStateFlag(caster, 14) &&
                !SpellUnitHasBypassAura(caster, spellId)) {
                break;
            }
            SpellCastGuid petGuid = {};
            const SpellCastGuid* pg = SpellGetPlayerPetGuid(&petGuid, 0);
            if (pg->lo == caster->unitGuid->lo && pg->hi == caster->unitGuid->hi &&
                !SpellUnitCheckStateFlag(caster, 14)) {
                break;
            }
        }

        int32_t errCode = 0;
        if ((!ignoreCooldowns && !SpellCheckUnitPower(caster, spellId, &errCode) && (errCode == 112 || !SpellUnitIsIgnoringPower(caster))) ||
            !SpellCheckUnitShapeshift(caster, spellId, &errCode) ||
            !SpellCheckUnitEquip(caster, spellId, &errCode) ||
            (SpellHasAttribute(miscRec, 0, 0x10000000ULL) &&
             (caster->fields->unitFlags & 0x80000u) != 0 &&
             !SpellUnitHasBypassAura(caster, spellId))) {
            break;
        }

        uint32_t implicitTarget = 0;
        void* effRec2 = SpellGetEffectRecord(spellId, 0);
        if (effRec2) {
            implicitTarget = static_cast<uint32_t>(SpellEffectGetImplicitTarget(effRec2, 0));
        }

        const SpellCastGuid* useTargetGuid = targetGuid;
        if ((useTargetGuid->hi >> 58) == 0) {
            useTargetGuid = SpellGetDefaultTargetGuid(g_spellDefaultTargetStore);
        }
        void* targetUnit = SpellResolveUnitByGuid(
            useTargetGuid,
            8,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp",
            5789);
        if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(g_spellGlobalState) + 92) != 0) {
            bool isFriendlyTargetType =
                (implicitTarget <= 61u && ((0x2200000800200000ULL >> implicitTarget) & 1ULL) != 0) ||
                (implicitTarget == 118u);
            if (!targetUnit || (isFriendlyTargetType && !SpellIsTargetFriendly(caster, targetUnit, 0, 0))) {
                targetUnit = SpellGetSelfTargetUnit(g_spellGlobalState);
            }
        }

        if (!SpellCheckTargetValid(caster, spellId, targetUnit)) {
            break;
        }

        if (targetUnit) {
            void* restr = SpellGetTargetRestrictions(spellId, difficulty);
            if (restr) {
                uint32_t t1 = SpellTargetRestrGetTargets(restr);
                uint32_t t2 = SpellTargetRestrGetMaxTargets(restr);
                if (SpellTargetRestrGetMinLevel(restr) || SpellTargetRestrGetMaxLevel(restr) || t1 || t2) {
                    void* effRec3 = SpellGetEffectRecord(spellId, 0);
                    if (effRec3) {
                        int16_t imp = SpellEffectGetImplicitTarget(effRec3, 0);
                        if (imp == 6) {
                            if (!SpellIsTargetHostile(caster, targetUnit, 0)) {
                                break;
                            }
                        } else if ((imp == 21 || imp == 118) && !SpellIsTargetFriendly(caster, targetUnit, 0, 0)) {
                            break;
                        } else if (imp == 35) {
                            if (!SpellIsTargetInParty(caster, targetUnit) || !SpellIsTargetFriendly(caster, targetUnit, 0, 0)) {
                                break;
                            }
                        } else if (imp == 57 || imp == 61) {
                            if (!SpellIsTargetInRaid(caster, targetUnit) || !SpellIsTargetFriendly(caster, targetUnit, 0, 0)) {
                                break;
                            }
                        }
                    }
                }
            }
        }

        const SpellCastGuid* localGuid = SpellGetLocalPlayerGuid();
        void* cdList = (localGuid->lo == caster->unitGuid->lo && localGuid->hi == caster->unitGuid->hi)
                           ? g_spellPlayerCooldownList
                           : g_spellPetCooldownList;
        if (SpellCheckActiveCooldown(cdList, spellId, SpellGetCurrentDifficulty(), 0) != 0) {
            break;
        }

        SpellCastGuid petGuid2 = {};
        const SpellCastGuid* pg2 = SpellGetPlayerPetGuid(&petGuid2, 0);
        if (pg2->lo == caster->unitGuid->lo && pg2->hi == caster->unitGuid->hi && !SpellPetCanUseAbility(0, petFlag)) {
            if (petFlag != 0) {
                break;
            }
            uint32_t uFlags = caster->fields->unitFlags;
            if ((uFlags & 0xC40000u) == 0) {
                break;
            }
            if ((uFlags & 0x40000u) != 0 &&
                !SpellHasAttribute(miscRec, 5, 8) &&
                !SpellHasMechanicImmunity(caster, spellId, 12, 0) &&
                !SpellHasMechanicImmunity(caster, spellId, 298, 0)) {
                break;
            }
            if (((uFlags & 0x800000u) != 0 && !SpellHasAttribute(miscRec, 5, 0x20000ULL) && !SpellCanCastWhileFleeing(caster, spellId, 0)) ||
                ((uFlags & 0x400000u) != 0 && !SpellHasAttribute(miscRec, 5, 0x40000ULL) && !SpellHasMechanicImmunity(caster, spellId, 5, 0))) {
                break;
            }
        }

        void* auraOpt = SpellGetAuraOptions(spellId, difficulty);
        if (auraOpt) {
            bool hasAttr1_68 = SpellHasAttribute(miscRec, 1, 68) != 0;
            bool needFlag0 = (SpellAuraOptGetStances(auraOpt, 0) & 0x100u) != 0 ||
                             (hasAttr1_68 && (SpellAuraOptGetExcludeStances(auraOpt, 0) & 0x100u) != 0);
            bool forbidFlag0 = (SpellAuraOptGetStances(auraOpt, 0) & 0x80u) != 0 ||
                               (hasAttr1_68 && (SpellAuraOptGetExcludeStances(auraOpt, 0) & 0x80u) != 0);
            bool forbidExtra = (SpellAuraOptGetStances(auraOpt, 1) & 2u) != 0 ||
                               (hasAttr1_68 && (SpellAuraOptGetExcludeStances(auraOpt, 1) & 2u) != 0);

            if ((needFlag0 && (caster->combatStateFlags & 0x20000u) == 0) ||
                (forbidFlag0 && (caster->combatStateFlags & 0x20000u) != 0) ||
                (forbidExtra && (caster->extra->extraFlags & 0x100000u) != 0)) {
                break;
            }
        }

        if (SpellHasAttribute(miscRec, 0, 49152)) {
            if (SpellUnitIsInCombat(caster)) {
                if (SpellHasAttribute(miscRec, 0, 0x4000ULL)) {
                    break;
                }
            } else if (SpellHasAttribute(miscRec, 0, 0x8000ULL)) {
                break;
            }
        }

        if (SpellHasAttribute(miscRec, 4, 0x4000000ULL) && !SpellUnitCheckMount(caster, 1)) {
            break;
        }
        if (SpellUnitIsDeadOrGhost(caster) || SpellUnitIsSilencedForSpell(caster, spellId)) {
            break;
        }

        bool worldBypass = (SpellIsWorldFlagA() != 0) || (SpellIsWorldFlagB() != 0);
        if (spellId != 0 && !worldBypass && (caster->playerRestrictionByte & 4u) != 0) {
            void* m2 = SpellGetMiscRecord(spellId);
            if (!SpellHasAttribute(m2, 0, 0x2000ULL)) {
                break;
            }
        }

        if (mapRec) {
            uint8_t instType = SpellMapGetInstanceType(static_cast<const uint8_t*>(mapRec) + 24);
            if ((instType != 3 && SpellHasAttribute(miscRec, 3, 2048)) ||
                (instType == 2 && SpellHasAttribute(miscRec, 6, 2048)) ||
                (SpellMapIsBattleground(mapRec, mapId) && SpellHasAttribute(miscRec, 11, 2048))) {
                break;
            }

            auto* dbMeta = static_cast<uint8_t*>(SpellGetMapDb2Meta());
            auto* section = *reinterpret_cast<uint8_t**>(dbMeta + 320);
            uint32_t mapFlags = 0;
            bool hasMapFlags = true;
            if (section) {
                uint8_t* secBase = *reinterpret_cast<uint8_t**>(section + 8);
                uint32_t secBytes = *reinterpret_cast<uint32_t*>(section + 48) * *reinterpret_cast<uint32_t*>(section + 64);
                if (static_cast<uintptr_t>(static_cast<uint8_t*>(mapRec) - secBase) < secBytes) {
                    auto* colTable = *reinterpret_cast<uint8_t**>(dbMeta + 16);
                    if (*reinterpret_cast<uint32_t*>(colTable + 488) == 4u) {
                        uint32_t bitOff = *reinterpret_cast<uint32_t*>(colTable + 492);
                        uint8_t bitW = *(colTable + 496);
                        uint64_t rawW = *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(mapRec) + 24 + (bitOff >> 3));
                        uint64_t idx = (rawW << (64u - bitW - (bitOff & 7u))) >> (64u - bitW);
                        auto* palBase = *reinterpret_cast<uint32_t**>(*reinterpret_cast<uint8_t**>(dbMeta + 64) + 160);
                        mapFlags = palBase[2 * idx];
                    } else {
                        hasMapFlags = false;
                    }
                } else {
                    mapFlags = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(mapRec) + g_spellMapFieldOffsets[20]);
                }
            } else {
                mapFlags = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(mapRec) + g_spellMapFieldOffsets[20]);
            }

            if (hasMapFlags && (mapFlags & 0x2000000u) != 0 && SpellHasAttribute(miscRec, 12, 0x20000ULL)) {
                break;
            }
        }

        if (SpellHasAttribute(miscRec, 11, 0x10000ULL) && SpellGetRealmType() == 8u) {
            break;
        }

        allowed = true;
    } while (false);

    if (itemRec) {
        SpellReleaseItem(itemRec);
    }
    return allowed;
}

}  // namespace wow
