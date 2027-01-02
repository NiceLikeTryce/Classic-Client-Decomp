#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static constexpr const char* kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kSpellCondVisPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\SpellConditionalVisuals_C.cpp";
static constexpr const char* kAreaTriggerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\AreaTrigger_C.cpp";
static constexpr const char* kWowDb2LookupPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\WowDB2Lookup.cpp";

static u32 Fnv1aCstrDb2_13(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct Db2RangeQueryBuf13 {
    i32 curIdx;                    // +0x00
    i32 searchKey;                 // +0x04
    char* heapPtr;                 // +0x08
    u64 count;                     // +0x10
    std::int64_t capFlags;         // +0x18
    char inlineBuf[8192];          // +0x20..+0x201F
    void* indexObj;                // +0x2020 (8224)
    i32 matchKey;                  // +0x2028 (8232)
    u32 pad202C;                   // +0x202C
};
static_assert(offsetof(Db2RangeQueryBuf13, indexObj) == 8224, "Db2RangeQueryBuf13::indexObj");
static_assert(offsetof(Db2RangeQueryBuf13, matchKey) == 8232, "Db2RangeQueryBuf13::matchKey");

struct Db2IterVtblObj13 {
    void** vtable;                 // +0x00 (+40 = get, +56 = next)
};

struct Db2RangeIter13 {
    i32 curIdx;                    // +0x00
    u32 pad04;                     // +0x04
    void* heapPtr;                 // +0x08
    u64 count;                     // +0x10
    std::int64_t capFlags;         // +0x18
    char inlineBuf[8192];          // +0x20..+0x201F
    Db2IterVtblObj13* iterObj;     // +0x2020 (8224)
};
static_assert(offsetof(Db2RangeIter13, iterObj) == 8224, "Db2RangeIter13::iterObj");

struct Db2SectionInfo13 {
    u64 pad00;                     // +0x00
    u64 dataBase;                  // +0x08
    u8 pad10[32];                  // +0x10..+0x2F
    u32 recordCount;               // +0x30 (48)
    u32 pad34[3];                  // +0x34..+0x3F
    u32 recordStride;              // +0x40 (64)
};
static_assert(offsetof(Db2SectionInfo13, recordCount) == 48, "Db2SectionInfo13::recordCount");
static_assert(offsetof(Db2SectionInfo13, recordStride) == 64, "Db2SectionInfo13::recordStride");

struct Db2MetaLayout13 {
    u8 pad00[32];                  // +0x00..+0x1F
    u32* fieldOffsets;             // +0x20 (32)
};

struct Db2ColumnDef13 {
    u32 field00;                   // +0x00
    u32 pad04;                     // +0x04
    u32 storageType;               // +0x08
    u32 bitOffsetOrDefault;        // +0x0C
    u32 bitWidth;                  // +0x10
    u32 pad14[3];                  // +0x14..+0x1F
    u32 col1StorageType;           // +0x20 (32)
    u32 col1BitOffOrDef;           // +0x24 (36)
    u32 col1BitWidth;              // +0x28 (40)
};
static_assert(offsetof(Db2ColumnDef13, col1StorageType) == 32, "Db2ColumnDef13::col1StorageType");
static_assert(offsetof(Db2ColumnDef13, col1BitWidth) == 40, "Db2ColumnDef13::col1BitWidth");

struct Db2HashMapEntry13 {
    i32 key;                       // +0x00
    u32 value;                     // +0x04
};
static_assert(sizeof(Db2HashMapEntry13) == 8, "Db2HashMapEntry13 size");

struct Db2HashMapTable13 {
    u64 bucketCount;               // +0x00
    Db2HashMapEntry13* buckets;    // +0x08
    u64 pad10;                     // +0x10
    u64 hasTombstones;             // +0x18
    u64 pad20;                     // +0x20
    u64 map1BucketCount;           // +0x28 (40)
    Db2HashMapEntry13* map1Buckets;// +0x30 (48)
    u64 pad38;                     // +0x38
    u64 map1HasTombstones;         // +0x40 (64)
};
static_assert(offsetof(Db2HashMapTable13, map1BucketCount) == 40, "Db2HashMapTable13::map1BucketCount");
static_assert(offsetof(Db2HashMapTable13, map1HasTombstones) == 64, "Db2HashMapTable13::map1HasTombstones");

struct Db2TableMeta13 {
    u64 pad00;                     // +0x00
    Db2MetaLayout13* layout;       // +0x08
    Db2ColumnDef13* cols;          // +0x10 (16)
    u64 pad18[2];                  // +0x18..+0x27
    u32** paletteTables;           // +0x28 (40)
    u64 pad30[5];                  // +0x30..+0x57
    Db2HashMapTable13* commonMaps; // +0x58 (88)
    u8 pad60[224];                 // +0x60..+0x13F
    Db2SectionInfo13* sectionInfo; // +0x140 (320)
};
static_assert(offsetof(Db2TableMeta13, paletteTables) == 40, "Db2TableMeta13::paletteTables");
static_assert(offsetof(Db2TableMeta13, commonMaps) == 88, "Db2TableMeta13::commonMaps");
static_assert(offsetof(Db2TableMeta13, sectionInfo) == 320, "Db2TableMeta13::sectionInfo");

struct Db2CommonFindRes13 {
    u64 field00;                   // +0x00
    Db2HashMapEntry13* entry;      // +0x08
};

struct Db2PpmCalcLog13 {
    u64 field00;                   // +0x00
    float baseRate;                // +0x08
};

struct Db2AreaTriggerCore13 {
    u8 pad00[56];                  // +0x00..+0x37
    u64 guidLo;                    // +0x38 (56)
    u64 guidHi;                    // +0x40 (64)
    u8 pad48[20];                  // +0x48..+0x5B
    u32 spellId;                   // +0x5C (92)
};
static_assert(offsetof(Db2AreaTriggerCore13, guidLo) == 56, "Db2AreaTriggerCore13::guidLo");
static_assert(offsetof(Db2AreaTriggerCore13, spellId) == 92, "Db2AreaTriggerCore13::spellId");

struct Db2AreaTriggerVtbl13 {
    void** vtable;                 // +0x00 (+64 = getModel)
};

struct Db2AreaTriggerObj13 {
    u64 field00;                   // +0x00
    Db2AreaTriggerVtbl13* visual;  // +0x08
    u64 sceneHandle;               // +0x10 (16)
    u8 pad18[360];                 // +0x18..+0x17F
    Db2AreaTriggerCore13* core;    // +0x180 (384)
    u8 pad188[1732];               // +0x188..+0x84B
    u32 visualId;                  // +0x84C (2124)
    u32 lambdaState;               // +0x850 (2128)
    u8 pad854[73];                 // +0x854..+0x89C
    u8 flags89D;                   // +0x89D (2205)
};
static_assert(offsetof(Db2AreaTriggerObj13, core) == 384, "Db2AreaTriggerObj13::core");
static_assert(offsetof(Db2AreaTriggerObj13, visualId) == 2124, "Db2AreaTriggerObj13::visualId");
static_assert(offsetof(Db2AreaTriggerObj13, flags89D) == 2205, "Db2AreaTriggerObj13::flags89D");

struct Db2MapRectRec13 {
    float minX;                    // +0x00
    float minY;                    // +0x04
    float maxX;                    // +0x08
    float maxY;                    // +0x0C
    u8 payload10[16];              // +0x10
};

struct Db2UnitCore13 {
    u8 pad00[65];                  // +0x00..+0x40
    std::int8_t unitTypeByte;      // +0x41 (65)
};

struct Db2UnitAuraSlotTable13 {
    u8 pad00[32];                  // +0x00..+0x1F
    u32 slots[35];                 // +0x20 (32)
};

struct Db2UnitObj13 {
    u64 pad00[2];                  // +0x00..+0x0F
    u64 sceneHandle;               // +0x10 (16)
    u8 pad18[360];                 // +0x18..+0x17F
    Db2UnitCore13* core;           // +0x180 (384)
    u8 pad188[752];                // +0x188..+0x477
    Db2UnitAuraSlotTable13* slotTable; // +0x478 (1144)
};
static_assert(offsetof(Db2UnitObj13, core) == 384, "Db2UnitObj13::core");
static_assert(offsetof(Db2UnitObj13, slotTable) == 1144, "Db2UnitObj13::slotTable");

struct Db2UnitAuraVisualMgr13 {
    u64 pad00;                     // +0x00
    Db2UnitObj13* unit;            // +0x08
    u64 pad10;                     // +0x10
    u32 groupId;                   // +0x18 (24)
    u32 pad1C;                     // +0x1C
    u8 listA[24];                  // +0x20 (32)
    u8 listB[24];                  // +0x38 (56)
};
static_assert(offsetof(Db2UnitAuraVisualMgr13, groupId) == 24, "Db2UnitAuraVisualMgr13::groupId");
static_assert(offsetof(Db2UnitAuraVisualMgr13, listB) == 56, "Db2UnitAuraVisualMgr13::listB");

struct Db2SoundTreeEntry72_13 {
    i32 parentKey;                 // +0x00
    std::int8_t busKind;           // +0x04
    u8 pad05[11];                  // +0x05..+0x0F
    void* audioHandle;             // +0x10 (16)
    u8 pad18[48];                  // +0x18..+0x47
};
static_assert(sizeof(Db2SoundTreeEntry72_13) == 72, "Db2SoundTreeEntry72_13 size");

struct Db2AppearanceOwner13 {
    u8 pad00[64];                  // +0x00..+0x3F
    u8 overrideMap[64];            // +0x40 (64)
};

struct WowClientDb2BaseObj13 {
    void* vtable;                  // +0x00
    u64 pad08;                     // +0x08
    void* vec0Ptr;                 // +0x10 (qword[2])
    u64 vec0Count;                 // +0x18 (qword[3])
    std::int64_t vec0Cap;          // +0x20 (qword[4])
    u64 sub28[3];                  // +0x28 (qword[5])
    void* vec1Ptr;                 // +0x40 (qword[8])
    u64 vec1Count;                 // +0x48 (qword[9])
    std::int64_t vec1Cap;          // +0x50 (qword[10])
    u64 sub58[4];                  // +0x58 (qword[11])
    u64 sub78[5];                  // +0x78 (qword[15])
    void* cbVecPtr;                // +0xA0 (qword[20])
    u64 cbVecCount;                // +0xA8 (qword[21])
    std::int64_t cbVecCap;         // +0xB0 (qword[22])
    void* evtVecPtr;               // +0xB8 (qword[23])
    u64 evtVecCount;               // +0xC0 (qword[24])
    std::int64_t evtVecCap;        // +0xC8 (qword[25])
    u64 htD0[4];                   // +0xD0 (qword[26])
    u64 subF0[3];                  // +0xF0 (qword[30])
    u64 sub108[8];                 // +0x108 (qword[33])
    u64 map148[3];                 // +0x148 (qword[41])
    u64 map160[4];                 // +0x160 (qword[44])
    void* asyncVecPtr;             // +0x180 (qword[48])
    u64 asyncVecCount;             // +0x188 (qword[49])
    std::int64_t asyncVecCap;      // +0x190 (qword[50])
};
static_assert(offsetof(WowClientDb2BaseObj13, asyncVecCap) == 400, "WowClientDb2BaseObj13::asyncVecCap");

struct Db2LookupHashNode8_13 {
    i32 key;                       // +0x00
    u32 value;                     // +0x04
};
static_assert(sizeof(Db2LookupHashNode8_13) == 8, "Db2LookupHashNode8_13 size");

struct Db2LookupHashMap144_13 {
    void* vtable;                  // +0x00
    u8 pad08[40];                  // +0x08..+0x2F
    u8 flags30;                    // +0x30 (48)
    u8 pad31[7];                   // +0x31..+0x37
    u64 field38;                   // +0x38 (56)
    u64 field40;                   // +0x40 (64)
    u64 field48;                   // +0x48 (72)
    u64 field50;                   // +0x50 (80)
    u64 field58;                   // +0x58 (88)
    u64 field60;                   // +0x60 (96)
    u64 bucketCount;               // +0x68 (104)
    Db2LookupHashNode8_13* buckets;// +0x70 (112)
    u64 field78;                   // +0x78 (120)
    u64 field80;                   // +0x80 (128)
    u32 loadFactorBits;            // +0x88 (136)
    u32 pad8C;                     // +0x8C
};
static_assert(sizeof(Db2LookupHashMap144_13) == 144, "Db2LookupHashMap144_13 size");
static_assert(offsetof(Db2LookupHashMap144_13, bucketCount) == 104, "Db2LookupHashMap144_13::bucketCount");
static_assert(offsetof(Db2LookupHashMap144_13, loadFactorBits) == 136, "Db2LookupHashMap144_13::loadFactorBits");

static u32 ReadDb2Col0U32_13(Db2TableMeta13* (*getMeta)(), const u8* rec,
                             void (*findCommon)(const void*, Db2CommonFindRes13*, const u32*)) noexcept {
    Db2TableMeta13* meta = getMeta();
    Db2SectionInfo13* sec = meta->sectionInfo;
    if (sec) {
        u64 recAddr = reinterpret_cast<uintptr_t>(rec);
        u64 span = static_cast<u64>(static_cast<u32>(sec->recordCount * sec->recordStride));
        if (recAddr - sec->dataBase < span) {
            Db2ColumnDef13* col = getMeta()->cols;
            switch (col->storageType) {
            case 1: {
                u32 bitOff = col->bitOffsetOrDefault;
                u8 width = static_cast<u8>(col->bitWidth);
                u64 raw = 0;
                std::memcpy(&raw, rec + (static_cast<u64>(bitOff) >> 3), sizeof(raw));
                u64 val = (raw << (64u - width - (bitOff & 7u))) >> (64u - width);
                return static_cast<u32>(val);
            }
            case 2: {
                extern u64 db2_get_bitfield_64(void* metaPtr, const void* recPtr); // 0x140863740
                u32 key = static_cast<u32>(db2_get_bitfield_64(getMeta(), rec));
                Db2HashMapTable13* hm = getMeta()->commonMaps;
                Db2CommonFindRes13 res{};
                findCommon(hm, &res, &key);
                if (res.entry == hm->buckets + hm->bucketCount) {
                    return col->bitOffsetOrDefault;
                }
                return res.entry->value;
            }
            case 3: {
                u32 bitOff = col->bitOffsetOrDefault;
                u8 width = static_cast<u8>(col->bitWidth);
                u64 raw = 0;
                std::memcpy(&raw, rec + (static_cast<u64>(bitOff) >> 3), sizeof(raw));
                u32 idx = static_cast<u32>((raw << (64u - width - (bitOff & 7u))) >> (64u - width));
                return getMeta()->paletteTables[0][idx];
            }
            case 5: {
                u32 bitOff = col->bitOffsetOrDefault;
                i32 width = static_cast<i32>(col->bitWidth);
                u64 raw = 0;
                std::memcpy(&raw, rec + (static_cast<u64>(bitOff) >> 3), sizeof(raw));
                u64 unsignedVal = (raw << (64 - width - static_cast<i32>(bitOff & 7u))) >> (64 - static_cast<u8>(width));
                u32 signBit = 1u << (width - 1);
                return static_cast<u32>((signBit ^ static_cast<u32>(unsignedVal)) - signBit);
            }
            default:
                return 0u;
            }
        }
    }
    u32 byteOff = getMeta()->layout->fieldOffsets[0];
    u32 out = 0;
    std::memcpy(&out, rec + byteOff, sizeof(out));
    return out;
}

static u32 ReadDb2Col1InlineHashU32_13(Db2TableMeta13* (*getMeta)(), const u8* rec) noexcept {
    Db2TableMeta13* meta = getMeta();
    Db2SectionInfo13* sec = meta->sectionInfo;
    if (sec) {
        u64 recAddr = reinterpret_cast<uintptr_t>(rec);
        u64 span = static_cast<u64>(static_cast<u32>(sec->recordCount * sec->recordStride));
        if (recAddr - sec->dataBase < span) {
            Db2ColumnDef13* col = getMeta()->cols;
            switch (col->col1StorageType) {
            case 1: {
                u32 bitOff = col->col1BitOffOrDef;
                u8 width = static_cast<u8>(col->col1BitWidth);
                u64 raw = 0;
                std::memcpy(&raw, rec + (static_cast<u64>(bitOff) >> 3), sizeof(raw));
                u64 val = (raw << (64u - width - (bitOff & 7u))) >> (64u - width);
                return static_cast<u32>(val);
            }
            case 2: {
                extern u64 db2_get_bitfield_64(void* metaPtr, const void* recPtr); // 0x140863740
                u64 bf = static_cast<u64>(static_cast<std::int64_t>(static_cast<i32>(db2_get_bitfield_64(getMeta(), rec))));
                Db2HashMapTable13* hm = getMeta()->commonMaps;
                u64 count = hm->map1BucketCount;
                Db2HashMapEntry13* buckets = hm->map1Buckets;
                u64 h = 0xFF51AFD7ED558CCDULL * (bf ^ (bf >> 33));
                h = 0xC4CEB9FE1A85EC53ULL * (h ^ (h >> 33));
                u64 idx = (count - 1u) & (h ^ (h >> 33));
                u64 step = 0;
                Db2HashMapEntry13* entry = buckets + idx;
                if (entry->key == -2) {
                    entry = buckets + count;
                } else {
                    while ((hm->map1HasTombstones && entry->key == -3) || entry->key != static_cast<i32>(bf)) {
                        idx = (count - 1u) & (++step + idx);
                        entry = buckets + idx;
                        if (entry->key == -2) {
                            entry = buckets + count;
                            break;
                        }
                    }
                }
                if (entry == buckets + count) {
                    return col->col1BitOffOrDef;
                }
                return entry->value;
            }
            case 3: {
                u32 bitOff = col->col1BitOffOrDef;
                u8 width = static_cast<u8>(col->col1BitWidth);
                u64 raw = 0;
                std::memcpy(&raw, rec + (static_cast<u64>(bitOff) >> 3), sizeof(raw));
                u32 idx = static_cast<u32>((raw << (64u - width - (bitOff & 7u))) >> (64u - width));
                return getMeta()->paletteTables[3][idx];
            }
            case 5: {
                u32 bitOff = col->col1BitOffOrDef;
                i32 width = static_cast<i32>(col->col1BitWidth);
                u64 raw = 0;
                std::memcpy(&raw, rec + (static_cast<u64>(bitOff) >> 3), sizeof(raw));
                u64 unsignedVal = (raw << (64 - width - static_cast<i32>(bitOff & 7u))) >> (64 - static_cast<u8>(width));
                u32 signBit = 1u << (width - 1);
                return static_cast<u32>((signBit ^ static_cast<u32>(unsignedVal)) - signBit);
            }
            default:
                return 0u;
            }
        }
    }
    u32 byteOff = getMeta()->layout->fieldOffsets[1];
    u32 out = 0;
    std::memcpy(&out, rec + byteOff, sizeof(out));
    return out;
}

static Db2LookupHashMap144_13* CreateDb2LookupHashMapImpl13(void* vtbl) noexcept {
    extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
    u32 lookupHash = Fnv1aCstrDb2_13(kWowDb2LookupPath);
    auto* map = static_cast<Db2LookupHashMap144_13*>(
        sub_14020B0A0(144, 36, kWowDb2LookupPath, lookupHash, 1075, 0));
    map->flags30 &= ~1u;
    map->vtable = vtbl;
    map->field38 = 0;
    map->field40 = 0;
    map->field48 = 0;
    map->field50 = 0;
    map->field58 = 0;
    map->field60 = 0;
    map->bucketCount = 8;
    map->field78 = 0;
    map->field80 = 0;
    u32 dbcHash = Fnv1aCstrDb2_13(kDbcTypesPath);
    map->buckets = static_cast<Db2LookupHashNode8_13*>(
        sub_14020B0A0(64, 36, kDbcTypesPath, dbcHash, 251, 0));
    for (u64 i = 0; i < map->bucketCount; ++i) {
        if (&map->buckets[i]) {
            map->buckets[i].key = -2147483647;
        }
    }
    map->loadFactorBits = 1061158912u;
    return map;
}

extern "C" {
extern void* qword_142CF1E10;                                                                   // 0x142CF1E10
extern void* qword_142CF2C38;                                                                   // 0x142CF2C38
extern void* qword_142CD43B0;                                                                   // 0x142CD43B0
extern void* qword_142CD4448;                                                                   // 0x142CD4448
extern u32 dword_142C8F630;                                                                     // 0x142C8F630
extern u32 dword_142C8F634;                                                                     // 0x142C8F634
extern const u32 dword_1427DFCB0[64];                                                           // 0x1427DFCB0
extern void* qword_142D132D8;                                                                   // 0x142D132D8
extern void* qword_142CD3A00;                                                                   // 0x142CD3A00
extern void* qword_142D11D88;                                                                   // 0x142D11D88
extern void* qword_142D10F60;                                                                   // 0x142D10F60
extern void* qword_142D16350;                                                                   // 0x142D16350
extern void* qword_142CCA998;                                                                   // 0x142CCA998
extern void* qword_142CCED18;                                                                   // 0x142CCED18
extern void* qword_142CD4B70;                                                                   // 0x142CD4B70
extern void* qword_142CD4C08;                                                                   // 0x142CD4C08
extern void* off_142B8DF70;                                                                     // 0x142B8DF70
extern void* qword_142CCAB88;                                                                   // 0x142CCAB88
extern u32 dword_14316FA80;                                                                     // 0x14316FA80
extern Db2SoundTreeEntry72_13* qword_14316FA88;                                                 // 0x14316FA88
extern void* qword_14316FAA0;                                                                   // 0x14316FAA0
extern void* qword_14316FAA8;                                                                   // 0x14316FAA8
extern void* qword_14316FAB0;                                                                   // 0x14316FAB0
extern void* qword_14316FAB8;                                                                   // 0x14316FAB8
extern void* qword_142D180F8;                                                                   // 0x142D180F8
extern void* qword_142D15330;                                                                   // 0x142D15330
extern void* qword_142CE47E8;                                                                   // 0x142CE47E8
extern u32 dword_1431B7560[1600];                                                               // 0x1431B7560
extern void* qword_142CEA6D8;                                                                   // 0x142CEA6D8
extern void* qword_142CCD920;                                                                   // 0x142CCD920
extern void* qword_142CCD008;                                                                   // 0x142CCD008
extern void* off_14275E058;                                                                     // 0x14275E058
extern void* off_14275ED28;                                                                     // 0x14275ED28
extern void* off_14275ECE0;                                                                     // 0x14275ECE0
extern void* off_14275F880;                                                                     // 0x14275F880
extern const char aAuasyncsection[];                                                            // 0x142C15D08
extern const char aP6axw4db2table[];                                                            // 0x142C15E30
extern const char aAudb2recordcal[];                                                            // 0x142C15E60

void* WowClientDB2_get_record_1408644B0(void* db, u32 id, u64 a3, void* scratch);              // 0x1408638B0
Db2TableMeta13* sub_1407BA1A0();                                                                // 0x1407BA1A0
Db2TableMeta13* sub_1407BD6A0();                                                                // 0x1407BD6A0
Db2TableMeta13* sub_140740150();                                                                // 0x140740150
Db2TableMeta13* sub_1408443E0();                                                                // 0x1408443E0
Db2TableMeta13* sub_14083F4D0();                                                                // 0x14083F4D0
u64 db2_get_bitfield_64(void* metaPtr, const void* recPtr);                                     // 0x140863740
void sub_14022D8A0(const void* hm, Db2CommonFindRes13* out, const u32* key);                    // 0x14022D8A0
void sub_140700CF0(Db2RangeQueryBuf13* query, Db2RangeIter13* outIter);                         // 0x140700CF0
i32* sub_140238650(Db2RangeQueryBuf13* query, Db2RangeIter13* outIter);                         // 0x140238650
double sub_14020B190(void* ptr, const char* file, u64 line);                                    // 0x14020B190
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);        // 0x14020B0A0
std::int16_t db2_get_u16_1417f1b40(const void* rec);                                            // 0x1417F0F40
float db2_get_flt_1417f2820(const void* rec);                                                   // 0x1417F1C20
float sub_1417F3370(u32 level, u32 a2, u32 a3, u32 a4);                                         // 0x1417F3370
u8 db2_get_u8_1417f1980(const void* rec);                                                       // 0x1417F0D80
void sub_1417F23B0(void* calcLog, i32 modType, i32 param, float coeff, float factor, float rate); // 0x1417F23B0

void* sub_141268AF0(u32 a1, u32 a2, const u64* a3, u64 a4);                                     // 0x141268AF0
void* sub_141484770(const u64* guid, u64 mask, const char* file, u64 line);                     // 0x141484770
u32 sub_14110C2E0();                                                                            // 0x14110C2E0
u32 sub_1410F1500(u32 spellId, void* unitObj);                                                  // 0x1410F1500
u32 sub_142377530(u32 a1, u32 a2);                                                              // 0x142377530
u8 db2_get_gu8_140740b80(const void* rec);                                                      // 0x14073FF80
const u64* sub_141268770();                                                                     // 0x141268770
u32 db2_w5_cu32_14110dea0(const void* rec);                                                     // 0x14110D2A0
u8 sub_1413D8BA0(void* unitObj, u32 auraId, u64 flags);                                         // 0x1413D8BA0
u16 db2_w5_cu16b_14110d170(const void* rec);                                                    // 0x14110C570
u32 db2_w5_cu32_14110dcb0(const void* rec);                                                     // 0x14110D0B0
u16 db2_w4_c8u16_14110cf80(const void* rec);                                                    // 0x14110C380
u8 sub_1412D8830(void* unitObj, u64 a2, u16 condId);                                            // 0x1412D8830
float db2_get_flt_14110e2a0(const void* rec);                                                   // 0x14110D6A0
u32 db2_get_u32_14110d930(const void* rec);                                                     // 0x14110CD30

u8 sub_1413E9D90(void* areaTrigger, u64 a2, u64 a3, u64 a4);                                    // 0x1413E9D90
void* sub_141484700(const u64* guid, u32 flag, const char* file, u64 line);                     // 0x141484700
void cfg2_141321810(void* areaTrigger);                                                         // 0x141320C10
u32 sub_14110E370(u32 spellId, u32 visualId, const u64* guid, u32* inOutVisualId);              // 0x14110E370
void* sub_14110C320(void* outObj, u64 sceneA, u64 sceneB, const u64* guid, u32 spellId,
                    u32 visualId, void* cb);                                                    // 0x14110C320
void sub_141320850();                                                                           // 0x141320850
const u32* sub_14110E890(void* scratch, void* obj);                                             // 0x14110E890
void sub_14050E470(u32* dst, const u32* src);                                                   // 0x14050E470
void sub_141A4FF00(void* modelObj, u32 flag);                                                   // 0x141A4FF00
void* sub_1410F1760(u32 visId, void* unitObj, i32* outKey);                                     // 0x1410F1760
u8 sub_1410F0810(const u64* guid, const u64* zeroGuid, void* info);                             // 0x1410F0810
u8 pb_isinit_142376190(const void* rec);                                                        // 0x142375590
u32 db2_w5_cu32_1410b72f0(const void* rec);                                                     // 0x1410B66F0
u8 sub_1410F0930(const u64* guid, const u64* zeroGuid, void* rec);                              // 0x1410F0930
void sub_1413241B0(void* areaTrigger, const void* rec);                                         // 0x1413241B0

u8 sub_1412BC800(void* unitObj, const void* condRec, i32* outErr);                              // 0x1412BC800
u32 db2_get_u32_1412b1940(const void* rec);                                                     // 0x1412B0D40

u16 db2_w5_cu16b_14022f4e0(const void* rec);                                                    // 0x14022E8E0
u32 db2_get_m2u32_140230b50(const void* rec);                                                   // 0x14022FF50
u16 db2_w5_cu16b_14022bcb0(const void* rec);                                                    // 0x14022B0B0
u16 db2_w5_cu16b_14022f6f0(const void* rec);                                                    // 0x14022EAF0
void sub_140213490(const char* fmt, i32 mapId);                                                 // 0x140213490

u8* sub_140709910(u32 raceId);                                                                  // 0x140709910
u32 db2_w5_cu32_1405ce4d0(const void* rec);                                                     // 0x1405CD8D0
void sub_141A570D0(void* modelObj, u32 startIdx, u32 endIdx, u32 enabled);                      // 0x141A570D0
i32 db2_get_u32_1405cdbb0(const void* rec);                                                     // 0x1405CCFB0
u8 db2_get_u8_1405c75b0(const void* rec);                                                       // 0x1405C69B0
u8 db2_get_u8_1405c65f0(const void* rec);                                                       // 0x1405C59F0
u32 db2_w5_cu32_1405ccd20(const void* rec);                                                     // 0x1405CC120
u32 db2_get_u32_140248df0(const void* rec);                                                     // 0x1402481F0
void sub_141A56A00(void* modelObj);                                                             // 0x141A56A00

u32 sub_14134A2B0(i32 unitType, u32 fieldId);                                                   // 0x14134A2B0
i32 sub_140863810(void* db, u32 key);                                                           // 0x140863810
void sub_1402AE9E0(void* listPtr, i32 count);                                                   // 0x1402AE9E0
void sub_141369E00(void* listPtr, i32 count);                                                   // 0x141369E00
u32 db2_get_u32_141351420(const void* rec);                                                     // 0x141350820
void* sub_1406F2250(void* desc, const u32* idPtr, u64 sceneHandle, void* cb, void* ctx, u64 a6); // 0x1406F2250
void sub_141363820();                                                                           // 0x141363820
void cfg23_1413576f0(void* mgr, const void* rec, void* res);                                    // 0x1413576F0

u32 db2_get_gu32_140717610(const void* rec);                                                    // 0x140716A10
u16 db2_get_u16_140230230(const void* rec);                                                     // 0x14022F630
void sub_141424A90(const void* rec, u16 param, Db2IndexedPoint20_13* outPt);                    // 0x141424A90
u8 db2_get_u8_141423e00(const void* rec);                                                       // 0x141423200

u8 db2_upg_141536110(const void* rec);                                                          // 0x141535510
void sub_141541400(void* busHandle);                                                            // 0x141541400
void sub_141524220(void* audioHandle);                                                          // 0x141524220

u16 db2_w5_cu16b_141606410(const void* rec);                                                    // 0x141605810
u32 db2_get_u32_1417cc510(const void* rec);                                                     // 0x1417CB910
std::int16_t db2_get_u16_1412aee10(const void* rec);                                            // 0x1412AE210

i32 db2_w5_cu32_1423811b0(const void* rec);                                                     // 0x1423805B0
u32 db2_w5_cu32_14162d080(const void* rec);                                                     // 0x14162C480
u8 sub_14162BC80(const void* rec);                                                              // 0x14162BC80

u32 db2_w5_cu32_1405ccb10(const void* rec);                                                     // 0x1405CBF10
i32 db2_get_u32_1405c8250(const void* rec);                                                     // 0x1405C7650
u8* sub_1405C4DC0(void* mapPtr, const u32* keyPtr);                                             // 0x1405C4DC0

void dbc_vec_flatmap40_dtor_140860C40(void* ptr);                                               // 0x140860040
void dbc_vec_flatmap40_dtor_140860BB0(void* ptr);                                               // 0x14085FFB0
void dbc_vec_inner_18_00_dtor_140860A00(void* ptr);                                             // 0x14085FE00
void sub_14085FF20(void* ptr);                                                                  // 0x14085FF20
void bnet_ht_dtor_140860780(void* ptr);                                                         // 0x14085FB80
void sub_14085FAF0(void* ptr);                                                                  // 0x14085FAF0
void cfgrt_140860970(void* ptr);                                                                // 0x14085FD70
void cfgrt_140860a90(void* ptr);                                                                // 0x14085FE90
} // extern "C"

} // namespace

