#include "wow/transmog_build_appearance_list.h"

#include <cstring>

namespace wow {

extern uint32_t g_transmogMaxAppearanceId;
extern uint32_t g_transmogMinAppearanceId;
extern uint8_t g_transmogListDirty;
extern TransmogVisibleIdArray g_transmogVisibleIds;
extern TransmogDb2Table* g_transmogSetItemDb2;
extern TransmogDb2Table* g_transmogSourceDb2;
extern uintptr_t g_transmogAppearanceListHead;
extern int32_t g_transmogAppearanceLinkOffset;
extern TransmogHashBucket* g_transmogHashBuckets;
extern uint32_t g_transmogHashBucketCount;

extern void* TransmogAllocMemory(uint32_t size, int32_t category, uint32_t callerTag, int32_t hash, int32_t line, int32_t flags);
extern void TransmogFreeMemory(void* ptr, const char* typeTag, uint64_t line);
extern void TransmogZeroMemory(void* ptr, int32_t val, uint64_t size);
extern int32_t* TransmogDb2Begin(TransmogDb2Table* db2, uint32_t* outScratch);
extern uint32_t TransmogDb2ReadSetItemAppearanceId(const uint8_t* fieldPtr);
extern TransmogDb2Storage* TransmogGetSourceDb2Storage();
extern int32_t TransmogDb2GetRecordId(TransmogDb2Storage* storage, const uint8_t* row);
extern void TransmogReserveVisibleIds(TransmogVisibleIdArray* arr, uint64_t newCap);
extern uint8_t TransmogIsAppearanceEligible(uint32_t appearanceId);
extern int64_t TransmogNotifyListRebuilt();

namespace {

inline uint64_t MurmurMix64(uint64_t k) {
    k ^= (k >> 33);
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= (k >> 33);
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= (k >> 33);
    return k;
}

inline uint32_t LookupCommonValue(const TransmogDb2CommonHashMap& map, uint32_t key, uint32_t defaultValue) {
    uint64_t cap = map.capacity;
    uint64_t mask = cap - 1;
    uint8_t* base = map.entries;
    uint64_t idx = mask & MurmurMix64(static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(key))));
    uint64_t step = 0;

    uint8_t* slot = base + idx * 8;
    int32_t slotKey = *reinterpret_cast<const int32_t*>(slot);
    if (slotKey == -2) {
        slot = base + cap * 8;
    } else {
        uint64_t hasTombstones = map.hasTombstones;
        while ((hasTombstones && slotKey == -3) || static_cast<uint32_t>(slotKey) != key) {
            idx = mask & (++step + idx);
            slot = base + idx * 8;
            slotKey = *reinterpret_cast<const int32_t*>(slot);
            if (slotKey == -2) {
                slot = base + cap * 8;
                break;
            }
        }
    }

    if (slot == base + cap * 8) {
        return defaultValue;
    }
    return *reinterpret_cast<const uint32_t*>(slot + 4);
}

inline bool RowInDataBlock(const TransmogDb2Storage* storage, const uint8_t* row) {
    const TransmogDb2DataBlock* block = storage->dataBlock;
    if (!block) {
        return false;
    }
    uint64_t span = static_cast<uint64_t>(block->recordSize * block->recordCount);
    return static_cast<uint64_t>(row - block->basePtr) < span;
}

