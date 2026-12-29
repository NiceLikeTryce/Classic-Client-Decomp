#include "wow/world_doodad_visibility.h"

#include <cmath>
#include <cstdint>

namespace wow {

extern void*      g_worldDoodadCondDb2;
extern const char g_worldDoodadIntVecTag[];

struct WorldDoodadIdVec {
    uint32_t* data;
    uint64_t  count;
    int64_t   capAndInlineFlag;
    uint32_t  inlineBuf[32];
};

struct WorldDoodadDb2Iter {
    int32_t  currentId;
    int32_t  filterKey;
    char*    bufPtr;
    uint64_t count;
    int64_t  capAndInlineFlag;
    char     inlineBuf[8192];
    void*    tablePtr;
    int32_t  keyVal;
    int32_t  pad;
};

struct WorldDoodadIterVtable {
    void*  pad[5];
    void* (*getCurrent)(void* table, int32_t* iter);
    void*  pad6;
    void  (*advance)(void* table, int32_t* iter);
};

struct WorldDoodadIterTable {
    const WorldDoodadIterVtable* vtable;
};

extern uint64_t              WorldDoodadCollectSetIds(void* setMgr, WorldDoodadIdVec* outIds);
extern void*                 WorldDoodadGetLocalPlayer(void);
extern void                  WorldDoodadInitCondIter(WorldDoodadDb2Iter* query, WorldDoodadDb2Iter* outIter);
extern void*                 WorldDoodadGetCondDb2Meta(void);
extern int32_t               WorldDoodadGetRecordId(void* db2Meta, const void* record);
extern uint8_t               WorldDoodadEvalPlayerCondition(void* player, uint32_t condId, uint64_t unused);
extern void                  WorldDoodadFindCommonEntry(const void* map, void* outIter, const int32_t* key);
extern void                  WorldDoodadFreeMem(void* ptr, const char* tag, uint64_t line);
extern void                  WorldDoodadGetCurrentVisFlag(void* setMgr, uint32_t setId, uint8_t* outHasVis);
extern uint64_t              WorldDoodadGetCurrentAlpha(void* setMgr, uint32_t setId, float* outAlpha);
extern WorldDoodadFadeEntry* WorldDoodadInsertFadeEntry(uint64_t* fadeMapHeader, const uint32_t* setId);
extern uint64_t              WorldDoodadMarkSetActive(void* setMgr, uint32_t setId, uint8_t active);

namespace {

static uint64_t MurmurHash32(int32_t key) {
    uint64_t x = static_cast<uint64_t>(static_cast<int64_t>(key));
    x = (x ^ (x >> 33)) * 0xFF51AFD7ED558CCDULL;
    x = (x ^ (x >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return x ^ (x >> 33);
}

static uint32_t ReadCompressedU32Field(const uint8_t* rec, int colIndex) {
    auto* meta = static_cast<uint8_t*>(WorldDoodadGetCondDb2Meta());
    auto* section = *reinterpret_cast<uint8_t**>(meta + 320);
    if (section) {
        uint8_t* secBase = *reinterpret_cast<uint8_t**>(section + 8);
        uint32_t secBytes = *reinterpret_cast<uint32_t*>(section + 48) * *reinterpret_cast<uint32_t*>(section + 64);
        if (static_cast<uintptr_t>(rec - secBase) < secBytes) {
            auto* cols = *reinterpret_cast<uint8_t**>(meta + 16);
            int colOff = colIndex * 24;
            uint32_t storageType = *reinterpret_cast<uint32_t*>(cols + colOff + 8);
            uint32_t bitOff = *reinterpret_cast<uint32_t*>(cols + colOff + 12);
            uint32_t bitW = *reinterpret_cast<uint32_t*>(cols + colOff + 16);
            switch (storageType) {
                case 1: {
                    uint64_t w = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                    return static_cast<uint32_t>((w << (64u - (bitW & 0xFFu) - (bitOff & 7u))) >> (64u - (bitW & 0xFFu)));
                }
                case 2: {
                    int32_t recId = WorldDoodadGetRecordId(meta, rec);
                    auto* commonMaps = *reinterpret_cast<uint8_t**>(meta + 88);
                    struct FindRes { void* pad; uint32_t* entry; } res = {};
                    WorldDoodadFindCommonEntry(commonMaps + 40 * colIndex, &res, &recId);
                    uint64_t cap = *reinterpret_cast<uint64_t*>(commonMaps + 40 * colIndex);
                    auto* base = *reinterpret_cast<uint32_t**>(commonMaps + 40 * colIndex + 8);
                    if (res.entry == base + 2 * cap) {
                        return bitOff;
                    }
                    return res.entry[1];
                }
                case 3: {
                    uint64_t w = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                    uint32_t idx = static_cast<uint32_t>((w << (64u - (bitW & 0xFFu) - (bitOff & 7u))) >> (64u - (bitW & 0xFFu)));
                    auto* pallets = *reinterpret_cast<uint32_t***>(meta + 40);
                    return pallets[colIndex * 3][idx];
                }
                case 5: {
                    uint64_t w = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                    uint32_t raw = static_cast<uint32_t>((w << (64u - (bitW & 0xFFu) - (bitOff & 7u))) >> (64u - (bitW & 0xFFu)));
                    uint32_t sign = 1u << (bitW - 1u);
                    return (raw ^ sign) - sign;
                }
                default:
                    return 0;
            }
        }
    }

    auto* fieldOffsets = *reinterpret_cast<uint32_t**>(*reinterpret_cast<uint8_t**>(meta + 8) + 32);
    return *reinterpret_cast<const uint32_t*>(rec + fieldOffsets[colIndex]);
}

}  // namespace

uint64_t WorldMapEvaluateDoodadVisibility(WorldDoodadVisHost* host) {
    static constexpr const char kDbcTypesPath[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

    WorldDoodadIdVec setIds = {};
    setIds.data = setIds.inlineBuf;
    setIds.count = 0;
    setIds.capAndInlineFlag = static_cast<int64_t>(0x8000000000000020ULL);

    uint64_t result = WorldDoodadCollectSetIds(host->doodadSetMgr, &setIds);
    if (setIds.count != 0) {
        void* localPlayer = WorldDoodadGetLocalPlayer();
        if (localPlayer) {
            for (uint32_t idx = 0; idx < setIds.count; ++idx) {
                uint8_t shouldBeVisible = 1;
                bool hadConditions = false;
                uint32_t fadeDuration = 0;
                uint32_t setId = setIds.data[idx];

                WorldDoodadDb2Iter queryIter;
                queryIter.currentId = -1;
                queryIter.filterKey = static_cast<int32_t>(setId);
                queryIter.bufPtr = queryIter.inlineBuf;
                queryIter.count = 0;
                queryIter.capAndInlineFlag = static_cast<int64_t>(0x8000000000000400ULL);
                queryIter.tablePtr = g_worldDoodadCondDb2;
                queryIter.keyVal = static_cast<int32_t>(setId);

                WorldDoodadDb2Iter curIter;
                WorldDoodadInitCondIter(&queryIter, &curIter);

                WorldDoodadDb2Iter endIter;
                endIter.currentId = -1;
                endIter.filterKey = -1;
                endIter.bufPtr = endIter.inlineBuf;
                endIter.count = 0;
                endIter.capAndInlineFlag = static_cast<int64_t>(0x8000000000000400ULL);
                endIter.tablePtr = nullptr;
                endIter.keyVal = -1;

                if (curIter.currentId != -1) {
                    hadConditions = true;
                    auto* tbl = static_cast<WorldDoodadIterTable*>(curIter.tablePtr);
                    while (curIter.currentId != endIter.currentId) {
                        const auto* rec = static_cast<const uint8_t*>(tbl->vtable->getCurrent(tbl, &curIter.currentId));
                        fadeDuration = ReadCompressedU32Field(rec, 1);
                        uint32_t condId = ReadCompressedU32Field(rec, 0);
                        if (condId != 0 && !WorldDoodadEvalPlayerCondition(localPlayer, condId, 0)) {
                            fadeDuration = ReadCompressedU32Field(rec, 2);
                            shouldBeVisible = 0;
                            break;
                        }
                        tbl->vtable->advance(tbl, &curIter.currentId);
                    }
                }

                if (endIter.capAndInlineFlag >= 0) {
                    WorldDoodadFreeMem(endIter.bufPtr, kDbcTypesPath, 255);
                }
                if (curIter.capAndInlineFlag >= 0) {
                    WorldDoodadFreeMem(curIter.bufPtr, kDbcTypesPath, 255);
                }
                if (queryIter.capAndInlineFlag >= 0) {
                    WorldDoodadFreeMem(queryIter.bufPtr, kDbcTypesPath, 255);
                }

                if (hadConditions) {
                    uint8_t hasVisState = 0;
                    float curAlpha = 0.0f;
                    WorldDoodadGetCurrentVisFlag(host->doodadSetMgr, setId, &hasVisState);
                    result = WorldDoodadGetCurrentAlpha(host->doodadSetMgr, setId, &curAlpha);

                    bool needsTransition = false;
                    if (shouldBeVisible) {
                        needsTransition = !hasVisState || (std::fabs(curAlpha - 1.0f) >= 0.00000023841858f);
                    } else {
                        needsTransition = (hasVisState != 0) && (std::fabs(curAlpha) >= 0.00000023841858f);
                    }

                    if (needsTransition) {
                        WorldDoodadFadeMapNode* existing = nullptr;
                        if (host->fadeMapBuckets) {
                            uint64_t bIdx = (host->fadeMapBucketCount - 1ULL) & MurmurHash32(static_cast<int32_t>(setId));
                            for (WorldDoodadFadeMapNode* n = host->fadeMapBuckets[bIdx]; n; n = n->next) {
                                if (n->doodadSetId == setId) {
                                    existing = n;
                                    break;
                                }
                            }
                        }

                        if (existing) {
                            if (existing->targetVisible != shouldBeVisible) {
                                WorldDoodadFadeEntry* e = WorldDoodadInsertFadeEntry(&host->fadeMapBucketCount, &setId);
                                e->currentAlpha = curAlpha;
                                e->fadeDurationMs = fadeDuration;
                                e->fadeDurationCopy = fadeDuration;
                                e->targetVisible = shouldBeVisible;
                                e->targetAlpha = shouldBeVisible ? 1.0f : 0.0f;
                            }
                        } else {
                            WorldDoodadFadeEntry* e = WorldDoodadInsertFadeEntry(&host->fadeMapBucketCount, &setId);
                            e->currentAlpha = curAlpha;
                            e->fadeDurationMs = fadeDuration;
                            e->fadeDurationCopy = fadeDuration;
                            e->targetVisible = shouldBeVisible;
                            e->targetAlpha = shouldBeVisible ? 1.0f : 0.0f;
                            result = WorldDoodadMarkSetActive(host->doodadSetMgr, setId, 1);
                        }
                    }
                }
            }
        }
    }

    if (setIds.capAndInlineFlag >= 0) {
        WorldDoodadFreeMem(setIds.data, g_worldDoodadIntVecTag, 0xFFFFFFFAu);
    }
    return result;
}

}  // namespace wow
