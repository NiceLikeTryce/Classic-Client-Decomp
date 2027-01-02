#include "wow/core.h"
#include <cstdint>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

static std::uint32_t ComputeFnv1a32(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

// 0x1404446E0 (100B)
void* CoreMem_AllocTaggedArray_1404446E0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUDataUploadPage@gxDx12Backend@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 40u, 11, kTypeName, tag, -6, 0);
}

// 0x1408F5670 (100B)
void* CoreMem_AllocTaggedArray_1408F5670(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUQueuedScript@CSimpleMovieFrame@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 48u, 11, kTypeName, tag, -6, 0);
}

// 0x140A7E500 (100B)
void* CoreMem_AllocTaggedArray_140A7E500(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamAddOnForBI@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 40u, 11, kTypeName, tag, -6, 0);
}

// 0x140A7E5E0 (100B)
void* CoreMem_AllocTaggedArray_140A7E5E0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamCliAddOnInfo@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 40u, 11, kTypeName, tag, -6, 0);
}

// 0x140A7E6C0 (100B)
void* CoreMem_AllocTaggedArray_140A7E6C0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamStructMailAttachment@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 24u, 11, kTypeName, tag, -6, 0);
}

// 0x140AACA20 (100B)
void* CoreMem_AllocTaggedArray_140AACA20(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamJSONRealmListUpdatePart@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 320u, 11, kTypeName, tag, -6, 0);
}

// 0x140B68530 (100B)
void* CoreMem_AllocTaggedArray_140B68530(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamClientPetBattleSlot@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 24u, 11, kTypeName, tag, -6, 0);
}

// 0x140B685A0 (100B)
void* CoreMem_AllocTaggedArray_140B685A0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamClientTapperUnit@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 24u, 11, kTypeName, tag, -6, 0);
}

// 0x140B68610 (100B)
void* CoreMem_AllocTaggedArray_140B68610(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamClientTaskProgress@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 40u, 11, kTypeName, tag, -6, 0);
}

// 0x140BC9AD0 (100B)
void* CoreMem_AllocTaggedArray_140BC9AD0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUCreatureSpellDebugInfo@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 160u, 11, kTypeName, tag, -6, 0);
}

// 0x140BC9C20 (100B)
void* CoreMem_AllocTaggedArray_140BC9C20(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamDebugEventInfoPoints@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 12u, 11, kTypeName, tag, -6, 0);
}

// 0x140BC9C90 (100B)
void* CoreMem_AllocTaggedArray_140BC9C90(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamGarrisonAutoMissionEventCombatantInfo@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 24u, 11, kTypeName, tag, -6, 0);
}

// 0x140BC9D70 (100B)
void* CoreMem_AllocTaggedArray_140BC9D70(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamLFGLockListSlot@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 20u, 11, kTypeName, tag, -6, 0);
}

// 0x140BC9DE0 (100B)
void* CoreMem_AllocTaggedArray_140BC9DE0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamRegionalChatChannel@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 40u, 11, kTypeName, tag, -6, 0);
}

// 0x140BC9E50 (100B)
void* CoreMem_AllocTaggedArray_140BC9E50(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamRegionalChatChannelGroup@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 320u, 11, kTypeName, tag, -6, 0);
}

// 0x140BC9EC0 (100B)
void* CoreMem_AllocTaggedArray_140BC9EC0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamSpawnRegionPlayerActivity@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 24u, 11, kTypeName, tag, -6, 0);
}

// 0x140BC9F30 (100B)
void* CoreMem_AllocTaggedArray_140BC9F30(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamWhoEntry@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 576u, 11, kTypeName, tag, -6, 0);
}

// 0x140BC9FA0 (100B)
void* CoreMem_AllocTaggedArray_140BC9FA0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUPVPCombatBindingDebugInfo@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 24u, 11, kTypeName, tag, -6, 0);
}

// 0x140BCA080 (100B)
void* CoreMem_AllocTaggedArray_140BCA080(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUUnitAuraEffectDebugInfo@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 12u, 11, kTypeName, tag, -6, 0);
}

// 0x140C2A390 (100B)
void* CoreMem_AllocTaggedArray_140C2A390(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamCliPlayerSpawnTrackingUpdate@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 12u, 11, kTypeName, tag, -6, 0);
}

// 0x140C2A400 (100B)
void* CoreMem_AllocTaggedArray_140C2A400(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUQuestGiverStatus@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 24u, 11, kTypeName, tag, -6, 0);
}

// 0x140C458C0 (100B)
void* CoreMem_AllocTaggedArray_140C458C0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUClientGuildRosterMemberData@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 384u, 11, kTypeName, tag, -6, 0);
}

// 0x140C45930 (100B)
void* CoreMem_AllocTaggedArray_140C45930(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamCliGuildMasterInfo@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 144u, 11, kTypeName, tag, -6, 0);
}

// 0x140C459A0 (100B)
void* CoreMem_AllocTaggedArray_140C459A0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamCliGuildMemberInfo@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 72u, 11, kTypeName, tag, -6, 0);
}