inline uint8_t ReadSourceTypeCol0(const uint8_t* row, bool& valid) {
    TransmogDb2Storage* storage = TransmogGetSourceDb2Storage();
    valid = true;
    if (RowInDataBlock(storage, row)) {
        const TransmogDb2FieldMeta* meta = storage->fieldMeta;
        switch (meta->storageType0) {
            case 1: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (meta->bitOffset0 >> 3));
                uint8_t bw = static_cast<uint8_t>(meta->bitWidth0);
                uint64_t shifted = (raw << (64 - bw - (meta->bitOffset0 & 7u))) >> (64 - bw);
                return static_cast<uint8_t>(shifted);
            }
            case 2: {
                uint32_t recId = static_cast<uint32_t>(TransmogDb2GetRecordId(storage, row));
                uint32_t val = LookupCommonValue(storage->commonMaps[0], recId, meta->bitOffset0);
                return static_cast<uint8_t>(val);
            }
            case 3: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (meta->bitOffset0 >> 3));
                uint8_t bw = static_cast<uint8_t>(meta->bitWidth0);
                uint32_t palletIdx = static_cast<uint32_t>((raw << (64 - bw - (meta->bitOffset0 & 7u))) >> (64 - bw));
                return static_cast<uint8_t>(storage->pallets[0].values[palletIdx]);
            }
            case 5: {
                uint32_t bw = meta->bitWidth0;
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (meta->bitOffset0 >> 3));
                uint64_t bits = (raw << (64 - bw - (meta->bitOffset0 & 7u))) >> (64 - static_cast<uint8_t>(bw));
                uint32_t signBit = 1u << (bw - 1);
                return static_cast<uint8_t>((bits ^ signBit) - signBit);
            }
            default:
                valid = false;
                return 0;
        }
    }
    return row[storage->uncompressedMeta->fieldOffsets[0]];
}

inline uint32_t ReadSourceAppearanceCol1(const uint8_t* row) {
    TransmogDb2Storage* storage = TransmogGetSourceDb2Storage();
    if (RowInDataBlock(storage, row)) {
        const TransmogDb2FieldMeta* meta = storage->fieldMeta;
        switch (meta->storageType1) {
            case 1: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (meta->bitOffset1 >> 3));
                uint8_t bw = static_cast<uint8_t>(meta->bitWidth1);
                uint64_t shifted = (raw << (64 - bw - (meta->bitOffset1 & 7u))) >> (64 - bw);
                return static_cast<uint32_t>(shifted);
            }
            case 2: {
                uint32_t recId = static_cast<uint32_t>(TransmogDb2GetRecordId(storage, row));
                return LookupCommonValue(storage->commonMaps[1], recId, meta->bitOffset1);
            }
            case 3: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (meta->bitOffset1 >> 3));
                uint8_t bw = static_cast<uint8_t>(meta->bitWidth1);
                uint32_t palletIdx = static_cast<uint32_t>((raw << (64 - bw - (meta->bitOffset1 & 7u))) >> (64 - bw));
                return storage->pallets[1].values[palletIdx];
            }
            case 5: {
                uint32_t bw = meta->bitWidth1;
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (meta->bitOffset1 >> 3));
                uint64_t bits = (raw << (64 - bw - (meta->bitOffset1 & 7u))) >> (64 - static_cast<uint8_t>(bw));
                uint32_t signBit = 1u << (bw - 1);
                return static_cast<uint32_t>((bits ^ signBit) - signBit);
            }
            default:
                return 0;
        }
    }
    return *reinterpret_cast<const uint32_t*>(row + storage->uncompressedMeta->fieldOffsets[1]);
}

} // namespace

