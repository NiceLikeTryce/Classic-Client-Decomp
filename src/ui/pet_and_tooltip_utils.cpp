#include <wow/pet_and_tooltip_utils.h>

namespace wow {

namespace pet_tip_detail {

using LookupPlayerNameFn = void*(__fastcall*)(void* cache, const TooltipGuid128* guid, void* callback, TooltipCreatorFrame* tip);
using FormatPlayerNameFn = const char*(__fastcall*)(void* record, char* outBuf, u64 maxLen, u64 flags);
using LookupLocStrFn = const char*(__fastcall*)(const char* key, u64 maxLen, u64 unused);
using SprintfFn = void(__cdecl*)(char* dst, const char* fmt, ...);
using AddTipLineFn = void(__fastcall*)(TooltipCreatorFrame* tip, const char* text, u32 right,
                                       const u32* colL, const u32* colR, u8 wrap, u8 flag);
using ReleasePetEntryFn = void(__fastcall*)(void* ownerPool, PetSlotEntry* entry);
using NotifyPetSlotChangeFn = void(__fastcall*)(PetSlotList* list, const PetSlotRequest* req);

}  // namespace pet_tip_detail

using namespace pet_tip_detail;

extern void* g_playerNameCache;
extern void* g_tooltipNameCallback;
extern u32 g_tooltipWhiteColor;
extern LookupPlayerNameFn g_tipLookupPlayerName;
extern FormatPlayerNameFn g_tipFormatPlayerName;
extern LookupLocStrFn g_tipLookupLocStr;
extern SprintfFn g_tipSprintf;
extern AddTipLineFn g_tipAddLine;
extern ReleasePetEntryFn g_petReleaseEntry;
extern NotifyPetSlotChangeFn g_petNotifyChange;

void __fastcall AddTooltipCreatedByLine(TooltipCreatorFrame* tooltip, const TooltipItemContext* ctx) {
    if (ctx->hideCreator) {
        return;
    }

    TooltipGuid128 guid{};
    if (ctx->entity) {
        guid = ctx->entity->data->creatorGuid;
    } else {
        if ((tooltip->frameFlags & 0x40u) == 0) {
            return;
        }
        guid = tooltip->fallbackCreatorGuid;
    }

    if ((guid.hi >> 58) != 2u) {
        return;
    }

    void* nameRec = g_tipLookupPlayerName(g_playerNameCache, &guid, g_tooltipNameCallback, tooltip);
    if (!nameRec) {
        return;
    }

    const char* locKey = "ITEM_CREATED_BY";
    if (ctx->entity && (ctx->entity->data->itemFlags & 0x200u) != 0) {
        locKey = "ITEM_WRITTEN_BY";
    }

    char nameBuf[320];
    char lineBuf[4104];
    const char* playerName = g_tipFormatPlayerName(nameRec, nameBuf, 306, 0);
    const char* fmtStr = g_tipLookupLocStr(locKey, ~0ull, 0);
    g_tipSprintf(lineBuf, fmtStr, playerName);
    g_tipAddLine(tooltip, lineBuf, 0, &g_tooltipWhiteColor, &g_tooltipWhiteColor, 0, 0);
}

u32 __fastcall RemovePetSlotEntry(PetSlotList* list, const PetSlotRequest* req) {
    u32 idx = 0;
    u32 lastValue = ~0u;

    while (true) {
        const i32 inlineCnt = list->inlineCount;
        const u32 count = (inlineCnt == -1) ? list->heapCount : static_cast<u32>(inlineCnt);
        if (idx >= count) {
            return lastValue;
        }

        PetSlotEntry* entries = (inlineCnt == -1) ? list->heapData : list->inlineData;
        if (entries[idx].slotKey == req->targetKey) {
            g_petReleaseEntry(list->ownerPool, &entries[idx]);
            if (list->inlineCount == -1) {
                const u32 lastIdx = list->heapCount - 1;
                if (idx != lastIdx) {
                    list->heapData[idx] = list->heapData[lastIdx];
                }
                list->heapCount -= 1;
            } else {
                const u32 lastIdx = static_cast<u32>(list->inlineCount - 1);
                if (idx != lastIdx) {
                    list->inlineData[idx] = list->inlineData[lastIdx];
                }
                list->inlineCount -= 1;
            }
            g_petNotifyChange(list, req);
            PetSlotEntry* postEntries = (list->inlineCount == -1) ? list->heapData : list->inlineData;
            lastValue = postEntries[idx].slotValue;
        }
        ++idx;
    }
}

}  // namespace wow
