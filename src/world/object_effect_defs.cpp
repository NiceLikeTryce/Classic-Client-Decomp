#include "wow/object_effect_defs.h"

namespace wow {

extern "C" {
void*                   ObjectEffectClearTables();
int32_t*                ObjectEffectDb2BeginIter(ObjectEffectDb2Table* table, int32_t* scratchOut);
ObjectEffectDb2Storage* GetObjectEffectPackageElemDb2();
int32_t                 ObjectEffectDb2GetBitfield64(ObjectEffectDb2Storage* storage, const void* record);
void                    ObjectEffectPackageMapRehash(ObjectEffectPackageMap* map, uint64_t newBuckets);
void                    ObjectEffectGroupMapRehash(ObjectEffectGroupMap* map, uint64_t newBuckets);
void*                   ObjectEffectAllocAligned(int32_t bytes, int32_t tag, const char* typeTag, uint32_t tagHash, int32_t line, int32_t align);
void                    ObjectEffectCopyIdVec(ObjectEffectIdVec* dst, const ObjectEffectIdVec* src);
void                    ObjectEffectDestroyGroupDef(CObjectEffectGroupDef* def);
void                    ObjectEffectMultiMapEmplace(ObjectEffectMultiMap* map, void* iterOut, const ObjectEffectMultiMapEntry* entry);
uint8_t                 ObjectEffectDb2GetTriggerType(const void* recordBody);
uint16_t                ObjectEffectDb2GetGroupId(const void* recordBody, uint32_t unusedArg);
CObjectEffectGroupDef*  ObjectEffectGroupMapGetOrInsert(ObjectEffectGroupMap* map, const int32_t* groupId);
void                    ObjectEffectIdVecPushBack(ObjectEffectIdVec* vec, const uint32_t* recordId);
void*                   ObjectEffectDb2GetRecordById(void* db, uint32_t recordId, uint64_t flags, int32_t* statusOut);
uint8_t                 ObjectEffectDb2GetModifierId(const void* recordBody);

extern ObjectEffectDb2Table*  g_ObjectEffectPackageElemTable;
extern ObjectEffectDb2Table*  g_ObjectEffectTable;
extern void*                  g_ObjectEffectRecordDb;
extern ObjectEffectPackageMap g_ObjectEffectPackageMap;
extern ObjectEffectGroupMap   g_ObjectEffectGroupMap;
extern const char             g_ObjectEffectPackageNodeTag[];
extern const char             g_ObjectEffectGroupNodeTag[];
}

static uint64_t ObjectEffectFmix64(uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDuLL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53uLL;
    k ^= k >> 33;
    return k;
}

static uint32_t ObjectEffectFnv1a(const char* str) {
    uint32_t h = 2166136261u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(str); *p != 0; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

static uint16_t DecodePackageElemU16(
    const void* record,
    size_t colOffset,
    size_t commonSlotBase,
    size_t palletByteOffset,
    size_t uncompressedFieldIdx)
{
    ObjectEffectDb2Storage* db = GetObjectEffectPackageElemDb2();
    ObjectEffectDb2Section* sec = db->section;
    uintptr_t recAddr = reinterpret_cast<uintptr_t>(record);
    const uint8_t* recBytes = static_cast<const uint8_t*>(record);

    if (sec != nullptr &&
        (recAddr - sec->dataStart) < static_cast<uint64_t>(sec->recordCount * sec->recordSize))
    {
        const auto* col = reinterpret_cast<const ObjectEffectDb2ColumnInfo*>(db->columnTable + colOffset);
        switch (col->compressionType) {
        case 1: {
            uint64_t raw = *reinterpret_cast<const uint64_t*>(recBytes + (col->bitOffsetOrDefault >> 3));
            uint8_t width = static_cast<uint8_t>(col->bitWidth);
            uint32_t shiftLeft = 64u - width - (col->bitOffsetOrDefault & 7u);
            return static_cast<uint16_t>(static_cast<int64_t>(raw << shiftLeft) >> (64u - width));
        }
        case 2: {
            int64_t idKey = static_cast<int64_t>(ObjectEffectDb2GetBitfield64(db, record));
            uint64_t h = ObjectEffectFmix64(static_cast<uint64_t>(idKey));
            uint64_t cap = db->commonTable[commonSlotBase];
            const auto* entries = reinterpret_cast<const ObjectEffectDb2CommonEntry*>(db->commonTable[commonSlotBase + 1]);
            uint64_t hasTombstones = db->commonTable[commonSlotBase + 3];

            uint64_t mask = cap - 1;
            uint64_t slot = h & mask;
            uint64_t probe = 0;
            const ObjectEffectDb2CommonEntry* found = entries + cap;

            while (entries[slot].key != -2) {
                if (!(hasTombstones != 0 && entries[slot].key == -3) &&
                    entries[slot].key == static_cast<int32_t>(idKey))
                {
                    found = &entries[slot];
                    break;
                }
                slot = (slot + (++probe)) & mask;
            }
            return (found == entries + cap)
                ? static_cast<uint16_t>(col->bitOffsetOrDefault)
                : static_cast<uint16_t>(found->value);
        }
        case 3: {
            uint64_t raw = *reinterpret_cast<const uint64_t*>(recBytes + (col->bitOffsetOrDefault >> 3));
            uint8_t width = static_cast<uint8_t>(col->bitWidth);
            uint32_t shiftLeft = 64u - width - (col->bitOffsetOrDefault & 7u);
            uint32_t idx = static_cast<uint32_t>(static_cast<int64_t>(raw << shiftLeft) >> (64u - width));
            const uint32_t* pallet = *reinterpret_cast<const uint32_t* const*>(db->palletTable + palletByteOffset);
            return static_cast<uint16_t>(pallet[idx]);
        }
        case 5: {
            uint32_t width = col->bitWidth;
            uint64_t raw = *reinterpret_cast<const uint64_t*>(recBytes + (col->bitOffsetOrDefault >> 3));
            uint32_t shiftLeft = 64u - width - (col->bitOffsetOrDefault & 7u);
            uint64_t shifted = (raw << shiftLeft) >> (64u - static_cast<uint8_t>(width));
            uint32_t signBit = 1u << (width - 1u);
            return static_cast<uint16_t>((signBit ^ shifted) - signBit);
        }
        default:
            return 0;
        }
    }

    uint32_t fieldOff = db->meta->fieldOffsets[uncompressedFieldIdx];
    return *reinterpret_cast<const uint16_t*>(recBytes + fieldOff);
}

static ObjectEffectPackageHashNode* FindOrCreatePackageNode(int32_t packageId) {
    if (g_ObjectEffectPackageMap.buckets == nullptr) {
        ObjectEffectPackageMapRehash(&g_ObjectEffectPackageMap, g_ObjectEffectPackageMap.bucketCount);
    }
    uint64_t bucketIdx = ObjectEffectFmix64(static_cast<uint64_t>(static_cast<uint32_t>(packageId)))
                       & (g_ObjectEffectPackageMap.bucketCount - 1);
    ObjectEffectPackageHashNode** bucketHead = &g_ObjectEffectPackageMap.buckets[bucketIdx];
    for (ObjectEffectPackageHashNode* cur = *bucketHead; cur != nullptr; cur = cur->next) {
        if (cur->key == packageId) {
            return cur;
        }
    }

    uint32_t tagHash = ObjectEffectFnv1a(g_ObjectEffectPackageNodeTag);
    auto* node = static_cast<ObjectEffectPackageHashNode*>(
        ObjectEffectAllocAligned(sizeof(ObjectEffectPackageHashNode), 11, g_ObjectEffectPackageNodeTag, tagHash, -6, 0));
    if (node != nullptr) {
        node->next = *bucketHead;
        node->key = packageId;
        node->value.byState.bucketCount = 8;
        node->value.byState.buckets = nullptr;
        node->value.byState.size = 0;
        node->value.byState.maxLoadFactor = 1.0f;
        node->value.byModifier.bucketCount = 8;
        node->value.byModifier.buckets = nullptr;
        node->value.byModifier.size = 0;
        node->value.byModifier.maxLoadFactor = 1.0f;
    }
    *bucketHead = node;
    ++g_ObjectEffectPackageMap.size;
    if (static_cast<float>(g_ObjectEffectPackageMap.size) /
        static_cast<float>(g_ObjectEffectPackageMap.bucketCount) > g_ObjectEffectPackageMap.maxLoadFactor)
    {
        ObjectEffectPackageMapRehash(&g_ObjectEffectPackageMap, g_ObjectEffectPackageMap.bucketCount * 2);
    }
    return node;
}

static ObjectEffectGroupHashNode* FindOrCreateGroupNode(int32_t groupId) {
    if (g_ObjectEffectGroupMap.buckets == nullptr) {
        ObjectEffectGroupMapRehash(&g_ObjectEffectGroupMap, g_ObjectEffectGroupMap.bucketCount);
    }
    uint64_t bucketIdx = ObjectEffectFmix64(static_cast<uint64_t>(static_cast<uint32_t>(groupId)))
                       & (g_ObjectEffectGroupMap.bucketCount - 1);
    ObjectEffectGroupHashNode** bucketHead = &g_ObjectEffectGroupMap.buckets[bucketIdx];
    for (ObjectEffectGroupHashNode* cur = *bucketHead; cur != nullptr; cur = cur->next) {
        if (cur->key == groupId) {
            return cur;
        }
    }

    uint32_t tagHash = ObjectEffectFnv1a(g_ObjectEffectGroupNodeTag);
    auto* node = static_cast<ObjectEffectGroupHashNode*>(
        ObjectEffectAllocAligned(sizeof(ObjectEffectGroupHashNode), 11, g_ObjectEffectGroupNodeTag, tagHash, -6, 0));
    if (node != nullptr) {
        node->next = *bucketHead;
        node->key = groupId;
        node->value = CObjectEffectGroupDef{};
    }
    *bucketHead = node;
    ++g_ObjectEffectGroupMap.size;
    if (static_cast<float>(g_ObjectEffectGroupMap.size) /
        static_cast<float>(g_ObjectEffectGroupMap.bucketCount) > g_ObjectEffectGroupMap.maxLoadFactor)
    {
        ObjectEffectGroupMapRehash(&g_ObjectEffectGroupMap, g_ObjectEffectGroupMap.bucketCount * 2);
    }
    return node;
}

static bool MultiMapContainsGroup(const ObjectEffectMultiMap* map, int32_t key, const CObjectEffectGroupDef* group) {
    if (map->buckets == nullptr) {
        return false;
    }
    uint64_t bucketIdx = ObjectEffectFmix64(static_cast<uint64_t>(static_cast<uint32_t>(key)))
                       & (map->bucketCount - 1);
    ObjectEffectMultiMapNode** bucketPtr = &map->buckets[bucketIdx];
    ObjectEffectMultiMapNode** endBucket = map->buckets + map->bucketCount;

    ObjectEffectMultiMapNode* first = *bucketPtr;
    while (first != nullptr && first->key != key) {
        first = first->next;
    }
    if (first == nullptr) {
        return false;
    }

    ObjectEffectMultiMapNode* cur = first;
    ObjectEffectMultiMapNode** curBucket = bucketPtr;
    while (cur != nullptr && cur->key == key) {
        if (cur->group == group) {
            return true;
        }
        cur = cur->next;
        while (cur == nullptr) {
            ++curBucket;
            if (curBucket >= endBucket) {
                return false;
            }
            cur = *curBucket;
        }
    }
    return false;
}

void* ObjectEffectBuildDefinitionTables() {
    void* lastResult = ObjectEffectClearTables();

    if (g_ObjectEffectPackageElemTable != nullptr) {
        int32_t scratch = 0;
        ObjectEffectDb2Iterator it{-2, 0, g_ObjectEffectPackageElemTable};
        int32_t* beginIdx = ObjectEffectDb2BeginIter(g_ObjectEffectPackageElemTable, &scratch);
        it.index = *beginIdx;
        lastResult = beginIdx;

        while (it.index != -2) {
            auto* tbl = static_cast<ObjectEffectDb2Table*>(it.table);
            void* rec = tbl->vtbl->getRecord(tbl, &it);

            uint16_t packageId = DecodePackageElemU16(rec, 8, 0, 0, 0);
            ObjectEffectPackageHashNode* pkgNode = FindOrCreatePackageNode(packageId);

            uint16_t groupId = DecodePackageElemU16(rec, 32, 5, 24, 1);
            ObjectEffectGroupHashNode* grpNode = FindOrCreateGroupNode(groupId);
            grpNode->value.groupId = DecodePackageElemU16(rec, 32, 5, 24, 1);

            uint16_t stateType = DecodePackageElemU16(rec, 56, 10, 48, 2);

            CObjectEffectGroupDef tmpCopy{};
            tmpCopy.groupId = grpNode->value.groupId;
            ObjectEffectCopyIdVec(&tmpCopy.effectType1Ids, &grpNode->value.effectType1Ids);
            ObjectEffectCopyIdVec(&tmpCopy.effectType2Ids, &grpNode->value.effectType2Ids);
            ObjectEffectCopyIdVec(&tmpCopy.effectType3Ids, &grpNode->value.effectType3Ids);
            ObjectEffectCopyIdVec(&tmpCopy.effectType4Ids, &grpNode->value.effectType4Ids);

            bool alreadyPresent = MultiMapContainsGroup(&pkgNode->value.byState, stateType, &tmpCopy);
            ObjectEffectDestroyGroupDef(&tmpCopy);

            if (!alreadyPresent) {
                uint16_t insertState = DecodePackageElemU16(rec, 56, 10, 48, 2);
                ObjectEffectMultiMapEntry entry{insertState, 0, &grpNode->value};
                uint8_t iterScratch[24];
                ObjectEffectMultiMapEmplace(&pkgNode->value.byState, iterScratch, &entry);
            }

            lastResult = tbl->vtbl->next(tbl, &it);
        }
    }

    if (g_ObjectEffectTable != nullptr) {
        int32_t scratch = 0;
        ObjectEffectDb2Iterator it{-2, 0, g_ObjectEffectTable};
        int32_t* beginIdx = ObjectEffectDb2BeginIter(g_ObjectEffectTable, &scratch);
        it.index = *beginIdx;
        lastResult = beginIdx;

        while (it.index != -2) {
            auto* tbl = static_cast<ObjectEffectDb2Table*>(it.table);
            const uint8_t* recBody = static_cast<const uint8_t*>(tbl->vtbl->getRecord(tbl, &it)) + 12;
            uint32_t recId = tbl->vtbl->getRecordId(tbl, &it);
            uint8_t triggerType = ObjectEffectDb2GetTriggerType(recBody);

            if (triggerType >= 1 && triggerType <= 4) {
                int32_t groupId = ObjectEffectDb2GetGroupId(recBody, static_cast<uint32_t>(triggerType - 1));
                CObjectEffectGroupDef* groupDef = ObjectEffectGroupMapGetOrInsert(&g_ObjectEffectGroupMap, &groupId);
                ObjectEffectIdVec* targetVec = nullptr;
                switch (triggerType) {
                case 1: targetVec = &groupDef->effectType1Ids; break;
                case 2: targetVec = &groupDef->effectType2Ids; break;
                case 3: targetVec = &groupDef->effectType3Ids; break;
                case 4: targetVec = &groupDef->effectType4Ids; break;
                }
                ObjectEffectIdVecPushBack(targetVec, &recId);
            }

            lastResult = tbl->vtbl->next(tbl, &it);
        }
    }

    if (g_ObjectEffectPackageMap.buckets != nullptr) {
        ObjectEffectPackageHashNode** pkgEnd =
            g_ObjectEffectPackageMap.buckets + g_ObjectEffectPackageMap.bucketCount;
        lastResult = pkgEnd;

        for (ObjectEffectPackageHashNode** pkgBucket = g_ObjectEffectPackageMap.buckets;
             pkgBucket < pkgEnd;
             ++pkgBucket)
        {
            for (ObjectEffectPackageHashNode* pkgNode = *pkgBucket;
                 pkgNode != nullptr;
                 pkgNode = pkgNode->next)
            {
                ObjectEffectMultiMap& byState = pkgNode->value.byState;
                if (byState.buckets == nullptr) {
                    continue;
                }
                ObjectEffectMultiMapNode** stateEnd = byState.buckets + byState.bucketCount;
                for (ObjectEffectMultiMapNode** stateBucket = byState.buckets;
                     stateBucket < stateEnd;
                     ++stateBucket)
                {
                    for (ObjectEffectMultiMapNode* stateNode = *stateBucket;
                         stateNode != nullptr;
                         stateNode = stateNode->next)
                    {
                        CObjectEffectGroupDef* grpDef = stateNode->group;
                        uint32_t* idBegin = grpDef->effectType4Ids.data;
                        uint32_t* idEnd = idBegin + grpDef->effectType4Ids.count;

                        for (uint32_t* idIt = idBegin; idIt != idEnd; ++idIt) {
                            int32_t dbStatus = 0;
                            void* rec = ObjectEffectDb2GetRecordById(&g_ObjectEffectRecordDb, *idIt, 0, &dbStatus);
                            if (rec != nullptr) {
                                const uint8_t* recBody = static_cast<const uint8_t*>(rec) + 12;
                                uint8_t modId = ObjectEffectDb2GetModifierId(recBody);
                                if (!MultiMapContainsGroup(&pkgNode->value.byModifier, modId, grpDef)) {
                                    uint8_t insertMod = ObjectEffectDb2GetModifierId(recBody);
                                    ObjectEffectMultiMapEntry entry{insertMod, 0, grpDef};
                                    uint8_t iterScratch[24];
                                    ObjectEffectMultiMapEmplace(&pkgNode->value.byModifier, iterScratch, &entry);
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    return lastResult;
}

} // namespace wow
