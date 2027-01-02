#include "wow/data.h"

#include <cstdint>

struct W93bDb2TableRuntime;
struct Db2RangeQuery;
struct Db2RangeResult;

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct Db2FieldMeta {
    u32 storageType;
    u32 bitOffset;
    u32 bitSize;
};

struct Db2CommonEntry {
    i32 key;
    i32 value;
};

struct Db2CommonMap {
    u64 bucketCount;
    Db2CommonEntry* buckets;
    u64 pad10;
    u64 hasTombstones;
};

struct Db2ColumnView {
    void* pad00;
    struct {
        u8 pad00[0x20];
        u32* fieldOffsets;
    }* layout;
    u8* fieldMetaBase;
    u8 pad18[0x10];
    u32** palletArrays;
    u8 pad30[0x28];
    u8* commonMapsBase;
    u8 pad60[0xE0];
    struct {
        u8 pad00[0x08];
        u64 baseOffset;
        u8 pad10[0x20];
        u32 recordSize;
        u8 pad34[0x0C];
        u32 recordCount;
    }* copyRange;
};

struct Db2IntVec {
    u32 count;
    u32 pad04;
    u32* data;
    u32 capacity;
    u32 pad14;
    u32 growthStep;
};

struct Db2HashNode {
    Db2HashNode* next;
    u32 key;
};

struct Db2HashSet {
    u64 bucketCount;
    Db2HashNode** buckets;
    u64 size;
};

struct Db2IterVtbl {
    u8 pad00[0x28];
    u8* (*getRow)(void* self, i32* state);
    void* slot30;
    void (*next)(void* self, i32* state);
};

static u64 MixDb2Key(i32 key) {
    u64 h = static_cast<u64>(static_cast<std::int64_t>(key));
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

static u32 Db2ReadPackedUnsigned(const u8* row, u32 bitOffset, u32 bitSize) {
    const u32 shiftRight = 64u - bitSize;
    const u32 shiftLeft = shiftRight - (bitOffset & 7u);
    u64 raw = *reinterpret_cast<const u64*>(row + (bitOffset >> 3));
    return static_cast<u32>((raw << shiftLeft) >> shiftRight);
}

static i32 Db2ReadPackedSigned(const u8* row, u32 bitOffset, u32 bitSize) {
    const u32 raw = Db2ReadPackedUnsigned(row, bitOffset, bitSize);
    const u32 signBit = 1u << (bitSize - 1u);
    return static_cast<i32>((raw ^ signBit) - signBit);
}

static i32 Db2LookupCommonValue(const Db2CommonMap& map, i32 rowId, i32 defaultVal) {
    const u64 mask = map.bucketCount - 1u;
    u64 slot = MixDb2Key(rowId) & mask;
    u64 step = 0;
    while (map.buckets[slot].key != -2) {
        if ((map.hasTombstones == 0 || map.buckets[slot].key != -3) && map.buckets[slot].key == rowId) {
            return map.buckets[slot].value;
        }
        ++step;
        slot = (slot + step) & mask;
    }
    return defaultVal;
}

static i32 Db2ReadColumnInt(
    const Db2ColumnView* table,
    const u8* row,
    u32 metaOffset,
    u32 palletIndex,
    u32 commonOffset,
    u32 fallbackFieldIndex,
    bool hasRowOffset,
    u64 (*getIdFn)(void*, const void*)) {
    const auto* range = table->copyRange;
    if (range != nullptr) {
        const u64 rel = reinterpret_cast<u64>(row) - range->baseOffset;
        if (rel < static_cast<u64>(range->recordCount) * range->recordSize) {
            const auto* meta = reinterpret_cast<const Db2FieldMeta*>(table->fieldMetaBase + metaOffset);
            switch (meta->storageType) {
            case 1:
                return static_cast<i32>(Db2ReadPackedUnsigned(row, meta->bitOffset, meta->bitSize));
            case 2: {
                const i32 id = static_cast<i32>(getIdFn(const_cast<Db2ColumnView*>(table), row));
                const auto* map = reinterpret_cast<const Db2CommonMap*>(table->commonMapsBase + commonOffset);
                return Db2LookupCommonValue(*map, id, static_cast<i32>(meta->bitOffset));
            }
            case 3: {
                const u32 idx = Db2ReadPackedUnsigned(row, meta->bitOffset, meta->bitSize);
                return static_cast<i32>(table->palletArrays[palletIndex][idx]);
            }
            case 5:
                return Db2ReadPackedSigned(row, meta->bitOffset, meta->bitSize);
            default:
                return 0;
            }
        }
    }

    const u32 byteOff = table->layout->fieldOffsets[fallbackFieldIndex];
    return hasRowOffset ? *reinterpret_cast<const i32*>(row + byteOff) : *reinterpret_cast<const i32*>(row + byteOff);
}

static void Db2IntVecPush(Db2IntVec* vec, u32 value, void* (*allocFn)(u64, u32, const char*, u32, i32, u64), void (*freeFn)(void*, const char*, i32)) {
    const u32 nextCount = vec->count + 1;
    if (nextCount > vec->capacity) {
        u32 step = vec->growthStep;
        if (step == 0) {
            if (nextCount >= 0x40) {
                vec->growthStep = 0x40;
                step = 0x40;
            } else {
                u32 rem = nextCount & vec->count;
                step = nextCount;
                while (rem != 0) {
                    step = rem;
                    rem &= rem - 1;
                }
                if (step < 1) {
                    step = 1;
                }
            }
        }

        u32 newCap = nextCount;
        const u32 mod = nextCount % step;
        if (mod != 0) {
            newCap += step - mod;
        }

        u32* oldBuf = vec->data;
        vec->data = nullptr;
        vec->capacity = newCap;
        if (newCap != 0) {
            vec->data = reinterpret_cast<u32*>(allocFn(static_cast<u64>(newCap) << 2, 8, "DBCTypes.h", 0, -7, 0));
        }
        if (oldBuf != nullptr) {
            const u32 copyCount = (newCap < vec->count) ? newCap : vec->count;
            for (u32 i = 0; i < copyCount; ++i) {
                vec->data[i] = oldBuf[i];
            }
            freeFn(oldBuf, "DBCTypes.h", -2);
        }
    }
    vec->data[vec->count++] = value;
}

} // namespace

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                // 0x14020BD90
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst);             // 0x140239250
extern void w49b_WeHashSetInsert(void* set, void* outRes, u32* key);                             // 0x140705550
extern W93bDb2TableRuntime* w93b_tbl_140712260();                                                // 0x140712260
extern u64 db2_get_bitfield_64(void* meta, const void* row);                                     // 0x140864340
extern u32 w94k_ct_id_1416475a0(const void* r);                                                  // 0x1416475A0
extern Db2ColumnView* Db2GetSecondaryTable();                                                    // 0x140813FA0