// 0x140C45A10 (100B)
void* CoreMem_AllocTaggedArray_140C45A10(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamClientGuildEventEntry@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 40u, 11, kTypeName, tag, -6, 0);
}

// 0x140C6DB90 (100B)
void* CoreMem_AllocTaggedArray_140C6DB90(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamSpellLogPowerData@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 12u, 11, kTypeName, tag, -6, 0);
}

// 0x140C6DC70 (100B)
void* CoreMem_AllocTaggedArray_140C6DC70(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamSpellProcsPerMinuteCalc@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 20u, 11, kTypeName, tag, -6, 0);
}

// 0x140C6DCE0 (100B)
void* CoreMem_AllocTaggedArray_140C6DCE0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUPetSpellCooldown@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 20u, 11, kTypeName, tag, -6, 0);
}

// 0x140C846F0 (100B)
void* CoreMem_AllocTaggedArray_140C846F0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamAreaPOIClientUpdate@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 24u, 11, kTypeName, tag, -6, 0);
}

// 0x140C84760 (100B)
void* CoreMem_AllocTaggedArray_140C84760(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamWorldQuestClientUpdate@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 24u, 11, kTypeName, tag, -6, 0);
}

// 0x140F89FB0 (100B)
void* CoreMem_AllocTaggedArray_140F89FB0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUStoreSharedProductDeliverableInfo@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 48u, 11, kTypeName, tag, -6, 0);
}

// 0x141760F60 (100B)
void* CoreMem_AllocTaggedArray_141760F60(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUCRITERIA_TREE_NODE@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 40u, 11, kTypeName, tag, -6, 0);
}

// 0x141760FD0 (100B)
void* CoreMem_AllocTaggedArray_141760FD0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUMODIFIER_TREE_NODE@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 40u, 11, kTypeName, tag, -6, 0);
}

// 0x142454470 (100B)
void* CoreMem_AllocTaggedArray_142454470(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUTextureTile@CSimpleScene@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 48u, 11, kTypeName, tag, -6, 0);
}

// 0x140444670 (100B)
void* CoreMem_AllocTaggedSlots_140444670(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".PEAUQuery@gxDx12Backend@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x14086BC30 (100B)
void* CoreMem_AllocTaggedSlots_14086BC30(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUDBC2IndexEntry@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x1409BBFC0 (100B)
void* CoreMem_AllocTaggedSlots_1409BBFC0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AURealmLookupData@?A0x8f2fa255@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x1409C0530 (100B)
void* CoreMem_AllocTaggedSlots_1409C0530(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamItemMod@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x140A7E490 (100B)
void* CoreMem_AllocTaggedSlots_140A7E490(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUDBQuery@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 4u, 11, kTypeName, tag, -6, 0);
}

// 0x140A7E570 (100B)
void* CoreMem_AllocTaggedSlots_140A7E570(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamChrCustomizationChoice@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x140A7E7A0 (100B)
void* CoreMem_AllocTaggedSlots_140A7E7A0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = "._K";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x140AAC9B0 (100B)
void* CoreMem_AllocTaggedSlots_140AAC9B0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamJSONRealmCharacterCount@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x140B68680 (100B)
void* CoreMem_AllocTaggedSlots_140B68680(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamClientWorldStateInfo@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x140BC9A60 (100B)
void* CoreMem_AllocTaggedSlots_140BC9A60(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUAutoMissionPreviewTargetInfo@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x140BC9B40 (100B)
void* CoreMem_AllocTaggedSlots_140BC9B40(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUEffectOption@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x140BC9BB0 (100B)
void* CoreMem_AllocTaggedSlots_140BC9BB0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamAuctionListFilterSubClass@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x140BC9D00 (100B)
void* CoreMem_AllocTaggedSlots_140BC9D00(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamGarrisonCollectionEntry@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x140BCA010 (100B)
void* CoreMem_AllocTaggedSlots_140BCA010(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUPhaseAura@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x140C6DC00 (100B)
void* CoreMem_AllocTaggedSlots_140C6DC00(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUJamSpellPowerData@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x141369AC0 (100B)
void* CoreMem_AllocTaggedSlots_141369AC0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".PEBVTransportAnimationRec_C@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x141369B30 (100B)
void* CoreMem_AllocTaggedSlots_141369B30(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".PEBVTransportRotationRec_C@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x1424EDE90 (100B)
void* CoreMem_AllocTaggedSlots_1424EDE90(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".?AUPVPMatchPlayerPVPStat@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}

// 0x14255C9B0 (100B)
void* CoreMem_AllocTaggedSlots_14255C9B0(void*, std::uint64_t count) {
    static constexpr const char kTypeName[] = ".PEAUDlServerHost@detail@bnl@@";
    const std::uint32_t tag = ComputeFnv1a32(kTypeName);
    return sub_14020B0A0(count * 8u, 11, kTypeName, tag, -6, 0);
}
