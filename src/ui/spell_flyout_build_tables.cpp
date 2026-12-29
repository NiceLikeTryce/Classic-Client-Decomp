#include "wow/spell_flyout_build_tables.h"

namespace wow {

extern FlyoutDb2Table* g_flyoutItemDb2;
extern FlyoutDb2Table* g_flyoutHeaderDb2;
extern void* g_flyoutItemByFlyoutIndex;
extern void* g_flyoutSpellMapTable;
extern FlyoutHashBucket* g_flyoutSpellMapBuckets;
extern int32_t g_flyoutSpellMapBucketCount;
extern void* g_flyoutObjMapTable;

extern int32_t* FlyoutDb2BeginIter(FlyoutDb2Table* table, int32_t* outScratch);
extern FlyoutDb2Store* FlyoutGetItemDb2Store();
extern int32_t FlyoutDb2ReadBitfield64(FlyoutDb2Store* store, uint64_t recordAddr);
extern FlyoutSpellNode* FlyoutSpellMapInsert(void* table, uint32_t spellId, uint64_t a3, uint64_t a4);
extern FlyoutObjectNode* FlyoutObjMapInsert(void* table, uint32_t flyoutId, uint64_t a3, uint64_t a4);
extern void FlyoutQueryItemsByParent(FlyoutIndexQuery* query, int32_t* outCursor);
extern void* FlyoutAllocMem(uint64_t size, int32_t flags, const char* tag, int32_t hash, int32_t line, uint32_t extra);
extern void FlyoutFreeMem(void* ptr, const char* tag, uint64_t line);
extern void FlyoutAddItemRecord(FlyoutObjectNode* flyout, void* itemRec, void* caller);
extern void* FlyoutGetActivePlayer();
extern uint8_t FlyoutPlayerKnowsSpell(void* player, uint32_t spellId);
extern void FlyoutMarkSpellKnown(FlyoutObjectNode* flyout, uint32_t spellId);

namespace {

constexpr char kFlyoutArrayTag[] = ".?AV?$TSGrowableArray@PEAVCFlyout@@$07@@";
constexpr char kDbcTypesPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr uint64_t kFreeLineArray = 4294967294ULL;

uint32_t ReadFlyoutItemSpellId(uint64_t recordAddr) {
    FlyoutDb2Store* store = FlyoutGetItemDb2Store();
    FlyoutDb2Section* sec = store->section;
    if (sec &&
        (recordAddr - sec->baseAddr) < static_cast<uint64_t>(sec->recordSize * sec->recordCount)) {
        FlyoutDb2ColumnMeta* col = store->columnMeta;
        switch (col->storageType) {
            case 1: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(recordAddr + (col->bitOffsetOrDefault >> 3));
                uint32_t shL = 64u - static_cast<uint8_t>(col->bitWidth) - (col->bitOffsetOrDefault & 7u);
                uint32_t shR = 64u - static_cast<uint8_t>(col->bitWidth);
                return static_cast<uint32_t>((raw << shL) >> shR);
            }
            case 2: {
                uint64_t key = static_cast<uint64_t>(static_cast<int64_t>(FlyoutDb2ReadBitfield64(store, recordAddr)));
                FlyoutDb2CommonHash* hash = store->commonHash;
                uint64_t cap = hash->capacity;
                uint64_t mask = cap - 1ULL;
                uint64_t h = key ^ (key >> 33);
                h *= 0xFF51AFD7ED558CCDULL;
                h ^= h >> 33;
                h *= 0xC4CEB9FE1A85EC53ULL;
                h ^= h >> 33;
                uint64_t idx = mask & h;
                uint64_t step = 0;
                uint8_t* entry = hash->entries + idx * 8ULL;
                int32_t slotKey = *reinterpret_cast<const int32_t*>(entry);
                if (slotKey == -2) {
                    return col->bitOffsetOrDefault;
                }
                while ((hash->tombstones != 0 && slotKey == -3) || slotKey != static_cast<int32_t>(key)) {
                    idx = mask & (++step + idx);
                    entry = hash->entries + idx * 8ULL;
                    slotKey = *reinterpret_cast<const int32_t*>(entry);
                    if (slotKey == -2) {
                        return col->bitOffsetOrDefault;
                    }
                }
                return *reinterpret_cast<const uint32_t*>(entry + 4);
            }
            case 3: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(recordAddr + (col->bitOffsetOrDefault >> 3));
                uint32_t shL = 64u - static_cast<uint8_t>(col->bitWidth) - (col->bitOffsetOrDefault & 7u);
                uint32_t shR = 64u - static_cast<uint8_t>(col->bitWidth);
                uint32_t pIdx = static_cast<uint32_t>((raw << shL) >> shR);
                return store->palletTable[0][pIdx];
            }
            case 5: {
                uint32_t bits = col->bitWidth;
                uint64_t raw = *reinterpret_cast<const uint64_t*>(recordAddr + (col->bitOffsetOrDefault >> 3));
                uint64_t unpacked = (raw << (64u - bits - (col->bitOffsetOrDefault & 7u))) >> (64u - static_cast<uint8_t>(bits));
                uint32_t signBit = 1u << (bits - 1u);
                return (signBit ^ static_cast<uint32_t>(unpacked)) - signBit;
            }
            default:
                return 0;
        }
    }
    return *reinterpret_cast<const uint32_t*>(recordAddr + store->schema->fieldOffsets[0]);
}