static Db2HashSet gActiveRelationSet{};
static u64 gRelationQueryContext = 0;

// 0x1416E3BBF (2933B) - Index related DB2 table rows into packed slot arrays and active relation hash set
void Db2IndexRelatedRows(
    Db2IterVtbl** outerIter,
    i32* outerState,
    Db2IterVtbl** innerIter,
    Db2IntVec* targetVecArray,
    u32 targetLimit,
    u32 maxThreshold) {
    while (*outerState != -1) {
        u8* outerRow = (*outerIter)->getRow(outerIter, outerState);
        const u32 keyId = w94k_ct_id_1416475a0(outerRow + 0x0C);

        u8 queryBuf[0x20]{};
        u8 resBuf[0x20]{};
        *reinterpret_cast<i32*>(queryBuf) = -1;
        *reinterpret_cast<u32*>(queryBuf + 4) = keyId;
        db2_range_copy_140238650(
            reinterpret_cast<const Db2RangeQuery*>(queryBuf),
            reinterpret_cast<Db2RangeResult*>(resBuf));

        i32 innerState = *reinterpret_cast<i32*>(resBuf);
        u32 idx = 0;
        while (innerState != -1 && idx < targetLimit) {
            u8* innerRow = (*innerIter)->getRow(innerIter, &innerState);
            Db2IntVec* bucket = &targetVecArray[idx];

            const auto* primary = reinterpret_cast<const Db2ColumnView*>(w93b_tbl_140712260());
            const auto* secondary = Db2GetSecondaryTable();
            const i32 slotVal = Db2ReadColumnInt(primary, outerRow, 0x50, 0x48 / 4, 0x78, 0x0C / 4, true, db2_get_bitfield_64);
            const i32 fieldA = Db2ReadColumnInt(secondary, innerRow + 4, 0x20, 0x18 / 4, 0x28, 0x04 / 4, true, db2_get_bitfield_64);
            const u32 packed = (static_cast<u32>(slotVal) << 16) | static_cast<u32>(static_cast<u16>(fieldA));
            Db2IntVecPush(bucket, packed, w57a_AllocTagged, w57a_SMemFree);

            const i32 filterVal = Db2ReadColumnInt(secondary, innerRow + 4, 0xC8, 0xC0 / 4, 0x140, 0x20 / 4, true, db2_get_bitfield_64);
            u32 relId = static_cast<u32>(Db2ReadColumnInt(secondary, innerRow + 4, 0x20, 0x18 / 4, 0x28, 0x04 / 4, true, db2_get_bitfield_64));
            if (static_cast<i32>(maxThreshold) >= filterVal) {
                if (gActiveRelationSet.buckets != nullptr) {
                    const u64 bIdx = MixDb2Key(static_cast<i32>(relId)) & (gActiveRelationSet.bucketCount - 1u);
                    Db2HashNode** link = &gActiveRelationSet.buckets[bIdx];
                    while (*link != nullptr && (*link)->key != relId) {
                        link = &(*link)->next;
                    }
                    if (*link != nullptr) {
                        Db2HashNode* removed = *link;
                        *link = removed->next;
                        w57a_SMemFree(removed, "DBCTypes.h", -6);
                        --gActiveRelationSet.size;
                    }
                }
            } else {
                u8 outSlot[8]{};
                w49b_WeHashSetInsert(&gActiveRelationSet, outSlot, &relId);
            }

            (*innerIter)->next(innerIter, &innerState);
            ++idx;
        }

        (*outerIter)->next(outerIter, outerState);
    }
    (void)gRelationQueryContext;
}
