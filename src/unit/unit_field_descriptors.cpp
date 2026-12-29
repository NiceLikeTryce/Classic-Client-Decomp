#include "wow/unit_field_descriptors.h"

namespace wow {

extern UnitFieldDescriptor g_unitFieldDescriptors[kUnitFieldDescriptorCount];

namespace {

static inline void FillUnitDescriptorRange(
    size_t startIndex,
    uint32_t count,
    const char* name,
    uint16_t flags) {
    for (uint32_t i = 0; i < count; ++i) {
        g_unitFieldDescriptors[startIndex + i].name = name;
        g_unitFieldDescriptors[startIndex + i].fieldSize = count;
        g_unitFieldDescriptors[startIndex + i].mirrorFlags = flags;
    }
}

} // namespace

uint32_t InitUnitFieldDescriptors() {
    FillUnitDescriptorRange(0, 4, "charm", 1);
    FillUnitDescriptorRange(4, 4, "summon", 1);
    FillUnitDescriptorRange(8, 4, "critter", 2);
    FillUnitDescriptorRange(12, 4, "charmedBy", 1);
    FillUnitDescriptorRange(16, 4, "summonedBy", 1);
    FillUnitDescriptorRange(20, 4, "createdBy", 1);
    FillUnitDescriptorRange(24, 4, "demonCreator", 1);
    FillUnitDescriptorRange(32, 4, "target", 1);
    FillUnitDescriptorRange(44, 1, "summonedByHomeRealm", 1);
    FillUnitDescriptorRange(42, 2, "channelData", 513);

    // Packed 4-byte slot 45 (race / classId / playerClassId / sex)
    FillUnitDescriptorRange(45, 1, "race", 1);
    FillUnitDescriptorRange(45, 1, "classId", 1);
    FillUnitDescriptorRange(45, 1, "playerClassId", 1);
    FillUnitDescriptorRange(45, 1, "sex", 1);

    FillUnitDescriptorRange(46, 1, "displayPower", 1);
    FillUnitDescriptorRange(47, 1, "overrideDisplayPowerID", 1);
    FillUnitDescriptorRange(48, 2, "health", 128);
    FillUnitDescriptorRange(50, 7, "power", 1025);
    FillUnitDescriptorRange(57, 2, "maxHealth", 128);
    FillUnitDescriptorRange(59, 7, "maxPower", 1);
    FillUnitDescriptorRange(66, 7, "modPowerRegen", 70);

    FillUnitDescriptorRange(73, 1, "level", 1);
    FillUnitDescriptorRange(74, 1, "effectiveLevel", 1);
    FillUnitDescriptorRange(75, 1, "contentTuningID", 1);
    FillUnitDescriptorRange(76, 1, "scalingLevelMin", 1);
    FillUnitDescriptorRange(77, 1, "scalingLevelMax", 1);
    FillUnitDescriptorRange(78, 1, "scalingLevelDelta", 1);
    FillUnitDescriptorRange(79, 1, "scalingFactionGroup", 1);
    FillUnitDescriptorRange(80, 1, "scalingHealthItemLevelCurveID", 1);
    FillUnitDescriptorRange(81, 1, "scalingDamageItemLevelCurveID", 1);
    FillUnitDescriptorRange(82, 1, "factionTemplate", 1);
    FillUnitDescriptorRange(83, 6, "virtualItems", 1);
    FillUnitDescriptorRange(89, 1, "flags", 513);
    FillUnitDescriptorRange(90, 1, "flags2", 513);
    FillUnitDescriptorRange(91, 1, "flags3", 513);
    FillUnitDescriptorRange(92, 1, "auraState", 1);
    FillUnitDescriptorRange(93, 2, "attackRoundBaseTime", 1);
    FillUnitDescriptorRange(95, 1, "rangedAttackRoundBaseTime", 2);
    FillUnitDescriptorRange(96, 1, "boundingRadius", 1);
    FillUnitDescriptorRange(97, 1, "combatReach", 1);
    FillUnitDescriptorRange(98, 1, "displayID", 640);
    FillUnitDescriptorRange(99, 1, "displayScale", 640);
    FillUnitDescriptorRange(100, 1, "nativeDisplayID", 513);
    FillUnitDescriptorRange(101, 1, "nativeXDisplayScale", 513);
    FillUnitDescriptorRange(102, 1, "mountDisplayID", 513);
    FillUnitDescriptorRange(103, 1, "minDamage", 22);
    FillUnitDescriptorRange(104, 1, "maxDamage", 22);
    FillUnitDescriptorRange(105, 1, "minOffHandDamage", 22);
    FillUnitDescriptorRange(106, 1, "maxOffHandDamage", 22);

    // Packed 4-byte slot 107 (standState / petLoyaltyIndex / visFlags / animTier)
    FillUnitDescriptorRange(107, 1, "standState", 1);
    FillUnitDescriptorRange(107, 1, "petLoyaltyIndex", 1);
    FillUnitDescriptorRange(107, 1, "visFlags", 1);
    FillUnitDescriptorRange(107, 1, "animTier", 1);

    FillUnitDescriptorRange(108, 1, "petNumber", 1);
    FillUnitDescriptorRange(109, 1, "petNameTimestamp", 1);
    FillUnitDescriptorRange(110, 1, "petExperience", 4);
    FillUnitDescriptorRange(111, 1, "petNextLevelExperience", 4);
    FillUnitDescriptorRange(112, 1, "modCastingSpeed", 1);
    FillUnitDescriptorRange(113, 1, "modSpellHaste", 1);
    FillUnitDescriptorRange(114, 1, "modHaste", 1);
    FillUnitDescriptorRange(115, 1, "modRangedHaste", 1);
    FillUnitDescriptorRange(116, 1, "modHasteRegen", 1);
    FillUnitDescriptorRange(117, 1, "modTimeRate", 1);
    FillUnitDescriptorRange(118, 1, "createdBySpell", 1);
    FillUnitDescriptorRange(119, 2, "npcFlags", 129);
    FillUnitDescriptorRange(121, 1, "emoteState", 1);

    // Packed 2-short slot 122 (trainingPointsUsed / trainingPointsTotal)
    FillUnitDescriptorRange(122, 1, "trainingPointsUsed", 4);
    FillUnitDescriptorRange(122, 1, "trainingPointsTotal", 4);

    FillUnitDescriptorRange(123, 5, "stats", 6);
    FillUnitDescriptorRange(128, 5, "statPosBuff", 6);
    FillUnitDescriptorRange(133, 5, "statNegBuff", 6);
    FillUnitDescriptorRange(138, 7, "resistances", 22);
    FillUnitDescriptorRange(145, 7, "resistanceBuffModsPositive", 6);
    FillUnitDescriptorRange(152, 7, "resistanceBuffModsNegative", 6);
    FillUnitDescriptorRange(159, 1, "baseMana", 1);
    FillUnitDescriptorRange(160, 1, "baseHealth", 6);

    // Packed 4-byte slot 161 (sheatheState / pvpFlags / petFlags / shapeshiftForm)
    FillUnitDescriptorRange(161, 1, "sheatheState", 1);
    FillUnitDescriptorRange(161, 1, "pvpFlags", 1);
    FillUnitDescriptorRange(161, 1, "petFlags", 1);
    FillUnitDescriptorRange(161, 1, "shapeshiftForm", 513);

    FillUnitDescriptorRange(162, 1, "attackPower", 6);
    FillUnitDescriptorRange(163, 1, "attackPowerModPos", 6);
    FillUnitDescriptorRange(164, 1, "attackPowerModNeg", 6);
    FillUnitDescriptorRange(165, 1, "attackPowerMultiplier", 6);
    FillUnitDescriptorRange(166, 1, "rangedAttackPower", 6);
    FillUnitDescriptorRange(167, 1, "rangedAttackPowerModPos", 6);
    FillUnitDescriptorRange(168, 1, "rangedAttackPowerModNeg", 6);
    FillUnitDescriptorRange(169, 1, "rangedAttackPowerMultiplier", 6);
    FillUnitDescriptorRange(170, 1, "setAttackSpeedAura", 6);
    FillUnitDescriptorRange(171, 1, "lifesteal", 6);
    FillUnitDescriptorRange(172, 1, "minRangedDamage", 6);
    FillUnitDescriptorRange(173, 1, "maxRangedDamage", 6);
    FillUnitDescriptorRange(174, 7, "powerCostModifier", 6);
    FillUnitDescriptorRange(181, 7, "powerCostMultiplier", 6);
    FillUnitDescriptorRange(188, 1, "maxHealthModifier", 6);
    FillUnitDescriptorRange(189, 1, "hoverHeight", 1);
    FillUnitDescriptorRange(190, 1, "minItemLevelCutoff", 1);
    FillUnitDescriptorRange(191, 1, "minItemLevel", 1);
    FillUnitDescriptorRange(192, 1, "maxItemLevel", 1);
    FillUnitDescriptorRange(193, 1, "wildBattlePetLevel", 1);

    FillUnitDescriptorRange(36, 4, "battlePetCompanionGUID", 1);
    FillUnitDescriptorRange(40, 2, "battlePetDBID", 1);
    FillUnitDescriptorRange(194, 1, "battlePetCompanionNameTimestamp", 1);
    FillUnitDescriptorRange(195, 1, "interactSpellID", 1);
    FillUnitDescriptorRange(196, 1, "stateSpellVisualID", 640);
    FillUnitDescriptorRange(197, 1, "stateAnimID", 640);
    FillUnitDescriptorRange(198, 1, "stateAnimKitID", 640);
    FillUnitDescriptorRange(199, 4, "stateWorldEffectID", 640);
    FillUnitDescriptorRange(203, 1, "scaleDuration", 1);
    FillUnitDescriptorRange(204, 1, "looksLikeMountID", 1);
    FillUnitDescriptorRange(205, 1, "looksLikeCreatureID", 1);
    FillUnitDescriptorRange(206, 1, "lookAtControllerID", 1);
    FillUnitDescriptorRange(28, 4, "lookAtControllerTarget", 1);

    FillUnitDescriptorRange(207, 4, "guildGUID", 1);
    return 4u;
}

} // namespace wow
