#include "wow/char_appearance_geosets.h"

#include <cstring>
#include <intrin.h>

namespace wow {

struct CharEquipIter {
    uint64_t opaque;
};

struct CharAttachmentPool {
    uint64_t vtable;       // +0x00
    uint32_t elemSize;     // +0x08
    uint32_t pad0C;        // +0x0C
    int64_t  activeCount;  // +0x10
    uint64_t pad18[2];     // +0x18
    uint32_t poolHandle;   // +0x28 (40)
};

extern const int32_t g_charEquipSlotToGeosetGroup[12];
extern const int32_t g_charGeosetGroupSlots[];
extern uint8_t       g_db2ItemDisplayInfoTable[];
extern uint8_t       g_db2ChrRacesTable[];
extern uint8_t       g_db2ExtraModelTable[];
extern CharAttachmentPool* g_charAttachmentNodePool;

extern void        CharEquipIterBegin(CharEquipIter* it);
extern void        CharEquipIterEnd(CharEquipIter* it);
extern uint8_t     CharEquipIterNotEqual(const CharEquipIter* a, const CharEquipIter* b);
extern const int*  CharEquipIterDeref(const CharEquipIter* it);
extern void        CharEquipIterNext(CharEquipIter* it);
extern const void* CharDb2GetRecord(void* table, uint32_t id, uint64_t a3, uint8_t* outStatus);
extern int32_t     CharGetDisplayAttachType(int32_t slotGroup, uint32_t modelIdx, const void* displayRec);
extern uint32_t    CharGetItemDisplayModelResId(const void* displayRec, uint32_t modelIdx);
extern uint32_t    CharGetItemDisplayGeosetVal(const void* displayRec, uint32_t geoIdx);
extern uint32_t    CharResolveModelFileDataId(uint32_t modelResId, int32_t classFilter, uint8_t sex, uint32_t classId, uint32_t raceId);
extern uint32_t    CharGetItemDisplayMaterialResId(const void* displayRec, uint32_t modelIdx);
extern void        CharResolveMaterialTextures(uint32_t* outTexIds, uint32_t matResId, uint8_t count, int64_t a4, int32_t a5);
extern void        CharAppendAttachmentNode(CharGeosetListHead* list, const CharGeosetAttachmentNode* proto);
extern void        CharApplyDisplayParticleColor(CharComponentModelState* comp, int8_t slotCode, uint32_t displayId, const void* displayRec);
extern uint32_t    CharGetExtraModelFileDataId(const void* extraRec);
extern uint32_t    CharGetExtraModelGeosetSlot(const void* extraRec);
extern int32_t     CharGetExtraModelGeosetVal(const void* extraRec, bool useAlternateField);
extern uint8_t     CharAppearanceHasHideFlag(const CharAppearanceState* app, uint8_t geosetSlot);
extern void        CharModelSetLoadCallback(void* model, void (*cb)(void*, void*), void* userData);
extern uint8_t     CharModelIsLoaded(void* model);
extern void*       CharModelGetParent(void* model);
extern void        CharModelApplyTextures(int64_t layer, void* model, const uint32_t* texIds);
extern void*       CharModelAttachAsync(void* parentModel, uint32_t fileDataId, int64_t a3, uint8_t flag, int32_t a5);
extern void        CharAttachmentOnModelLoaded(void* model, void* userData);
extern void        CharPoolFreeIndex(uint32_t poolHandle, uint32_t index);
extern uint8_t     CharModelSetGeosetRange(void* model, uint32_t startId, uint32_t endId, uint8_t enable);
extern void        CharModelFinalizeGeosets(void* model);
extern void        CharComponentClearOldAttachments(CharComponentModelState* comp);
extern void        CharGeosetListDestroy(CharGeosetListHead* list);

namespace {

void UnlinkAttachmentNode(CharGeosetAttachmentNode* node) {
    CharGeosetListLink* next = node->link.next;
    if (next == nullptr) {
        return;
    }
    const uint64_t prevRaw = node->link.prev;
    CharGeosetListLink** prevNextPtr = nullptr;
    if ((prevRaw & 1ull) != 0 || prevRaw == 0) {
        prevNextPtr = reinterpret_cast<CharGeosetListLink**>(prevRaw & ~1ull);
    } else {
        auto* prevLink = reinterpret_cast<CharGeosetListLink*>(prevRaw);
        prevNextPtr = &prevLink->next;
    }
    *prevNextPtr = next;
    next->prev = prevRaw;
    node->link.next = nullptr;
    node->link.prev = 0;
}

} // namespace

// 0x1405DB880 (IDA 0x1405DAC80, 4,935 bytes)
void CharAppearanceBuildGeosetAndTextureLayers(
    CharComponentModelState* comp,
    CharAppearanceState* appearance)
{
    CharGeosetListHead pendingList{};
    pendingList.linkOffset = 0;
    pendingList.first = reinterpret_cast<CharGeosetListLink*>(&pendingList.first);
    pendingList.sentinel = reinterpret_cast<CharGeosetListLink*>(
        reinterpret_cast<uintptr_t>(&pendingList.first) | 1ull);

    comp->geosetFlags &= ~1u;

    struct PendingDisplaySlot {
        const void* displayRec;
        int32_t     geosetGroup;
        uint32_t    displayId;
    };
    PendingDisplaySlot slots[16]{};
    uint32_t slotCount = 0;

    CharEquipIter it{};
    CharEquipIter endIt{};
    CharEquipIterBegin(&it);
    CharEquipIterEnd(&endIt);
    while (CharEquipIterNotEqual(&it, &endIt) != 0) {
        const int32_t equipIdx = *CharEquipIterDeref(&it);
        PendingDisplaySlot& out = slots[slotCount++];
        out.displayRec = nullptr;
        out.geosetGroup = g_charEquipSlotToGeosetGroup[equipIdx];
        out.displayId = 0;

        if (static_cast<uint32_t>(equipIdx) < 12u) {
            const uint32_t dispId = comp->equipDisplayIds[equipIdx];
            out.displayId = dispId;
            if (dispId != 0) {
                uint8_t status = 0;
                out.displayRec = CharDb2GetRecord(g_db2ItemDisplayInfoTable, dispId, 0, &status);
            }
        }
        CharEquipIterNext(&it);
    }

    for (uint32_t i = 0; i < 3u; ++i) {
        PendingDisplaySlot& out = slots[slotCount++];
        out.displayRec = nullptr;
        out.geosetGroup = -1;
        out.displayId = comp->extraDisplayIds[i];
        if (out.displayId != 0) {
            uint8_t status = 0;
            out.displayRec = CharDb2GetRecord(g_db2ItemDisplayInfoTable, out.displayId, 0, &status);
        }
    }

    for (uint32_t s = 0; s < slotCount; ++s) {
        const PendingDisplaySlot& slot = slots[s];
        if (slot.displayRec == nullptr) {
            continue;
        }

        for (uint32_t modelIdx = 0; modelIdx < 2u; ++modelIdx) {
            const int32_t attachType = CharGetDisplayAttachType(slot.geosetGroup, modelIdx, slot.displayRec);
            if (attachType == 4) {
                continue;
            }

            const uint32_t modelResId = CharGetItemDisplayModelResId(slot.displayRec, modelIdx);
            uint32_t fileDataId = CharResolveModelFileDataId(modelResId, -1, comp->sex, comp->classId, comp->raceId);
            if (fileDataId == 0 && comp->raceId != 0) {
                uint8_t rStatus = 0;
                const auto* raceRec = static_cast<const CharRaceFallbackRec*>(
                    CharDb2GetRecord(g_db2ChrRacesTable, comp->raceId, 0, &rStatus));
                if (raceRec != nullptr) {
                    uint8_t fbSex = comp->sex;
                    uint8_t fbRace = 0;
                    if (comp->sex == 0) {
                        fbSex = raceRec->maleFallbackSex;
                        fbRace = raceRec->maleFallbackRace;
                    } else if (comp->sex == 1) {
                        fbSex = raceRec->femaleFallbackSex;
                        fbRace = raceRec->femaleFallbackRace;
                    } else if (raceRec->maleFallbackRace == raceRec->femaleFallbackRace) {
                        fbRace = raceRec->maleFallbackRace;
                    }
                    if (fbRace != 0) {
                        fileDataId = CharResolveModelFileDataId(modelResId, -1, fbSex, comp->classId, fbRace);
                    }
                }
            }
            if (fileDataId == 0) {
                continue;
            }

            CharGeosetAttachmentNode node{};
            node.fileDataId = fileDataId;
            node.attachSlot = attachType;

            const uint32_t matResId = CharGetItemDisplayMaterialResId(slot.displayRec, modelIdx);
            CharResolveMaterialTextures(node.textureIds, matResId, 3, 0, 0);

            bool shouldAppend = (attachType != 0);
            if (attachType == 0 && slot.geosetGroup != -1) {
                for (uint32_t g = 0; g < 6u; ++g) {
                    const int32_t geoSlot = g_charGeosetGroupSlots[32 * slot.geosetGroup + g];
                    if (static_cast<uint32_t>(geoSlot) < 44u &&
                        appearance->geosetOwnerSlot[geoSlot] == slot.geosetGroup)
                    {
                        const int32_t geoVal = static_cast<int32_t>(CharGetItemDisplayGeosetVal(slot.displayRec, g));
                        if (geoVal >= 0) {
                            node.geosetValues[geoSlot] = static_cast<uint8_t>(geoVal + 1);
                            node.showMask |= (1ull << geoSlot);
                        }
                    }
                }
                shouldAppend = (node.showMask != 0);
            }

            if (shouldAppend) {
                CharAppendAttachmentNode(&pendingList, &node);
            }

            switch (attachType) {
                case 0:
                    CharApplyDisplayParticleColor(comp, -2, slot.displayId, slot.displayRec);
                    break;
                case 1:
                    CharApplyDisplayParticleColor(comp, 26, slot.displayId, slot.displayRec);
                    break;
                case 2:
                    CharApplyDisplayParticleColor(comp, 53, slot.displayId, slot.displayRec);
                    break;
                case 3:
                    CharApplyDisplayParticleColor(comp, 57, slot.displayId, slot.displayRec);
                    break;
                default:
                    break;
            }
            UnlinkAttachmentNode(&node);
        }
    }

    if (appearance->extraModelBuckets != nullptr) {
        for (uint64_t b = 0; b < appearance->extraModelBucketCount; ++b) {
            for (CharExtraModelHashNode* hnode = appearance->extraModelBuckets[b];
                 hnode != nullptr;
                 hnode = hnode->next)
            {
                uint8_t eStatus = 0;
                const void* extraRec = CharDb2GetRecord(g_db2ExtraModelTable, hnode->db2EntryId, 0, &eStatus);
                if (extraRec == nullptr) {
                    continue;
                }

                CharGeosetAttachmentNode node{};
                node.fileDataId = CharGetExtraModelFileDataId(extraRec);
                node.attachSlot = 0;

                const uint32_t geoSlot = CharGetExtraModelGeosetSlot(extraRec);
                if (geoSlot < 44u) {
                    const bool usePrimary =
                        (appearance->geosetFallbackSlot[geoSlot] != -1) &&
                        (appearance->geosetOwnerSlot[geoSlot] == -1);
                    const int32_t geoVal = CharGetExtraModelGeosetVal(extraRec, !usePrimary);
                    if (geoVal >= 0) {
                        node.geosetValues[geoSlot] = static_cast<uint8_t>(geoVal);
                        node.hideMask |= (1ull << geoSlot);
                        node.showMask |= (1ull << geoSlot);
                    }
                }

                if (CharAppearanceHasHideFlag(appearance, 14) == 0) {
                    node.geosetValues[14] = 1;
                    node.hideMask |= (1ull << 14);
                    node.showMask |= (1ull << 14);
                }

                CharAppendAttachmentNode(&pendingList, &node);
                UnlinkAttachmentNode(&node);
            }
        }
    }

    // Reconcile pending list against currently active attachments and apply geoset masks
    uint64_t claimedGeosets = 0;
    uint64_t curRaw = reinterpret_cast<uint64_t>(pendingList.sentinel);
    auto* curNode = ((curRaw & 1ull) == 0) ? reinterpret_cast<CharGeosetAttachmentNode*>(curRaw) : nullptr;

    while (curNode != nullptr) {
        uint64_t nextRaw = curNode->link.prev;
        auto* nextNode = ((nextRaw & 1ull) == 0) ? reinterpret_cast<CharGeosetAttachmentNode*>(nextRaw) : nullptr;
        bool needsReloadCb = false;

        uint64_t existRaw = comp->activeAttachSentinel;
        auto* existNode = ((existRaw & 1ull) == 0) ? reinterpret_cast<CharGeosetAttachmentNode*>(existRaw) : nullptr;
        while (existNode != nullptr) {
            if (existNode->fileDataId == curNode->fileDataId &&
                existNode->attachSlot == curNode->attachSlot &&
                existNode->textureIds[0] == curNode->textureIds[0] &&
                existNode->textureIds[1] == curNode->textureIds[1] &&
                existNode->textureIds[2] == curNode->textureIds[2])
            {
                curNode->model = existNode->model;
                if (curNode->model != nullptr) {
                    CharModelSetLoadCallback(curNode->model, nullptr, nullptr);
                    if (CharModelIsLoaded(curNode->model) == 0 ||
                        CharModelGetParent(curNode->model) != comp->baseModel) {
                        needsReloadCb = true;
                    }
                }
                existNode->fileDataId = 0;
                existNode->model = nullptr;
                break;
            }
            uint64_t eNext = existNode->link.prev;
            existNode = ((eNext & 1ull) == 0) ? reinterpret_cast<CharGeosetAttachmentNode*>(eNext) : nullptr;
        }

        if (curNode->model != nullptr) {
            if (needsReloadCb) {
                curNode->parentModel = comp->baseModel;
                CharModelSetLoadCallback(curNode->model, CharAttachmentOnModelLoaded, curNode);
            } else if (CharModelIsLoaded(curNode->model) != 0) {
                CharModelApplyTextures(2, curNode->model, curNode->textureIds);
            }
        } else {
            curNode->model = CharModelAttachAsync(comp->baseModel, curNode->fileDataId, 0, 1, 0);
            if (curNode->model == nullptr) {
                UnlinkAttachmentNode(curNode);
                CharAttachmentPool* pool = g_charAttachmentNodePool;
                const uint32_t poolIndex = *reinterpret_cast<const uint32_t*>(
                    reinterpret_cast<const uint8_t*>(curNode) + pool->elemSize - 4);
                _InterlockedExchangeAdd64(&pool->activeCount, -1);
                CharPoolFreeIndex(pool->poolHandle, poolIndex);
                curNode = nextNode;
                continue;
            }
            curNode->parentModel = comp->baseModel;
            CharModelSetLoadCallback(curNode->model, CharAttachmentOnModelLoaded, curNode);
        }

        if (curNode->model != nullptr) {
            uint64_t mask = (curNode->hideMask | curNode->showMask) & 0xFFFFFFFFFFFull;
            if (mask != 0) {
                CharModelSetGeosetRange(curNode->model, 0, 4500, 0);
                unsigned long bitIdx = 0;
                while (_BitScanForward64(&bitIdx, mask) != 0) {
                    const uint64_t bit = 1ull << bitIdx;
                    mask &= ~bit;
                    if ((claimedGeosets & bit) == 0) {
                        claimedGeosets |= bit;
                        const uint32_t rangeStart = static_cast<uint32_t>(bitIdx) * 100u;
                        if ((curNode->hideMask & bit) != 0) {
                            if (CharModelSetGeosetRange(comp->baseModel, rangeStart, rangeStart + 99u, 0) != 0) {
                                comp->geosetFlags |= 1u;
                            }
                            CharModelSetGeosetRange(curNode->model, rangeStart, rangeStart + 99u, 0);
                        }
                        if ((curNode->showMask & bit) != 0) {
                            const uint32_t showId = rangeStart + curNode->geosetValues[bitIdx];
                            CharModelSetGeosetRange(curNode->model, showId, showId, 1);
                        }
                    }
                }
            }
            CharModelFinalizeGeosets(curNode->model);
        }

        curNode = nextNode;
    }

    CharComponentClearOldAttachments(comp);

    if (pendingList.linkOffset == comp->attachListOffset) {
        if (pendingList.first != reinterpret_cast<CharGeosetListLink*>(&pendingList.first)) {
            CharGeosetListLink* oldHead = comp->activeAttachments;
            const uint64_t oldPrev = oldHead->prev;
            oldHead->prev = reinterpret_cast<uint64_t>(pendingList.sentinel);
            comp->activeAttachments = pendingList.first;
            auto* tailLink = reinterpret_cast<CharGeosetListLink*>(
                reinterpret_cast<uint64_t>(pendingList.sentinel) & ~1ull);
            tailLink->next = oldHead;
            pendingList.first->prev = oldPrev;
            pendingList.first = reinterpret_cast<CharGeosetListLink*>(&pendingList.first);
            pendingList.sentinel = reinterpret_cast<CharGeosetListLink*>(
                reinterpret_cast<uintptr_t>(&pendingList.first) | 1ull);
        }
    } else {
        uint64_t moveRaw = reinterpret_cast<uint64_t>(pendingList.sentinel);
        while ((moveRaw & 1ull) == 0 && moveRaw != 0) {
            auto* moveNode = reinterpret_cast<CharGeosetAttachmentNode*>(moveRaw);
            const uint64_t prevRaw = moveNode->link.prev;
            UnlinkAttachmentNode(moveNode);
            CharGeosetListLink* head = comp->activeAttachments;
            moveNode->link.next = head;
            moveNode->link.prev = head->prev;
            head->prev = reinterpret_cast<uint64_t>(moveNode);
            comp->activeAttachments = &moveNode->link;
            moveRaw = prevRaw;
        }
    }

    CharGeosetListDestroy(&pendingList);
}

} // namespace wow
