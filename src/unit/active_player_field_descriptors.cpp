#include "wow/active_player_field_descriptors.h"

namespace wow {

extern ActivePlayerFieldDescriptor g_activePlayerFieldDescriptors[kActivePlayerDescriptorCount];

namespace {

constexpr uint16_t kFlagPrivate     = 0x0001u;
constexpr uint16_t kFlagUrgentSelf  = 0x0401u; // 1025

struct ActivePlayerFieldDef {
    uint32_t    startSlot;
    uint32_t    count;
    const char* name;
    uint16_t    flags;
};

void FillDescriptorRange(uint32_t startSlot, uint32_t count, const char* name, uint16_t flags) {
    ActivePlayerFieldDescriptor* dst = &g_activePlayerFieldDescriptors[startSlot];
    for (uint32_t i = 0; i < count; ++i) {
        dst[i].name = name;
        dst[i].size = count;
        dst[i].flags = flags;
    }
}

} // namespace

// 0x1411F02C0 (IDA 0x1411EF6C0, 5,516 bytes) - CGActivePlayerData field descriptors
uint32_t InitActivePlayerFieldDescriptors() {
    static constexpr ActivePlayerFieldDef kFieldDefs[] = {
        { 0,    516,  "invSlots",                      kFlagPrivate    },
        { 516,  4,    "farsightObject",                kFlagPrivate    },
        { 520,  4,    "comboTarget",                   kFlagPrivate    },
        { 528,  12,   "knownTitles",                   kFlagPrivate    },
        { 540,  2,    "coinage",                       kFlagPrivate    },
        { 542,  1,    "XP",                            kFlagPrivate    },
        { 543,  1,    "nextLevelXP",                   kFlagPrivate    },
        { 544,  1,    "trialXP",                       kFlagPrivate    },
        { 545,  896,  "skill",                         kFlagPrivate    },
        { 1441, 1,    "characterPoints",               kFlagPrivate    },
        { 1442, 1,    "maxTalentTiers",                kFlagPrivate    },
        { 1443, 1,    "trackCreatureMask",             kFlagPrivate    },
        { 1444, 2,    "trackResourceMask",             kFlagPrivate    },
        { 1446, 1,    "mainhandExpertise",             kFlagPrivate    },
        { 1447, 1,    "offhandExpertise",              kFlagPrivate    },
        { 1448, 1,    "rangedExpertise",               kFlagPrivate    },
        { 1449, 1,    "combatRatingExpertise",         kFlagPrivate    },
        { 1450, 1,    "blockPercentage",               kFlagPrivate    },
        { 1451, 1,    "dodgePercentage",               kFlagPrivate    },
        { 1452, 1,    "dodgePercentageFromAttribute",  kFlagPrivate    },
        { 1453, 1,    "parryPercentage",               kFlagPrivate    },
        { 1454, 1,    "parryPercentageFromAttribute",  kFlagPrivate    },
        { 1455, 1,    "critPercentage",                kFlagPrivate    },
        { 1456, 1,    "rangedCritPercentage",          kFlagPrivate    },
        { 1457, 1,    "offhandCritPercentage",         kFlagPrivate    },
        { 1458, 7,    "spellCritPercentage",           kFlagPrivate    },
        { 1465, 1,    "shieldBlock",                   kFlagPrivate    },
        { 1466, 1,    "mastery",                       kFlagPrivate    },
        { 1467, 1,    "speed",                         kFlagPrivate    },
        { 1468, 1,    "avoidance",                     kFlagPrivate    },
        { 1469, 1,    "sturdiness",                    kFlagPrivate    },
        { 1470, 1,    "versatility",                   kFlagPrivate    },
        { 1471, 1,    "versatilityBonus",              kFlagPrivate    },
        { 1472, 1,    "pvpPowerDamage",                kFlagPrivate    },
        { 1473, 1,    "pvpPowerHealing",               kFlagPrivate    },
        { 1474, 480,  "exploredZones",                 kFlagPrivate    },
        { 1954, 4,    "restInfo",                      kFlagPrivate    },
        { 1958, 7,    "modDamageDonePos",              kFlagPrivate    },
        { 1965, 7,    "modDamageDoneNeg",              kFlagPrivate    },
        { 1972, 7,    "modDamageDonePercent",          kFlagPrivate    },
        { 1979, 1,    "modHealingDonePos",             kFlagPrivate    },
        { 1980, 1,    "modHealingPercent",             kFlagPrivate    },
        { 1981, 1,    "modHealingDonePercent",         kFlagPrivate    },
        { 1982, 1,    "modPeriodicHealingDonePercent", kFlagPrivate    },
        { 1983, 3,    "weaponDmgMultipliers",          kFlagPrivate    },
        { 1986, 3,    "weaponAtkSpeedMultipliers",     kFlagPrivate    },
        { 1989, 1,    "modSpellPowerPercent",          kFlagPrivate    },
        { 1990, 1,    "modResiliencePercent",          kFlagPrivate    },
        { 1991, 1,    "overrideSpellPowerByAPPercent", kFlagPrivate    },
        { 1992, 1,    "overrideAPBySpellPowerPercent", kFlagPrivate    },
        { 1993, 1,    "modTargetResistance",           kFlagPrivate    },
        { 1994, 1,    "modTargetPhysicalResistance",   kFlagPrivate    },
        { 1995, 1,    "localFlags",                    kFlagPrivate    },
        { 1996, 1,    "grantableLevels",               kFlagPrivate    },
        { 1996, 1,    "multiActionBars",               kFlagPrivate    },
        { 1996, 1,    "lifetimeMaxRank",               kFlagPrivate    },
        { 1998, 1,    "pvpMedals",                     kFlagPrivate    },
        { 1999, 12,   "buybackPrice",                  kFlagPrivate    },
        { 2011, 12,   "buybackTimestamp",              kFlagPrivate    },
        { 2023, 1,    "todayHonorableKills",           kFlagPrivate    },
        { 2023, 1,    "todayDishonorableKills",        kFlagPrivate    },
        { 2024, 1,    "yesterdayHonorableKills",       kFlagPrivate    },
        { 2024, 1,    "yesterdayDishonorableKills",    kFlagPrivate    },
        { 2028, 1,    "lifetimeHonorableKills",        kFlagPrivate    },
        { 2029, 1,    "lifetimeDishonorableKills",     kFlagPrivate    },
        { 2025, 1,    "lastWeekHonorableKills",        kFlagPrivate    },
        { 2025, 1,    "lastWeekDishonorableKills",     kFlagPrivate    },
        { 2026, 1,    "thisWeekHonorableKills",        kFlagPrivate    },
        { 2026, 1,    "thisWeekDishonorableKills",     kFlagPrivate    },
        { 2027, 1,    "thisWeekContribution",          kFlagPrivate    },
        { 2030, 1,    "yesterdayContribution",         kFlagPrivate    },
        { 2031, 1,    "lastWeekContribution",          kFlagPrivate    },
        { 2032, 1,    "lastWeekRank",                  kFlagPrivate    },
        { 2033, 1,    "watchedFactionIndex",           kFlagPrivate    },
        { 2034, 32,   "combatRatings",                 kFlagPrivate    },
        { 2066, 72,   "pvpInfo",                       kFlagPrivate    },
        { 2138, 1,    "maxLevel",                      kFlagPrivate    },
        { 2139, 1,    "scalingPlayerLevelDelta",       kFlagPrivate    },
        { 2140, 1,    "maxCreatureScalingLevel",       kFlagPrivate    },
        { 2141, 4,    "noReagentCostMask",             kFlagPrivate    },
        { 2145, 1,    "petSpellPower",                 kFlagPrivate    },
        { 2146, 2,    "professionSkillLine",           kFlagPrivate    },
        { 2148, 1,    "uiHitModifier",                 kFlagPrivate    },
        { 2149, 1,    "uiSpellHitModifier",            kFlagPrivate    },
        { 2150, 1,    "homeRealmTimeOffset",           kFlagPrivate    },
        { 2151, 1,    "modPetHaste",                   kFlagPrivate    },
        { 524,  4,    "summonedBattlePetGUID",         kFlagPrivate    },
        { 2152, 1,    "localRegenFlags",               kFlagPrivate    },
        { 2152, 1,    "auraVision",                    kFlagPrivate    },
        { 2152, 1,    "numBackpackSlots",              kFlagPrivate    },
        { 2154, 1,    "lfgBonusFactionID",             kFlagPrivate    },
        { 2155, 1,    "lootSpecID",                    kFlagPrivate    },
        { 2156, 1,    "overrideZonePVPType",           kFlagUrgentSelf },
        { 2157, 4,    "bagSlotFlags",                  kFlagPrivate    },
        { 2161, 6,    "bankBagSlotFlags",              kFlagPrivate    },
        { 3921, 1,    "insertItemsLeftToRight",        kFlagPrivate    },
        { 2167, 1750, "questCompleted",                kFlagPrivate    },
        { 3917, 1,    "honor",                         kFlagPrivate    },
        { 3918, 1,    "honorNextLevel",                kFlagPrivate    },
        { 1996, 1,    "numRespecs",                    kFlagPrivate    },
        { 1997, 1,    "ammoID",                        kFlagPrivate    },
        { 3919, 1,    "pvpTierMaxFromWins",            kFlagPrivate    },
        { 3920, 1,    "pvpLastWeeksTierMaxFromWins",   kFlagPrivate    },
        { 3921, 1,    "pvpRankProgress",               kFlagPrivate    },
        { 2153, 1,    "overrideSpellsID",              kFlagUrgentSelf },
    };

    for (const ActivePlayerFieldDef& def : kFieldDefs) {
        FillDescriptorRange(def.startSlot, def.count, def.name, def.flags);
    }

    return 1u;
}

} // namespace wow