int64_t TransmogBuildUncollectedAppearanceList() {
    uint32_t maxId = g_transmogMaxAppearanceId;
    uint32_t minId = g_transmogMinAppearanceId;
    uint32_t spanWords = (maxId - minId) >> 5;

    g_transmogVisibleIds.count = 0;
    g_transmogListDirty = 0;

    uint32_t wordCount = spanWords + 1;
    uint32_t alignGranularity = wordCount;
    if (wordCount >= 64u) {
        alignGranularity = 64u;
    } else {
        for (uint32_t bits = wordCount & spanWords; bits != 0; bits &= (bits - 1)) {
            alignGranularity = bits;
        }
        if (alignGranularity == 0) {
            alignGranularity = 1;
        }
    }

    uint32_t allocWords = wordCount;
    if (wordCount % alignGranularity != 0) {
        allocWords = wordCount + alignGranularity - (wordCount % alignGranularity);
    }

    uint32_t* excludedBits = nullptr;
    if (allocWords != 0) {
        excludedBits = static_cast<uint32_t*>(TransmogAllocMemory(4u * allocWords, 8, 0, 0, -7, 0));
    }
    TransmogZeroMemory(excludedBits, 0, 4ULL * wordCount);

    uint32_t scratch = 0;
    if (g_transmogSetItemDb2) {
        TransmogDb2Table* db2 = g_transmogSetItemDb2;
        int32_t iter = *TransmogDb2Begin(db2, &scratch);
        for (; iter != -2; db2->vtbl->next(db2, &iter)) {
            uint8_t* row = db2->vtbl->getRow(db2, &iter);
            uint32_t appId = TransmogDb2ReadSetItemAppearanceId(row + 8);
            if (appId >= minId && appId <= maxId) {
                uint32_t delta = appId - minId;
                excludedBits[delta >> 5] |= (1u << (delta & 31u));
            }
        }
    }

    if (g_transmogSourceDb2) {
        TransmogDb2Table* db2 = g_transmogSourceDb2;
        int32_t iter = *TransmogDb2Begin(db2, &scratch);
        for (; iter != -2; db2->vtbl->next(db2, &iter)) {
            uint8_t* row = db2->vtbl->getRow(db2, &iter);
            bool valid = false;
            uint8_t sourceType = ReadSourceTypeCol0(row, valid);
            if (!valid || sourceType != 2) {
                continue;
            }
            uint32_t appId = ReadSourceAppearanceCol1(row);
            if (appId >= minId && appId <= maxId) {
                uint32_t delta = appId - minId;
                excludedBits[delta >> 5] |= (1u << (delta & 31u));
            }
        }
    }

    TransmogReserveVisibleIds(&g_transmogVisibleIds, 128ULL);

    uintptr_t nodePtr = ((g_transmogAppearanceListHead & 1u) != 0 || g_transmogAppearanceListHead == 0)
        ? 0
        : g_transmogAppearanceListHead;

    while ((nodePtr & 1u) == 0 && nodePtr != 0) {
        uintptr_t rawNext = *reinterpret_cast<const uintptr_t*>(nodePtr + g_transmogAppearanceLinkOffset + 8);
        uintptr_t nextNode = ((rawNext & 1u) != 0 || rawNext == 0) ? 0 : rawNext;

        const auto* nodeEntry = reinterpret_cast<const TransmogAppearanceEntry*>(nodePtr);
        uint32_t appId = nodeEntry->appearanceId;
        scratch = appId;

        if (appId >= minId) {
            uint32_t delta = appId - minId;
            uint32_t word = excludedBits[delta >> 5];
            if ((word & (1u << (delta & 31u))) == 0 &&
                TransmogIsAppearanceEligible(appId) != 0 &&
                g_transmogHashBucketCount != 0xFFFFFFFFu) {
                const TransmogHashBucket& bucket = g_transmogHashBuckets[appId % g_transmogHashBucketCount];
                uintptr_t bucketNode = ((bucket.head & 1u) != 0 || bucket.head == 0) ? 0 : bucket.head;
                while ((bucketNode & 1u) == 0 && bucketNode != 0) {
                    const auto* candidate = reinterpret_cast<const TransmogAppearanceEntry*>(bucketNode);
                    if (candidate->appearanceId == appId) {
                        if (candidate->countA > 0 || candidate->countB > 0) {
                            uint32_t* arrData = g_transmogVisibleIds.data;
                            uint64_t arrCount = g_transmogVisibleIds.count;
                            uint64_t aliasIdx = static_cast<uint64_t>(&scratch - arrData);
                            uint64_t cap = g_transmogVisibleIds.capAndFlags & 0x7FFFFFFFFFFFFFFFULL;
                            if (arrCount == cap) {
                                TransmogReserveVisibleIds(&g_transmogVisibleIds, cap + 1);
                                arrCount = g_transmogVisibleIds.count;
                                arrData = g_transmogVisibleIds.data;
                            }
                            if (aliasIdx < arrCount) {
                                arrData[arrCount] = arrData[aliasIdx];
                            } else {
                                arrData[arrCount] = appId;
                            }
                            ++g_transmogVisibleIds.count;
                        }
                        break;
                    }
                    bucketNode = *reinterpret_cast<const uintptr_t*>(bucketNode + bucket.linkOffset + 8);
                }
            }
        }

        nodePtr = nextNode;
    }

    int64_t result = TransmogNotifyListRebuilt();
    if (excludedBits) {
        TransmogFreeMemory(excludedBits, ".?AV?$TSFixedArray@I$0BO@@", 0xFFFFFFFEULL);
    }
    return result;
}

} // namespace wow
