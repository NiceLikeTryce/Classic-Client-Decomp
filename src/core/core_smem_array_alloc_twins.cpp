#include "wow/core.h"
#include <cstdint>

static std::uint32_t CoreFnv1aTypeTag(const char* name) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = name; *p != 0; ++p) {
        h = (h ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return h;
}

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

// 0x14023B200 (100B)
void* CoreAlloc_Array_14023B200(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AVCArgb@@";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1402987F0 (100B)
void* CoreAlloc_Array_1402987F0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".M";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140298860 (100B)
void* CoreAlloc_Array_140298860(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUGamePadRawButtonMapping@@";
    return sub_14020B0A0(count * 160ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1402A8E40 (100B)
void* CoreAlloc_Array_1402A8E40(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUMessage@WowDownloadInternals@@";
    return sub_14020B0A0(count * 80ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1403A4E80 (100B)
void* CoreAlloc_Array_1403A4E80(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140401B40 (100B)
void* CoreAlloc_Array_140401B40(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".PEAUSwapChain@gxDx11Backend@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140401BB0 (100B)
void* CoreAlloc_Array_140401BB0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUBufferPage@gxDx11Backend@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140401C90 (100B)
void* CoreAlloc_Array_140401C90(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AV?$unique_ptr@XUsmem_free_deleter@@@blz@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140444600 (100B)
void* CoreAlloc_Array_140444600(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".I";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140444670 (100B)
void* CoreAlloc_Array_140444670(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".PEAUQuery@gxDx12Backend@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1404446E0 (100B)
void* CoreAlloc_Array_1404446E0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUDataUploadPage@gxDx12Backend@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140444750 (100B)
void* CoreAlloc_Array_140444750(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUDescriptorUploadPage@gxDx12Backend@@";
    return sub_14020B0A0(count * 48ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1404447C0 (100B)
void* CoreAlloc_Array_1404447C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AV?$ComPtr@UID3D12CommandAllocator@@@WRL@Microsoft@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140444830 (100B)
void* CoreAlloc_Array_140444830(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140453D80 (100B)
void* CoreAlloc_Array_140453D80(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AV?$unique_ptr@UpmCmdPool@@U?$prism_deleter@Udx11_traits@gxPrismBackend@@@gxPrismBackend@@@blz@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140453DF0 (100B)
void* CoreAlloc_Array_140453DF0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AV?$unique_ptr@UpmCmdPool@@U?$prism_deleter@Udx12_traits@gxPrismBackend@@@gxPrismBackend@@@blz@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x14046FD80 (100B)
void* CoreAlloc_Array_14046FD80(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUHitGroup@RtPipeline@gxDx12Backend@@";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x14046FDF0 (100B)
void* CoreAlloc_Array_14046FDF0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AURootDescriptorTable@RtRegisterMap@gxDx12Backend@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140499AE0 (100B)
void* CoreAlloc_Array_140499AE0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".PEAUID3D11Query@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140499B50 (100B)
void* CoreAlloc_Array_140499B50(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".PEAUID3D11Resource@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140499BC0 (100B)
void* CoreAlloc_Array_140499BC0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUOcclusionResolve@CpuFence@pm_dx11@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1406170E0 (100B)
void* CoreAlloc_Array_1406170E0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".PEAVCTexture@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140617150 (100B)
void* CoreAlloc_Array_140617150(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUBolt@ComponentSpellVisuals@@";
    return sub_14020B0A0(count * 48ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140859180 (100B)
void* CoreAlloc_Array_140859180(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUCurve@ParameterCurve@@";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1408591F0 (100B)
void* CoreAlloc_Array_1408591F0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AVC2Vector@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x14086BC30 (100B)
void* CoreAlloc_Array_14086BC30(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUDBC2IndexEntry@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1408C6150 (100B)
void* CoreAlloc_Array_1408C6150(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".PEAVCSimpleFrame@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1408F5670 (100B)
void* CoreAlloc_Array_1408F5670(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUQueuedScript@CSimpleMovieFrame@@";
    return sub_14020B0A0(count * 48ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140945580 (100B)
void* CoreAlloc_Array_140945580(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".PEAVCSimpleAnim@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x14097B260 (100B)
void* CoreAlloc_Array_14097B260(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUTimer@FrameTime@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1409BBFC0 (100B)
void* CoreAlloc_Array_1409BBFC0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AURealmLookupData@?A0x8f2fa255@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1409C04C0 (100B)
void* CoreAlloc_Array_1409C04C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".H";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1409C0530 (100B)
void* CoreAlloc_Array_1409C0530(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamItemMod@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140A3F990 (100B)
void* CoreAlloc_Array_140A3F990(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamBNetAccountAndCommunityID@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140A7E490 (100B)
void* CoreAlloc_Array_140A7E490(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUDBQuery@@";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140A7E500 (100B)
void* CoreAlloc_Array_140A7E500(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamAddOnForBI@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140A7E570 (100B)
void* CoreAlloc_Array_140A7E570(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamChrCustomizationChoice@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140A7E5E0 (100B)
void* CoreAlloc_Array_140A7E5E0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCliAddOnInfo@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140A7E650 (100B)
void* CoreAlloc_Array_140A7E650(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamLFGListPlayerRoleAssignment@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140A7E6C0 (100B)
void* CoreAlloc_Array_140A7E6C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamStructMailAttachment@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140A7E730 (100B)
void* CoreAlloc_Array_140A7E730(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamUserClientReorderEntry@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140A7E7A0 (100B)
void* CoreAlloc_Array_140A7E7A0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = "._K";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140A97490 (100B)
void* CoreAlloc_Array_140A97490(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamArtifactPowerChoice@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140A97500 (100B)
void* CoreAlloc_Array_140A97500(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamLootRequest@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140A97570 (100B)
void* CoreAlloc_Array_140A97570(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamSpellExtraCurrencyCost@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140A975E0 (100B)
void* CoreAlloc_Array_140A975E0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamSpellOptionalReagent@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140A97650 (100B)
void* CoreAlloc_Array_140A97650(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamSpellWeight@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140AA6560 (100B)
void* CoreAlloc_Array_140AA6560(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientAuctionItemForSale@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140AA65D0 (100B)
void* CoreAlloc_Array_140AA65D0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamPvPTalent@@";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140AAC9B0 (100B)
void* CoreAlloc_Array_140AAC9B0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamJSONRealmCharacterCount@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140AACA20 (100B)
void* CoreAlloc_Array_140AACA20(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamJSONRealmListUpdatePart@@";
    return sub_14020B0A0(count * 320ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B67B20 (100B)
void* CoreAlloc_Array_140B67B20(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUCalendarCommunityInviteInfo@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B67B90 (100B)
void* CoreAlloc_Array_140B67B90(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUClientCalendarSendCalendarInviteInfo@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B67C00 (100B)
void* CoreAlloc_Array_140B67C00(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUClientCalendarSendCalendarRaidLockoutInfo@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B67C70 (100B)
void* CoreAlloc_Array_140B67C70(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUClientChallengeModeAttempt@@";
    return sub_14020B0A0(count * 72ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B67CE0 (100B)
void* CoreAlloc_Array_140B67CE0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUClientGMNamedPointsData@@";
    return sub_14020B0A0(count * 288ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B67D50 (100B)
void* CoreAlloc_Array_140B67D50(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUClientPowerUpdatePower@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B67DC0 (100B)
void* CoreAlloc_Array_140B67DC0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUClientSummonRaidMemberValidateReason@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B67E30 (100B)
void* CoreAlloc_Array_140B67E30(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUCommentatorSpellChargeEntry@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B67EA0 (100B)
void* CoreAlloc_Array_140B67EA0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUDropSimulationItemHistory@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B67F10 (100B)
void* CoreAlloc_Array_140B67F10(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUDropSimulationProgressiveEvent@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B67F80 (100B)
void* CoreAlloc_Array_140B67F80(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUGdfSimPlayerResult@@";
    return sub_14020B0A0(count * 72ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B67FF0 (100B)
void* CoreAlloc_Array_140B67FF0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamAdventureJournalEntry@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68060 (100B)
void* CoreAlloc_Array_140B68060(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamArenaTeamInspectData@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B680D0 (100B)
void* CoreAlloc_Array_140B680D0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamAuctionFavoriteInfo@@";
    return sub_14020B0A0(count * 20ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68140 (100B)
void* CoreAlloc_Array_140B68140(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamAuraInfo@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B681B0 (100B)
void* CoreAlloc_Array_140B681B0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamAzeriteEssenceInfo@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68220 (100B)
void* CoreAlloc_Array_140B68220(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamAzeritePowerInfo@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68290 (100B)
void* CoreAlloc_Array_140B68290(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamBonusObjectiveData@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68300 (100B)
void* CoreAlloc_Array_140B68300(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCharacterShipment@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68370 (100B)
void* CoreAlloc_Array_140B68370(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCliPartyPlayerInfo@@";
    return sub_14020B0A0(count * 96ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B683E0 (100B)
void* CoreAlloc_Array_140B683E0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientAccountMount@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68450 (100B)
void* CoreAlloc_Array_140B68450(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientBattlePet@@";
    return sub_14020B0A0(count * 160ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B684C0 (100B)
void* CoreAlloc_Array_140B684C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientOpponentSpecData@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68530 (100B)
void* CoreAlloc_Array_140B68530(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientPetBattleSlot@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B685A0 (100B)
void* CoreAlloc_Array_140B685A0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientTapperUnit@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68610 (100B)
void* CoreAlloc_Array_140B68610(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientTaskProgress@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68680 (100B)
void* CoreAlloc_Array_140B68680(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientWorldStateInfo@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B686F0 (100B)
void* CoreAlloc_Array_140B686F0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCommentatorMap@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68760 (100B)
void* CoreAlloc_Array_140B68760(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamConduitInfo@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B687D0 (100B)
void* CoreAlloc_Array_140B687D0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamContactInfo@@";
    return sub_14020B0A0(count * 576ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68840 (100B)
void* CoreAlloc_Array_140B68840(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCriteriaProgress@@";
    return sub_14020B0A0(count * 96ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B688B0 (100B)
void* CoreAlloc_Array_140B688B0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamDebugMenuBattlePayTrace@@";
    return sub_14020B0A0(count * 192ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68920 (100B)
void* CoreAlloc_Array_140B68920(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamDumpObjectInfo@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68990 (100B)
void* CoreAlloc_Array_140B68990(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamFactionStandingData@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68A00 (100B)
void* CoreAlloc_Array_140B68A00(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamForcedReaction@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68A70 (100B)
void* CoreAlloc_Array_140B68A70(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamGameRuleValuePair@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68AE0 (100B)
void* CoreAlloc_Array_140B68AE0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamGarrisonAutoMissionEventInfo@@";
    return sub_14020B0A0(count * 48ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68B50 (100B)
void* CoreAlloc_Array_140B68B50(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamGarrisonAutoMissionRoundInfo@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68BC0 (100B)
void* CoreAlloc_Array_140B68BC0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamGarrisonCompleteMissionFollowerInfo@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68C30 (100B)
void* CoreAlloc_Array_140B68C30(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamGarrisonMissionReward@@";
    return sub_14020B0A0(count * 160ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68CA0 (100B)
void* CoreAlloc_Array_140B68CA0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamGarrisonMobileMission@@";
    return sub_14020B0A0(count * 144ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68D10 (100B)
void* CoreAlloc_Array_140B68D10(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamItemInfo@@";
    return sub_14020B0A0(count * 80ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68D80 (100B)
void* CoreAlloc_Array_140B68D80(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamLossOfControlInfo@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68DF0 (100B)
void* CoreAlloc_Array_140B68DF0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamMawPower@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68E60 (100B)
void* CoreAlloc_Array_140B68E60(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamPartyMemberAuraState@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68ED0 (100B)
void* CoreAlloc_Array_140B68ED0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamPetBattleActiveAbility@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68F40 (100B)
void* CoreAlloc_Array_140B68F40(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamPetBattleActiveAura@@";
    return sub_14020B0A0(count * 20ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B68FB0 (100B)
void* CoreAlloc_Array_140B68FB0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamPetBattleActiveState@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69020 (100B)
void* CoreAlloc_Array_140B69020(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamPetitionList@@";
    return sub_14020B0A0(count * 20ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69090 (100B)
void* CoreAlloc_Array_140B69090(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamPetitionSignature@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69100 (100B)
void* CoreAlloc_Array_140B69100(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamPickedStepData@@";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69170 (100B)
void* CoreAlloc_Array_140B69170(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamRaceClassAvailability@@";
    return sub_14020B0A0(count * 80ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B691E0 (100B)
void* CoreAlloc_Array_140B691E0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamRaceUnlock@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69250 (100B)
void* CoreAlloc_Array_140B69250(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamRafActivityStateChange@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B692C0 (100B)
void* CoreAlloc_Array_140B692C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamScenarioSpellUpdate@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69330 (100B)
void* CoreAlloc_Array_140B69330(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamServerBuckDataEntry@@";
    return sub_14020B0A0(count * 144ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B693A0 (100B)
void* CoreAlloc_Array_140B693A0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamServerFirstAchievement@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69410 (100B)
void* CoreAlloc_Array_140B69410(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamServerInfoLine@@";
    return sub_14020B0A0(count * 160ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69480 (100B)
void* CoreAlloc_Array_140B69480(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamTrophyInfo@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B694F0 (100B)
void* CoreAlloc_Array_140B694F0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamUnlockedConditionalAppearance@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69560 (100B)
void* CoreAlloc_Array_140B69560(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamWeeklyRewardRaidEncounters@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B695D0 (100B)
void* CoreAlloc_Array_140B695D0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUMobileClientShipmentItem@@";
    return sub_14020B0A0(count * 20ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69640 (100B)
void* CoreAlloc_Array_140B69640(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUMobileEmissaryFaction@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B696B0 (100B)
void* CoreAlloc_Array_140B696B0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUMobileFollowerArmamentExt@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69720 (100B)
void* CoreAlloc_Array_140B69720(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUMobileFollowerXPItem@@";
    return sub_14020B0A0(count * 20ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69790 (100B)
void* CoreAlloc_Array_140B69790(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUMobileItemBonusStat@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69800 (100B)
void* CoreAlloc_Array_140B69800(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUMobileQuestItem@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69870 (100B)
void* CoreAlloc_Array_140B69870(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUMobileWorldQuestReward@@";
    return sub_14020B0A0(count * 144ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B698E0 (100B)
void* CoreAlloc_Array_140B698E0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUPBQueueDumpMember@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69950 (100B)
void* CoreAlloc_Array_140B69950(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUPhaseShiftDataPhase@@";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B699C0 (100B)
void* CoreAlloc_Array_140B699C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AURaidTargetSymbol@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69A30 (100B)
void* CoreAlloc_Array_140B69A30(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUScenarioPOIPointData@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140B69AA0 (100B)
void* CoreAlloc_Array_140B69AA0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUThreatInfo@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BC9A60 (100B)
void* CoreAlloc_Array_140BC9A60(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUAutoMissionPreviewTargetInfo@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BC9AD0 (100B)
void* CoreAlloc_Array_140BC9AD0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUCreatureSpellDebugInfo@@";
    return sub_14020B0A0(count * 160ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BC9B40 (100B)
void* CoreAlloc_Array_140BC9B40(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEffectOption@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BC9BB0 (100B)
void* CoreAlloc_Array_140BC9BB0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamAuctionListFilterSubClass@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BC9C20 (100B)
void* CoreAlloc_Array_140BC9C20(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamDebugEventInfoPoints@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BC9C90 (100B)
void* CoreAlloc_Array_140BC9C90(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamGarrisonAutoMissionEventCombatantInfo@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BC9D00 (100B)
void* CoreAlloc_Array_140BC9D00(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamGarrisonCollectionEntry@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BC9D70 (100B)
void* CoreAlloc_Array_140BC9D70(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamLFGLockListSlot@@";
    return sub_14020B0A0(count * 20ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BC9DE0 (100B)
void* CoreAlloc_Array_140BC9DE0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamRegionalChatChannel@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BC9E50 (100B)
void* CoreAlloc_Array_140BC9E50(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamRegionalChatChannelGroup@@";
    return sub_14020B0A0(count * 320ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BC9EC0 (100B)
void* CoreAlloc_Array_140BC9EC0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamSpawnRegionPlayerActivity@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BC9F30 (100B)
void* CoreAlloc_Array_140BC9F30(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamWhoEntry@@";
    return sub_14020B0A0(count * 576ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BC9FA0 (100B)
void* CoreAlloc_Array_140BC9FA0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUPVPCombatBindingDebugInfo@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BCA010 (100B)
void* CoreAlloc_Array_140BCA010(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUPhaseAura@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BCA080 (100B)
void* CoreAlloc_Array_140BCA080(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUUnitAuraEffectDebugInfo@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BD6310 (100B)
void* CoreAlloc_Array_140BD6310(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamChannelPlayer@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140BD6380 (100B)
void* CoreAlloc_Array_140BD6380(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamRegionalChatDispatcher@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0D870 (100B)
void* CoreAlloc_Array_140C0D870(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUClientDebugAISpell@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0D8E0 (100B)
void* CoreAlloc_Array_140C0D8E0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCliInspectEnchantData@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0D950 (100B)
void* CoreAlloc_Array_140C0D950(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCliPartyInvalidLFG@@";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0D9C0 (100B)
void* CoreAlloc_Array_140C0D9C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCliPartyInvalidLFGList@@";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0DA30 (100B)
void* CoreAlloc_Array_140C0DA30(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCliPartyInvalidPvP@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0DAA0 (100B)
void* CoreAlloc_Array_140C0DAA0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientCalendarAddEventInviteInfo@@";
    return sub_14020B0A0(count * 80ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0DB10 (100B)
void* CoreAlloc_Array_140C0DB10(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCreatureXDisplay@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0DB80 (100B)
void* CoreAlloc_Array_140C0DB80(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamGarrisonRemoteBuildingInfo@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0DBF0 (100B)
void* CoreAlloc_Array_140C0DBF0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamLFGListACStat@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0DC60 (100B)
void* CoreAlloc_Array_140C0DC60(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamLFGListLockListEntry@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0DCD0 (100B)
void* CoreAlloc_Array_140C0DCD0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamLFGListSearchResultMemberInfo@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0DD40 (100B)
void* CoreAlloc_Array_140C0DD40(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamLfgPlayerQuestRewardCurrency@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0DDB0 (100B)
void* CoreAlloc_Array_140C0DDB0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamLfgPlayerQuestRewardItem@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0DE20 (100B)
void* CoreAlloc_Array_140C0DE20(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamQuestPOIBlobData@@";
    return sub_14020B0A0(count * 80ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0DE90 (100B)
void* CoreAlloc_Array_140C0DE90(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamTreasureItem@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0DF00 (100B)
void* CoreAlloc_Array_140C0DF00(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUQuestCurrency@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0DF70 (100B)
void* CoreAlloc_Array_140C0DF70(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUQuestDescEmote@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C0DFE0 (100B)
void* CoreAlloc_Array_140C0DFE0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUQuestObjectiveCollect@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C1B390 (100B)
void* CoreAlloc_Array_140C1B390(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUClientHotfixData@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C1B400 (100B)
void* CoreAlloc_Array_140C1B400(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUHotfixUniqueID@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C1B470 (100B)
void* CoreAlloc_Array_140C1B470(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamTreasurePickCurrency@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C2A390 (100B)
void* CoreAlloc_Array_140C2A390(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCliPlayerSpawnTrackingUpdate@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C2A400 (100B)
void* CoreAlloc_Array_140C2A400(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUQuestGiverStatus@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C458C0 (100B)
void* CoreAlloc_Array_140C458C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUClientGuildRosterMemberData@@";
    return sub_14020B0A0(count * 384ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C45930 (100B)
void* CoreAlloc_Array_140C45930(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCliGuildMasterInfo@@";
    return sub_14020B0A0(count * 144ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C459A0 (100B)
void* CoreAlloc_Array_140C459A0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCliGuildMemberInfo@@";
    return sub_14020B0A0(count * 72ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C45A10 (100B)
void* CoreAlloc_Array_140C45A10(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientGuildEventEntry@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C45A80 (100B)
void* CoreAlloc_Array_140C45A80(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamGuildRankTabPermissions@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C557B0 (100B)
void* CoreAlloc_Array_140C557B0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamPetBattleEffect@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C55820 (100B)
void* CoreAlloc_Array_140C55820(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamPetBattleFinalPet@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C63A30 (100B)
void* CoreAlloc_Array_140C63A30(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCliSplineFilterKey@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C63AA0 (100B)
void* CoreAlloc_Array_140C63AA0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamMonsterSplineFilterKey@@";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C63B10 (100B)
void* CoreAlloc_Array_140C63B10(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AVC3Vector@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C6DB90 (100B)
void* CoreAlloc_Array_140C6DB90(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamSpellLogPowerData@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C6DC00 (100B)
void* CoreAlloc_Array_140C6DC00(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamSpellPowerData@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C6DC70 (100B)
void* CoreAlloc_Array_140C6DC70(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamSpellProcsPerMinuteCalc@@";
    return sub_14020B0A0(count * 20ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C6DCE0 (100B)
void* CoreAlloc_Array_140C6DCE0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUPetSpellCooldown@@";
    return sub_14020B0A0(count * 20ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C79220 (100B)
void* CoreAlloc_Array_140C79220(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUVignetteClientData@@";
    return sub_14020B0A0(count * 48ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C846F0 (100B)
void* CoreAlloc_Array_140C846F0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamAreaPOIClientUpdate@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140C84760 (100B)
void* CoreAlloc_Array_140C84760(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamWorldQuestClientUpdate@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140CDE380 (100B)
void* CoreAlloc_Array_140CDE380(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUCharCustomizationChoice@@";
    return sub_14020B0A0(count * 72ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140DE2D60 (100B)
void* CoreAlloc_Array_140DE2D60(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUCommentatorOverrideNameEntry@@";
    return sub_14020B0A0(count * 80ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140DE2DD0 (100B)
void* CoreAlloc_Array_140DE2DD0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUCommentatorSeriesTeam@@";
    return sub_14020B0A0(count * 48ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140DE2E40 (100B)
void* CoreAlloc_Array_140DE2E40(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUCommentatorTeamDirectoryEntry@@";
    return sub_14020B0A0(count * 80ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140E73C30 (100B)
void* CoreAlloc_Array_140E73C30(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUGamePadStick@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140F1DE50 (100B)
void* CoreAlloc_Array_140F1DE50(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUBattlefieldCurrencyReward@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140F1DEC0 (100B)
void* CoreAlloc_Array_140F1DEC0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUBattlefieldItemReward@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x140F89FB0 (100B)
void* CoreAlloc_Array_140F89FB0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUStoreSharedProductDeliverableInfo@@";
    return sub_14020B0A0(count * 48ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087410 (96B)
void* CoreAlloc_Array_141087410(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UActionbarUpdateCooldownEvent@ActionBarEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087470 (96B)
void* CoreAlloc_Array_141087470(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UActionbarUpdateStateEvent@ActionBarEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410874D0 (96B)
void* CoreAlloc_Array_1410874D0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UActionbarUpdateUsableEvent@ActionBarEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087530 (96B)
void* CoreAlloc_Array_141087530(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UAdventureMapUpdateInsetsEvent@AdventureMapEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087590 (96B)
void* CoreAlloc_Array_141087590(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UAdventureMapUpdatePoisEvent@AdventureMapEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410875F0 (96B)
void* CoreAlloc_Array_1410875F0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UAjRewardDataReceivedEvent@AdventureJournalEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087650 (96B)
void* CoreAlloc_Array_141087650(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UAreaPoisUpdatedEvent@AreaPoiInfoEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410876B0 (96B)
void* CoreAlloc_Array_1410876B0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UBagUpdateDelayedEvent@ContainerEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087710 (100B)
void* CoreAlloc_Array_141087710(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UClubStreamAddedEvent@ClubEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087780 (100B)
void* CoreAlloc_Array_141087780(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UClubStreamRemovedEvent@ClubEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410877F0 (100B)
void* CoreAlloc_Array_1410877F0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UClubStreamUpdatedEvent@ClubEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087860 (96B)
void* CoreAlloc_Array_141087860(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UCommentatorPlayerUpdateEvent@CommentatorFrameEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410878C0 (96B)
void* CoreAlloc_Array_1410878C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UConsoleClearEvent@ConsoleEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087920 (96B)
void* CoreAlloc_Array_141087920(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UConsoleColorsChangedEvent@ConsoleEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087980 (96B)
void* CoreAlloc_Array_141087980(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UConsoleFontSizeChangedEvent@ConsoleEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410879E0 (96B)
void* CoreAlloc_Array_1410879E0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UCraftCloseEvent@CraftInfoEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087A40 (96B)
void* CoreAlloc_Array_141087A40(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UCraftShowEvent@CraftInfoEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087AA0 (96B)
void* CoreAlloc_Array_141087AA0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UCraftUpdateEvent@CraftInfoEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087B00 (96B)
void* CoreAlloc_Array_141087B00(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UDebugPortLocsUpdatedEvent@DebugEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087B60 (96B)
void* CoreAlloc_Array_141087B60(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UDynamicGossipPoiUpdatedEvent@GossipInfoEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087BC0 (100B)
void* CoreAlloc_Array_141087BC0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UHeirloomsUpdatedEvent@HeirloomInfoEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087C30 (100B)
void* CoreAlloc_Array_141087C30(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@ULossOfControlCommentatorUpdateEvent@LossOfControlEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087CA0 (96B)
void* CoreAlloc_Array_141087CA0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@ULossOfControlUpdateEvent@LossOfControlEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087D00 (96B)
void* CoreAlloc_Array_141087D00(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UMailInboxUpdateEvent@MailInfoEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087D60 (96B)
void* CoreAlloc_Array_141087D60(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UMailSendInfoUpdateEvent@MailInfoEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087DC0 (96B)
void* CoreAlloc_Array_141087DC0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UMinimapUpdateTrackingEvent@MinimapEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087E20 (96B)
void* CoreAlloc_Array_141087E20(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UMinimapUpdateZoomEvent@MinimapEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087E80 (96B)
void* CoreAlloc_Array_141087E80(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UPartyLeaderChangedEvent@PartyInfoEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087EE0 (96B)
void* CoreAlloc_Array_141087EE0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UPartyLootMethodChangedEvent@PartyInfoEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087F40 (100B)
void* CoreAlloc_Array_141087F40(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UPlayerTargetSetAttackingEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141087FB0 (96B)
void* CoreAlloc_Array_141087FB0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UPortraitsUpdatedEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088010 (96B)
void* CoreAlloc_Array_141088010(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UQuestLogUpdateEvent@QuestLogEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088070 (96B)
void* CoreAlloc_Array_141088070(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UQuestSessionCreatedEvent@QuestSessionEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410880D0 (96B)
void* CoreAlloc_Array_1410880D0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UQuestSessionDestroyedEvent@QuestSessionEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088130 (96B)
void* CoreAlloc_Array_141088130(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UQuestSessionJoinedEvent@QuestSessionEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088190 (96B)
void* CoreAlloc_Array_141088190(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UQuestSessionLeftEvent@QuestSessionEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088260 (96B)
void* CoreAlloc_Array_141088260(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UShouldReconnectToRealmListEvent@GlueLoginEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410882C0 (96B)
void* CoreAlloc_Array_1410882C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@USpellUpdateChargesEvent@SpellBookEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088320 (96B)
void* CoreAlloc_Array_141088320(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@USpellUpdateCooldownEvent@SpellBookEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088380 (96B)
void* CoreAlloc_Array_141088380(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@USpellUpdateIconEvent@SpellBookEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410883E0 (96B)
void* CoreAlloc_Array_1410883E0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@USpellUpdateUsableEvent@SpellBookEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088440 (96B)
void* CoreAlloc_Array_141088440(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@USpellsChangedEvent@SpellBookEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410884A0 (100B)
void* CoreAlloc_Array_1410884A0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UStreamViewMarkerUpdatedEvent@ClubEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088580 (96B)
void* CoreAlloc_Array_141088580(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UTradeSkillDataSourceChangedEvent@TradeSkillUIEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410885E0 (96B)
void* CoreAlloc_Array_1410885E0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UTradeSkillDataSourceChangingEvent@TradeSkillUIEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088640 (96B)
void* CoreAlloc_Array_141088640(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UTradeSkillDetailsUpdateEvent@TradeSkillUIEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410886A0 (96B)
void* CoreAlloc_Array_1410886A0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UTradeSkillListUpdateEvent@TradeSkillUIEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088700 (96B)
void* CoreAlloc_Array_141088700(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UTrainerServiceInfoNameUpdateEvent@TrainerEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088760 (96B)
void* CoreAlloc_Array_141088760(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUiModelSceneInfoUpdatedEvent@ModelInfoEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410887C0 (100B)
void* CoreAlloc_Array_1410887C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitAuraEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088830 (100B)
void* CoreAlloc_Array_141088830(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitHealthEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410888A0 (100B)
void* CoreAlloc_Array_1410888A0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitHealthFrequentEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088910 (100B)
void* CoreAlloc_Array_141088910(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitLevelEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088980 (100B)
void* CoreAlloc_Array_141088980(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitMaxhealthEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1410889F0 (100B)
void* CoreAlloc_Array_1410889F0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitModelChangedEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088A60 (100B)
void* CoreAlloc_Array_141088A60(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitPortraitUpdateEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088AD0 (100B)
void* CoreAlloc_Array_141088AD0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitPowerBarTimerUpdateEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088B40 (100B)
void* CoreAlloc_Array_141088B40(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitScalingInfoUpdateEvent@DebugEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088BB0 (100B)
void* CoreAlloc_Array_141088BB0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitTargetableChangedEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088C20 (100B)
void* CoreAlloc_Array_141088C20(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitThreatListUpdateEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088C90 (100B)
void* CoreAlloc_Array_141088C90(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitThreatSituationUpdateEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088D00 (96B)
void* CoreAlloc_Array_141088D00(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUpdateBonusActionbarEvent@ActionBarEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088D60 (96B)
void* CoreAlloc_Array_141088D60(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUpdateShapeshiftCooldownEvent@SpellBookEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088DC0 (96B)
void* CoreAlloc_Array_141088DC0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUpdateShapeshiftFormsEvent@SpellBookEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088E20 (96B)
void* CoreAlloc_Array_141088E20(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUpdateShapeshiftUsableEvent@SpellBookEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141088E80 (96B)
void* CoreAlloc_Array_141088E80(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UUpdateTradeskillRecastEvent@TradeSkillUIEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(count * 2ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x14110B990 (100B)
void* CoreAlloc_Array_14110B990(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUiterData@iterator@CompositeSpellVisual@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141199590 (100B)
void* CoreAlloc_Array_141199590(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUCSplineFilterKey@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141369AC0 (100B)
void* CoreAlloc_Array_141369AC0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".PEBVTransportAnimationRec_C@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141369B30 (100B)
void* CoreAlloc_Array_141369B30(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".PEBVTransportRotationRec_C@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x14138F960 (100B)
void* CoreAlloc_Array_14138F960(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUDisplayPurgatoryInfo@SmoothPhasing@@";
    return sub_14020B0A0(count * 80ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1413F8730 (100B)
void* CoreAlloc_Array_1413F8730(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".PEAVDelayedSpellVisualKit@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1413F87A0 (100B)
void* CoreAlloc_Array_1413F87A0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUPrecastMissile@CUnitDisplay@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x14161B0C0 (100B)
void* CoreAlloc_Array_14161B0C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUUserEntry@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x14161C100 (100B)
void* CoreAlloc_Array_14161C100(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUPendingConsoleEvent@@";
    return sub_14020B0A0(count * 288ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141760F60 (100B)
void* CoreAlloc_Array_141760F60(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUCRITERIA_TREE_NODE@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141760FD0 (100B)
void* CoreAlloc_Array_141760FD0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUMODIFIER_TREE_NODE@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1417F0730 (100B)
void* CoreAlloc_Array_1417F0730(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUVoiceChatChannel@@";
    return sub_14020B0A0(count * 96ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1418BE830 (100B)
void* CoreAlloc_Array_1418BE830(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUQuestLineInfo@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1418F4700 (100B)
void* CoreAlloc_Array_1418F4700(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AVJSVariable@browser@bnl@@";
    return sub_14020B0A0(count * 80ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1418F6110 (100B)
void* CoreAlloc_Array_1418F6110(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUVoiceTtsVoiceType@@";
    return sub_14020B0A0(count * 48ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141908280 (100B)
void* CoreAlloc_Array_141908280(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUCalendarEventTextureInfo@@";
    return sub_14020B0A0(count * 72ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1419310C0 (100B)
void* CoreAlloc_Array_1419310C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AVClubMemberDescriptionVeiled@bgs@@";
    return sub_14020B0A0(count * 48ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141938220 (100B)
void* CoreAlloc_Array_141938220(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUGameAccountHandle@IBattleNet@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141A2AB20 (100B)
void* CoreAlloc_Array_141A2AB20(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUItemBonusStatInfo@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141B8D5D0 (100B)
void* CoreAlloc_Array_141B8D5D0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUDetailDoodad@CMapObjDetailDoodadLayer@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141B8D640 (100B)
void* CoreAlloc_Array_141B8D640(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUDetailDoodadLocRange@CMapObjDetailDoodadBatch@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141BC6180 (100B)
void* CoreAlloc_Array_141BC6180(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AVClubMemberIdVeiled@bgs@@";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141C3E5C0 (100B)
void* CoreAlloc_Array_141C3E5C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@VAccessTableEntry@CDomainAccess@WowBrowser@@@blz@@@blz@@";
    return sub_14020B0A0(count * 80ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141FA5040 (100B)
void* CoreAlloc_Array_141FA5040(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AV?$function@$$A6AXXZ@blz@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x141FC52B0 (100B)
void* CoreAlloc_Array_141FC52B0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AV?$Closer@PEBU_CERT_CONTEXT@@@cssl@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x142252020 (100B)
void* CoreAlloc_Array_142252020(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".PEAVDescriptorDatabase@protobuf@google@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x14225EE30 (100B)
void* CoreAlloc_Array_14225EE30(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AU?$pair@V?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@";
    return sub_14020B0A0(count * 80ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x142269CC0 (100B)
void* CoreAlloc_Array_142269CC0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AV?$function@$$A6AXAEBU?$CouldFail@UServiceConnectionConfig@@UServiceFailure@@@@@Z@blz@@";
    return sub_14020B0A0(count * 40ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x142454470 (100B)
void* CoreAlloc_Array_142454470(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUTextureTile@CSimpleScene@@";
    return sub_14020B0A0(count * 48ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424BE6B0 (100B)
void* CoreAlloc_Array_1424BE6B0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUClientSpellCooldownStruct@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424BE720 (100B)
void* CoreAlloc_Array_1424BE720(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUClientSpellModifierData@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424BE790 (100B)
void* CoreAlloc_Array_1424BE790(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUClientSpellServerChargeCooldownStruct@@";
    return sub_14020B0A0(count * 20ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424BE800 (100B)
void* CoreAlloc_Array_1424BE800(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamCategoryCooldownMod@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424BE870 (100B)
void* CoreAlloc_Array_1424BE870(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientSpellDispellData@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424BE8E0 (100B)
void* CoreAlloc_Array_1424BE8E0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientSpellLogEffectDurabilityDamageParams@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424BE950 (100B)
void* CoreAlloc_Array_1424BE950(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientSpellLogEffectExtraAttacksParams@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424BE9C0 (100B)
void* CoreAlloc_Array_1424BE9C0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientSpellLogEffectFeedPetParams@@";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424BEA30 (100B)
void* CoreAlloc_Array_1424BEA30(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamClientSpellLogEffectTradeSkillItemParams@@";
    return sub_14020B0A0(count * 4ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424BEAA0 (100B)
void* CoreAlloc_Array_1424BEAA0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamGlyphBinding@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424BEB10 (100B)
void* CoreAlloc_Array_1424BEB10(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamWeeklySpellUse@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424D9CE0 (100B)
void* CoreAlloc_Array_1424D9CE0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamMoveStateChange@@";
    return sub_14020B0A0(count * 192ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424EDE20 (100B)
void* CoreAlloc_Array_1424EDE20(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUBattlegroundCapturePointInfo@@";
    return sub_14020B0A0(count * 48ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424EDE90 (100B)
void* CoreAlloc_Array_1424EDE90(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUPVPMatchPlayerPVPStat@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424F08D0 (100B)
void* CoreAlloc_Array_1424F08D0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamVoidItem@@";
    return sub_14020B0A0(count * 160ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424FF4A0 (100B)
void* CoreAlloc_Array_1424FF4A0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUClientLFGProposalUpdatePlayer@@";
    return sub_14020B0A0(count * 12ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424FF510 (100B)
void* CoreAlloc_Array_1424FF510(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUClientLFGReadyCheckUpdateMember@@";
    return sub_14020B0A0(count * 24ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424FF580 (100B)
void* CoreAlloc_Array_1424FF580(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamLFGLockList@@";
    return sub_14020B0A0(count * 48ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x1424FF5F0 (100B)
void* CoreAlloc_Array_1424FF5F0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".?AUJamLFGPlayerRewards@@";
    return sub_14020B0A0(count * 144ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}

// 0x14255C9B0 (100B)
void* CoreAlloc_Array_14255C9B0(void* /*unused*/, std::uint64_t count) {
    static constexpr const char kType[] = ".PEAUDlServerHost@detail@bnl@@";
    return sub_14020B0A0(count * 8ULL, 11, kType, CoreFnv1aTypeTag(kType + 1), -6, 0);
}
