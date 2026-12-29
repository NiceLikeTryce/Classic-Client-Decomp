#include "wow/minimap_tooltip.h"

#include <cstring>

namespace wow {

extern MinimapBitset           g_minimapHoveredBitsSrc;
extern MinimapBitset           g_minimapHoveredBitsCopy;
extern void*                   g_minimapTooltipObj;
extern uint32_t                g_minimapStaticPoiMask;
extern uint32_t                g_minimapPartyHoverMask;
extern uint64_t                g_minimapTrackingMask;
extern uint64_t                g_minimapAreaPoiCount;
extern uint8_t                 g_minimapBlobHovered;
extern uint64_t                g_minimapQuestPoiHoverCount;
extern uint32_t*               g_minimapQuestPoiHoverIndices;
extern MinimapTrackingSlot     g_minimapTrackingSlots[40];
extern uint32_t                g_minimapStaticPoiCount;
extern MinimapStaticPoi*       g_minimapStaticPois;
extern uint32_t                g_minimapObjectPinCount;
extern MinimapObjectPin*       g_minimapObjectPins;
extern uint32_t                g_minimapActiveQuestCount;
extern int32_t                 g_minimapBlobQuestId;
extern const char*             g_minimapBlobCustomText;
extern uint64_t                g_minimapBlobHasCustomText;
extern MinimapQuestCacheMap    g_minimapQuestCache;
extern void                    (*g_minimapRequestQuestInfo)();
extern uint8_t                 g_minimapPlayerNameCache[];
extern uint8_t                 g_minimapQuestLookupService[];
extern uint8_t                 g_db2AreaPoiTable[];
extern MinimapTreeNode*        g_minimapAreaPoiTreeFirst;
extern MinimapTreeNode         g_minimapAreaPoiTreeSentinel;

extern void                     MinimapBitsetResize(MinimapBitset* bs, uint32_t bitCount);
extern MinimapCvarEntry*        MinimapLookupCvar(const char* name);
extern void                     MinimapHideTooltip(void* tooltip);
extern void                     MinimapSetTooltipOwner(void* tooltip, MinimapFrame* owner, int32_t anchor, int32_t a4, int32_t a5);
extern MinimapPartyInfo*        MinimapGetPartyNames();
extern MinimapUnitObject*       MinimapFindWorldObject(const MinimapGuid128* guid, uint32_t typeMask, const char* file, int64_t line);
extern int32_t                  MinimapGetQuestLogId(uint32_t logIdx);
extern uint32_t                 MinimapIsQuestTracked(int32_t questId);
extern uint32_t                 MinimapIsQuestComplete(uint32_t logIdx);
extern int32_t                  MinimapGetQuestObjectiveCount(int32_t questId);
extern int32_t                  MinimapGetQuestObjectiveTarget(int32_t questId, uint32_t objIdx);
extern MinimapQuestCacheRecord* MinimapQuestCacheInsert(MinimapQuestCacheMap* map, const int32_t* key, void* hint);
extern const char*              MinimapLookupPlayerName(void* cache, const MinimapGuid128* guid, uint64_t a3, uint64_t a4);
extern const char*              MinimapGetGlobalString(const char* key, uint32_t maxLen, int64_t a3);
extern void                     MinimapFormatLine(char* dst, int32_t maxLen, const char* fmt, const char* arg);
extern const char*              MinimapGetUnitSubname(MinimapUnitObject* unit);
extern const void*              MinimapLookupAreaPoiEntry(const uint64_t* treeKey);
extern const int32_t*           MinimapDb2GetAreaPoiRecord(void* table, uint32_t poiId, uint64_t a3, void* outStatus);
extern const MinimapQuestCacheRecord* MinimapQueryQuestSync(void* svc, const int32_t* questId, const MinimapGuid128* zeroGuid, int32_t a4, int64_t a5, int64_t a6);
extern void                     MinimapSetTooltipText(void* tooltip, const char* text, int32_t a3, int32_t a4, int32_t a5);
extern void                     MinimapShowTooltip(void* tooltip);
extern void                     MinimapGrowIntArray(void* arr, uint64_t extra, void* retTag);
extern void                     MinimapFreeMem(void* ptr, const char* typeTag, uint32_t line);

namespace {

constexpr const char kMinimapSourceFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\MinimapFrame.cpp";

const uint8_t* GetBitsetBytes(const MinimapBitset& bs) {
    return (bs.isHeap != 0)
        ? bs.heapPtr
        : reinterpret_cast<const uint8_t*>(&bs.inlineBits);
}

uint8_t* GetBitsetBytesMut(MinimapBitset& bs) {
    return (bs.isHeap != 0)
        ? bs.heapPtr
        : reinterpret_cast<uint8_t*>(&bs.inlineBits);
}

uint64_t HashQuestId(int32_t questId) {
    uint64_t k = static_cast<uint64_t>(static_cast<int64_t>(questId));
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDull;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ull;
    return k ^ (k >> 33);
}

void AppendStrBounded(char* dst, size_t cap, const char* src) {
    if (src == nullptr) {
        return;
    }
    size_t len = std::strlen(dst);
    while (*src != '\0' && len + 1 < cap) {
        dst[len++] = *src++;
    }
    dst[len] = '\0';
}

void AppendNewlineIfNeeded(char* dst, size_t cap, bool& isFirstLine) {
    if (!isFirstLine) {
        AppendStrBounded(dst, cap, "\n");
    }
    isFirstLine = false;
}

MinimapTreeNode* TreeNextNode(MinimapTreeNode* node) {
    if (node->right != nullptr) {
        node = node->right;
        while (node->left != nullptr) {
            node = node->left;
        }
        return node;
    }
    MinimapTreeNode* parent = node->parent;
    while (node == parent->right) {
        node = parent;
        parent = parent->parent;
    }
    return (node->right != parent) ? parent : node;
}

struct MinimapQuestIdList {
    int32_t  inlineIds[32];
    int32_t* heapIds;
    uint32_t heapCount;
    int32_t  inlineCount; // -1 when spilled to heap

