#include <wow/uimap_coord_project.h>
#include <wow/unit_spell_visual_event.h>
#include <cmath>
#include <cstring>

namespace wow {

struct UiMapAssignmentRec {
    float mapMaxX;
    float mapMaxY;
    float mapMinX;
    float mapMinY;
    float regionMinX;
    float regionMinY;
    float regionMinZ;
    float regionMaxX;
    float regionMaxY;
    float regionMaxZ;
    u32 uiMapIdField;
};

struct UiMapFitMetrics {
    float xyOutsideDist;
    float zAboveDist;
    float zBelowDist;
    float extraMetric;
};

struct UiMapBestCandidate {
    const UiMapAssignmentRec* assignment;
    u64 pad08;
    UiMapFitMetrics metrics;
    u64 tieBreaker;
    u8 valid;
    u8 pad29[7];
};

struct UiMapParentRect {
    u8 pad00[16];
    u8 hasRect;
    u8 pad11[3];
    float minY;
    float minX;
    float maxY;
    float maxX;
};
static_assert(offsetof(UiMapParentRect, hasRect) == 16, "hasRect offset");
static_assert(offsetof(UiMapParentRect, minY) == 20, "minY offset");
static_assert(offsetof(UiMapParentRect, maxX) == 32, "maxX offset");

extern const void* WowClientDb2GetRecordById(void* db2, u32 id, u64 unused, void* outHandle);
extern u32 UiMapRecordGetFlags(const void* uiMapFields);
extern u32 UiMapRecordGetType(const void* uiMapFields);
extern u32 UiMapRecordGetParentLinkId(const void* uiMapFields);
extern u32 UiMapRecordGetParentUiMapId(const void* uiMapFields);
extern const UiMapParentRect* UiMapGetParentLinkRect(u32 linkId);
extern UiMapBestCandidate* UiMapFindBestAssignment(UiMapBestCandidate* outBest,
                                                   const UiMapWorldQuery* query,
                                                   const UiMapProjectFilter* filter);
extern u32 UiMapAssignmentGetMapId(const u32* fieldPtr);
extern u8 UiMapConvertNormalizedCoords(u32 srcMapId, u32 dstMapId, float* inOutXY);
extern void UiMapEvaluateAssignmentFit(UiMapBestCandidate* outCand,
                                       const void* assignRec,
                                       const UiMapWorldQuery* query,
                                       const UiMapProjectFilter* filter);
extern u8 UiMapCandidateIsBetter(const UiMapBestCandidate* cand, const UiMapBestCandidate* best);
extern void UnitVisualDb2BeginRange(UnitVisualEventRange* range, UnitVisualEventIter* outIter);
extern void TactFreeTagged(void* ptr, const char* file, u64 line);

extern void* g_uiMapDb2;
extern void* g_uiMapAssignmentDb2Table;

namespace uimap_proj_detail {

constexpr const char* kDbcTypesSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr u64 kInlineCap = 0x8000000000000400ULL;

static UiMapProjectResult* MakeNotFound(UiMapProjectResult* outRes) {
    std::memset(outRes, 0, sizeof(*outRes));
    outRes->status = 1U;
    return outRes;
}

static const void* IterGet(UnitVisualEventIter* iter) {
    using Fn = const void*(__fastcall*)(void*, int32_t*);
    auto** vtbl = *reinterpret_cast<Fn**>(iter->db2Table);
    return vtbl[5](iter->db2Table, &iter->currentIdx);
}

static void IterNext(UnitVisualEventIter* iter) {
    using Fn = void(__fastcall*)(void*, int32_t*);
    auto** vtbl = *reinterpret_cast<Fn**>(iter->db2Table);
    vtbl[7](iter->db2Table, &iter->currentIdx);
}

} // namespace uimap_proj_detail

UiMapProjectResult* UiMapProjectWorldPosition(UiMapProjectResult* outRes,
                                              const UiMapWorldQuery* query,
                                              const UiMapProjectFilter* filter) {
    u8 handleA = 0;
    u8 handleB = 0;

    if (filter->targetUiMapId != 0) {
        const void* mapRec = WowClientDb2GetRecordById(&g_uiMapDb2, filter->targetUiMapId, 0, &handleA);
        if (mapRec == nullptr || (UiMapRecordGetFlags(reinterpret_cast<const u8*>(mapRec) + 4) & 0x80U) != 0) {
            return uimap_proj_detail::MakeNotFound(outRes);
        }
    }

    UiMapBestCandidate initial{};
    UiMapFindBestAssignment(&initial, query, filter);
    if (initial.assignment == nullptr) {
        return uimap_proj_detail::MakeNotFound(outRes);
    }

    const UiMapAssignmentRec* rec = initial.assignment;
    UiMapFitMetrics metrics = initial.metrics;

    UiMapProjectResult res{};
    res.status = 1U;
    res.uiMapId = UiMapAssignmentGetMapId(&rec->uiMapIdField);

    float normU = 0.5f;
    float normV = 0.5f;
    if (query->hasXY != 0) {
        const float spanX = rec->regionMaxX - rec->regionMinX;
        const float spanY = rec->regionMaxY - rec->regionMinY;
        if (spanX > 0.00000011920929f) {
            normU = (query->worldX - rec->regionMinX) / spanX;
        }
        if (spanY > 0.00000011920929f) {
            normV = (query->worldY - rec->regionMinY) / spanY;
        }
    }

    res.mapX = (1.0f - normV) * rec->mapMinX + normV * rec->mapMaxX;
    res.mapY = (1.0f - normU) * rec->mapMinY + normU * rec->mapMaxY;

    if (filter->targetUiMapId != 0) {
        if (!UiMapConvertNormalizedCoords(res.uiMapId, filter->targetUiMapId, &res.mapX)) {
            return uimap_proj_detail::MakeNotFound(outRes);
        }

        UiMapWorldQuery subQuery{};
        subQuery.hasXY = query->hasXY;
        if (subQuery.hasXY != 0) {
            subQuery.worldX = query->worldX;
            subQuery.worldY = query->worldY;
        }
        if (query->hasZ != 0) {
            subQuery.worldZ = query->worldZ;
        }
        subQuery.continentId = query->continentId;
        subQuery.areaId = query->areaId;
        subQuery.phaseGroupId = query->phaseGroupId;
        subQuery.queryFlags = query->queryFlags;

        UnitVisualEventRange range{};
        range.startIdx = -1;
        range.filterKey = filter->targetUiMapId;
        range.bufferPtr = range.inlineStorage;
        range.capFlags = uimap_proj_detail::kInlineCap;
        range.db2Table = g_uiMapAssignmentDb2Table;
        range.secondaryKey = filter->targetUiMapId;

        UnitVisualEventIter iter{};
        UnitVisualDb2BeginRange(&range, &iter);

        UnitVisualEventIter endIter{};
        endIter.currentIdx = -1;
        endIter.bufferPtr = endIter.inlineStorage;
        endIter.capFlags = uimap_proj_detail::kInlineCap;

        UiMapBestCandidate best{};
        best.valid = 0;
        while (iter.currentIdx != endIter.currentIdx) {
            const void* assignRec = uimap_proj_detail::IterGet(&iter);
            UiMapBestCandidate cand{};
            UiMapEvaluateAssignmentFit(&cand, assignRec, &subQuery, filter);
            if (cand.valid != 0) {
                if (best.valid == 0 || UiMapCandidateIsBetter(&cand, &best)) {
                    best = cand;
                    best.valid = 1;
                }
            }
            uimap_proj_detail::IterNext(&iter);
        }

        if (static_cast<int64_t>(endIter.capFlags) >= 0) {
            TactFreeTagged(endIter.bufferPtr, uimap_proj_detail::kDbcTypesSrc, 255);
        }
        if (static_cast<int64_t>(iter.capFlags) >= 0) {
            TactFreeTagged(iter.bufferPtr, uimap_proj_detail::kDbcTypesSrc, 255);
        }
        if (static_cast<int64_t>(range.capFlags) >= 0) {
            TactFreeTagged(range.bufferPtr, uimap_proj_detail::kDbcTypesSrc, 255);
        }

        if (best.valid == 0) {
            return uimap_proj_detail::MakeNotFound(outRes);
        }
        res.uiMapId = filter->targetUiMapId;
        metrics = best.metrics;
    }

    const bool outOfBounds = (res.mapX < 0.0f || res.mapX > 1.0f || res.mapY < 0.0f || res.mapY > 1.0f);
    u32 status = 0U;
    if (metrics.xyOutsideDist >= 0.00000011920929f ||
        std::fabs(metrics.zAboveDist) >= 0.00000011920929f ||
        std::fabs(metrics.zBelowDist) >= 0.00000011920929f ||
        outOfBounds) {
        status = 2U;
    }

    if (query->hasZ != 0) {
        if (metrics.zAboveDist > 0.00000011920929f) {
            status = 4U;
        } else if (metrics.zBelowDist > 0.00000011920929f) {
            status = 3U;
        }
    }

    if (filter->modeFlag != 1U) {
        status = (status != 0U) ? 1U : 0U;
    }
    res.status = status;

    if (res.uiMapId != 0 && status != 1U) {
        float px = res.mapX;
        float py = res.mapY;
        u32 curMapId = res.uiMapId;
        const void* mapRec = WowClientDb2GetRecordById(&g_uiMapDb2, curMapId, 0, &handleA);
        while (mapRec != nullptr) {
            const void* mapFields = reinterpret_cast<const u8*>(mapRec) + 4;
            const u32 mapType = UiMapRecordGetType(mapFields);
            if (mapType <= 2U) {
                break;
            }
            const u32 linkId = UiMapRecordGetParentLinkId(mapFields);
            const UiMapParentRect* rect = UiMapGetParentLinkRect(linkId);
            if (rect == nullptr || rect->hasRect == 0) {
                break;
            }
            px = (1.0f - px) * rect->minX + px * rect->maxX;
            py = (1.0f - py) * rect->minY + py * rect->maxY;
            curMapId = UiMapRecordGetParentUiMapId(mapFields);
            mapRec = WowClientDb2GetRecordById(&g_uiMapDb2, curMapId, 0, &handleB);
        }
        res.parentMapX = px;
        res.parentMapY = py;
        res.parentUiMapId = curMapId;
    }

    *outRes = res;
    return outRes;
}

} // namespace wow
