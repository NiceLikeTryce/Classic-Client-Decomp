#include "wow/core.h"
#include <cstdint>

struct CoreTsExplicitListNode { std::uint32_t linkOffset; std::uint32_t pad4; std::uint64_t prev; std::uint64_t next; };
struct CoreTsGrowableListArr { std::uint32_t count; std::uint32_t pad4; CoreTsExplicitListNode* data; std::uint32_t capacity; std::uint32_t pad14; std::uint32_t growSize; };
extern void CoreTsGrowable_Reserve_14026E2C0(CoreTsGrowableListArr* arr, std::uint32_t newCap, const char* typeName, const void* caller); // 0x14026E2C0

static inline void CoreTsGrowable_SetCountList(CoreTsGrowableListArr* arr, std::uint32_t newCount, const char* typeName, const void* caller) {
    if (newCount <= arr->count) {
        arr->count = newCount;
        return;
    }
    if (newCount > arr->capacity) {
        std::uint32_t grow = arr->growSize;
        if (grow == 0u) {
            if (newCount < 10u) {
                std::uint32_t p = newCount;
                std::uint32_t t = (newCount - 1u) & newCount;
                while (t != 0u) { p = t; t = (t - 1u) & p; }
                grow = (p < 1u) ? 1u : p;
            } else {
                grow = 10u;
                arr->growSize = grow;
            }
        }
        std::uint32_t rem = newCount % grow;
        std::uint32_t allocCap = (rem != 0u) ? (newCount + grow - rem) : newCount;
        CoreTsGrowable_Reserve_14026E2C0(arr, allocCap, typeName, caller);
    }
    for (std::uint32_t i = arr->count; i < newCount; ++i) {
        CoreTsExplicitListNode* elem = &arr->data[i];
        elem->linkOffset = 0xDDDDDDDDu;
        std::uint64_t selfAddr = reinterpret_cast<std::uint64_t>(&elem->prev);
        elem->prev = selfAddr;
        elem->next = selfAddr | 1ULL;
    }
    arr->count = newCount;
}

