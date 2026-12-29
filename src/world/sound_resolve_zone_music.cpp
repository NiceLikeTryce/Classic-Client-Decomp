#include "wow/sound_resolve_zone_music.h"

namespace wow {

extern void* g_soundPhaseEvalVtbl;
extern int32_t g_soundCachedZoneId;
extern int32_t g_soundCachedSubZoneId;
extern int32_t g_soundCachedMapId;
extern int32_t g_soundCachedAreaGroupId;
extern uint8_t g_soundCachedUseMapMode;
extern SoundZoneMusicDb2Table* g_soundZoneMusicDb2;
extern int32_t g_soundPrimaryMoodId;
extern int32_t g_soundSecondaryMoodId;

extern void SoundPhaseArrayResize(void* arrayHeader, uint64_t newCount);
extern int32_t* SoundDb2Begin(SoundZoneMusicDb2Table* db2, int32_t* outScratch);
extern SoundZoneMusicDb2Storage* SoundGetZoneMusicDb2Storage();
extern int32_t SoundDb2GetRecordId(SoundZoneMusicDb2Storage* storage, const uint8_t* row);
extern void SoundCommonMapFind(SoundZoneMusicCommonMap* map, SoundCommonMapFindResult* outResult, const int32_t* key);
extern void SoundPhaseConditionBuild(SoundPhaseConditionEval* eval, uint8_t col4, uint32_t col2, uint32_t col3);
extern uint8_t SoundPhaseConditionCheck(SoundPhaseConditionEval* eval);
extern uint8_t SoundRowGetPrimaryMood(const uint8_t* row);
extern uint8_t SoundRowGetSecondaryMood(const uint8_t* row);
extern uint16_t SoundRowGetPrimaryTrackA(const uint8_t* row);
extern uint32_t SoundRowGetPrimaryTrackB(const uint8_t* row);
extern uint32_t SoundRowGetPrimaryTrackC(const uint8_t* row);
extern uint16_t SoundRowGetSecondaryTrackA(const uint8_t* row);
extern uint32_t SoundRowGetSecondaryTrackB(const uint8_t* row);
extern uint32_t SoundRowGetSecondaryTrackC(const uint8_t* row);
extern uint8_t SoundRowGetAreaGroup(const uint8_t* row);
extern uint16_t SoundRowGetZoneOrSubZone(const uint8_t* row);
extern uint16_t SoundRowGetPhaseParam3(const uint8_t* row);
extern uint16_t SoundRowGetPhaseParam2(const uint8_t* row);
extern uint8_t SoundRowGetPhaseParam4(const uint8_t* row);
extern void SoundApplyMoodState();
extern void SoundSetTrackChannelA(uint64_t channel, uint32_t soundId);
extern void SoundSetTrackChannelB(uint64_t channel, uint32_t soundId);
extern void SoundSetTrackChannelC(uint64_t channel, uint32_t soundId);
extern void SoundFreePhaseArray(void* ptr, const char* typeTag, uint64_t line);

namespace {

inline bool SoundRowInDataBlock(const SoundZoneMusicDb2Storage* storage, const uint8_t* row) {
    const SoundZoneMusicDataBlock* block = storage->dataBlock;
    if (!block) {
        return false;
    }
    uint64_t span = static_cast<uint64_t>(block->recordSize * block->recordCount);
    return static_cast<uint64_t>(row - block->basePtr) < span;
}

inline uint32_t ReadZoneMusicColumn(const uint8_t* row, uint32_t colIdx, uint32_t valueByteWidth) {
    SoundZoneMusicDb2Storage* storage = SoundGetZoneMusicDb2Storage();
    if (SoundRowInDataBlock(storage, row)) {
        const SoundZoneMusicFieldEntry& field = storage->fields[colIdx];
        switch (field.storageType) {
            case 1: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (field.bitOffset >> 3));
                uint8_t bw = static_cast<uint8_t>(field.bitWidth);
                return static_cast<uint32_t>((raw << (64 - bw - (field.bitOffset & 7u))) >> (64 - bw));
            }
            case 2: {
                int32_t recId = SoundDb2GetRecordId(storage, row);
                SoundZoneMusicCommonMap* map = &storage->commonMaps[colIdx];
                SoundCommonMapFindResult found{};
                SoundCommonMapFind(map, &found, &recId);
                if (found.entryPtr == map->entries + 8ULL * map->capacity) {
                    return field.bitOffset;
                }
                return *reinterpret_cast<const uint32_t*>(found.entryPtr + 4);
            }
            case 3: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (field.bitOffset >> 3));
                uint8_t bw = static_cast<uint8_t>(field.bitWidth);
                uint32_t palletIdx = static_cast<uint32_t>((raw << (64 - bw - (field.bitOffset & 7u))) >> (64 - bw));
                return storage->pallets[colIdx].values[palletIdx];
            }
            case 5: {
                uint32_t bw = field.bitWidth;
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (field.bitOffset >> 3));
                uint64_t bits = (raw << (64 - bw - (field.bitOffset & 7u))) >> (64 - static_cast<uint8_t>(bw));
                uint32_t signBit = 1u << (bw - 1);
                return static_cast<uint32_t>((bits ^ signBit) - signBit);
            }
            default:
                return 0;
        }
    }

    const uint8_t* ptr = row + storage->uncompressedMeta->fieldOffsets[colIdx];
    if (valueByteWidth == 1) {
        return *ptr;
    }
    return *reinterpret_cast<const uint16_t*>(ptr);
}