// 0x1417F3870 (2544B) - Calculate effective spell procs-per-minute rate applying DB2 modifiers
u32 Db2CalculateSpellProcsPerMinute(u32 ppmId, const Db2ProcsPerMinuteStats13* stats, void* calcLog, float* outRate) {
    u32 scratch = 0;
    auto* rec = static_cast<const u8*>(WowClientDB2_get_record_1408644B0(&qword_142CF1E10, ppmId, 0, &scratch));
    *outRate = 0.0f;
    if (!rec) {
        return 28u;
    }

    u32 rawBits = ReadDb2Col0U32_13(sub_1407BA1A0, rec, sub_14022D8A0);
    float baseRate = 0.0f;
    std::memcpy(&baseRate, &rawBits, sizeof(baseRate));
    *outRate = baseRate;
    if (baseRate == 0.0f) {
        return 31u;
    }
    if (calcLog) {
        static_cast<Db2PpmCalcLog13*>(calcLog)->baseRate = baseRate;
    }

    Db2RangeQueryBuf13 query{};
    query.curIdx = -1;
    query.searchKey = static_cast<i32>(ppmId);
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = qword_142CF2C38;
    query.matchKey = static_cast<i32>(ppmId);

    Db2RangeIter13 iter{};
    sub_140700CF0(&query, &iter);

    Db2RangeQueryBuf13 endSentinel{};
    endSentinel.curIdx = -1;
    endSentinel.searchKey = -1;
    endSentinel.heapPtr = endSentinel.inlineBuf;
    endSentinel.count = 0;
    endSentinel.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    endSentinel.indexObj = nullptr;
    endSentinel.matchKey = -1;

    if (iter.curIdx != -1) {
        using GetFn = const u8* (*)(Db2IterVtblObj13*, i32*);
        using NextFn = void (*)(Db2IterVtblObj13*, i32*);
        while (true) {
            auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
            const u8* modRec = getFn(iter.iterObj, &iter.curIdx);
            std::int8_t modKind = static_cast<std::int8_t>(ReadDb2Col0U32_13(sub_1407BD6A0, modRec, sub_14022D8A0));

            bool logCommon = false;
            float factorVal = 0.0f;
            float newRate = *outRate;

            switch (modKind) {
            case 1: {
                std::int16_t param = db2_get_u16_1417f1b40(modRec);
                switch (param) {
                case 1: factorVal = (1.0f / stats->hasteFactorA) - 1.0f; break;
                case 2: factorVal = (1.0f / stats->hasteFactorB) - 1.0f; break;
                case 3: factorVal = (1.0f / stats->hasteFactorC) - 1.0f; break;
                case 4: factorVal = (1.0f / stats->hasteFactorD) - 1.0f; break;
                case 5: {
                    float minH = std::fminf(std::fminf(std::fminf(stats->hasteFactorB, stats->hasteFactorA),
                                                       stats->hasteFactorC),
                                            stats->hasteFactorD);
                    factorVal = (1.0f / minH) - 1.0f;
                    break;
                }
                default:
                    factorVal = 0.0f;
                    break;
                }
                float coeff = db2_get_flt_1417f2820(modRec);
                newRate = ((coeff * factorVal) + 1.0f) * (*outRate);
                *outRate = newRate;
                logCommon = (calcLog != nullptr);
                break;
            }
            case 2: {
                std::int16_t param = db2_get_u16_1417f1b40(modRec);
                switch (param) {
                case 1: factorVal = stats->critPctA * 0.01f; break;
                case 2: factorVal = stats->critPctB * 0.01f; break;
                case 3: factorVal = stats->critPctC * 0.01f; break;
                case 4:
                    factorVal = std::fmaxf(std::fmaxf(stats->critPctB, stats->critPctA), stats->critPctC) * 0.01f;
                    break;
                default:
                    factorVal = 0.0f;
                    break;
                }
                float coeff = db2_get_flt_1417f2820(modRec);
                newRate = ((coeff * factorVal) + 1.0f) * (*outRate);
                *outRate = newRate;
                logCommon = (calcLog != nullptr);
                break;
            }
            case 3: {
                i32 mask = db2_get_u16_1417f1b40(modRec);
                u8 bit = static_cast<u8>(stats->classMaskIdx - 1u);
                if ((mask & (1 << (bit & 31))) != 0) {
                    float coeff = db2_get_flt_1417f2820(modRec);
                    newRate = (coeff + 1.0f) * (*outRate);
                    *outRate = newRate;
                }
                if (calcLog) {
                    factorVal = static_cast<float>(static_cast<i32>(stats->classMaskIdx));
                    logCommon = true;
                }
                break;
            }
            case 4: {
                if (db2_get_u16_1417f1b40(modRec) == stats->specId) {
                    float coeff = db2_get_flt_1417f2820(modRec);
                    newRate = (coeff + 1.0f) * (*outRate);
                    *outRate = newRate;
                }
                if (calcLog) {
                    factorVal = static_cast<float>(stats->specId);
                    logCommon = true;
                }
                break;
            }
            case 5: {
                i32 mask = db2_get_u16_1417f1b40(modRec);
                u8 bit = static_cast<u8>(stats->raceMaskIdx - 1u);
                if ((mask & (1 << (bit & 31))) != 0) {
                    float coeff = db2_get_flt_1417f2820(modRec);
                    newRate = (coeff + 1.0f) * (*outRate);
                    *outRate = newRate;
                }
                if (calcLog) {
                    factorVal = static_cast<float>(static_cast<i32>(stats->raceMaskIdx));
                    logCommon = true;
                }
                break;
            }
            case 6: {
                float ratio = 0.0f;
                std::int16_t baseLvl = db2_get_u16_1417f1b40(modRec);
                if (static_cast<float>(baseLvl) > 0.0f && stats->itemLevel > 0 && baseLvl != stats->itemLevel) {
                    float baseScale = sub_1417F3370(static_cast<u32>(static_cast<i32>(baseLvl)),
                                                    stats->scaleArgA, stats->scaleArgB, stats->scaleArgC);
                    float itemScale = sub_1417F3370(static_cast<u32>(stats->itemLevel),
                                                    stats->scaleArgA, stats->scaleArgB, stats->scaleArgC);
                    if (std::fabs(baseScale) >= 0.00000023841858 &&
                        std::fabs(itemScale) >= 0.00000023841858 &&
                        std::fabs(baseScale - itemScale) >= 0.00000023841858) {
                        ratio = itemScale / baseScale;
                        float coeff = db2_get_flt_1417f2820(modRec);
                        *outRate = ((coeff * (ratio - 1.0f)) + 1.0f) * (*outRate);
                    }
                }
                if (calcLog) {
                    float curRate = *outRate;
                    float coeff = db2_get_flt_1417f2820(modRec);
                    i32 param = db2_get_u16_1417f1b40(modRec);
                    u8 typeByte = db2_get_u8_1417f1980(modRec);
                    sub_1417F23B0(calcLog, typeByte, param, coeff, ratio, curRate);
                }
                break;
            }
            case 7: {
                if (stats->flag38) {
                    float coeff = db2_get_flt_1417f2820(modRec);
                    newRate = (coeff + 1.0f) * (*outRate);
                    *outRate = newRate;
                    if (calcLog) {
                        factorVal = static_cast<float>(stats->flag38);
                        logCommon = true;
                    }
                }
                break;
            }
            case 8: {
                const u32* cur = stats->auraIdList;
                const u32* end = cur + stats->auraIdCount;
                while (cur != end) {
                    if (*cur == static_cast<u32>(static_cast<i32>(db2_get_u16_1417f1b40(modRec)))) {
                        float coeff = db2_get_flt_1417f2820(modRec);
                        newRate = (coeff + 1.0f) * (*outRate);
                        *outRate = newRate;
                        if (calcLog) {
                            factorVal = static_cast<float>(static_cast<i32>(*cur));
                            logCommon = true;
                        }
                        break;
                    }
                    ++cur;
                }
                break;
            }
            default:
                break;
            }

            if (logCommon) {
                float coeff = db2_get_flt_1417f2820(modRec);
                i32 param = db2_get_u16_1417f1b40(modRec);
                u8 typeByte = db2_get_u8_1417f1980(modRec);
                sub_1417F23B0(calcLog, typeByte, param, coeff, factorVal, newRate);
            }

            if (*outRate <= 0.0f) {
                *outRate = 0.0f;
                break;
            }
            auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
            nextFn(iter.iterObj, &iter.curIdx);
            if (iter.curIdx == endSentinel.curIdx) {
                break;
            }
        }
        if (endSentinel.capFlags >= 0) {
            sub_14020B190(endSentinel.heapPtr, kDbcTypesPath, 255);
            endSentinel.heapPtr = nullptr;
        }
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, 255);
        iter.heapPtr = nullptr;
    }
    if (query.capFlags >= 0) {
        sub_14020B190(query.heapPtr, kDbcTypesPath, 255);
    }
    return (*outRate <= 0.0f) ? 32u : 0u;
}

