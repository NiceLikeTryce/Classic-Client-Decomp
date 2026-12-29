#include "wow/footstep_sound_table.h"

namespace wow {

extern void FootstepPrepareHashTable(void* tableInternal);
extern FootstepCreatureNode* FootstepHashTableInsertNew(FootstepHashTable* table, uint32_t key, uint64_t p3, uint64_t p4);
extern void* FootstepAllocArray(uint64_t bytes, uint32_t tag, void* caller, uint32_t hash, int32_t line, uint32_t flags);
extern void FootstepFreeArray(void* ptr, const char* typeName, uint32_t line);
extern int32_t FootstepDbBegin(FootstepDbTable* db, int32_t* outFlag);
extern int8_t FootstepRecGetTerrainType(const void* record);
extern uint16_t FootstepRecGetCreatureFootstepId(const void* record);
extern uint32_t FootstepRecGetDrySoundId(const void* record);
extern uint32_t FootstepRecGetWetSoundId(const void* record);

extern FootstepHashTable g_footstepSoundTable;
extern uint32_t g_footstepMaxTerrainType;
extern FootstepDbTable* g_footstepTerrainLookupDb;

namespace {

void ResizeSoundIdArray(FootstepSoundIdArray& arr, uint32_t newCount) {
    if (newCount > arr.count && newCount > arr.capacity) {
        uint32_t chunk = arr.growChunk;
        if (chunk == 0) {
            if (newCount >= 64u) {
                arr.growChunk = 64u;
                chunk = 64u;
            } else {
                chunk = newCount;
                for (uint32_t bit = newCount & (newCount - 1u); bit != 0; bit &= (bit - 1u)) {
                    chunk = bit;
                }
                if (chunk == 0) {
                    chunk = 1u;
                }
            }
        }
        uint32_t newCap = newCount;
        if ((newCount % chunk) != 0) {
            newCap = newCount + chunk - (newCount % chunk);
        }
        uint32_t* oldData = arr.data;
        arr.data = nullptr;
        arr.capacity = newCap;
        if (newCap != 0) {
            arr.data = static_cast<uint32_t*>(FootstepAllocArray(sizeof(uint32_t) * newCap, 8, nullptr, 0, -7, 0));
        }
        if (oldData) {
            const uint32_t copyCount = (newCap < arr.count) ? newCap : arr.count;
            for (uint32_t i = 0; i < copyCount; ++i) {
                arr.data[i] = oldData[i];
            }
            FootstepFreeArray(oldData, ".?AV?$TSGrowableArray@I$07@@", 0xFFFFFFFEu);
        }
    }
    arr.count = newCount;
}

FootstepCreatureNode* FindCreatureNode(FootstepHashTable& table, uint32_t creatureId) {
    if (table.bucketMask == -1) {
        return nullptr;
    }
    const FootstepHashBucket& bucket = table.buckets[creatureId % static_cast<uint32_t>(table.bucketMask)];
    uintptr_t nodeBits = reinterpret_cast<uintptr_t>(bucket.head);
    if ((nodeBits & 1u) != 0 || nodeBits == 0) {
        return nullptr;
    }
    FootstepCreatureNode* node = bucket.head;
    while (node && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
        if (node->creatureFootstepId == creatureId) {
            return node;
        }
        const auto nextAddr = reinterpret_cast<const uint8_t*>(node) + bucket.linkOffset + 8;
        node = *reinterpret_cast<FootstepCreatureNode* const*>(nextAddr);
    }
    return nullptr;
}

} // namespace

void FootstepSoundBuildTable() {
    FootstepPrepareHashTable(&g_footstepSoundTable.pad08);

    for (uint32_t i = 0; i < g_footstepSoundTable.bucketCount; ++i) {
        while (true) {
            FootstepCreatureNode* head = g_footstepSoundTable.buckets[i].head;
            if ((reinterpret_cast<uintptr_t>(head) & 1u) != 0 || !head) {
                break;
            }
            g_footstepSoundTable.vtbl->destroyNode(&g_footstepSoundTable, head);
        }
    }

    const uint32_t terrainSlotCount = g_footstepMaxTerrainType + 1u;
    g_footstepSoundTable.itemCount = 0;

    if (!g_footstepTerrainLookupDb) {
        return;
    }

    int32_t initFlag = 0;
    int32_t cursor = FootstepDbBegin(g_footstepTerrainLookupDb, &initFlag);
    while (cursor != -2) {
        const void* rec = g_footstepTerrainLookupDb->vtbl->getRecord(g_footstepTerrainLookupDb, &cursor);
        const int8_t terrainType = FootstepRecGetTerrainType(rec);
        if (terrainType >= 0) {
            const uint16_t creatureId = FootstepRecGetCreatureFootstepId(rec);
            FootstepCreatureNode* node = FindCreatureNode(g_footstepSoundTable, creatureId);
            if (!node) {
                node = FootstepHashTableInsertNew(&g_footstepSoundTable, creatureId, 0, 0);
                node->creatureFootstepId = creatureId;
                ResizeSoundIdArray(node->drySounds, terrainSlotCount);
                ResizeSoundIdArray(node->wetSounds, terrainSlotCount);
                for (uint32_t t = 0; t < terrainSlotCount; ++t) {
                    node->drySounds.data[t] = 0;
                    node->wetSounds.data[t] = 0;
                }
            }

            const uint32_t drySoundId = FootstepRecGetDrySoundId(rec);
            const uint32_t wetSoundId = FootstepRecGetWetSoundId(rec);
            node->drySounds.data[terrainType] = drySoundId;
            node->wetSounds.data[terrainType] = wetSoundId;
        }
        g_footstepTerrainLookupDb->vtbl->advance(g_footstepTerrainLookupDb, &cursor);
    }
}

} // namespace wow