FlyoutSpellNode* FindSpellNode(uint32_t spellId) {
    if (g_flyoutSpellMapBucketCount == -1) {
        return nullptr;
    }
    FlyoutHashBucket& bucket = g_flyoutSpellMapBuckets[spellId % static_cast<uint32_t>(g_flyoutSpellMapBucketCount)];
    uint64_t nodeAddr = ((bucket.headNode & 1ULL) == 0) ? bucket.headNode : 0ULL;
    while (nodeAddr != 0 && (nodeAddr & 1ULL) == 0) {
        auto* node = reinterpret_cast<FlyoutSpellNode*>(nodeAddr);
        if (node->spellId == spellId) {
            return node;
        }
        nodeAddr = *reinterpret_cast<const uint64_t*>(nodeAddr + bucket.linkOffset + 8);
    }
    return nullptr;
}

} // namespace

void SpellFlyoutBuildLookupTables() {
    int32_t iterScratch = 0;

    if (g_flyoutItemDb2) {
        int32_t cursor = *FlyoutDb2BeginIter(g_flyoutItemDb2, &iterScratch);
        while (cursor != -2) {
            uint64_t recAddr = reinterpret_cast<uint64_t>(g_flyoutItemDb2->vtable->getRecord(g_flyoutItemDb2, &cursor));
            uint32_t spellId = ReadFlyoutItemSpellId(recAddr);
            if (!FindSpellNode(spellId)) {
                uint32_t confirmedSpellId = ReadFlyoutItemSpellId(recAddr);
                FlyoutSpellNode* node = FlyoutSpellMapInsert(&g_flyoutSpellMapTable, confirmedSpellId, 0, 0);
                node->spellId = confirmedSpellId;
            }
            g_flyoutItemDb2->vtable->advance(g_flyoutItemDb2, &cursor);
        }
    }

    if (g_flyoutHeaderDb2) {
        int32_t cursor = *FlyoutDb2BeginIter(g_flyoutHeaderDb2, &iterScratch);
        while (cursor != -2) {
            uint32_t flyoutId = g_flyoutHeaderDb2->vtable->getRecordId(g_flyoutHeaderDb2, &cursor);
            FlyoutObjectNode* flyoutObj = FlyoutObjMapInsert(&g_flyoutObjMapTable, flyoutId, 0, 0);
            flyoutObj->keyId = flyoutId;
            flyoutObj->flyoutId = flyoutId;

            FlyoutIndexQuery query{};
            query.curCursor = -1;
            query.targetKey = flyoutId;
            query.bufPtr = query.inlineBuf;
            query.bufCount = 0;
            query.bufCapAndFlag = 0x8000000000000400ULL;
            query.indexTable = g_flyoutItemByFlyoutIndex;
            query.indexKey = flyoutId;

            int32_t itemIter = -1;
            FlyoutQueryItemsByParent(&query, &itemIter);
            auto* idxTable = static_cast<FlyoutDb2Table*>(query.indexTable);

            while (itemIter != -1) {
                void* itemRec = idxTable->vtable->getIndexRecord(idxTable, &itemIter);
                uint64_t itemAddr = reinterpret_cast<uint64_t>(itemRec);
                uint32_t spellId = ReadFlyoutItemSpellId(itemAddr);

                FlyoutSpellNode* spellNode = FindSpellNode(spellId);
                uint32_t curCount = spellNode->flyoutCount;
                uint32_t needed = curCount + 1;
                if (needed > spellNode->flyoutCapacity) {
                    uint32_t gran = spellNode->chunkGranularity;
                    if (gran == 0) {
                        if (needed >= 32u) {
                            spellNode->chunkGranularity = 32;
                            gran = 32;
                        } else {
                            gran = needed;
                            for (uint32_t n = needed & curCount; n != 0; n &= (n - 1u)) {
                                gran = n;
                            }
                            if (gran == 0) {
                                gran = 1;
                            }
                        }
                    }
                    if (needed % gran != 0) {
                        needed = gran + needed - (needed % gran);
                    }
                    void** oldBuf = spellNode->flyouts;
                    spellNode->flyouts = nullptr;
                    spellNode->flyoutCapacity = needed;
                    if (needed != 0) {
                        spellNode->flyouts = static_cast<void**>(
                            FlyoutAllocMem(static_cast<uint64_t>(needed) * sizeof(void*), 8, kFlyoutArrayTag, 0, -7, 0));
                    }
                    if (oldBuf) {
                        uint32_t copyCount = (needed < spellNode->flyoutCount) ? needed : spellNode->flyoutCount;
                        for (uint32_t k = 0; k < copyCount; ++k) {
                            spellNode->flyouts[k] = oldBuf[k];
                        }
                        FlyoutFreeMem(oldBuf, kFlyoutArrayTag, kFreeLineArray);
                    }
                }

                spellNode->flyouts[spellNode->flyoutCount++] = flyoutObj;
                FlyoutAddItemRecord(flyoutObj, itemRec, nullptr);

                void* player = FlyoutGetActivePlayer();
                if (player) {
                    uint32_t knownSpellId = ReadFlyoutItemSpellId(itemAddr);
                    if (FlyoutPlayerKnowsSpell(player, knownSpellId)) {
                        uint32_t markSpellId = ReadFlyoutItemSpellId(itemAddr);
                        FlyoutMarkSpellKnown(flyoutObj, markSpellId);
                    }
                }

                idxTable->vtable->advanceIndex(idxTable, &itemIter);
            }

            if ((query.bufCapAndFlag & 0x8000000000000000ULL) == 0 && query.bufPtr) {
                FlyoutFreeMem(query.bufPtr, kDbcTypesPath, 255);
            }

            g_flyoutHeaderDb2->vtable->advance(g_flyoutHeaderDb2, &cursor);
        }
    }
}

} // namespace wow