// 0x14110EE40 (1894B) - Select best conditional spell visual record using weighted reservoir sampling
u32 Db2SelectSpellConditionalVisual(u32 spellVisualId, u32 spellId, const u64* casterGuid, u8 allowPlayerCheck) {
    const u8* chosenRec = nullptr;
    u32 totalWeight = 0;
    void* casterUnit = sub_141268AF0(spellVisualId, spellId, casterGuid, allowPlayerCheck);
    void* unitObj = sub_141484770(casterGuid, 8, kSpellCondVisPath, 332);
    u32 mode = sub_14110C2E0();
    u32 resolvedVisual = sub_1410F1500(spellId, unitObj);
    u32 targetBucket = sub_142377530(resolvedVisual, mode);

    u32 scratch = 0;
    auto* baseRec = static_cast<const u8*>(WowClientDB2_get_record_1408644B0(&qword_142CD43B0, spellVisualId, 0, &scratch));

    Db2RangeQueryBuf13 query{};
    query.curIdx = -1;
    query.searchKey = static_cast<i32>(resolvedVisual);
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = qword_142CD4448;
    query.matchKey = static_cast<i32>(resolvedVisual);

    Db2RangeIter13 iter{};
    sub_140700CF0(&query, &iter);

    Db2RangeQueryBuf13 endSentinel{};
    endSentinel.curIdx = -1;
    endSentinel.searchKey = -1;
    endSentinel.heapPtr = endSentinel.inlineBuf;
    endSentinel.count = 0;
    endSentinel.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    endSentinel.indexObj = nullptr;
    endSentinel.matchKey = -1;

    if (iter.curIdx != -1) {
        using GetFn = const u8* (*)(Db2IterVtblObj13*, i32*);
        using NextFn = void (*)(Db2IterVtblObj13*, i32*);
        while (true) {
            auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
            const u8* cand = getFn(iter.iterObj, &iter.curIdx);

            bool consider = false;
            if (!chosenRec || db2_get_gu8_140740b80(chosenRec) <= db2_get_gu8_140740b80(cand)) {
                u8 recBucket = static_cast<u8>(ReadDb2Col1InlineHashU32_13(sub_140740150, cand));
                if (recBucket == targetBucket) {
                    consider = true;
                }
            }

            if (consider) {
                bool condOk = true;
                bool usedPlayerBranch = false;
                if (allowPlayerCheck) {
                    const u64* playerGuid = sub_141268770();
                    if (playerGuid[0] == casterGuid[0] && playerGuid[1] == casterGuid[1]) {
                        usedPlayerBranch = true;
                        u32 reqAura = db2_w5_cu32_14110dea0(cand);
                        if (reqAura != 0) {
                            if (!casterUnit || !sub_1413D8BA0(casterUnit, reqAura, 0)) {
                                condOk = false;
                            }
                        }
                    }
                }
                if (!usedPlayerBranch) {
                    bool hasAuraFilter = db2_w5_cu32_14110dea0(cand) != 0;
                    bool auraMatched = baseRec && (db2_w5_cu32_14110dea0(cand) == db2_w5_cu32_14110dea0(baseRec));
                    bool hasSpecFilter = db2_w5_cu16b_14110d170(cand) != 0;
                    bool specMatched = baseRec && (db2_w5_cu16b_14110d170(cand) == db2_w5_cu16b_14110d170(baseRec));
                    if (hasAuraFilter) {
                        condOk = auraMatched;
                    }
                    if (hasSpecFilter && !specMatched) {
                        condOk = false;
                    }
                }

                bool extraAuraOk = true;
                u32 extraAura = db2_w5_cu32_14110dcb0(cand);
                if (extraAura != 0) {
                    if (!casterUnit || !sub_1413D8BA0(casterUnit, extraAura, 0)) {
                        extraAuraOk = false;
                    }
                }
                bool passedAll = condOk && extraAuraOk;
                u16 playerCond = db2_w4_c8u16_14110cf80(cand);
                if (playerCond != 0) {
                    if (!casterUnit || !sub_1412D8830(casterUnit, 0, playerCond)) {
                        passedAll = false;
                    }
                }

                if (passedAll) {
                    if (db2_get_u32_14110d930(cand) == spellVisualId) {
                        chosenRec = cand;
                        break;
                    }
                    if (chosenRec && db2_get_gu8_140740b80(chosenRec) < db2_get_gu8_140740b80(cand)) {
                        totalWeight = 0;
                    }
                    i32 weight = static_cast<i32>(db2_get_flt_14110e2a0(cand) * 1000.0f);
                    totalWeight += static_cast<u32>(weight);
                    if (totalWeight != 0) {
                        u32 state = dword_142C8F634;
                        u8 b3 = static_cast<u8>(state >> 24);
                        u8 b2 = static_cast<u8>((state >> 16) & 0xFFu);
                        u8 b1 = static_cast<u8>((state >> 8) & 0xFFu);
                        u8 b0 = static_cast<u8>(state & 0xFFu);
                        i32 i3 = b3 + (b3 >= 4u ? -4 : 184);
                        i32 i2 = b2 + (b2 >= 12u ? -12 : 200);
                        i32 i1 = b1 + (b1 >= 24u ? -24 : 212);
                        i32 i0 = b0 + (b0 >= 28u ? -28 : 216);
                        const auto* tblBytes = reinterpret_cast<const u8*>(dword_1427DFCB0);
                        u32 w0 = 0, w1 = 0, w2 = 0, w3 = 0;
                        std::memcpy(&w0, tblBytes + i0, 4);
                        std::memcpy(&w1, tblBytes + i1, 4);
                        std::memcpy(&w2, tblBytes + i2, 4);
                        std::memcpy(&w3, tblBytes + i3, 4);
                        dword_142C8F634 = static_cast<u32>(i0) |
                            ((static_cast<u32>(i1) | ((static_cast<u32>(i2) | (static_cast<u32>(i3) << 8)) << 8)) << 8);
                        dword_142C8F630 += w0 ^ _rotl(w3, 1) ^ _rotl(w1, 3) ^ _rotl(w2, 2);
                        if (((static_cast<u64>(totalWeight) * static_cast<u64>(dword_142C8F630)) >> 32) <
                            static_cast<u32>(weight)) {
                            chosenRec = cand;
                        }
                    }
                }
            }

            auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
            nextFn(iter.iterObj, &iter.curIdx);
            if (iter.curIdx == endSentinel.curIdx) {
                break;
            }
        }
        if (endSentinel.capFlags >= 0) {
            sub_14020B190(endSentinel.heapPtr, kDbcTypesPath, 255);
            endSentinel.heapPtr = nullptr;
        }
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, 255);
        iter.heapPtr = nullptr;
    }
    if (query.capFlags >= 0) {
        sub_14020B190(query.heapPtr, kDbcTypesPath, 255);
        query.heapPtr = nullptr;
    }
    return chosenRec ? db2_get_u32_14110d930(chosenRec) : 0u;
}