    void Reset() {
        if (inlineCount == -1) {
            heapCount = 0;
        } else {
            inlineCount = 0;
        }
    }

    uint32_t Count() const {
        return (inlineCount == -1) ? heapCount : static_cast<uint32_t>(inlineCount);
    }

    int32_t* Data() {
        return (inlineCount == -1) ? heapIds : inlineIds;
    }

    void Push(int32_t val) {
        if (inlineCount == -1) {
            MinimapGrowIntArray(this, 1, nullptr);
            heapIds[heapCount++] = val;
            return;
        }
        if (inlineCount == 32) {
            int32_t saved[32];
            std::memcpy(saved, inlineIds, sizeof(saved));
            heapIds = nullptr;
            heapCount = 0;
            MinimapGrowIntArray(this, 32, nullptr);
            std::memcpy(heapIds, saved, sizeof(saved));
            heapCount = 32;
            inlineCount = -1;
            MinimapGrowIntArray(this, 1, nullptr);
            heapIds[heapCount++] = val;
            return;
        }
        inlineIds[inlineCount++] = val;
    }

    void Destroy() {
        if (inlineCount == -1 && heapIds != nullptr) {
            MinimapFreeMem(heapIds, ".?AV?$TSFixedArray@H$07@@", 0xFFFFFFFEu);
            heapIds = nullptr;
        }
    }
};

} // namespace

// 0x14185E650 (IDA 0x14185DA50, 4,925 bytes) - Classic/Source/Ui/MinimapFrame.cpp
void MinimapFrameUpdateTooltip(MinimapFrame* frame) {
    MinimapBitsetResize(&g_minimapHoveredBitsCopy, g_minimapHoveredBitsSrc.bitCount);
    const uint32_t byteLen = (g_minimapHoveredBitsCopy.bitCount + 7u) >> 3;
    std::memcpy(GetBitsetBytesMut(g_minimapHoveredBitsCopy), GetBitsetBytes(g_minimapHoveredBitsSrc), byteLen);

    bool anyPinHovered = false;
    const uint8_t* copyBytes = GetBitsetBytes(g_minimapHoveredBitsCopy);
    for (uint32_t b = 0; b < byteLen; ++b) {
        if (copyBytes[b] != 0) {
            anyPinHovered = true;
            break;
        }
    }

    MinimapCvarEntry* cbCvar = MinimapLookupCvar("colorblindMode");
    const bool colorblindMode = (cbCvar != nullptr && cbCvar->intValue != 0);

    void* tooltip = g_minimapTooltipObj;
    if (tooltip == nullptr) {
        return;
    }

    if (g_minimapStaticPoiMask == 0 &&
        !anyPinHovered &&
        g_minimapPartyHoverMask == 0 &&
        g_minimapTrackingMask == 0 &&
        g_minimapAreaPoiCount == 0 &&
        g_minimapBlobHovered == 0 &&
        g_minimapQuestPoiHoverCount == 0)
    {
        MinimapHideTooltip(tooltip);
        return;
    }

    MinimapSetTooltipOwner(tooltip, frame, 8, 0, 0);

    char tooltipText[4096]{};
    char sublineBuf[512]{};
    bool isFirstLine = true;

    if (g_minimapPartyHoverMask != 0) {
        MinimapPartyInfo* party = MinimapGetPartyNames();
        if ((g_minimapPartyHoverMask & 1u) != 0) {
            AppendNewlineIfNeeded(tooltipText, sizeof(tooltipText), isFirstLine);
            AppendStrBounded(tooltipText, sizeof(tooltipText), party->memberNamesBase);
        }
        if ((g_minimapPartyHoverMask & 2u) != 0) {
            AppendNewlineIfNeeded(tooltipText, sizeof(tooltipText), isFirstLine);
            AppendStrBounded(tooltipText, sizeof(tooltipText), party->memberNamesBase + 76);
        }
        if ((g_minimapPartyHoverMask & 4u) != 0) {
            AppendNewlineIfNeeded(tooltipText, sizeof(tooltipText), isFirstLine);
            AppendStrBounded(tooltipText, sizeof(tooltipText), party->memberNamesBase + 152);
        }
    }

    if (g_minimapTrackingMask != 0) {
        for (uint32_t i = 0; i < 40u; ++i) {
            if ((g_minimapTrackingMask & (1ull << i)) != 0) {
                AppendNewlineIfNeeded(tooltipText, sizeof(tooltipText), isFirstLine);
                AppendStrBounded(tooltipText, sizeof(tooltipText), g_minimapTrackingSlots[i].name);
            }
        }
    }

    if (g_minimapStaticPoiMask != 0 && g_minimapStaticPoiCount != 0) {
        for (uint32_t i = 0; i < g_minimapStaticPoiCount; ++i) {
            if ((g_minimapStaticPoiMask & (1u << (i & 31u))) != 0) {
                AppendNewlineIfNeeded(tooltipText, sizeof(tooltipText), isFirstLine);
                AppendStrBounded(tooltipText, sizeof(tooltipText), g_minimapStaticPois[i].name);
            }
        }
    }

    MinimapQuestIdList questIds{};
    questIds.inlineCount = 0;

    for (uint32_t pinIdx = 0; pinIdx < g_minimapObjectPinCount; ++pinIdx) {
        if (pinIdx >= g_minimapHoveredBitsCopy.bitCount) {
            break;
        }
        if ((copyBytes[pinIdx >> 3] & (1u << (pinIdx & 7u))) == 0) {
            continue;
        }

        const MinimapObjectPin& pin = g_minimapObjectPins[pinIdx];
        MinimapUnitObject* unitObj = MinimapFindWorldObject(&pin.guid, 1, kMinimapSourceFile, 1302);
        questIds.Reset();

        if (pin.guid.lo != 0 || pin.guid.hi != 0) {
            const uint32_t guidType = static_cast<uint32_t>(pin.guid.hi >> 58);
            const uint32_t guidEntry = static_cast<uint32_t>((pin.guid.hi >> 6) & 0x7FFFFFu);

            for (uint32_t qIdx = 0; qIdx < g_minimapActiveQuestCount; ++qIdx) {
                const int32_t questId = MinimapGetQuestLogId(qIdx);
                if (MinimapIsQuestTracked(questId) == 0 && MinimapIsQuestComplete(qIdx) == 0) {
                    continue;
                }
                const int32_t objCount = MinimapGetQuestObjectiveCount(questId);
                for (int32_t oIdx = 0; oIdx < objCount; ++oIdx) {
                    const int32_t targetId = MinimapGetQuestObjectiveTarget(questId, static_cast<uint32_t>(oIdx));
                    if (targetId == 0) {
                        continue;
                    }
                    bool matched = false;
                    if (guidType == 8u || guidType == 9u || guidType == 10u) {
                        if (static_cast<int32_t>(guidEntry) == targetId) {
                            matched = true;
                        } else if (MinimapUnitObject* creature = MinimapFindWorldObject(&pin.guid, 8, kMinimapSourceFile, 529)) {
                            if (creature->creditBlock != nullptr) {
                                for (uint64_t c = 0; c < creature->creditBlock->creditCount; ++c) {
                                    if (creature->creditBlock->creditIds[c] == targetId) {
                                        matched = true;
                                        break;
                                    }
                                }
                            }
                        }
                    } else if (guidType == 11u) {
                        matched = (static_cast<int32_t>(guidEntry) == (targetId & 0x7FFFFFFF));
                    } else if (guidType == 5u || guidType == 6u || guidType == 19u) {
                        matched = ((targetId & 0x7FFFFFFF) == 0);
                    }

                    if (matched) {
                        questIds.Push(questId);
                        break;
                    }
                }
            }
        }

        if (questIds.Count() == 0) {
            questIds.Push(pin.fallbackQuestId);
        }

        const uint32_t idCount = questIds.Count();
        const int32_t* ids = questIds.Data();
        const char* resolvedLabel = nullptr;

        for (uint32_t k = 0; k < idCount; ++k) {
            const int32_t qid = ids[k];
            if (qid != 0) {
                if (qid > 0) {
                    MinimapQuestCacheRecord* rec = nullptr;
                    if (g_minimapQuestCache.buckets != nullptr) {
                        const uint64_t slot = (g_minimapQuestCache.bucketCount - 1) & HashQuestId(qid);
                        MinimapQuestCacheNode* node = g_minimapQuestCache.buckets[slot];
                        while (node != nullptr && node->questId != qid) {
                            node = node->next;
                        }
                        if (node != nullptr) {
                            rec = reinterpret_cast<MinimapQuestCacheRecord*>(node->payload);
                        }
                    }
                    if (rec == nullptr) {
                        rec = MinimapQuestCacheInsert(&g_minimapQuestCache, &qid, nullptr);
                        rec->questId = qid;
                    }
                    if ((rec->flags & 1u) != 0) {
                        resolvedLabel = rec->title;
                    } else if ((rec->flags & 2u) == 0) {
                        g_minimapRequestQuestInfo();
                        rec->flags |= 2u;
                    }
                }
            } else if (unitObj != nullptr) {
                using GetNameFn = const char* (*)(MinimapUnitObject*);
                auto fn = reinterpret_cast<GetNameFn>(unitObj->vtable[97]); // +776
                resolvedLabel = fn(unitObj);
            } else if ((pin.guid.hi >> 58) == 2u) {
                const char* playerRec = MinimapLookupPlayerName(g_minimapPlayerNameCache, &pin.guid, 0, 0);
                if (playerRec != nullptr) {
                    resolvedLabel = playerRec + 1;
                }
            }

            if (resolvedLabel != nullptr) {
                AppendNewlineIfNeeded(tooltipText, sizeof(tooltipText), isFirstLine);
                if (pin.isDimmed != 0) {
                    AppendStrBounded(tooltipText, sizeof(tooltipText), "|cffb0b0b0");
                }
                AppendStrBounded(tooltipText, sizeof(tooltipText), resolvedLabel);

                if (pin.isFlightmaster != 0 && colorblindMode) {
                    const char* fmText = MinimapGetGlobalString("MINIMAP_TRACKING_FLIGHTMASTER", 0xFFFFFFFFu, 0);
                    MinimapFormatLine(sublineBuf, 500, "\n <%s>", fmText);
                    AppendStrBounded(tooltipText, sizeof(tooltipText), sublineBuf);
                }
                if (pin.hasSubname != 0 && unitObj != nullptr) {
                    const char* subname = MinimapGetUnitSubname(unitObj);
                    if (subname != nullptr) {
                        MinimapFormatLine(sublineBuf, 500, "\n <%s>", subname);
                        AppendStrBounded(tooltipText, sizeof(tooltipText), sublineBuf);
                    }
                }
                if (pin.isDimmed != 0) {
                    AppendStrBounded(tooltipText, sizeof(tooltipText), "|r");
                }
            }
        }
    }

    for (MinimapTreeNode* node = g_minimapAreaPoiTreeFirst;
         node != &g_minimapAreaPoiTreeSentinel;
         node = TreeNextNode(node))
    {
        const void* poiEntry = MinimapLookupAreaPoiEntry(&node->key);
        if (poiEntry != nullptr) {
            const uint32_t poiId = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(poiEntry) + 48);
            uint64_t status = 0;
            const int32_t* db2Rec = MinimapDb2GetAreaPoiRecord(g_db2AreaPoiTable, poiId, 0, &status);
            if (db2Rec != nullptr) {
                const int32_t strOff = db2Rec[0];
                const char* poiText = (strOff != 0)
                    ? (reinterpret_cast<const char*>(db2Rec) + strOff)
                    : "";
                AppendNewlineIfNeeded(tooltipText, sizeof(tooltipText), isFirstLine);
                AppendStrBounded(tooltipText, sizeof(tooltipText), poiText);
            }
        }
    }