// 0x141AF7B50 (229B)
void CoreTsGrowable_SetCount_VFootprintTexture_141AF7B50(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@VFootprintTexture@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141AD2830 (229B)
void CoreTsGrowable_SetCount_VQueryDataObject_141AD2830(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@VQueryDataObject@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141AB22B0 (229B)
void CoreTsGrowable_SetCount_VCVisLight_141AB22B0(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@VCVisLight@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141AB2120 (229B)
void CoreTsGrowable_SetCount_VCMapObjInst_141AB2120(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@VCMapObjInst@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141AA8250 (229B)
void CoreTsGrowable_SetCount_VCMapTexture_141AA8250(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@VCMapTexture@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141A8CF20 (229B)
void CoreTsGrowable_SetCount_VCMapObj_141A8CF20(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@VCMapObj@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141A78900 (229B)
void CoreTsGrowable_SetCount_VCMapAdtFileData_141A78900(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@VCMapAdtFileData@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x1419E7660 (229B)
void CoreTsGrowable_SetCount_UUnitPortrait_1419E7660(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UUnitPortrait@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x1419E74D0 (229B)
void CoreTsGrowable_SetCount_UPlayerPortrait_1419E74D0(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UPlayerPortrait@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x1419546A0 (229B)
void CoreTsGrowable_SetCount_UMETADATA_1419546A0(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UMETADATA@UIADDON@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141954510 (229B)
void CoreTsGrowable_SetCount_UADDONSTATE_141954510(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UADDONSTATE@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x1419170C0 (229B)
void CoreTsGrowable_SetCount_UMEMBERSBYNAME_1419170C0(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UMEMBERSBYNAME@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141916F30 (229B)
void CoreTsGrowable_SetCount_UGuildRecipesKnown_141916F30(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UGuildRecipesKnown@CGGuildInfo@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141906D00 (229B)
void CoreTsGrowable_SetCount_UEVENTDATEHASH_141906D00(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UEVENTDATEHASH@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x1417C5E50 (229B)
void CoreTsGrowable_SetCount_UQUESTCOMPLETIONNPC_1417C5E50(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UQUESTCOMPLETIONNPC@CGQuestLog@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x14178CBF0 (229B)
void CoreTsGrowable_SetCount_ULFGListPlayer_14178CBF0(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@ULFGListPlayer@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x14178CA60 (229B)
void CoreTsGrowable_SetCount_ULFGListParty_14178CA60(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@ULFGListParty@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x14169CA50 (229B)
void CoreTsGrowable_SetCount_UPROFILENODE_14169CA50(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UPROFILENODE@CGCUFProfiles@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x14169C8C0 (229B)
void CoreTsGrowable_SetCount_UOPTIONENTRY_14169C8C0(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UOPTIONENTRY@CGCUFProfiles@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141697C00 (229B)
void CoreTsGrowable_SetCount_UMACRONODE_141697C00(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UMACRONODE@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x14166AD40 (229B)
void CoreTsGrowable_SetCount_UAUTOCOMPLETE_CHARACTER_HASHNODE_14166AD40(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UAUTOCOMPLETE_CHARACTER_HASHNODE@CGAutoCompleteName@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x14166ABB0 (229B)
void CoreTsGrowable_SetCount_UAUTOCOMPLETE_BATTLENET_HASHNODE_14166ABB0(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UAUTOCOMPLETE_BATTLENET_HASHNODE@CGAutoCompleteName@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141618C30 (229B)
void CoreTsGrowable_SetCount_URegisteredAddonPrefix_141618C30(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@URegisteredAddonPrefix@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141618AA0 (229B)
void CoreTsGrowable_SetCount_UCHATTHROTTLE_141618AA0(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UCHATTHROTTLE@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141565D30 (229B)
void CoreTsGrowable_SetCount_UZONESOUNDOVERRIDELOOKUP_141565D30(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UZONESOUNDOVERRIDELOOKUP@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141530300 (229B)
void CoreTsGrowable_SetCount_USE3SoundKitObjectLookup_141530300(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@USE3SoundKitObjectLookup@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x14152FFE0 (229B)
void CoreTsGrowable_SetCount_USE3CombinableSoundList_14152FFE0(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@USE3CombinableSoundList@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x14148A990 (229B)
void CoreTsGrowable_SetCount_VCGObject_C_14148A990(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@VCGObject_C@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x1412EA960 (229B)
void CoreTsGrowable_SetCount_UUnitThreatEntry_1412EA960(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UUnitThreatEntry@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x141115F70 (229B)
void CoreTsGrowable_SetCount_USInstanceBuffer_141115F70(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@USInstanceBuffer@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x140A23C20 (229B)
void CoreTsGrowable_SetCount_UCharCodeDesc_140A23C20(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UCharCodeDesc@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x140A1DEF0 (229B)
void CoreTsGrowable_SetCount_UFACEDATA_140A1DEF0(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UFACEDATA@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x1409BFA70 (229B)
void CoreTsGrowable_SetCount_UQuestPackageEntry_1409BFA70(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UQuestPackageEntry@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x1408EFA70 (229B)
void CoreTsGrowable_SetCount_UFRAMEATTR_1408EFA70(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UFRAMEATTR@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x1406D1110 (229B)
void CoreTsGrowable_SetCount_UCONSOLECOMMAND_1406D1110(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UCONSOLECOMMAND@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x1406CE530 (229B)
void CoreTsGrowable_SetCount_UCVar_1406CE530(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UCVar@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x140285D40 (229B)
void CoreTsGrowable_SetCount_UKEYCOMMAND_140285D40(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UKEYCOMMAND@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x140285BB0 (229B)
void CoreTsGrowable_SetCount_UKEYBINDING_140285BB0(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UKEYBINDING@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x140285A20 (229B)
void CoreTsGrowable_SetCount_UCLICKFRAME_140285A20(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UCLICKFRAME@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}

// 0x14026F350 (229B)
void CoreTsGrowable_SetCount_UMOUSELOOKBINDING_14026F350(CoreTsGrowableListArr* arr, std::uint32_t newCount) {
    CoreTsGrowable_SetCountList(arr, newCount, ".?AV?$TSGrowableArray@V?$TSExplicitList@UMOUSELOOKBINDING@@$0?CCCCCCCD@$07@@$07@@", nullptr);
}
