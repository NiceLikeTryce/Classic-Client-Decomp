#include "wow/char_select_enum_response.h"

#include <cstdlib>
#include <cstring>

namespace wow {

extern uint8_t g_charSelectEnumPending;
extern uint8_t g_charSelectListReady;
extern uint8_t g_charSelectCanCreateTrial;
extern CharSelectListVec g_charSelectList;
extern uint32_t g_charSelectNormalCount;
extern uint32_t g_charSelectDeletedCount;
extern int32_t g_charSelectSelectedIndex;
extern CharSelectCVarStr* g_cvarLastCharacterGuid;
extern CharSelectCVarInt* g_cvarLastCharacterIndex;
extern CharSelectSceneModel* g_charSelectSceneModel;

extern void CharSelectClearPendingLogin(uint64_t flags);
extern void CharSelectUpdateRestrictions(uint64_t data, uint64_t count);
extern void CharSelectDestroyRange(CharSelectListSlot* begin, CharSelectListSlot* end, uint8_t flags);
extern void CharSelectReserveList(CharSelectListVec* list, uint64_t newCap);
extern void CharSelectResetExtraState();
extern void CharSelectReservePtrVec(void* ptrVec, uint64_t count);
extern int CharSelectCompareEntries(const void* a, const void* b);
extern void* CharSelectAllocMem(uint64_t size, int32_t flags, const char* tag, int32_t hash, int32_t line, uint32_t extra);
extern void CharSelectCopyMem(void* dst, const void* src, uint64_t len);
extern void CharSelectFreeMem(void* ptr, const char* tag, uint64_t line);
extern CharSelectDisplayRecord* CharSelectConstructDisplayRecord(void* mem);
extern void CharSelectPopulateDisplayRecord(CharSelectDisplayRecord* dst, const CharSelectConvertedInfo* src, int64_t a3, uint64_t a4);
extern void* CharSelectLookupGhostDisplay(uint8_t raceId, uint8_t classId, uint8_t sexId);
extern uint32_t CharSelectGhostGetDisplayId(void* ghostRec);
extern uint8_t CharSelectGhostGetFlags(void* ghostRec);
extern void CharSelectRegisterNameCache(const char* charName);
extern void CharSelectRefreshUndeleteState();
extern void CharSelectSetSceneVisible(void* sceneHandle, uint64_t visible);
extern CharSelectGuid* CharSelectParseGuid(CharSelectGuid* outGuid, const char* str, uint64_t flags);
extern void CharSelectSaveLastGuidCVar(CharSelectCVarStr* cvar, const CharSelectGuid* guid, CharSelectListSlot* listBase);
extern void CharSelectFireSelectionChanged(uint32_t oneBasedIndex);
extern void CharSelectFireListCountEvent(const void* payload);
extern int64_t CharSelectFireUndeleteListReady(uint8_t ok);
extern int64_t CharSelectFireCharListReady(uint8_t ok);

namespace {

constexpr char kCustomizationTag[] = ".?AUJamChrCustomizationChoice@@";
constexpr char kEntryPtrTag[] = ".PEBUJamClientCharacterListEntry@@";
constexpr char kCharSelectSrcPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Glue\\CharacterSelection.cpp";
constexpr uint64_t kFreeLineSentinel = 4294967290ULL;
constexpr int64_t kInlineCustCap = static_cast<int64_t>(0x8000000000000023ULL);
constexpr int64_t kInlinePtrCap = static_cast<int64_t>(0x8000000000000020ULL);

inline int32_t HashFnv1a(const char* str) {
    int32_t h = -2128831035;
    uint8_t c = static_cast<uint8_t>(str[0]);
    const char* p = str + 1;
    if (c != 0) {
        do {
            ++p;
            h = 16777619 * (h ^ static_cast<int32_t>(c));
            c = static_cast<uint8_t>(*(p - 1));
        } while (*(p - 1) != 0);
    }
    return h;
}

} // namespace

int64_t CharSelectHandleEnumResponse(const CharSelectEnumPacket* packet) {
    uint8_t succeeded = 0;
    uint32_t maxAllowed = packet->isUndeleteList ? 1000u : 200u;

    if (!packet->success || packet->entryCount > maxAllowed) {
        g_charSelectEnumPending = 0;
        if (packet->isUndeleteList) {
            return CharSelectFireUndeleteListReady(0);
        }
        return CharSelectFireCharListReady(0);
    }

    succeeded = 1;
    g_charSelectEnumPending = 0;
    CharSelectClearPendingLogin(0);
    CharSelectUpdateRestrictions(packet->restrictionData, packet->restrictionCount);
    g_charSelectCanCreateTrial = packet->canCreateTrial;

    CharSelectDestroyRange(
        g_charSelectList.data,
        g_charSelectList.data + g_charSelectList.count,
        static_cast<uint8_t>(reinterpret_cast<uintptr_t>(packet)));
    g_charSelectList.count = 0;
    CharSelectReserveList(&g_charSelectList, packet->entryCount);

    g_charSelectNormalCount = 0;
    g_charSelectDeletedCount = 0;
    g_charSelectSelectedIndex = -1;
    g_charSelectListReady = 0;
    CharSelectResetExtraState();

    struct {
        const CharSelectNetEntry** data;
        uint64_t count;
        int64_t capAndFlag;
        const CharSelectNetEntry* inlineBuf[32];
    } sortedPtrs{};
    sortedPtrs.data = sortedPtrs.inlineBuf;
    sortedPtrs.count = 0;
    sortedPtrs.capAndFlag = kInlinePtrCap;
    CharSelectReservePtrVec(&sortedPtrs, packet->entryCount);

    uint32_t count = packet->entryCount;
    if (count != 0) {
        for (uint32_t i = 0; i < count; ++i) {
            sortedPtrs.data[i] = &packet->entries[i];
        }
        std::qsort(sortedPtrs.data, count, sizeof(const CharSelectNetEntry*), &CharSelectCompareEntries);

        for (uint32_t i = 0; i < count; ++i) {
            const CharSelectNetEntry* src = sortedPtrs.data[i];
            CharSelectConvertedInfo info{};
            info.customizations.data = info.customizations.inlineStorage;
            info.customizations.count = 0;
            info.customizations.capAndFlag = kInlineCustCap;

            info.guid = src->guid;
            info.guildGuidOrMeta = src->guildGuidOrMeta;
            size_t n = 0;
            for (; n < 47 && src->name[n] != '\0'; ++n) {
                info.name[n] = src->name[n];
            }
            info.name[n] = '\0';

            info.listPosition = src->listPosition;
            info.raceAndClassPacked = src->raceAndClassPacked;
            info.sexId = src->sexId;

            uint64_t custCount = src->customizationCount;
            if (custCount != 0) {
                if (custCount > 35u) {
                    info.customizations.data = static_cast<uint64_t*>(CharSelectAllocMem(
                        custCount * sizeof(uint64_t), 11, kCustomizationTag, HashFnv1a(kCustomizationTag), -6, 0));
                    info.customizations.capAndFlag = static_cast<int64_t>(custCount & 0x7FFFFFFFFFFFFFFFULL);
                }
                CharSelectCopyMem(info.customizations.data, src->customizationData, custCount * sizeof(uint64_t));
                info.customizations.count = custCount;
            }

            info.specId = src->specId;
            info.lastLoginBuild = src->lastLoginBuild;
            info.mailSenderFlags = src->mailSenderFlags;
            info.experienceLevel = src->experienceLevel;
            info.zoneId = src->zoneId;
            info.mapId = src->mapId;
            info.posX = src->posX;
            info.posY = src->posY;
            info.posZ = src->posZ;
            info.guildGuid = src->guildGuid;
            info.flags1 = src->flags1;
            info.flags2 = src->flags2;
            info.flags3 = src->flags3;
            info.isGhost = (src->isGhost != 0) ? 1 : 0;
            info.petDisplayAndLevel = src->petDisplayAndLevel;
            info.petFamily = src->petFamily;
            info.extraTime100 = src->extraTime100;
            info.professionFlag = src->professionFlag;
            info.boostInProgress = src->boostInProgress;
            info.extraFlagsC4 = src->extraFlagsC4;
            info.lastPlayedTime = src->lastPlayedTime;
            info.charStateCategory = src->charStateCategory;

            if (src->charStateCategory < 2u) {
                ++g_charSelectNormalCount;
            } else if (src->charStateCategory == 2u) {
                ++g_charSelectDeletedCount;
            }

            for (uint32_t slot = 0; slot < 23u; ++slot) {
                info.items[slot].displayId = src->items[slot].displayId;
                info.items[slot].inventoryType = src->items[slot].inventoryType;
                info.items[slot].enchantId = src->items[slot].enchantId;
            }

            uint64_t listCap = static_cast<uint64_t>(g_charSelectList.capAndFlag) & 0x7FFFFFFFFFFFFFFFULL;
            if (g_charSelectList.count == listCap) {
                CharSelectReserveList(&g_charSelectList, listCap + 1);
            }

            CharSelectListSlot* dstSlot = &g_charSelectList.data[g_charSelectList.count];
            void* rawRec = CharSelectAllocMem(
                sizeof(CharSelectDisplayRecord), 3, kCharSelectSrcPath, HashFnv1a(kCharSelectSrcPath), 2235, 0);
            dstSlot->record = CharSelectConstructDisplayRecord(rawRec);
            dstSlot->aux08 = 0;
            dstSlot->aux10 = 0;
            dstSlot->aux18 = 0;
            dstSlot->aux20 = 0;
            dstSlot->scaleOrAlpha = 1.0f;
            ++g_charSelectList.count;

            CharSelectPopulateDisplayRecord(dstSlot->record, &info, info.customizations.capAndFlag, 0x8000000000000000ULL);

            if (info.isGhost) {
                uint8_t raceId = static_cast<uint8_t>(info.raceAndClassPacked & 0xFFu);
                uint8_t classId = static_cast<uint8_t>((info.raceAndClassPacked >> 8) & 0xFFu);
                void* ghostRec = CharSelectLookupGhostDisplay(raceId, classId, info.sexId);
                if (ghostRec) {
                    dstSlot->record->ghostDisplayId = CharSelectGhostGetDisplayId(ghostRec);
                    dstSlot->record->ghostFlagsByte = CharSelectGhostGetFlags(ghostRec);
                    dstSlot->record->ghostFlag = 1;
                }
            }

            CharSelectRegisterNameCache(info.name);
            if (info.customizations.capAndFlag >= 0) {
                CharSelectFreeMem(info.customizations.data, kCustomizationTag, kFreeLineSentinel);
            }
        }
    } else {
        std::qsort(sortedPtrs.data, 0, sizeof(const CharSelectNetEntry*), &CharSelectCompareEntries);
    }

    CharSelectRefreshUndeleteState();
    g_charSelectListReady = 1;

    uint32_t selectedOneBased = 0;
    if (g_charSelectList.count != 0) {
        CharSelectGuid desiredGuid{0, 0};
        if (!g_cvarLastCharacterGuid->defaultStr ||
            std::strcmp(g_cvarLastCharacterGuid->currentStr, g_cvarLastCharacterGuid->defaultStr) != 0) {
            CharSelectGuid parsed{};
            desiredGuid = *CharSelectParseGuid(&parsed, g_cvarLastCharacterGuid->currentStr, 0);
        }

        uint32_t selectedZeroBased = 0;
        if ((desiredGuid.hi >> 58) != 0) {
            bool matched = false;
            for (uint32_t idx = 0; idx < g_charSelectList.count; ++idx) {
                const CharSelectGuid& candGuid = g_charSelectList.data[idx].record->guid;
                if (candGuid.lo == desiredGuid.lo && candGuid.hi == desiredGuid.hi) {
                    selectedZeroBased = idx;
                    CharSelectSaveLastGuidCVar(g_cvarLastCharacterGuid, &candGuid, g_charSelectList.data);
                    matched = true;
                    break;
                }
            }
            if (!matched && static_cast<int32_t>(g_charSelectList.count) - 1 > 0) {
                selectedZeroBased = static_cast<uint32_t>(g_charSelectList.count - 1);
            }
        } else {
            int32_t savedIdx = g_cvarLastCharacterIndex->intValue;
            int32_t maxIdx = static_cast<int32_t>(g_charSelectList.count) - 1;
            if (savedIdx >= maxIdx) {
                savedIdx = maxIdx;
            }
            if (savedIdx > 0) {
                selectedZeroBased = static_cast<uint32_t>(savedIdx);
            }
        }
        selectedOneBased = selectedZeroBased + 1;
    } else if (g_charSelectSceneModel && g_charSelectSceneModel->sceneHandle) {
        CharSelectSetSceneVisible(g_charSelectSceneModel->sceneHandle, 0);
        if (g_charSelectSceneModel && g_charSelectSceneModel->sceneHandle) {
            CharSelectSetSceneVisible(g_charSelectSceneModel->sceneHandle, 1);
        }
    }

    CharSelectFireSelectionChanged(selectedOneBased);

    struct {
        uint32_t count;
        uint8_t ready;
    } countPayload{static_cast<uint32_t>(g_charSelectList.count), 1};
    CharSelectFireListCountEvent(&countPayload);

    if (sortedPtrs.capAndFlag >= 0) {
        CharSelectFreeMem(sortedPtrs.data, kEntryPtrTag, kFreeLineSentinel);
    }

    if (packet->isUndeleteList) {
        return CharSelectFireUndeleteListReady(succeeded);
    }
    return CharSelectFireCharListReady(succeeded);
}

} // namespace wow
