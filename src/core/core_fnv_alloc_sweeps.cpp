#include "wow/core.h"
#include <cstdint>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

static std::uint32_t ComputeSweepFnv1a(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

// 0x1403A4E80 (100B)
void* CoreAlloc_Array_1403A4E80(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@";
    return sub_14020B0A0(count * 40u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x1406EFD30 (95B)
void* CoreAlloc_Fixed_1406EFD30() {
    static constexpr const char kTag[] = ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@VRealmCachedData@@UDataCacheRealmAddressKeyTraits@@@@@blz@@";
    return sub_14020B0A0(0x2Du, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x1406F48E0 (95B)
void* CoreAlloc_Fixed_1406F48E0() {
    static constexpr const char kTag[] = ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@VQuestCache@@UDataCacheIDKeyTraits@@@@@blz@@";
    return sub_14020B0A0(0x2Du, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x1406F6A50 (95B)
void* CoreAlloc_Fixed_1406F6A50() {
    static constexpr const char kTag[] = ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@U?$JamToCache@UJamCliPetitionInfo@@$01@@UDataCacheIDKeyTraits@@@@@blz@@";
    return sub_14020B0A0(0x2Du, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x1406F9CE0 (95B)
void* CoreAlloc_Fixed_1406F9CE0() {
    static constexpr const char kTag[] = ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@U?$JamToCache@UJamCliItemTextCache@@$01@@UDataCacheGuidKeyTraits@@@@@blz@@";
    return sub_14020B0A0(0x2Du, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x1406FE050 (95B)
void* CoreAlloc_Fixed_1406FE050() {
    static constexpr const char kTag[] = ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@VCommunityNameCachedData@@UDataCacheCommunityKeyTraits@@@@@blz@@";
    return sub_14020B0A0(0x2Du, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x1406FF780 (95B)
void* CoreAlloc_Fixed_1406FF780() {
    static constexpr const char kTag[] = ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@VGuildStats_C@@U?$DataCacheTypedGuidKeyTraits@VGuildGUID@@@@@@@blz@@";
    return sub_14020B0A0(0x2Du, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x1408C6150 (100B)
void* CoreAlloc_Array_1408C6150(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".PEAVCSimpleFrame@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140945580 (100B)
void* CoreAlloc_Array_140945580(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".PEAVCSimpleAnim@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x14097B260 (100B)
void* CoreAlloc_Array_14097B260(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUTimer@FrameTime@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x1409C04C8 (92B)
void* CoreAlloc_Array_1409C04C8(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".H";
    return sub_14020B0A0(count * 4u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140A97500 (100B)
void* CoreAlloc_Array_140A97500(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamLootRequest@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140A97570 (100B)
void* CoreAlloc_Array_140A97570(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamSpellExtraCurrencyCost@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B686F0 (100B)
void* CoreAlloc_Array_140B686F0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamCommentatorMap@@";
    return sub_14020B0A0(count * 40u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68760 (100B)
void* CoreAlloc_Array_140B68760(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamConduitInfo@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B687D0 (100B)
void* CoreAlloc_Array_140B687D0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamContactInfo@@";
    return sub_14020B0A0(count * 576u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68840 (100B)
void* CoreAlloc_Array_140B68840(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamCriteriaProgress@@";
    return sub_14020B0A0(count * 96u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B688B0 (100B)
void* CoreAlloc_Array_140B688B0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamDebugMenuBattlePayTrace@@";
    return sub_14020B0A0(count * 192u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68920 (100B)
void* CoreAlloc_Array_140B68920(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamDumpObjectInfo@@";
    return sub_14020B0A0(count * 40u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68990 (100B)
void* CoreAlloc_Array_140B68990(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamFactionStandingData@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68A00 (100B)
void* CoreAlloc_Array_140B68A00(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamForcedReaction@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68A70 (100B)
void* CoreAlloc_Array_140B68A70(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamGameRuleValuePair@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68AE0 (100B)
void* CoreAlloc_Array_140B68AE0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamGarrisonAutoMissionEventInfo@@";
    return sub_14020B0A0(count * 48u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68B50 (100B)
void* CoreAlloc_Array_140B68B50(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamGarrisonAutoMissionRoundInfo@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68BC0 (100B)
void* CoreAlloc_Array_140B68BC0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamGarrisonCompleteMissionFollowerInfo@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68C30 (100B)
void* CoreAlloc_Array_140B68C30(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamGarrisonMissionReward@@";
    return sub_14020B0A0(count * 160u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68CA0 (100B)
void* CoreAlloc_Array_140B68CA0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamGarrisonMobileMission@@";
    return sub_14020B0A0(count * 144u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68D10 (100B)
void* CoreAlloc_Array_140B68D10(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamItemInfo@@";
    return sub_14020B0A0(count * 80u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68D80 (100B)
void* CoreAlloc_Array_140B68D80(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamLossOfControlInfo@@";
    return sub_14020B0A0(count * 12u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68DF0 (100B)
void* CoreAlloc_Array_140B68DF0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamMawPower@@";
    return sub_14020B0A0(count * 12u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68E60 (100B)
void* CoreAlloc_Array_140B68E60(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamPartyMemberAuraState@@";
    return sub_14020B0A0(count * 40u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68ED0 (100B)
void* CoreAlloc_Array_140B68ED0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamPetBattleActiveAbility@@";
    return sub_14020B0A0(count * 12u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68F40 (100B)
void* CoreAlloc_Array_140B68F40(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamPetBattleActiveAura@@";
    return sub_14020B0A0(count * 20u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B68FB0 (100B)
void* CoreAlloc_Array_140B68FB0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamPetBattleActiveState@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69090 (100B)
void* CoreAlloc_Array_140B69090(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamPetitionSignature@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69100 (100B)
void* CoreAlloc_Array_140B69100(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamPickedStepData@@";
    return sub_14020B0A0(count * 4u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69170 (100B)
void* CoreAlloc_Array_140B69170(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamRaceClassAvailability@@";
    return sub_14020B0A0(count * 80u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B691E0 (100B)
void* CoreAlloc_Array_140B691E0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamRaceUnlock@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69250 (100B)
void* CoreAlloc_Array_140B69250(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamRafActivityStateChange@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B692C0 (100B)
void* CoreAlloc_Array_140B692C0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamScenarioSpellUpdate@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69330 (100B)
void* CoreAlloc_Array_140B69330(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamServerBuckDataEntry@@";
    return sub_14020B0A0(count * 144u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B693A0 (100B)
void* CoreAlloc_Array_140B693A0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamServerFirstAchievement@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69410 (100B)
void* CoreAlloc_Array_140B69410(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamServerInfoLine@@";
    return sub_14020B0A0(count * 160u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69480 (100B)
void* CoreAlloc_Array_140B69480(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamTrophyInfo@@";
    return sub_14020B0A0(count * 12u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B694F0 (100B)
void* CoreAlloc_Array_140B694F0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamUnlockedConditionalAppearance@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69560 (100B)
void* CoreAlloc_Array_140B69560(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamWeeklyRewardRaidEncounters@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B695D0 (100B)
void* CoreAlloc_Array_140B695D0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUMobileClientShipmentItem@@";
    return sub_14020B0A0(count * 20u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69640 (100B)
void* CoreAlloc_Array_140B69640(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUMobileEmissaryFaction@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B696B0 (100B)
void* CoreAlloc_Array_140B696B0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUMobileFollowerArmamentExt@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69720 (100B)
void* CoreAlloc_Array_140B69720(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUMobileFollowerXPItem@@";
    return sub_14020B0A0(count * 20u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69790 (100B)
void* CoreAlloc_Array_140B69790(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUMobileItemBonusStat@@";
    return sub_14020B0A0(count * 12u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69800 (100B)
void* CoreAlloc_Array_140B69800(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUMobileQuestItem@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69870 (100B)
void* CoreAlloc_Array_140B69870(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUMobileWorldQuestReward@@";
    return sub_14020B0A0(count * 144u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B698E0 (100B)
void* CoreAlloc_Array_140B698E0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUPBQueueDumpMember@@";
    return sub_14020B0A0(count * 40u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69950 (100B)
void* CoreAlloc_Array_140B69950(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUPhaseShiftDataPhase@@";
    return sub_14020B0A0(count * 4u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B699C0 (100B)
void* CoreAlloc_Array_140B699C0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AURaidTargetSymbol@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69A30 (100B)
void* CoreAlloc_Array_140B69A30(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUScenarioPOIPointData@@";
    return sub_14020B0A0(count * 12u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140B69AA0 (100B)
void* CoreAlloc_Array_140B69AA0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUThreatInfo@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140BD6310 (100B)
void* CoreAlloc_Array_140BD6310(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamChannelPlayer@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0D870 (100B)
void* CoreAlloc_Array_140C0D870(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUClientDebugAISpell@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0D8E0 (100B)
void* CoreAlloc_Array_140C0D8E0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamCliInspectEnchantData@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0D950 (100B)
void* CoreAlloc_Array_140C0D950(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamCliPartyInvalidLFG@@";
    return sub_14020B0A0(count * 4u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0D9C0 (100B)
void* CoreAlloc_Array_140C0D9C0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamCliPartyInvalidLFGList@@";
    return sub_14020B0A0(count * 4u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0DA30 (100B)
void* CoreAlloc_Array_140C0DA30(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamCliPartyInvalidPvP@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0DAA0 (100B)
void* CoreAlloc_Array_140C0DAA0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamClientCalendarAddEventInviteInfo@@";
    return sub_14020B0A0(count * 80u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0DB10 (100B)
void* CoreAlloc_Array_140C0DB10(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamCreatureXDisplay@@";
    return sub_14020B0A0(count * 12u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0DB80 (100B)
void* CoreAlloc_Array_140C0DB80(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamGarrisonRemoteBuildingInfo@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0DBF0 (100B)
void* CoreAlloc_Array_140C0DBF0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamLFGListACStat@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0DC60 (100B)
void* CoreAlloc_Array_140C0DC60(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamLFGListLockListEntry@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0DCD0 (100B)
void* CoreAlloc_Array_140C0DCD0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamLFGListSearchResultMemberInfo@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0DD40 (100B)
void* CoreAlloc_Array_140C0DD40(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamLfgPlayerQuestRewardCurrency@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0DDB0 (100B)
void* CoreAlloc_Array_140C0DDB0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamLfgPlayerQuestRewardItem@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0DE20 (100B)
void* CoreAlloc_Array_140C0DE20(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamQuestPOIBlobData@@";
    return sub_14020B0A0(count * 80u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0DE90 (100B)
void* CoreAlloc_Array_140C0DE90(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamTreasureItem@@";
    return sub_14020B0A0(count * 12u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0DF00 (100B)
void* CoreAlloc_Array_140C0DF00(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUQuestCurrency@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0DF70 (100B)
void* CoreAlloc_Array_140C0DF70(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUQuestDescEmote@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C0DFE0 (100B)
void* CoreAlloc_Array_140C0DFE0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUQuestObjectiveCollect@@";
    return sub_14020B0A0(count * 12u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C557B0 (100B)
void* CoreAlloc_Array_140C557B0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamPetBattleEffect@@";
    return sub_14020B0A0(count * 40u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C55820 (100B)
void* CoreAlloc_Array_140C55820(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamPetBattleFinalPet@@";
    return sub_14020B0A0(count * 40u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C63A30 (100B)
void* CoreAlloc_Array_140C63A30(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamCliSplineFilterKey@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C63AA0 (100B)
void* CoreAlloc_Array_140C63AA0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUJamMonsterSplineFilterKey@@";
    return sub_14020B0A0(count * 4u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C63B10 (100B)
void* CoreAlloc_Array_140C63B10(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AVC3Vector@@";
    return sub_14020B0A0(count * 12u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140C79220 (100B)
void* CoreAlloc_Array_140C79220(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUVignetteClientData@@";
    return sub_14020B0A0(count * 48u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140CDE380 (100B)
void* CoreAlloc_Array_140CDE380(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUCharCustomizationChoice@@";
    return sub_14020B0A0(count * 72u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140DE2D60 (100B)
void* CoreAlloc_Array_140DE2D60(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUCommentatorOverrideNameEntry@@";
    return sub_14020B0A0(count * 80u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140DE2DD0 (100B)
void* CoreAlloc_Array_140DE2DD0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUCommentatorSeriesTeam@@";
    return sub_14020B0A0(count * 48u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140DE2E40 (100B)
void* CoreAlloc_Array_140DE2E40(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUCommentatorTeamDirectoryEntry@@";
    return sub_14020B0A0(count * 80u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140F1DE50 (100B)
void* CoreAlloc_Array_140F1DE50(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUBattlefieldCurrencyReward@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x140F1DEC0 (100B)
void* CoreAlloc_Array_140F1DEC0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUBattlefieldItemReward@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x141087710 (100B)
void* CoreAlloc_Array_141087710(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UClubStreamAddedEvent@ClubEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x141087780 (100B)
void* CoreAlloc_Array_141087780(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UClubStreamRemovedEvent@ClubEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x141199590 (100B)
void* CoreAlloc_Array_141199590(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUCSplineFilterKey@@";
    return sub_14020B0A0(count * 8u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x14161B0C0 (100B)
void* CoreAlloc_Array_14161B0C0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUUserEntry@@";
    return sub_14020B0A0(count * 24u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x14179B730 (95B)
void* CoreAlloc_Fixed_14179B730() {
    static constexpr const char kTag[] = ".?AU?$list_node@ULossOfControlEvent@@@blz@@";
    return sub_14020B0A0(0x35u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x1418F4700 (100B)
void* CoreAlloc_Array_1418F4700(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AVJSVariable@browser@bnl@@";
    return sub_14020B0A0(count * 80u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x1418F6110 (100B)
void* CoreAlloc_Array_1418F6110(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUVoiceTtsVoiceType@@";
    return sub_14020B0A0(count * 48u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x141908280 (100B)
void* CoreAlloc_Array_141908280(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUCalendarEventTextureInfo@@";
    return sub_14020B0A0(count * 72u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x141938220 (100B)
void* CoreAlloc_Array_141938220(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUGameAccountHandle@IBattleNet@@";
    return sub_14020B0A0(count * 12u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x141A2AB20 (100B)
void* CoreAlloc_Array_141A2AB20(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUItemBonusStatInfo@@";
    return sub_14020B0A0(count * 12u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}

// 0x142269CC0 (100B)
void* CoreAlloc_Array_142269CC0(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AV?$function@$$A6AXAEBU?$CouldFail@UServiceConnectionConfig@@UServiceFailure@@@@@Z@blz@@";
    return sub_14020B0A0(count * 40u, 11, kTag, ComputeSweepFnv1a(kTag), -6, 0);
}