// 0x1413233E0 (1699B) - Update area trigger spell visuals and enumerate matching kit records
double Db2UpdateAreaTriggerSpellVisuals(void* areaTrigger, u64 arg2, u64 arg3, u64 arg4) {
    auto* at = static_cast<Db2AreaTriggerObj13*>(areaTrigger);
    u64 ownerGuid[2] = { at->core->guidLo, at->core->guidHi };
    u8 flag = sub_1413E9D90(areaTrigger, arg2, arg3, arg4);
    void* casterUnit = sub_141484700(ownerGuid, flag, kAreaTriggerPath, 947);
    cfg2_141321810(areaTrigger);

    u32 visId = at->visualId;
    u64 tmpGuid[2] = { at->core->guidLo, at->core->guidHi };
    u32 resolvedId = sub_14110E370(at->core->spellId, visId, tmpGuid, &visId);

    tmpGuid[0] = at->core->guidLo;
    tmpGuid[1] = at->core->guidHi;
    u8 tempObj[80]{};
    void* built = sub_14110C320(tempObj, at->sceneHandle, at->sceneHandle, tmpGuid,
                                at->core->spellId, visId, reinterpret_cast<void*>(sub_141320850));
    u64 scratchA = 0;
    const u32* srcLambda = sub_14110E890(&scratchA, built);
    sub_14050E470(&at->lambdaState, srcLambda);
    at->visualId = visId;

    if (at->visual) {
        using GetModelFn = void* (*)(Db2AreaTriggerVtbl13*);
        auto getModel = reinterpret_cast<GetModelFn>(at->visual->vtable[8]);
        void* modelObj = getModel(at->visual);
        if (modelObj) {
            sub_141A4FF00(modelObj, (at->flags89D >> 1) & 1u);
        }
    }

    i32 kitListKey = 0;
    void* visualInfo = sub_1410F1760(resolvedId, casterUnit, &kitListKey);
    u64 zeroGuid[2] = { 0, 0 };
    if (!sub_1410F0810(ownerGuid, zeroGuid, visualInfo)) {
        double ret = 0.0;
        std::memcpy(&ret, &tmpGuid[0], sizeof(ret));
        return ret;
    }

    Db2RangeQueryBuf13 query{};
    query.curIdx = -1;
    query.searchKey = kitListKey;
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = qword_142D132D8;
    query.matchKey = kitListKey;

    Db2RangeIter13 iter{};
    sub_140238650(&query, &iter);

    Db2RangeQueryBuf13 endSentinel{};
    endSentinel.curIdx = -1;
    endSentinel.searchKey = -1;
    endSentinel.heapPtr = endSentinel.inlineBuf;
    endSentinel.count = 0;
    endSentinel.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    endSentinel.indexObj = nullptr;
    endSentinel.matchKey = -1;

    double result = 0.0;
    if (iter.curIdx != -1) {
        using GetFn = const u8* (*)(Db2IterVtblObj13*, i32*);
        using NextFn = void (*)(Db2IterVtblObj13*, i32*);
        do {
            auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
            const u8* rec = getFn(iter.iterObj, &iter.curIdx);

            bool matched = false;
            u32 col0 = ReadDb2Col0U32_13(sub_1408443E0, rec, sub_14022D8A0);
            if (col0 == 9u) {
                u32 col1 = ReadDb2Col1InlineHashU32_13(sub_1408443E0, rec);
                if (col1 == 13u) {
                    matched = true;
                }
            }
            if (matched || pb_isinit_142376190(rec)) {
                u32 kitId = db2_w5_cu32_1410b72f0(rec);
                void* kitRec = WowClientDB2_get_record_1408644B0(&qword_142CD3A00, kitId, 0, &scratchA);
                u64 zeroPair[2] = { 0, 0 };
                if (sub_1410F0930(ownerGuid, zeroPair, kitRec)) {
                    sub_1413241B0(areaTrigger, rec);
                }
            }
            auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
            nextFn(iter.iterObj, &iter.curIdx);
        } while (iter.curIdx != endSentinel.curIdx);

        if (endSentinel.capFlags >= 0) {
            result = sub_14020B190(endSentinel.heapPtr, kDbcTypesPath, 255);
            endSentinel.heapPtr = nullptr;
        }
    }

    if (iter.capFlags >= 0) {
        result = sub_14020B190(iter.heapPtr, kDbcTypesPath, 255);
        iter.heapPtr = nullptr;
    }
    if (query.capFlags >= 0) {
        result = sub_14020B190(query.heapPtr, kDbcTypesPath, 255);
    }
    return result;
}

