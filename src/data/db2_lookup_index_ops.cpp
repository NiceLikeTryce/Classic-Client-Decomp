#include "wow/data.h"
#include <cstddef>
#include <cstdint>

namespace wow {

namespace {

inline u64 MurmurHash64Mix(u64 val) {
    val = 0xFF51AFD7ED558CCDuLL * (val ^ (val >> 33));
    val = 0xC4CEB9FE1A85EC53uLL * (val ^ (val >> 33));
    return val ^ (val >> 33);
}

struct Db2RecordPair16 {
    u64 recordPtr;                      // +0x00
    i32 recordId;                       // +0x08
    u32 pad0C;                          // +0x0C
};
static_assert(sizeof(Db2RecordPair16) == 16, "Db2RecordPair16 size");

struct Db2SortedVec16 {
    Db2RecordPair16* data;              // +0x00
    u64 count;                          // +0x08
    u64 capFlags;                       // +0x10
};
static_assert(sizeof(Db2SortedVec16) == 24, "Db2SortedVec16 size");

struct Db2SparseEntry16 {
    u32 recordId;                       // +0x00
    u32 pad04;                          // +0x04
    u64 recordPtr;                      // +0x08
};
static_assert(sizeof(Db2SparseEntry16) == 16, "Db2SparseEntry16 size");

struct Db2RangeIndexHashBucket {
    i32 key;                            // +0x00
    i32 startIndex;                     // +0x04
};
static_assert(sizeof(Db2RangeIndexHashBucket) == 8, "Db2RangeIndexHashBucket size");

struct Db2RangeIndexEntryU8 {
    u32 keyDelta;                       // +0x00
    u8 rowIndex;                        // +0x04
    u8 pad05[3];                        // +0x05..+0x07
};
static_assert(sizeof(Db2RangeIndexEntryU8) == 8, "Db2RangeIndexEntryU8 size");

struct Db2RangeIndexHost {
    u8 pad00[12];                       // +0x00..+0x0B
    u32 recordStride;                   // +0x0C (12)
    i32 minKey;                         // +0x10 (16)
    u32 maxKey;                         // +0x14 (20)
    u64 recordsBase;                    // +0x18 (24)
    u64 sortFlagOrCmp;                  // +0x20 (32)
    u8 storeRawIndex;                   // +0x28 (40)
    u8 pad29[15];                       // +0x29..+0x37
    Db2RangeIndexEntryU8* denseEntries; // +0x38 (56)
    u64 denseCount;                     // +0x40 (64)
    u64 pad48;                          // +0x48
    Db2SparseEntry16* sparseEntries;    // +0x50 (80)
    u64 sparseCount;                    // +0x58 (88)
    u64 pad60;                          // +0x60
    u64 bucketCount;                    // +0x68 (104)
    Db2RangeIndexHashBucket* buckets;   // +0x70 (112)
    u64 pad78;                          // +0x78
    u64 hasTombstones;                  // +0x80 (128)
};
static_assert(offsetof(Db2RangeIndexHost, minKey) == 16, "Db2RangeIndexHost::minKey");
static_assert(offsetof(Db2RangeIndexHost, storeRawIndex) == 40, "Db2RangeIndexHost::storeRawIndex");
static_assert(offsetof(Db2RangeIndexHost, denseEntries) == 56, "Db2RangeIndexHost::denseEntries");
static_assert(offsetof(Db2RangeIndexHost, sparseEntries) == 80, "Db2RangeIndexHost::sparseEntries");
static_assert(offsetof(Db2RangeIndexHost, bucketCount) == 104, "Db2RangeIndexHost::bucketCount");
static_assert(offsetof(Db2RangeIndexHost, hasTombstones) == 128, "Db2RangeIndexHost::hasTombstones");

struct Db2RangeQueryOut {
    i32 curIndex;                       // +0x00
    u32 queryKey;                       // +0x04
    u64* data;                          // +0x08
    u64 count;                          // +0x10
    u64 capFlags;                       // +0x18
    u64 inlineBuf[1024];                // +0x20
};
static_assert(offsetof(Db2RangeQueryOut, data) == 8, "Db2RangeQueryOut::data");
static_assert(offsetof(Db2RangeQueryOut, inlineBuf) == 32, "Db2RangeQueryOut::inlineBuf");

struct Db2LookupTableVtable {
    u64 slots[16];
    u64 (*RebuildIndex)(void* self);    // +0x80 (128)
};
static_assert(offsetof(Db2LookupTableVtable, RebuildIndex) == 128, "Db2LookupTableVtable::RebuildIndex");

struct Db2SlotU8U8 {
    u8 keyDelta;                        // +0x00
    u8 rowIndex;                        // +0x01
};
static_assert(sizeof(Db2SlotU8U8) == 2, "Db2SlotU8U8 size");

struct Db2SlotU16U8 {
    u16 keyDelta;                       // +0x00
    u8 rowIndex;                        // +0x02
    u8 pad03;                           // +0x03
};
static_assert(sizeof(Db2SlotU16U8) == 4, "Db2SlotU16U8 size");

struct Db2SlotU16U16 {
    u16 keyDelta;                       // +0x00
    u16 rowIndex;                       // +0x02
};
static_assert(sizeof(Db2SlotU16U16) == 4, "Db2SlotU16U16 size");

struct Db2SlotU32U8 {
    u32 keyDelta;                       // +0x00
    u8 rowIndex;                        // +0x04
    u8 pad05[3];                        // +0x05..+0x07
};
static_assert(sizeof(Db2SlotU32U8) == 8, "Db2SlotU32U8 size");

template <typename DenseElemT, typename LimitT>
struct Db2LookupTableBase {
    const Db2LookupTableVtable* vtable; // +0x00
    u64 primaryRecordsBase;             // +0x08 (8)
    u64 secondaryRecordsBase;           // +0x10 (16)
    u64 sentinelRecordPtr;              // +0x18 (24)
    u64 pad20;                          // +0x20
    u64 comparatorCtx;                  // +0x28 (40)
    u32 primaryStride;                  // +0x30 (48)
    u32 secondaryStride;                // +0x34 (52)
    u32 minId;                          // +0x38 (56)
    u32 maxId;                          // +0x3C (60)
    LimitT primaryRowLimit;             // +0x40 (64)
    u8 pad40Tail[12 - sizeof(LimitT)];  // +0x40+sizeof..+0x4B
    u32 secondaryRowCount;              // +0x4C (76)
    u8 pad50[33];                       // +0x50..+0x70
    u8 dirtyFlag;                       // +0x71 (113)
    u8 pad72[2];                        // +0x72..+0x73
    u32 deferRebuildCount;              // +0x74 (116)
    DenseElemT* denseSlots;             // +0x78 (120)
    u64 denseCount;                     // +0x80 (128)
    u64 pad88;                          // +0x88
    Db2SparseEntry16* sparseEntries;    // +0x90 (144)
    u64 sparseCount;                    // +0x98 (152)
    u64 padA0;                          // +0xA0
    Db2SortedVec16 sortedVec;           // +0xA8 (168)
};
using Db2LookupTableU16U16 = Db2LookupTableBase<Db2SlotU16U16, u16>;
static_assert(offsetof(Db2LookupTableU16U16, minId) == 56, "Db2LookupTableBase::minId");
static_assert(offsetof(Db2LookupTableU16U16, primaryRowLimit) == 64, "Db2LookupTableBase::primaryRowLimit");
static_assert(offsetof(Db2LookupTableU16U16, secondaryRowCount) == 76, "Db2LookupTableBase::secondaryRowCount");
static_assert(offsetof(Db2LookupTableU16U16, dirtyFlag) == 113, "Db2LookupTableBase::dirtyFlag");
static_assert(offsetof(Db2LookupTableU16U16, deferRebuildCount) == 116, "Db2LookupTableBase::deferRebuildCount");
static_assert(offsetof(Db2LookupTableU16U16, denseSlots) == 120, "Db2LookupTableBase::denseSlots");
static_assert(offsetof(Db2LookupTableU16U16, sparseEntries) == 144, "Db2LookupTableBase::sparseEntries");
static_assert(offsetof(Db2LookupTableU16U16, sortedVec) == 168, "Db2LookupTableBase::sortedVec");

struct Db2OpenHashSlot16 {
    u32 key;                            // +0x00
    u32 pad04;                          // +0x04
    u64 value;                          // +0x08
};
static_assert(sizeof(Db2OpenHashSlot16) == 16, "Db2OpenHashSlot16 size");

struct Db2OpenHashMap {
    u64 bucketCount;                    // +0x00
    Db2OpenHashSlot16* buckets;         // +0x08
    u64 entryCount;                     // +0x10
    u64 pad18;                          // +0x18
    float maxLoadFactor;                // +0x20 (32)
    u32 pad24;                          // +0x24
};
static_assert(offsetof(Db2OpenHashMap, maxLoadFactor) == 32, "Db2OpenHashMap::maxLoadFactor");

struct Db2OpenHashInsertResult {
    Db2OpenHashMap* map;                // +0x00
    Db2OpenHashSlot16* slot;            // +0x08
    Db2OpenHashSlot16* endSlot;         // +0x10
    u8 inserted;                        // +0x18
    u8 pad19[7];
};
static_assert(sizeof(Db2OpenHashInsertResult) == 32, "Db2OpenHashInsertResult size");

extern "C" {
extern void** g_db2ListenerPtrVec_142D15ED0;
extern u64 g_db2ListenerPtrCount_142D15ED8;

void Db2RangeVecReserve8_w35_140884130(void* vecPtr, u64 newCap, u64 unusedArg);
void Db2RangeVecSortU64_w35_14085C700(u64* first, u64* last, u64 count);
void Db2SortedVecReserve16_w35_1408841E0(Db2SortedVec16* vec, u64 newCap);
u64 Db2IntroSortRecord16_w35_14087C330(Db2RecordPair16* first, Db2RecordPair16* last, u64 count, u64 cmpCtx);
void Db2OpenHashRehash_w35_14086D980(Db2OpenHashMap* map, u64 arg);
u64 Db2SparseRemoveId_w35_140882140(void* sparseVec);
u8 Db2SparseEraseByPtr_w35_140882460(void* sparseVec, u32 recordId, const void* expectedPtr);
void* Db2Memcpy_w35_1404FF230(void* dst, const void* src, u64 len);
} // extern "C"

template <typename SlotT, typename LimitT, u32 InvalidSentinel>
static u64 RebuildIndexedPairTableImpl(void* tableObj) {
    auto* table = static_cast<Db2LookupTableBase<SlotT, LimitT>*>(tableObj);
    Db2SortedVec16* vec = &table->sortedVec;
    vec->count = 0;
    Db2SortedVecReserve16_w35_1408841E0(vec, table->sparseCount + table->denseCount);

    i32 denseCount = static_cast<i32>(table->denseCount);
    i32 totalCount = denseCount + static_cast<i32>(table->sparseCount);
    for (i32 idx = 0; idx < totalCount; ++idx) {
        u64 recPtr = 0;
        i32 recId = 0;
        if (idx >= denseCount) {
            const Db2SparseEntry16& sp = table->sparseEntries[idx - denseCount];
            recPtr = sp.recordPtr;
            recId = static_cast<i32>(sp.recordId);
        } else {
            const SlotT& slot = table->denseSlots[idx];
            u32 rowIdx = static_cast<u32>(slot.rowIndex);
            recId = static_cast<i32>(table->minId + static_cast<u32>(slot.keyDelta));
            if (rowIdx < InvalidSentinel) {
                u32 limit = static_cast<u32>(table->primaryRowLimit);
                if (rowIdx < limit) {
                    recPtr = table->primaryRecordsBase + static_cast<u64>(table->primaryStride * rowIdx);
                } else {
                    u32 secIdx = static_cast<LimitT>(rowIdx - limit);
                    if (secIdx < table->secondaryRowCount) {
                        recPtr = table->secondaryRecordsBase + static_cast<u64>(table->secondaryStride * secIdx);
                    }
                }
            }
        }
        if (recPtr == 0 || recPtr == table->sentinelRecordPtr) {
            continue;
        }
        u64 cap = vec->capFlags & 0x7FFFFFFFFFFFFFFFuLL;
        if (vec->count == cap) {
            Db2SortedVecReserve16_w35_1408841E0(vec, cap + 1);
        }
        vec->data[vec->count].recordPtr = recPtr;
        vec->data[vec->count].recordId = recId;
        ++vec->count;
    }

    u64 sortRes = Db2IntroSortRecord16_w35_14087C330(
        vec->data, vec->data + vec->count, vec->count, table->comparatorCtx);
    table->dirtyFlag = 0;
    return sortRes;
}

template <typename IndexT, u32 InvalidSentinel>
static u64 RebuildDirectIndexTableImpl(void* tableObj) {
    auto* table = static_cast<Db2LookupTableBase<IndexT, u32>*>(tableObj);
    Db2SortedVec16* vec = &table->sortedVec;
    vec->count = 0;
    Db2SortedVecReserve16_w35_1408841E0(vec, table->sparseCount + table->denseCount);

    i32 denseCount = static_cast<i32>(table->denseCount);
    i32 totalCount = denseCount + static_cast<i32>(table->sparseCount);
    for (i32 idx = 0; idx < totalCount; ++idx) {
        u64 recPtr = 0;
        i32 recId = 0;
        if (idx >= denseCount) {
            const Db2SparseEntry16& sp = table->sparseEntries[idx - denseCount];
            recPtr = sp.recordPtr;
            recId = static_cast<i32>(sp.recordId);
        } else {
            u32 rowIdx = static_cast<u32>(table->denseSlots[idx]);
            recId = idx + static_cast<i32>(table->minId);
            if (rowIdx < InvalidSentinel) {
                u32 limit = table->primaryRowLimit;
                if (rowIdx < limit) {
                    recPtr = table->primaryRecordsBase + static_cast<u64>(table->primaryStride * rowIdx);
                } else {
                    u32 secIdx = rowIdx - limit;
                    if (secIdx < table->secondaryRowCount) {
                        recPtr = table->secondaryRecordsBase + static_cast<u64>(table->secondaryStride * secIdx);
                    }
                }
            }
        }
        if (recPtr == 0 || recPtr == table->sentinelRecordPtr) {
            continue;
        }
        u64 cap = vec->capFlags & 0x7FFFFFFFFFFFFFFFuLL;
        if (vec->count == cap) {
            Db2SortedVecReserve16_w35_1408841E0(vec, cap + 1);
        }
        vec->data[vec->count].recordPtr = recPtr;
        vec->data[vec->count].recordId = recId;
        ++vec->count;
    }

    u64 sortRes = Db2IntroSortRecord16_w35_14087C330(
        vec->data, vec->data + vec->count, vec->count, table->comparatorCtx);
    table->dirtyFlag = 0;
    return sortRes;
}

template <typename SlotT, typename KeyT, typename ValT>
static u64 ClearByIdBinarySearchImpl(void* tableObj, u32 recordId) {
    auto* table = static_cast<Db2LookupTableBase<SlotT, u32>*>(tableObj);
    u32 minId = table->minId;
    if (recordId >= minId && recordId <= table->maxId) {
        KeyT target = static_cast<KeyT>(recordId - minId);
        SlotT* first = table->denseSlots;
        SlotT* last = first + table->denseCount;
        while (first != last) {
            SlotT* mid = first + ((last - first) / 2);
            if (mid->keyDelta >= target) {
                last = mid;
            } else {
                first = mid + 1;
            }
        }
        if (first != table->denseSlots + table->denseCount && first->keyDelta == target) {
            first->rowIndex = static_cast<ValT>(-1);
        }
    }
    u64 res = Db2SparseRemoveId_w35_140882140(&table->sparseEntries);
    if (table->deferRebuildCount == 0) {
        return table->vtable->RebuildIndex(table);
    }
    table->dirtyFlag = 1;
    return res;
}

template <typename ElemT>
static u64 ClearDirectIndexImpl(void* tableObj, u32 recordId) {
    auto* table = static_cast<Db2LookupTableBase<ElemT, u32>*>(tableObj);
    u32 minId = table->minId;
    if (recordId >= minId && recordId <= table->maxId) {
        table->denseSlots[recordId - minId] = static_cast<ElemT>(-1);
    }
    u64 res = Db2SparseRemoveId_w35_140882140(&table->sparseEntries);
    if (table->deferRebuildCount == 0) {
        return table->vtable->RebuildIndex(table);
    }
    table->dirtyFlag = 1;
    return res;
}

} // namespace

// 0x1408739F0 (793B)
void* Db2CollectIndexedRangeU8(const void* indexObj, void* outResult, u32 keyId) {
    auto* idx = static_cast<const Db2RangeIndexHost*>(indexObj);
    auto* out = static_cast<Db2RangeQueryOut*>(outResult);

    out->curIndex = -1;
    out->queryKey = 0xFFFFFFFFu;
    out->data = out->inlineBuf;
    out->count = 0;
    out->capFlags = 0x8000000000000400uLL;

    if (static_cast<i32>(keyId) >= idx->minKey && keyId <= idx->maxKey) {
        u32 lookupKey = idx->minKey > 0 ? (keyId - static_cast<u32>(idx->minKey)) : keyId;
        u64 mask = idx->bucketCount - 1;
        u64 slot = MurmurHash64Mix(static_cast<u64>(static_cast<std::int64_t>(static_cast<i32>(lookupKey)))) & mask;
        u64 probe = 0;
        const Db2RangeIndexHashBucket* found = nullptr;

        while (true) {
            const Db2RangeIndexHashBucket& b = idx->buckets[slot];
            if (b.key == -2147483647) {
                break;
            }
            if (!(idx->hasTombstones && static_cast<u32>(b.key) == 0x80000000u) &&
                static_cast<u32>(b.key) == lookupKey) {
                found = &b;
                break;
            }
            slot = (slot + (++probe)) & mask;
        }

        if (found) {
            for (u64 pos = static_cast<u64>(found->startIndex); pos < idx->denseCount; ++pos) {
                const Db2RangeIndexEntryU8& ent = idx->denseEntries[pos];
                if (ent.keyDelta != lookupKey) {
                    break;
                }
                if (ent.rowIndex != 0xFEu) {
                    u64 val = idx->storeRawIndex
                        ? static_cast<u64>(ent.rowIndex)
                        : (idx->recordsBase + static_cast<u64>(idx->recordStride * ent.rowIndex));
                    u64 cap = out->capFlags & 0x7FFFFFFFFFFFFFFFuLL;
                    if (out->count == cap) {
                        Db2RangeVecReserve8_w35_140884130(&out->data, cap + 1, probe);
                    }
                    out->data[out->count++] = val;
                }
            }
        }
    }

    const Db2SparseEntry16* spFirst = idx->sparseEntries;
    const Db2SparseEntry16* spLast = spFirst + idx->sparseCount;
    while (spFirst != spLast) {
        const Db2SparseEntry16* mid = spFirst + ((spLast - spFirst) / 2);
        if (mid->recordId >= keyId) {
            spLast = mid;
        } else {
            spFirst = mid + 1;
        }
    }
    const Db2SparseEntry16* spEnd = idx->sparseEntries + idx->sparseCount;
    while (spFirst != spEnd && spFirst->recordId == keyId) {
        u64 cap = out->capFlags & 0x7FFFFFFFFFFFFFFFuLL;
        if (out->count == cap) {
            Db2RangeVecReserve8_w35_140884130(&out->data, cap + 1, 0);
        }
        out->data[out->count++] = spFirst->recordPtr;
        ++spFirst;
    }

    if (idx->sortFlagOrCmp != 0) {
        Db2RangeVecSortU64_w35_14085C700(out->data, out->data + out->count, out->count);
    }
    if (out->count != 0) {
        out->curIndex = 0;
        out->queryKey = keyId;
    }
    return out;
}

// 0x140872470 (672B)
u64 Db2RebuildRecordIndexU16KeyU16(void* tableObj) {
    return RebuildIndexedPairTableImpl<Db2SlotU16U16, u16, 0xFFFEu>(tableObj);
}

// 0x1408720A0 (649B)
u64 Db2RebuildRecordIndexU16KeyU8(void* tableObj) {
    return RebuildIndexedPairTableImpl<Db2SlotU16U8, u8, 0xFEu>(tableObj);
}

// 0x140871550 (618B)
u64 Db2RebuildRecordIndexDirectU16(void* tableObj) {
    return RebuildDirectIndexTableImpl<u16, 0xFFFEu>(tableObj);
}

// 0x140871930 (613B)
u64 Db2RebuildRecordIndexDirectU32(void* tableObj) {
    return RebuildDirectIndexTableImpl<u32, 0xFFFFFFFEu>(tableObj);
}

// 0x140870E10 (524B)
u64 Db2RebuildRecordIndexDirectPtr(void* tableObj) {
    auto* table = static_cast<Db2LookupTableBase<u64, u32>*>(tableObj);
    Db2SortedVec16* vec = &table->sortedVec;
    vec->count = 0;
    Db2SortedVecReserve16_w35_1408841E0(vec, table->sparseCount + table->denseCount);

    i32 denseCount = static_cast<i32>(table->denseCount);
    i32 totalCount = denseCount + static_cast<i32>(table->sparseCount);
    for (i32 idx = 0; idx < totalCount; ++idx) {
        u64 recPtr = 0;
        i32 recId = 0;
        if (idx >= denseCount) {
            const Db2SparseEntry16& sp = table->sparseEntries[idx - denseCount];
            recPtr = sp.recordPtr;
            recId = static_cast<i32>(sp.recordId);
        } else {
            recPtr = table->denseSlots[idx];
            recId = idx + static_cast<i32>(table->minId);
        }
        if (recPtr == 0 || recPtr == table->sentinelRecordPtr) {
            continue;
        }
        u64 cap = vec->capFlags & 0x7FFFFFFFFFFFFFFFuLL;
        if (vec->count == cap) {
            Db2SortedVecReserve16_w35_1408841E0(vec, cap + 1);
        }
        vec->data[vec->count].recordPtr = recPtr;
        vec->data[vec->count].recordId = recId;
        ++vec->count;
    }

    u64 sortRes = Db2IntroSortRecord16_w35_14087C330(
        vec->data, vec->data + vec->count, vec->count, table->comparatorCtx);
    table->dirtyFlag = 0;
    return sortRes;
}

// 0x14085FED0 (399B)
void* Db2OpenHashMapInsert16(void* mapObj, void* outIter, const void* keyValPair) {
    auto* map = static_cast<Db2OpenHashMap*>(mapObj);
    auto* out = static_cast<Db2OpenHashInsertResult*>(outIter);
    auto* pair = static_cast<const Db2OpenHashSlot16*>(keyValPair);

    u64 nextCount = map->entryCount + 1;
    if (static_cast<float>(nextCount) / static_cast<float>(map->bucketCount) > map->maxLoadFactor) {
        Db2OpenHashRehash_w35_14086D980(map, 0);
    }

    u64 bucketCount = map->bucketCount;
    Db2OpenHashSlot16* buckets = map->buckets;
    u64 slotIdx = (bucketCount - 1) & MurmurHash64Mix(pair->key);
    u64 probe = 0;
    Db2OpenHashSlot16* firstTombstone = nullptr;
    Db2OpenHashSlot16* slot = &buckets[slotIdx];

    while (slot->key != 0) {
        if (slot->key == 1u) {
            if (!firstTombstone) {
                firstTombstone = slot;
            }
        } else if (slot->key == pair->key) {
            out->map = map;
            out->slot = slot;
            out->endSlot = buckets + bucketCount;
            out->inserted = 0;
            return out;
        }
        ++probe;
        slotIdx = (bucketCount - 1) & (slotIdx + probe);
        slot = &buckets[slotIdx];
    }

    if (firstTombstone) {
        slot = firstTombstone;
    }
    ++map->entryCount;
    out->map = map;
    out->slot = slot;
    out->endSlot = buckets + bucketCount;
    out->inserted = 1;
    slot->key = pair->key;
    slot->value = pair->value;
    return out;
}

// 0x140877510 (275B)
char Db2LookupEraseByPtrU8U8(void* tableObj, u32 recordId, const void* expectedPtr) {
    if (!expectedPtr) {
        return 0;
    }
    auto* table = static_cast<Db2LookupTableBase<Db2SlotU8U8, u8>*>(tableObj);
    bool erased = false;
    bool checkSparse = true;

    u32 minId = table->minId;
    if (recordId >= minId && recordId <= table->maxId) {
        u8 target = static_cast<u8>(recordId - minId);
        Db2SlotU8U8* first = table->denseSlots;
        Db2SlotU8U8* last = first + table->denseCount;
        while (first != last) {
            Db2SlotU8U8* mid = first + ((last - first) / 2);
            if (mid->keyDelta >= target) {
                last = mid;
            } else {
                first = mid + 1;
            }
        }
        if (first != table->denseSlots + table->denseCount && first->keyDelta == target) {
            u8 rowIdx = first->rowIndex;
            if (rowIdx == 0xFEu) {
                return 0;
            }
            if (rowIdx != 0xFFu) {
                checkSparse = false;
                u64 recPtr = 0;
                if (rowIdx < table->primaryRowLimit) {
                    recPtr = table->primaryRecordsBase + static_cast<u64>(table->primaryStride * rowIdx);
                } else {
                    u32 secIdx = static_cast<u8>(rowIdx - table->primaryRowLimit);
                    if (secIdx >= table->secondaryRowCount) {
                        return 0;
                    }
                    recPtr = table->secondaryRecordsBase + static_cast<u64>(table->secondaryStride * secIdx);
                }
                if (recPtr != reinterpret_cast<u64>(expectedPtr)) {
                    return 0;
                }
                first->rowIndex = 0xFEu;
                erased = true;
            }
        }
    }

    if (checkSparse) {
        if (!Db2SparseEraseByPtr_w35_140882460(&table->sparseEntries, recordId, expectedPtr)) {
            return 0;
        }
        erased = true;
    }

    if (erased) {
        if (table->deferRebuildCount != 0) {
            table->dirtyFlag = 1;
        } else {
            table->vtable->RebuildIndex(table);
        }
    }
    return 1;
}

// 0x140878770 (197B)
u64 Db2LookupClearByIdU16U16(void* tableObj, u32 recordId) {
    return ClearByIdBinarySearchImpl<Db2SlotU16U16, u16, u16>(tableObj, recordId);
}

// 0x140877E20 (192B)
u64 Db2LookupClearByIdU16U8(void* tableObj, u32 recordId) {
    return ClearByIdBinarySearchImpl<Db2SlotU16U8, u16, u8>(tableObj, recordId);
}

// 0x1408790B0 (190B)
u64 Db2LookupClearByIdU32U8(void* tableObj, u32 recordId) {
    return ClearByIdBinarySearchImpl<Db2SlotU32U8, u32, u8>(tableObj, recordId);
}

// 0x14086BAB0 (194B)
void* Db2UnorderedPtrVecRemoveAll(void* targetPtr) {
    void** first = g_db2ListenerPtrVec_142D15ED0;
    void** end = first + g_db2ListenerPtrCount_142D15ED8;
    void** back = end;

    while (first != back) {
        void* val = *first;
        while (val != targetPtr) {
            if (++first == back) {
                goto done_partition;
            }
            val = *first;
        }
        if (first == --back) {
            break;
        }
        while (*back == targetPtr) {
            if (first == --back) {
                goto done_partition;
            }
        }
        *first++ = *back;
        *back = val;
    }

done_partition:
    void* res = back;
    if (first != end) {
        u64 tailBytes = static_cast<u64>(
            (g_db2ListenerPtrVec_142D15ED0 + g_db2ListenerPtrCount_142D15ED8) - end) * sizeof(void*);
        res = Db2Memcpy_w35_1404FF230(first, end, tailBytes);
        g_db2ListenerPtrCount_142D15ED8 =
            static_cast<u64>(first - g_db2ListenerPtrVec_142D15ED0) + (tailBytes / sizeof(void*));
    }
    return res;
}

// 0x140876B90 (85B)
u64 Db2LookupClearDirectU32(void* tableObj, u32 recordId) {
    return ClearDirectIndexImpl<u32>(tableObj, recordId);
}

// 0x1408761B0 (82B)
u64 Db2LookupClearDirectU8(void* tableObj, u32 recordId) {
    return ClearDirectIndexImpl<u8>(tableObj, recordId);
}

} // namespace wow