inline void ApplyZoneMusicFromRow(const uint8_t* row) {
    g_soundPrimaryMoodId = static_cast<int32_t>(SoundRowGetPrimaryMood(row));
    SoundApplyMoodState();
    SoundSetTrackChannelA(3, SoundRowGetPrimaryTrackA(row));
    SoundSetTrackChannelB(7, SoundRowGetPrimaryTrackB(row));
    SoundSetTrackChannelC(3, SoundRowGetPrimaryTrackC(row));

    g_soundSecondaryMoodId = static_cast<int32_t>(SoundRowGetSecondaryMood(row));
    SoundApplyMoodState();
    SoundSetTrackChannelA(10, SoundRowGetSecondaryTrackA(row));
    SoundSetTrackChannelB(12, SoundRowGetSecondaryTrackB(row));
    SoundSetTrackChannelC(10, SoundRowGetSecondaryTrackC(row));
}

inline void ResetConditionEval(SoundPhaseConditionEval& eval) {
    eval.flags = 0;
    SoundPhaseArrayResize(&eval.phaseData, 0);
    eval.extraState[0] = 0;
    eval.extraState[1] = 0;
}

} // namespace

uint8_t SoundResolveZoneMusicOverride(
    int32_t zoneId,
    int32_t subZoneId,
    int32_t mapId,
    int32_t areaGroupId,
    uint8_t useMapMode) {
    SoundPhaseConditionEval eval{};
    eval.vtbl = g_soundPhaseEvalVtbl;
    eval.flags = 0;
    eval.phaseData = eval.inlinePhases;
    eval.phaseCount = 0;
    eval.phaseCapAndFlags = static_cast<int64_t>(0x8000000000000040ULL);
    SoundPhaseArrayResize(&eval.phaseData, 0);
    eval.extraState[0] = 0;
    eval.extraState[1] = 0;

    if (zoneId == -1 && subZoneId == -1 && mapId == -1 && areaGroupId == -1) {
        areaGroupId = g_soundCachedAreaGroupId;
        zoneId = g_soundCachedZoneId;
        subZoneId = g_soundCachedSubZoneId;
        mapId = g_soundCachedMapId;
        useMapMode = g_soundCachedUseMapMode;
    } else {
        g_soundCachedUseMapMode = useMapMode;
        g_soundCachedZoneId = zoneId;
        g_soundCachedSubZoneId = subZoneId;
        g_soundCachedMapId = mapId;
        g_soundCachedAreaGroupId = areaGroupId;
    }

    uint8_t matched = 0;
    uint8_t retVal = 0;

    if (zoneId != -1 || subZoneId != -1 || mapId != -1 || areaGroupId != -1) {
        if (useMapMode != 0) {
            if (g_soundZoneMusicDb2) {
                SoundZoneMusicDb2Table* db2 = g_soundZoneMusicDb2;
                int32_t scratch = 0;
                int32_t iter = *SoundDb2Begin(db2, &scratch);
                while (iter != -2) {
                    const uint8_t* row = db2->vtbl->getRow(db2, &iter);
                    bool rowMatches = false;
                    if (mapId > 0) {
                        uint8_t rowMapId = static_cast<uint8_t>(ReadZoneMusicColumn(row, 1, 1));
                        if (mapId == static_cast<int32_t>(rowMapId)) {
                            rowMatches = true;
                        }
                    }
                    if (!rowMatches && areaGroupId > 0 && areaGroupId == static_cast<int32_t>(SoundRowGetAreaGroup(row))) {
                        rowMatches = true;
                    }
                    if (rowMatches) {
                        ResetConditionEval(eval);
                        uint16_t p3 = static_cast<uint16_t>(ReadZoneMusicColumn(row, 3, 2));
                        uint16_t p2 = static_cast<uint16_t>(ReadZoneMusicColumn(row, 2, 2));
                        uint8_t p4 = static_cast<uint8_t>(ReadZoneMusicColumn(row, 4, 1));
                        SoundPhaseConditionBuild(&eval, p4, p2, p3);
                        if (SoundPhaseConditionCheck(&eval) != 0) {
                            ApplyZoneMusicFromRow(row);
                            matched = 1;
                            if (areaGroupId == static_cast<int32_t>(SoundRowGetAreaGroup(row))) {
                                retVal = 1;
                                goto cleanup;
                            }
                        }
                    }
                    db2->vtbl->next(db2, &iter);
                }
                if (matched != 0) {
                    retVal = 1;
                    goto cleanup;
                }
            }
        } else if (mapId > 0 || areaGroupId > 0) {
            int32_t bestPriority = 4;
            if (g_soundZoneMusicDb2) {
                SoundZoneMusicDb2Table* db2 = g_soundZoneMusicDb2;
                int32_t scratch = 0;
                int32_t iter = *SoundDb2Begin(db2, &scratch);
                while (iter != -2) {
                    const uint8_t* row = db2->vtbl->getRow(db2, &iter);
                    int32_t priority = 4;
                    if (zoneId > 0 && zoneId == static_cast<int32_t>(SoundRowGetZoneOrSubZone(row))) {
                        priority = 3;
                    }
                    if (subZoneId > 0 && subZoneId == static_cast<int32_t>(SoundRowGetZoneOrSubZone(row))) {
                        priority = 2;
                    }
                    if (areaGroupId > 0 && areaGroupId == static_cast<int32_t>(SoundRowGetAreaGroup(row))) {
                        priority = 0;
                    }
                    if (priority < bestPriority) {
                        ResetConditionEval(eval);
                        uint16_t p3 = SoundRowGetPhaseParam3(row);
                        uint16_t p2 = SoundRowGetPhaseParam2(row);
                        uint8_t p4 = SoundRowGetPhaseParam4(row);
                        SoundPhaseConditionBuild(&eval, p4, p2, p3);
                        if (SoundPhaseConditionCheck(&eval) != 0) {
                            ApplyZoneMusicFromRow(row);
                            matched = 1;
                            bestPriority = priority;
                            if (priority == 0) {
                                retVal = 1;
                                goto cleanup;
                            }
                        }
                    }
                    db2->vtbl->next(db2, &iter);
                }
                if (matched != 0) {
                    retVal = 1;
                    goto cleanup;
                }
            }
        } else if (g_soundZoneMusicDb2) {
            SoundZoneMusicDb2Table* db2 = g_soundZoneMusicDb2;
            int32_t scratch = 0;
            int32_t iter = *SoundDb2Begin(db2, &scratch);
            while (iter != -2) {
                const uint8_t* row = db2->vtbl->getRow(db2, &iter);
                if ((zoneId > 0 && zoneId == static_cast<int32_t>(SoundRowGetZoneOrSubZone(row))) ||
                    (subZoneId > 0 && subZoneId == static_cast<int32_t>(SoundRowGetZoneOrSubZone(row)))) {
                    ResetConditionEval(eval);
                    uint16_t p3 = SoundRowGetPhaseParam3(row);
                    uint16_t p2 = SoundRowGetPhaseParam2(row);
                    uint8_t p4 = SoundRowGetPhaseParam4(row);
                    SoundPhaseConditionBuild(&eval, p4, p2, p3);
                    if (SoundPhaseConditionCheck(&eval) != 0) {
                        ApplyZoneMusicFromRow(row);
                        matched = 1;
                        if (subZoneId == static_cast<int32_t>(SoundRowGetZoneOrSubZone(row))) {
                            retVal = 1;
                            goto cleanup;
                        }
                    }
                }
                db2->vtbl->next(db2, &iter);
            }
            if (matched != 0) {
                retVal = 1;
                goto cleanup;
            }
        }

        g_soundPrimaryMoodId = -1;
        SoundApplyMoodState();
        SoundSetTrackChannelA(3, 0xFFFFFFFFu);
        SoundSetTrackChannelB(7, 0xFFFFFFFFu);
        SoundSetTrackChannelC(3, 0xFFFFFFFFu);

        g_soundSecondaryMoodId = -1;
        SoundApplyMoodState();
        SoundSetTrackChannelA(10, 0xFFFFFFFFu);
        SoundSetTrackChannelB(12, 0xFFFFFFFFu);
        SoundSetTrackChannelC(10, 0xFFFFFFFFu);
    }

    retVal = 0;

cleanup:
    eval.vtbl = g_soundPhaseEvalVtbl;
    if (eval.phaseCapAndFlags >= 0) {
        SoundFreePhaseArray(eval.phaseData, ".?AUPhaseShiftDataPhase@@", 0xFFFFFFFAULL);
    }
    return retVal;
}

} // namespace wow