// 0x1412BC3D0 (1064B) - Evaluate linked unit spell condition list records
bool Db2CheckUnitSpellConditionList(void* unitObj, i32 listId, i32* outError, u32* outMatchedId) {
    if (outMatchedId) {
        *outMatchedId = 0;
    }
    if (!listId) {
        return true;
    }

    i32 errCode = 81;
    Db2RangeQueryBuf13 query{};
    query.curIdx = -1;
    query.searchKey = listId;
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = qword_142D11D88;
    query.matchKey = listId;

    Db2RangeIter13 iter{};
    sub_140238650(&query, &iter);

    if (iter.curIdx != -1) {
        using GetFn = const u8* (*)(Db2IterVtblObj13*, i32*);
        using NextFn = void (*)(Db2IterVtblObj13*, i32*);
        i32 evalErr = 81;
        while (true) {
            auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
            const u8* linkRec = getFn(iter.iterObj, &iter.curIdx);
            u16 condId = static_cast<u16>(ReadDb2Col1InlineHashU32_13(sub_14083F4D0, linkRec));

            u32 scratch = 0;
            void* condRec = WowClientDB2_get_record_1408644B0(&qword_142D10F60, condId, 0, &scratch);
            if (condRec && sub_1412BC800(unitObj, condRec, &evalErr)) {
                if (outMatchedId) {
                    *outMatchedId = db2_get_u32_1412b1940(condRec);
                }
                break;
            }
            auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
            nextFn(iter.iterObj, &iter.curIdx);
            if (iter.curIdx == -1) {
                break;
            }
        }
        errCode = evalErr;
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, 255);
        iter.heapPtr = nullptr;
    }
    if (query.capFlags >= 0) {
        sub_14020B190(query.heapPtr, kDbcTypesPath, 255);
    }
    if (outError) {
        *outError = errCode;
    }
    return errCode == 0;
}