    for (uint64_t idx = 0; idx < g_minimapQuestPoiHoverCount; ++idx) {
        const uint32_t poiIdx = g_minimapQuestPoiHoverIndices[idx];
        AppendNewlineIfNeeded(tooltipText, sizeof(tooltipText), isFirstLine);
        AppendStrBounded(tooltipText, sizeof(tooltipText), frame->questPoiItems[poiIdx].name);
    }

    if (g_minimapBlobHovered != 0) {
        if (g_minimapBlobHasCustomText != 0) {
            AppendNewlineIfNeeded(tooltipText, sizeof(tooltipText), isFirstLine);
            AppendStrBounded(tooltipText, sizeof(tooltipText), g_minimapBlobCustomText);
        } else {
            const int32_t qid = g_minimapBlobQuestId;
            const MinimapGuid128 zeroGuid{};
            const MinimapQuestCacheRecord* qRec = MinimapQueryQuestSync(
                g_minimapQuestLookupService, &qid, &zeroGuid, 0, 0, 0);
            if (qRec != nullptr) {
                AppendNewlineIfNeeded(tooltipText, sizeof(tooltipText), isFirstLine);
                AppendStrBounded(tooltipText, sizeof(tooltipText), qRec->title);
            }
        }
    }

    MinimapSetTooltipText(tooltip, tooltipText, 0, 0, 0);
    MinimapShowTooltip(tooltip);
    questIds.Destroy();
}

} // namespace wow