// 0x140231460 (831B) - Resolve loading screen ID for map coordinates with parent map fallback
u32 Db2GetLoadingScreenForMap(const Db2MapLoadingQuery13* query) {
    u32 scratch = 0;
    auto* mapRec = static_cast<const u8*>(
        WowClientDB2_get_record_1408644B0(&qword_142D16350, static_cast<u32>(query->mapId), 0, &scratch));
    if (!mapRec) {
        sub_140213490("GetLoadingScreenForMap failed, No MapRec (%d)", query->mapId);
        return 0u;
    }

    const u8* mapData = mapRec + 24;
    u32 screenId = static_cast<u32>(static_cast<i32>(static_cast<std::int16_t>(db2_w5_cu16b_14022f4e0(mapData))));

    Db2RangeQueryBuf13 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = query->mapId;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CCA998;
    qbuf.matchKey = query->mapId;

    Db2RangeIter13 iter{};
    sub_140238650(&qbuf, &iter);

    if (iter.curIdx != -1) {
        using GetFn = const Db2MapRectRec13* (*)(Db2IterVtblObj13*, i32*);
        using NextFn = void (*)(Db2IterVtblObj13*, i32*);
        while (true) {
            auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
            const Db2MapRectRec13* rect = getFn(iter.iterObj, &iter.curIdx);
            bool zeroBounds = (std::fabs(rect->minX * rect->minX + rect->minY * rect->minY) < 0.00000023841858 &&
                               std::fabs(rect->maxX * rect->maxX + rect->maxY * rect->maxY) < 0.00000023841858);
            bool insideBounds = (query->hasPosition != 0 &&
                                 query->posX >= rect->minX && query->posX <= rect->maxX &&
                                 query->posY >= rect->minY && query->posY <= rect->maxY);
            if (zeroBounds || insideBounds) {
                screenId = db2_get_m2u32_140230b50(rect->payload10);
                break;
            }
            auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
            nextFn(iter.iterObj, &iter.curIdx);
            if (iter.curIdx == -1) {
                break;
            }
        }
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, 255);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, 255);
    }

    if (screenId != 0) {
        return screenId;
    }

    u16 parentA = db2_w5_cu16b_14022bcb0(mapData);
    if ((parentA & 0x8000u) == 0) {
        Db2MapLoadingQuery13 nextQ{};
        nextQ.hasPosition = query->hasPosition;
        if (nextQ.hasPosition) {
            nextQ.posX = query->posX;
            nextQ.posY = query->posY;
            nextQ.posZ = query->posZ;
        }
        nextQ.mapId = static_cast<std::int16_t>(parentA);
        return Db2GetLoadingScreenForMap(&nextQ);
    }

    u16 parentB = db2_w5_cu16b_14022f6f0(mapData);
    if ((parentB & 0x8000u) == 0) {
        Db2MapLoadingQuery13 nextQ{};
        nextQ.hasPosition = query->hasPosition;
        if (nextQ.hasPosition) {
            nextQ.posX = query->posX;
            nextQ.posY = query->posY;
            nextQ.posZ = query->posZ;
        }
        nextQ.mapId = static_cast<std::int16_t>(parentB);
        return Db2GetLoadingScreenForMap(&nextQ);
    }

    return 0u;
}

// 0x1405D1D50 (619B) - Apply character model geoset sections from DB2 range query
void Db2ApplyGeosetSectionsForModel(void* modelObj, void* displayRec, const u32* raceKeyPtr) {
    if (!modelObj || !displayRec) {
        return;
    }
    const u8* raceData = sub_140709910(*raceKeyPtr) + 24;
    if (db2_w5_cu32_1405ce4d0(raceData) != 0) {
        sub_141A570D0(modelObj, 1, 899, 0);
        i32 displayKey = db2_get_u32_1405cdbb0(displayRec);

        Db2RangeQueryBuf13 qbuf{};
        qbuf.curIdx = -1;
        qbuf.searchKey = displayKey;
        qbuf.heapPtr = qbuf.inlineBuf;
        qbuf.count = 0;
        qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        qbuf.indexObj = qword_142CCED18;
        qbuf.matchKey = displayKey;

        Db2RangeIter13 iter{};
        sub_140238650(&qbuf, &iter);

        using GetFn = const u8* (*)(Db2IterVtblObj13*, i32*);
        using NextFn = void (*)(Db2IterVtblObj13*, i32*);
        while (iter.curIdx != -1) {
            auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
            const u8* geoRec = getFn(iter.iterObj, &iter.curIdx);
            u32 baseGroup = 100u * (static_cast<u32>(db2_get_u8_1405c75b0(geoRec)) + 1u);
            sub_141A570D0(modelObj, baseGroup, baseGroup + 99u, 0);
            u32 varIdx = db2_get_u8_1405c65f0(geoRec);
            sub_141A570D0(modelObj, baseGroup + varIdx, baseGroup + varIdx, 1);
            auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
            nextFn(iter.iterObj, &iter.curIdx);
        }

        if (iter.capFlags >= 0) {
            sub_14020B190(iter.heapPtr, kDbcTypesPath, 255);
            iter.heapPtr = nullptr;
        }
        if (qbuf.capFlags >= 0) {
            sub_14020B190(qbuf.heapPtr, kDbcTypesPath, 255);
        }
        sub_141A56A00(modelObj);
        return;
    }

    if (db2_w5_cu32_1405ccd20(displayRec) == 0 && (db2_get_u32_140248df0(raceData) & 4u) == 0) {
        sub_141A56A00(modelObj);
    }
}

// 0x141361670 (607B) - Load unit aura visual group entries via DB2 index
double Db2LoadUnitAuraVisualGroups(void* auraVisualMgr) {
    auto* mgr = static_cast<Db2UnitAuraVisualMgr13*>(auraVisualMgr);
    Db2UnitObj13* unit = mgr->unit;
    u32 slotIdx = sub_14134A2B0(unit->core->unitTypeByte, 217u);
    u32 groupId = (unit->slotTable && slotIdx < 35u) ? unit->slotTable->slots[slotIdx] : 0u;
    mgr->groupId = groupId;

    i32 count = sub_140863810(&qword_142CD4B70, groupId);
    double result = 0.0;
    if (mgr->groupId != 0 && count > 0) {
        sub_1402AE9E0(mgr->listA, count);
        sub_141369E00(mgr->listB, count);

        Db2RangeQueryBuf13 qbuf{};
        qbuf.curIdx = -1;
        qbuf.searchKey = static_cast<i32>(mgr->groupId);
        qbuf.heapPtr = qbuf.inlineBuf;
        qbuf.count = 0;
        qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        qbuf.indexObj = qword_142CD4C08;
        qbuf.matchKey = static_cast<i32>(mgr->groupId);

        Db2RangeIter13 iter{};
        sub_140238650(&qbuf, &iter);

        using GetFn = const u8* (*)(Db2IterVtblObj13*, i32*);
        using NextFn = void (*)(Db2IterVtblObj13*, i32*);
        while (iter.curIdx != -1) {
            auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
            const u8* rec = getFn(iter.iterObj, &iter.curIdx);
            u32 entryKey = db2_get_u32_141351420(rec + 12);
            void* visualObj = sub_1406F2250(&off_142B8DF70, &entryKey, mgr->unit->sceneHandle,
                                            reinterpret_cast<void*>(sub_141363820), mgr, 0);
            if (visualObj) {
                cfg23_1413576f0(mgr, rec, visualObj);
            }
            auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
            nextFn(iter.iterObj, &iter.curIdx);
        }

        if (iter.capFlags >= 0) {
            result = sub_14020B190(iter.heapPtr, kDbcTypesPath, 255);
            iter.heapPtr = nullptr;
        }
        if (qbuf.capFlags >= 0) {
            result = sub_14020B190(qbuf.heapPtr, kDbcTypesPath, 255);
        }
    }
    return result;
}

// 0x141422EC0 (599B) - Collect contiguous indexed 20-byte point records from DB2 range query
u32 Db2CollectIndexedPoints20(i32 groupId, Db2IndexedPoint20_13* outPoints, u32 maxPoints) {
    u32 collected = 0;
    i32 maxIdx = 0;

    Db2RangeQueryBuf13 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = groupId;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CCAB88;
    qbuf.matchKey = groupId;

    Db2RangeIter13 iter{};
    sub_140238650(&qbuf, &iter);

    using GetFn = const u8* (*)(Db2IterVtblObj13*, i32*);
    using NextFn = void (*)(Db2IterVtblObj13*, i32*);
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        const u8* rec = getFn(iter.iterObj, &iter.curIdx);
        u32 idx = db2_get_gu32_140717610(rec + 12);
        if (idx < maxPoints) {
            Db2IndexedPoint20_13* slot = &outPoints[static_cast<i32>(idx)];
            u16 param = db2_get_u16_140230230(rec + 12);
            sub_141424A90(rec, param, slot);
            u32 flagVal = db2_get_u8_141423e00(rec + 12);
            ++collected;
            outPoints[static_cast<i32>(db2_get_gu32_140717610(rec + 12))].flag10 = flagVal;
            i32 curIdx = static_cast<i32>(db2_get_gu32_140717610(rec + 12));
            if (curIdx > maxIdx) {
                maxIdx = curIdx;
            }
        }
        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, 255);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, 255);
    }
    return (collected == static_cast<u32>(maxIdx + 1)) ? collected : 0u;
}

// 0x141538840 (595B) - Recursively destroy sound bus tree node and its DB2 children
void Db2DestroySoundTreeNodeRecursive(std::int8_t nodeIdx) {
    if (dword_14316FA80 <= static_cast<u32>(static_cast<i32>(nodeIdx))) {
        return;
    }
    Db2SoundTreeEntry72_13* entry = &qword_14316FA88[nodeIdx];
    i32 parentKey = entry->parentKey;

    Db2RangeQueryBuf13 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = parentKey;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142D180F8;
    qbuf.matchKey = parentKey;

    Db2RangeIter13 iter{};
    sub_140700CF0(&qbuf, &iter);

    using GetFn = const u8* (*)(Db2IterVtblObj13*, i32*);
    using NextFn = void (*)(Db2IterVtblObj13*, i32*);
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        const u8* childRec = getFn(iter.iterObj, &iter.curIdx);
        u8 childIdx = db2_upg_141536110(childRec);
        Db2DestroySoundTreeNodeRecursive(static_cast<std::int8_t>(childIdx));
        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, 255);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, 255);
    }

    Db2SoundTreeEntry72_13* curEntry = &qword_14316FA88[nodeIdx];
    switch (curEntry->busKind) {
    case 2:
        sub_141541400(qword_14316FAA0);
        qword_14316FAA0 = nullptr;
        break;
    case 31:
        sub_141541400(qword_14316FAB8);
        qword_14316FAB8 = nullptr;
        break;
    case 67:
        sub_141541400(qword_14316FAA8);
        qword_14316FAA8 = nullptr;
        break;
    case 78:
        sub_141541400(qword_14316FAB0);
        qword_14316FAB0 = nullptr;
        break;
    default:
        break;
    }

    if (curEntry->audioHandle) {
        sub_141524220(curEntry->audioHandle);
        curEntry->audioHandle = nullptr;
    }
}

// 0x1417CDD20 (549B) - Follow linked DB2 record and sum stat table slots
u32 Db2LookupLinkedRecordStatSum(u32 recId) {
    u32 scratch = 0;
    auto* rec = static_cast<const u8*>(WowClientDB2_get_record_1408644B0(&qword_142D15330, recId, 0, &scratch));
    if (!rec) {
        return 0u;
    }

    const u8* lastChild = nullptr;
    i32 linkKey = static_cast<i32>(db2_w5_cu16b_141606410(rec + 40));

    Db2RangeQueryBuf13 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = linkKey;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CE47E8;
    qbuf.matchKey = linkKey;

    Db2RangeIter13 iter{};
    sub_140700CF0(&qbuf, &iter);

    using GetFn = const u8* (*)(Db2IterVtblObj13*, i32*);
    using NextFn = void (*)(Db2IterVtblObj13*, i32*);
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        lastChild = getFn(iter.iterObj, &iter.curIdx);
        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, 255);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, 255);
        qbuf.heapPtr = nullptr;
    }

    if (!lastChild) {
        return 0u;
    }

    u32 targetId = db2_get_u32_1417cc510(lastChild);
    auto* targetRec = static_cast<const u8*>(WowClientDB2_get_record_1408644B0(&qword_142D15330, targetId, 0, &scratch));
    if (targetRec) {
        std::int16_t slotIdx = db2_get_u16_1412aee10(targetRec + 40);
        if (static_cast<u32>(static_cast<i32>(slotIdx)) <= 0x18Fu) {
            return dword_1431B7560[4 * slotIdx + 2] + dword_1431B7560[4 * slotIdx + 1];
        }
    }
    return 0u;
}

// 0x142380BD0 (519B) - Select highest priority linked DB2 record identifier
u32 Db2SelectHighestPriorityLinkedId(const void* parentRec) {
    const u8* bestRec = nullptr;
    i32 bestPrio = -1;
    i32 key = db2_w5_cu32_1423811b0(static_cast<const u8*>(parentRec) + 12);

    Db2RangeQueryBuf13 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = key;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CEA6D8;
    qbuf.matchKey = key;

    Db2RangeIter13 iter{};
    sub_140700CF0(&qbuf, &iter);

    using GetFn = const u8* (*)(Db2IterVtblObj13*, i32*);
    using NextFn = void (*)(Db2IterVtblObj13*, i32*);
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        const u8* rec = getFn(iter.iterObj, &iter.curIdx);
        if (db2_w5_cu32_14162d080(rec + 8) != 0 && static_cast<i32>(sub_14162BC80(rec + 8)) > bestPrio) {
            bestRec = rec;
            bestPrio = static_cast<i32>(sub_14162BC80(rec + 8));
        }
        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, 255);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, 255);
        qbuf.heapPtr = nullptr;
    }
    return bestRec ? db2_w5_cu32_14162d080(bestRec + 8) : 0u;
}

// 0x1405E7D60 (403B) - Update appearance override mismatch flag from DB2 link
double Db2UpdateAppearanceOverrideFlag(void* ownerObj, u32 itemAppearanceId, i32 expectedVal) {
    u32 keyCopy = itemAppearanceId;
    u32 scratch = 0;
    auto* rec = static_cast<const u8*>(WowClientDB2_get_record_1408644B0(&qword_142CCD920, itemAppearanceId, 0, &scratch));
    double result = 0.0;
    if (rec && db2_w5_cu32_1405ccb10(rec + 4) == 1u) {
        Db2RangeQueryBuf13 qbuf{};
        qbuf.curIdx = -1;
        qbuf.searchKey = static_cast<i32>(itemAppearanceId);
        qbuf.heapPtr = qbuf.inlineBuf;
        qbuf.count = 0;
        qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        qbuf.indexObj = qword_142CCD008;
        qbuf.matchKey = static_cast<i32>(itemAppearanceId);

        Db2RangeIter13 iter{};
        i32* firstIdxPtr = sub_140238650(&qbuf, &iter);
        i32 foundIdx = *firstIdxPtr;
        if (iter.capFlags >= 0) {
            result = sub_14020B190(iter.heapPtr, kDbcTypesPath, 255);
        }
        if (foundIdx != -1) {
            using GetFn = const u8* (*)(void*, Db2RangeQueryBuf13*);
            auto* idxVtbl = static_cast<Db2IterVtblObj13*>(qbuf.indexObj);
            auto getFn = reinterpret_cast<GetFn>(idxVtbl->vtable[5]);
            const u8* linkedRec = getFn(qbuf.indexObj, &qbuf);
            i32 actualVal = db2_get_u32_1405c8250(linkedRec + 4);
            auto* owner = static_cast<Db2AppearanceOwner13*>(ownerObj);
            *sub_1405C4DC0(owner->overrideMap, &keyCopy) = static_cast<u8>(actualVal != expectedVal);
        }
        if (qbuf.capFlags >= 0) {
            result = sub_14020B190(qbuf.heapPtr, kDbcTypesPath, 255);
        }
    }
    return result;
}

// 0x1408600F0 (319B) - Destructor for WowClientDB2_Base freeing index tables and callback buffers
void WowClientDb2BaseDtor(void* db2Obj) {
    auto* obj = static_cast<WowClientDb2BaseObj13*>(db2Obj);
    obj->vtable = off_14275E058;
    if (obj->asyncVecCap >= 0) {
        sub_14020B190(obj->asyncVecPtr, aAuasyncsection, 4294967290ULL);
        obj->asyncVecPtr = nullptr;
    }
    dbc_vec_flatmap40_dtor_140860C40(obj->map160);
    dbc_vec_flatmap40_dtor_140860BB0(obj->map148);
    dbc_vec_inner_18_00_dtor_140860A00(obj->sub108);
    sub_14085FF20(obj->subF0);
    bnet_ht_dtor_140860780(obj->htD0);
    if (obj->evtVecCap >= 0) {
        sub_14020B190(obj->evtVecPtr, aP6axw4db2table, 4294967290ULL);
        obj->evtVecPtr = nullptr;
    }
    if (obj->cbVecCap >= 0) {
        sub_14020B190(obj->cbVecPtr, aAudb2recordcal, 4294967290ULL);
        obj->cbVecPtr = nullptr;
    }
    sub_14085FAF0(obj->sub78);
    cfgrt_140860970(obj->sub58);
    if (obj->vec1Cap >= 0) {
        sub_14020B190(obj->vec1Ptr, kDbcTypesPath, 255);
        obj->vec1Ptr = nullptr;
    }
    cfgrt_140860a90(obj->sub28);
    if (obj->vec0Cap >= 0) {
        sub_14020B190(obj->vec0Ptr, kDbcTypesPath, 255);
        obj->vec0Ptr = nullptr;
    }
}

// 0x14086B2B0 (304B) - Move-assign small vector of u32 values with inline-buffer copy fallback
u64 Db2MoveAssignU32SmallVec(Db2SmallVecBase12* dst, Db2SmallVecBase12* src) {
    if (src->capAndInline < 0) {
        dst->count = 0;
        u64 srcCount = src->count;
        auto* srcData = static_cast<u32*>(src->data);
        auto* srcEnd = srcData + srcCount;
        u64 dstCap = static_cast<u64>(dst->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
        u64 result = dstCap;
        if (srcCount > dstCap || dst->capAndInline >= 0) {
            u32 hash = Fnv1aCstrDb2_13(kDbcTypesPath);
            dst->data = sub_14020B0A0(4 * static_cast<i32>(srcCount), 36, kDbcTypesPath, hash, 251, 0);
            result = srcCount & 0x7FFFFFFFFFFFFFFFULL;
            dst->capAndInline = static_cast<std::int64_t>(result);
        }
        auto* out = static_cast<u32*>(dst->data);
        while (srcData != srcEnd) {
            result = *srcData++;
            *out++ = static_cast<u32>(result);
        }
        dst->count = srcCount;
        return result;
    }

    dst->capAndInline = static_cast<std::int64_t>(static_cast<u64>(src->capAndInline) & 0x7FFFFFFFFFFFFFFFULL);
    dst->data = src->data;
    dst->count = src->count;
    src->capAndInline = static_cast<std::int64_t>(static_cast<u64>(src->capAndInline) & 0x8000000000000000ULL);
    src->data = nullptr;
    src->count = 0;
    return 0x8000000000000000ULL;
}

// 0x1406FFD10 (304B) - Copy-construct DB2 range query inline buffer with heap overflow allocation
void* Db2CopyConstructRangeQueryBuf(void* dstBuf, const void* srcBuf) {
    auto* dst = static_cast<Db2RangeQueryBuf13*>(dstBuf);
    const auto* src = static_cast<const Db2RangeQueryBuf13*>(srcBuf);
    dst->curIdx = src->curIdx;
    dst->searchKey = src->searchKey;
    dst->count = 0;
    dst->capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    dst->heapPtr = dst->inlineBuf;

    auto* srcElems = reinterpret_cast<const u64*>(src->heapPtr);
    u64 elemCount = src->count;
    if (elemCount != 0) {
        if (elemCount > 0x400u) {
            u32 hash = Fnv1aCstrDb2_13(kDbcTypesPath);
            dst->heapPtr = static_cast<char*>(
                sub_14020B0A0(8 * static_cast<i32>(elemCount), 36, kDbcTypesPath, hash, 251, 0));
            dst->capFlags = static_cast<std::int64_t>(elemCount & 0x7FFFFFFFFFFFFFFFULL);
        }
        auto* dstElems = reinterpret_cast<u64*>(dst->heapPtr);
        for (u64 i = 0; i < elemCount; ++i) {
            dstElems[i] = srcElems[i];
        }
        dst->count = elemCount;
    }

    dst->indexObj = src->indexObj;
    dst->matchKey = src->matchKey;
    return dst;
}

// 0x140874F20 (302B) - Allocate and initialize DB2 lookup hash map variant A
void* Db2LookupHashMapCreateA() {
    return CreateDb2LookupHashMapImpl13(&off_14275ED28);
}

// 0x140874DF0 (302B) - Allocate and initialize DB2 lookup hash map variant B
void* Db2LookupHashMapCreateB() {
    return CreateDb2LookupHashMapImpl13(&off_14275ECE0);
}

// 0x140874CC0 (302B) - Allocate and initialize DB2 lookup hash map variant C
void* Db2LookupHashMapCreateC() {
    return CreateDb2LookupHashMapImpl13(&off_14275F880);
}

} // namespace wow
