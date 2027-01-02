#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

static constexpr const char* kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

static u32 Fnv1aCstrDb2_14(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct Db2RangeQueryBuf14 {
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
static_assert(offsetof(Db2RangeQueryBuf14, indexObj) == 8224, "Db2RangeQueryBuf14::indexObj");

struct Db2IterVtblObj14 {
    void** vtable;                 // +0x00 (+40 = get, +56 = next)
};

struct Db2RangeIter14 {
    i32 curIdx;                    // +0x00
    u32 pad04;                     // +0x04
    void* heapPtr;                 // +0x08
    u64 count;                     // +0x10
    std::int64_t capFlags;         // +0x18
    char inlineBuf[8192];          // +0x20..+0x201F
    Db2IterVtblObj14* iterObj;     // +0x2020 (8224)
};
static_assert(offsetof(Db2RangeIter14, iterObj) == 8224, "Db2RangeIter14::iterObj");

struct Db2SectionInfo14 {
    u64 pad00;                     // +0x00
    u64 dataBase;                  // +0x08
    u8 pad10[32];                  // +0x10..+0x2F
    u32 recordCount;               // +0x30 (48)
    u32 pad34[3];                  // +0x34..+0x3F
    u32 recordStride;              // +0x40 (64)
};
static_assert(offsetof(Db2SectionInfo14, recordCount) == 48, "Db2SectionInfo14::recordCount");
static_assert(offsetof(Db2SectionInfo14, recordStride) == 64, "Db2SectionInfo14::recordStride");

struct Db2MetaLayout14 {
    u8 pad00[32];                  // +0x00..+0x1F
    u32* fieldOffsets;             // +0x20 (32)
};

struct Db2ColEntry24_14 {
    u32 field00;                   // +0x00
    u32 pad04;                     // +0x04
    u32 storageType;               // +0x08
    u32 bitOffsetOrDefault;        // +0x0C
    u32 bitWidth;                  // +0x10
    u32 pad14;                     // +0x14
};
static_assert(sizeof(Db2ColEntry24_14) == 24, "Db2ColEntry24_14 size");

struct Db2PaletteSlot24_14 {
    u32* values;                   // +0x00
    u64 count;                     // +0x08
    u64 cap;                       // +0x10
};
static_assert(sizeof(Db2PaletteSlot24_14) == 24, "Db2PaletteSlot24_14 size");

struct Db2HashMapEntry14 {
    i32 key;                       // +0x00
    u32 value;                     // +0x04
};
static_assert(sizeof(Db2HashMapEntry14) == 8, "Db2HashMapEntry14 size");

struct Db2CommonMap40_14 {
    u64 bucketCount;               // +0x00
    Db2HashMapEntry14* buckets;    // +0x08
    u64 pad10;                     // +0x10
    u64 hasTombstones;             // +0x18
    u64 pad20;                     // +0x20
};
static_assert(sizeof(Db2CommonMap40_14) == 40, "Db2CommonMap40_14 size");

struct Db2TableMeta14 {
    u64 pad00;                     // +0x00
    Db2MetaLayout14* layout;       // +0x08
    Db2ColEntry24_14* cols;        // +0x10 (16)
    u64 pad18[2];                  // +0x18..+0x27
    Db2PaletteSlot24_14* palettes; // +0x28 (40)
    u64 pad30[5];                  // +0x30..+0x57
    Db2CommonMap40_14* commonMaps; // +0x58 (88)
    u8 pad60[224];                 // +0x60..+0x13F
    Db2SectionInfo14* sectionInfo; // +0x140 (320)
};
static_assert(offsetof(Db2TableMeta14, palettes) == 40, "Db2TableMeta14::palettes");
static_assert(offsetof(Db2TableMeta14, commonMaps) == 88, "Db2TableMeta14::commonMaps");
static_assert(offsetof(Db2TableMeta14, sectionInfo) == 320, "Db2TableMeta14::sectionInfo");

struct Db2CharAppearance14 {
    i32 raceId;                    // +0x00
    u8 sexId;                      // +0x04
    u8 pad05[3];                   // +0x05..+0x07
    i32 classOrFlags;              // +0x08
    u8 pad0C[24];                  // +0x0C..+0x23
    u32 modelId;                   // +0x24 (36)
};
static_assert(offsetof(Db2CharAppearance14, modelId) == 36, "Db2CharAppearance14::modelId");

struct Db2ChainedHashNode16_14 {
    Db2ChainedHashNode16_14* next; // +0x00
    i32 key;                       // +0x08
    u32 pad0C;                     // +0x0C
};
static_assert(sizeof(Db2ChainedHashNode16_14) == 16, "Db2ChainedHashNode16_14 size");

struct Db2ScenarioLinkRec14 {
    u8 pad00[28];                  // +0x00..+0x1B
    u32 refId;                     // +0x1C (28)
    u8 pad20[24];                  // +0x20..+0x37
    u16 hashKey;                   // +0x38 (56)
};
static_assert(offsetof(Db2ScenarioLinkRec14, refId) == 28, "Db2ScenarioLinkRec14::refId");
static_assert(offsetof(Db2ScenarioLinkRec14, hashKey) == 56, "Db2ScenarioLinkRec14::hashKey");

struct Db2UiMapStrRec14 {
    i32 nameOffset;                // +0x00
    u8 payload[4];                 // +0x04
};

struct Db2WidgetTableObj14 {
    u8 pad00[152];                 // +0x00..+0x97
    void* rangeIndex;              // +0x98 (152)
};

struct Db2WidgetSmallVec14 {
    const void** data;             // +0x00
    u64 count;                     // +0x08
    std::int64_t capFlags;         // +0x10
    const void* inlineBuf[100];    // +0x18
};

struct Db2CharCustomSlot64_14 {
    u8 stateData[12];              // +0x00..+0x0B
    u32 val0C;                     // +0x0C (v10 - 2)
    u32 val10;                     // +0x10 (v10 - 1)
    u32 val14;                     // +0x14 (v10[0])
    u32 val18;                     // +0x18 (v10[1])
    u32 val1C;                     // +0x1C (v10[2])
    u8 bytes20[4];                 // +0x20..+0x23 (v10 + 12)
    u8 pad24[28];                  // +0x24..+0x3F
};
static_assert(sizeof(Db2CharCustomSlot64_14) == 64, "Db2CharCustomSlot64_14 size");

struct Db2CharCustomBundle14 {
    u32 optionId;                  // +0x00
    u32 slotCount;                 // +0x04
    Db2CharCustomSlot64_14 slots[1]; // +0x08
};
static_assert(offsetof(Db2CharCustomBundle14, slots) == 8, "Db2CharCustomBundle14::slots");

struct Db2SpellVisualEventRec14 {
    i32 effectType;                // +0x00
    u32 effectId;                  // +0x04
};

struct Db2LocalU32Vec32_14 {
    u32* data;                     // +0x00
    u64 count;                     // +0x08
    std::int64_t capFlags;         // +0x10
    u32 inlineBuf[32];             // +0x18
};

struct Db2SceneSoundCtx14 {
    u32 pad00[3];                  // +0x00..+0x0B
    u32 soundHandles[50];          // +0x0C (12)
    u8 padD4[8];                   // +0xD4..+0xDB
    i32 groupKey;                  // +0xDC (220)
    u8 requireFlag;                // +0xE0 (224)
};
static_assert(offsetof(Db2SceneSoundCtx14, groupKey) == 220, "Db2SceneSoundCtx14::groupKey");
static_assert(offsetof(Db2SceneSoundCtx14, requireFlag) == 224, "Db2SceneSoundCtx14::requireFlag");

struct Db2SoundPlayParams14 {
    u8 soundCat;                   // +0x00
    u8 pad01[183];                 // +0x01..+0xB7
    u64 ownerGuid[2];              // +0xB8 (184)
    u8 padC8[48];                  // +0xC8..+0xF7
    i32 kitParam;                  // +0xF8 (248)
    u8 padFC[72];                  // +0xFC..+0x143
    i32 playFlags;                 // +0x144 (324)
    u8 pad148[13];                 // +0x148..+0x154
    u8 activeFlag;                 // +0x155 (341)
    u8 pad156[26];                 // +0x156..+0x16F
};
static_assert(offsetof(Db2SoundPlayParams14, ownerGuid) == 184, "Db2SoundPlayParams14::ownerGuid");
static_assert(offsetof(Db2SoundPlayParams14, kitParam) == 248, "Db2SoundPlayParams14::kitParam");
static_assert(offsetof(Db2SoundPlayParams14, playFlags) == 324, "Db2SoundPlayParams14::playFlags");
static_assert(offsetof(Db2SoundPlayParams14, activeFlag) == 341, "Db2SoundPlayParams14::activeFlag");

struct Db2PlayerGuidWrap14 {
    u64 pad00[2];                  // +0x00..+0x0F
    const u64* guidPtr;            // +0x10 (16)
};

struct Db2SkillEntry8_14 {
    u32 skillId;                   // +0x00
    u8 rankVal;                    // +0x04
    u8 pad05[3];                   // +0x05..+0x07
};
static_assert(sizeof(Db2SkillEntry8_14) == 8, "Db2SkillEntry8_14 size");

struct Db2SkillContainerVtbl14 {
    void** vtable;                 // +0x00 (+16 = count)
};

struct Db2PlayerSkillBlock14 {
    u8 pad00[64];                  // +0x00..+0x3F
    Db2SkillContainerVtbl14 listObj; // +0x40 (64)
    u8 pad48[16];                  // +0x48..+0x57
    Db2SkillEntry8_14* entries;    // +0x58 (88)
};
static_assert(offsetof(Db2PlayerSkillBlock14, listObj) == 64, "Db2PlayerSkillBlock14::listObj");
static_assert(offsetof(Db2PlayerSkillBlock14, entries) == 88, "Db2PlayerSkillBlock14::entries");

struct Db2PlayerObj14 {
    u8 pad00[400];                 // +0x00..+0x18F
    Db2PlayerSkillBlock14* skills; // +0x190 (400)
};

struct Db2OwnerKey424_14 {
    u8 pad00[424];                 // +0x00..+0x1A7
    i32 searchKey;                 // +0x1A8 (424)
};

struct Db2SmallVecHdr8_14 {
    i32 field00;                   // +0x00
    i32 field04;                   // +0x04
    u64* data;                     // +0x08
    u64 count;                     // +0x10
    std::int64_t capFlags;         // +0x18
    u64 inlineBuf[1024];           // +0x20
};

static u32 ReadDb2ColInlineHashU32_14(Db2TableMeta14* (*getMeta)(), const u8* rec, u32 colIdx) noexcept {
    extern u64 db2_get_bitfield_64(void* metaPtr, const void* recPtr); // 0x140863740
    Db2TableMeta14* meta = getMeta();
    Db2SectionInfo14* sec = meta->sectionInfo;
    if (sec) {
        u64 recAddr = reinterpret_cast<uintptr_t>(rec);
        u64 span = static_cast<u64>(static_cast<u32>(sec->recordCount * sec->recordStride));
        if (recAddr - sec->dataBase < span) {
            const Db2ColEntry24_14& col = getMeta()->cols[colIdx];
            switch (col.storageType) {
            case 1: {
                u32 bitOff = col.bitOffsetOrDefault;
                u8 width = static_cast<u8>(col.bitWidth);
                u64 raw = 0;
                std::memcpy(&raw, rec + (static_cast<u64>(bitOff) >> 3), sizeof(raw));
                return static_cast<u32>((raw << (64u - width - (bitOff & 7u))) >> (64u - width));
            }
            case 2: {
                u64 bf = static_cast<u64>(static_cast<std::int64_t>(static_cast<i32>(db2_get_bitfield_64(getMeta(), rec))));
                const Db2CommonMap40_14& hm = getMeta()->commonMaps[colIdx];
                u64 count = hm.bucketCount;
                Db2HashMapEntry14* buckets = hm.buckets;
                u64 h = 0xFF51AFD7ED558CCDULL * (bf ^ (bf >> 33));
                h = 0xC4CEB9FE1A85EC53ULL * (h ^ (h >> 33));
                u64 idx = (count - 1u) & (h ^ (h >> 33));
                u64 step = 0;
                Db2HashMapEntry14* entry = buckets + idx;
                if (entry->key == -2) {
                    entry = buckets + count;
                } else {
                    while ((hm.hasTombstones && entry->key == -3) || entry->key != static_cast<i32>(bf)) {
                        idx = (count - 1u) & (++step + idx);
                        entry = buckets + idx;
                        if (entry->key == -2) {
                            entry = buckets + count;
                            break;
                        }
                    }
                }
                return (entry == buckets + count) ? col.bitOffsetOrDefault : entry->value;
            }
            case 3: {
                u32 bitOff = col.bitOffsetOrDefault;
                u8 width = static_cast<u8>(col.bitWidth);
                u64 raw = 0;
                std::memcpy(&raw, rec + (static_cast<u64>(bitOff) >> 3), sizeof(raw));
                u32 idx = static_cast<u32>((raw << (64u - width - (bitOff & 7u))) >> (64u - width));
                return getMeta()->palettes[colIdx].values[idx];
            }
            case 5: {
                u32 bitOff = col.bitOffsetOrDefault;
                i32 width = static_cast<i32>(col.bitWidth);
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
    u32 byteOff = getMeta()->layout->fieldOffsets[colIdx];
    u32 out = 0;
    std::memcpy(&out, rec + byteOff, sizeof(out));
    return out;
}

static Db2SmallVecBase12* CollectUiWidgetSourcesImpl14(Db2SmallVecBase12* outVec, i32 widgetId,
                                                       const void* tableObj, const char* typeTag) noexcept {
    extern i32* sub_140238650(Db2RangeQueryBuf14* query, Db2RangeIter14* outIter);                  // 0x140238650
    extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
    extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

    auto* vec = reinterpret_cast<Db2WidgetSmallVec14*>(outVec);
    vec->data = vec->inlineBuf;
    vec->count = 0;
    vec->capFlags = static_cast<std::int64_t>(0x8000000000000064ULL);

    Db2RangeQueryBuf14 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = widgetId;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = static_cast<const Db2WidgetTableObj14*>(tableObj)->rangeIndex;
    qbuf.matchKey = widgetId;

    Db2RangeIter14 iter{};
    sub_140238650(&qbuf, &iter);

    using GetFn = const void* (*)(Db2IterVtblObj14*, i32*);
    using NextFn = void (*)(Db2IterVtblObj14*, i32*);
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        const void* recPtr = getFn(iter.iterObj, &iter.curIdx);

        u64 cap = static_cast<u64>(vec->capFlags) & 0x7FFFFFFFFFFFFFFFULL;
        if (vec->count == cap && cap + 1u >= cap) {
            u64 half = (static_cast<u64>(vec->capFlags) >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            u64 grow = (cap + half >= cap + 1u) ? half : 1u;
            u64 newCap = cap + grow;
            vec->capFlags = static_cast<std::int64_t>((static_cast<u64>(vec->capFlags) & 0x8000000000000000ULL) |
                                                      (newCap & 0x7FFFFFFFFFFFFFFFULL));
            u32 hash = Fnv1aCstrDb2_14(typeTag);
            auto* newBuf = static_cast<const void**>(
                sub_14020B0A0(8 * static_cast<i32>(newCap), 11, typeTag, hash, -6, 0));
            for (u64 i = 0; i < vec->count; ++i) {
                newBuf[i] = vec->data[i];
            }
            if (vec->capFlags >= 0) {
                sub_14020B190(vec->data, typeTag, -6, 0);
            }
            vec->data = newBuf;
            vec->capFlags = static_cast<std::int64_t>(static_cast<u64>(vec->capFlags) & 0x7FFFFFFFFFFFFFFFULL);
        }
        vec->data[vec->count++] = recPtr;

        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    return outVec;
}

extern "C" {
extern void* qword_142CED748;                                                                   // 0x142CED748
extern void* qword_142D07E60;                                                                   // 0x142D07E60
extern void* qword_142D0D350;                                                                   // 0x142D0D350
extern void* qword_142CFDF80;                                                                   // 0x142CFDF80
extern u8 unk_142BBC440[64];                                                                    // 0x142BBC440
extern const char aI_3[];                                                                       // 0x142BE6768
extern void* qword_142CCF4D8;                                                                   // 0x142CCF4D8
extern u64 qword_142BB9AB0;                                                                     // 0x142BB9AB0
extern Db2ChainedHashNode16_14** qword_142BB9AB8;                                               // 0x142BB9AB8
extern std::int64_t qword_142BB9AC0;                                                            // 0x142BB9AC0
extern float dword_142BB9AC8;                                                                   // 0x142BB9AC8
extern void* qword_142D0FC98;                                                                   // 0x142D0FC98
extern void* qword_142CCA330;                                                                   // 0x142CCA330
extern const char aAuChainedHashN_73[];                                                         // 0x142BF1FB0
extern void* qword_142CF6D80;                                                                   // 0x142CF6D80
extern void* qword_142CF6E18;                                                                   // 0x142CF6E18
extern const char Buf[];                                                                        // 0x1425E1A15
extern const char aAuuimapdetails[];                                                            // 0x142C21BB8
extern void* qword_142CFB720;                                                                   // 0x142CFB720
extern void* qword_142D01468;                                                                   // 0x142D01468
extern void* qword_142CCAF68;                                                                   // 0x142CCAF68
extern void* qword_142CCD9B8;                                                                   // 0x142CCD9B8
extern const char asc_142BE7068[];                                                              // 0x142BE7068
extern void* qword_142D01658;                                                                   // 0x142D01658
extern const char aAuuimapgroupme[];                                                            // 0x142C21B88
extern const char aPebvuiwidgetst[];                                                            // 0x142C34A20
extern const char aPebvuiwidgetda[];                                                            // 0x142C34A58
extern const char aPebvuiwidgetco[];                                                            // 0x142C349E8
extern void* qword_142CCD008;                                                                   // 0x142CCD008
extern void* qword_142CD3A00;                                                                   // 0x142CD3A00
extern void* qword_142CD3E78;                                                                   // 0x142CD3E78
extern void* qword_142CD3240;                                                                   // 0x142CD3240
extern void* qword_142D04C00;                                                                   // 0x142D04C00
extern void* qword_142CD3810;                                                                   // 0x142CD3810
extern void* qword_142CD26A0;                                                                   // 0x142CD26A0
extern void* qword_142CE4FA8;                                                                   // 0x142CE4FA8
extern u32 dword_142BACF84;                                                                     // 0x142BACF84
extern void* qword_142CDD310;                                                                   // 0x142CDD310
extern void* qword_142CDD3A8;                                                                   // 0x142CDD3A8
extern void* qword_142CD1910;                                                                   // 0x142CD1910
extern void* qword_142CD19A8;                                                                   // 0x142CD19A8
extern void* qword_142CDC048;                                                                   // 0x142CDC048

void* WowClientDB2_get_record_1408644B0(void* db, u32 id, u64 a3, void* scratch);              // 0x1408638B0
Db2TableMeta14* sub_1407A70E0();                                                                // 0x1407A70E0
Db2TableMeta14* sub_14072A0B0();                                                                // 0x14072A0B0
Db2TableMeta14* sub_1407F8F20();                                                                // 0x1407F8F20
Db2TableMeta14* sub_1407181E0();                                                                // 0x1407181E0
u64 db2_get_bitfield_64(void* metaPtr, const void* recPtr);                                     // 0x140863740
i32* sub_140238650(Db2RangeQueryBuf14* query, Db2RangeIter14* outIter);                         // 0x140238650
void sub_140700CF0(Db2RangeQueryBuf14* query, Db2RangeIter14* outIter);                         // 0x140700CF0
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);        // 0x14020B0A0
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags);     // 0x14020B190

u32 db2_w5_cu32_1418302d0(const void* rec);                                                     // 0x14182F6D0
u32 sub_141830290(const void* rec);                                                             // 0x141830290
u32 db2_get_u32_14182fbb0(const void* rec);                                                     // 0x14182EFB0
u32 sub_1416C58D0(u32 id);                                                                      // 0x1416C58D0
void* sub_1418329B0(u32 id);                                                                    // 0x1418329B0
u32 db2_get_m2u32_141830110(const void* rec);                                                   // 0x14182F510
u32* HMM_14084EF80_get(void* map, const u32* key);                                              // 0x14084E380
u32 sub_14182ED20(const void* rec, u64 idx);                                                    // 0x14182ED20

std::int8_t db2_get_u8_1405c5b10(const void* rec);                                              // 0x1405C4F10
u8 db2_get_ru8_1405c3fb0(const void* rec);                                                      // 0x1405C33B0
std::int8_t db2_get_u8_1405c60a0(const void* rec);                                              // 0x1405C54A0
const u8* sub_1405FFC30(i32 raceId, u8 sexId);                                                  // 0x1405FFC30
u32 db2_get_m2u32_1405ca430(const void* rec);                                                   // 0x1405C9830
i32 db2_get_u32_1405cd9f0(const void* rec);                                                     // 0x1405CCDF0
void sub_1406016D0(void* state, u32 optId, u32 choiceId);                                       // 0x1406016D0

i32 sub_141483EB0();                                                                            // 0x141483EB0
u16 db2_w5_cu16b_1413d5f60(const void* rec);                                                    // 0x1413D5360
void sub_142491770(u16 key, void* hashSet);                                                     // 0x142491770
void sub_140709290(void* hashSet, u64 newCap);                                                  // 0x140709290
u64 sub_1410486D0();                                                                            // 0x1410486D0

u32 db2_get_u32_14165d1b0(const void* rec);                                                     // 0x14165C5B0
u32 db2_w5_cu32_14165c7d0(const void* rec);                                                     // 0x14165BBD0
u32 db2_get_m2u32_14165d8f0(const void* rec);                                                   // 0x14165CCF0

void* sub_141268AF0();                                                                          // 0x141268AF0
u32 db2_get_u32_141782af0(const void* rec);                                                     // 0x141781EF0
u8 sub_1413D8BA0(void* unit, u32 auraId, u64 flags);                                            // 0x1413D8BA0
u8 db2_get_ru8_14177f7a0(const void* rec);                                                      // 0x14177EBA0

i32 sub_14165F7F0();                                                                            // 0x14165F7F0
void sub_1408A9200(u32 poiId);                                                                  // 0x1408A9200

u32 sub_1405C79F0(const void* rec);                                                             // 0x1405C79F0
u8 sub_140600BB0(const void* state, u32 optId, u32 filterFlags);                                // 0x140600BB0
u32 db2_get_m2u32_14179d470(const void* rec);                                                   // 0x14179C870
std::int8_t db2_get_u8_14179c8b0(const void* rec);                                              // 0x14179BCB0

u32 db2_get_u32_1405c8250(const void* rec);                                                     // 0x1405C7650
u8 sub_1406005F0(const void* state, u32 choiceId, u32 filterFlags, u64 extra);                  // 0x1406005F0
u32 sub_1405CB900(const void* rec);                                                             // 0x1405CB900
void sub_1405C45A0(void* dstSlot, const void* srcState);                                        // 0x1405C45A0
u16 db2_upg_1405c7cb0(const void* rec);                                                         // 0x1405C70B0

u8 db2_get_u8_140606f00(const void* rec);                                                       // 0x140606300
float sub_140605CB0(const void* rec, u64 idx);                                                  // 0x140605CB0
void* sub_1402133E0();                                                                          // 0x1402133E0
u32 db2_get_u32_1410e1f80(const void* rec);                                                     // 0x1410E1380
void sub_141A57800(void* mgr, u32 fileId, u8 prio, u64 a4);                                     // 0x141A57800
void sub_141296F20(u32 id);                                                                     // 0x141296F20
u16 db2_get_u16_140608800(const void* rec);                                                     // 0x140607C00
void sub_1412978B0(u16 id);                                                                     // 0x1412978B0
void sub_14152C640(u32 soundKitId);                                                             // 0x14152C640
u32 db2_get_u32_14060a4d0(const void* rec);                                                     // 0x1406098D0

u32 sub_1405FF7E0(const void* state, u32 optId);                                                // 0x1405FF7E0
void sub_1405FF1A0(void* outVec, const void* state, u32 optId, u32 filterFlags, i32 a5, i32 a6);// 0x1405FF1A0
u32 sub_1405E4040(u32 count);                                                                   // 0x1405E4040

u8 db2_get_u8_14155e890(const void* rec);                                                       // 0x14155DC90
void call_wrap_1415253e0(void* pos12);                                                          // 0x1415253E0
void sub_140A0A3F0(void* params);                                                               // 0x140A0A3F0
u8 sub_14157A8D0(u64 a1);                                                                       // 0x14157A8D0
i32 db2_get_m2u32_1415629c0(const void* rec);                                                   // 0x141561DC0
i32 db2_get_u32_141562460(const void* rec);                                                     // 0x141561860
i32 sub_141562D10(const void* rec);                                                             // 0x141562D10
void sub_14152B290(i32 soundId, void* pos12, void* params, u32* outHandle, i32 a5, u8 a6, u64 a7); // 0x14152B290
u64 sub_1409C4F40(void* params);                                                                // 0x1409C4F40

u8 db2_get_u8_141328900(const void* rec);                                                       // 0x141327D00
i32 sub_14132A700(const void* playerObj);                                                       // 0x14132A700
i32 sub_140863810(void* db, u32 key);                                                           // 0x140863810
u32 db2_get_m2u32_1405f7350(const void* rec);                                                   // 0x1405F6750
} // extern "C"

} // namespace

// 0x1418320A0 (2313B) - Collect linked reward IDs from chained DB2 tables and cache lookups
Db2SmallVecBase12* Db2CollectLinkedRewardIds(Db2SmallVecBase12* outVec, i32 groupId) {
    outVec->data = nullptr;
    outVec->count = 0;
    outVec->capAndInline = 0;

    Db2RangeQueryBuf14 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = groupId;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CED748;
    qbuf.matchKey = groupId;

    Db2RangeIter14 iter{};
    sub_140238650(&qbuf, &iter);

    Db2RangeQueryBuf14 endSentinel{};
    endSentinel.curIdx = -1;
    endSentinel.searchKey = -1;
    endSentinel.heapPtr = endSentinel.inlineBuf;
    endSentinel.count = 0;
    endSentinel.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    endSentinel.indexObj = nullptr;
    endSentinel.matchKey = -1;

    if (iter.curIdx != -1) {
        using GetFn = const u8* (*)(Db2IterVtblObj14*, i32*);
        using NextFn = void (*)(Db2IterVtblObj14*, i32*);
        u32 scratchA = 0, scratchB = 0, scratchC = 0;
        do {
            auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
            const u8* rec = getFn(iter.iterObj, &iter.curIdx);
            u32 rewardId = ReadDb2ColInlineHashU32_14(sub_1407A70E0, rec, 1);

            auto* recA = static_cast<const u8*>(WowClientDB2_get_record_1408644B0(&qword_142D07E60, rewardId, 0, &scratchA));
            if (recA) {
                u32 linkB = db2_w5_cu32_1418302d0(recA + 8);
                auto* recB = static_cast<const u8*>(WowClientDB2_get_record_1408644B0(&qword_142D0D350, linkB, 0, &scratchB));
                if (recB) {
                    u32 linkC = sub_141830290(recB);
                    auto* recC = static_cast<const u8*>(WowClientDB2_get_record_1408644B0(&qword_142CFDF80, linkC, 0, &scratchC));
                    if (recC && sub_1416C58D0(db2_get_u32_14182fbb0(recC)) != 0) {
                        u32 val = ReadDb2ColInlineHashU32_14(sub_1407A70E0, rec, 1);
                        u64 cap = static_cast<u64>(outVec->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
                        if (outVec->count == cap && cap + 1u >= cap) {
                            u64 half = (static_cast<u64>(outVec->capAndInline) >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                            u64 grow = (cap + half >= cap + 1u) ? half : 1u;
                            u64 newCap = cap + grow;
                            outVec->capAndInline = static_cast<std::int64_t>(
                                (static_cast<u64>(outVec->capAndInline) & 0x8000000000000000ULL) |
                                (newCap & 0x7FFFFFFFFFFFFFFFULL));
                            u32 hash = Fnv1aCstrDb2_14(aI_3);
                            auto* newBuf = static_cast<u32*>(
                                sub_14020B0A0(4 * static_cast<i32>(newCap), 11, aI_3, hash, -6, 0));
                            auto* oldBuf = static_cast<u32*>(outVec->data);
                            for (u64 i = 0; i < outVec->count; ++i) {
                                newBuf[i] = oldBuf[i];
                            }
                            if (outVec->capAndInline >= 0) {
                                sub_14020B190(oldBuf, aI_3, -6, 0);
                            }
                            outVec->data = newBuf;
                            outVec->capAndInline = static_cast<std::int64_t>(
                                static_cast<u64>(outVec->capAndInline) & 0x7FFFFFFFFFFFFFFFULL);
                        }
                        static_cast<u32*>(outVec->data)[outVec->count++] = val;

                        void* infoRec = sub_1418329B0(val);
                        if (infoRec) {
                            u32 key0 = db2_get_m2u32_141830110(infoRec);
                            *HMM_14084EF80_get(unk_142BBC440, &key0) = val;
                            u32 key1 = db2_get_u32_14182fbb0(infoRec);
                            *HMM_14084EF80_get(unk_142BBC440, &key1) = val;
                            u32 key2 = sub_14182ED20(infoRec, 1);
                            *HMM_14084EF80_get(unk_142BBC440, &key2) = val;
                        }
                    }
                }
            }
            auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
            nextFn(iter.iterObj, &iter.curIdx);
        } while (iter.curIdx != endSentinel.curIdx);

        if (endSentinel.capFlags >= 0) {
            sub_14020B190(endSentinel.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
            endSentinel.heapPtr = nullptr;
        }
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    return outVec;
}

// 0x1405E74D0 (1522B) - Populate character appearance state and linked DB2 options from record
double Db2PopulateCharAppearanceFromRec(void* appearanceState, const void* rec) {
    auto* app = static_cast<Db2CharAppearance14*>(appearanceState);
    app->raceId = db2_get_u8_1405c5b10(rec);
    app->sexId = db2_get_ru8_1405c3fb0(rec);
    app->classOrFlags = db2_get_u8_1405c60a0(rec);
    const u8* modelRec = sub_1405FFC30(app->raceId, app->sexId);
    if (modelRec) {
        app->modelId = db2_get_m2u32_1405ca430(modelRec + 24);
    }

    i32 parentKey = db2_get_u32_1405cd9f0(rec);
    Db2RangeQueryBuf14 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = parentKey;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CCF4D8;
    qbuf.matchKey = parentKey;

    Db2RangeIter14 iter{};
    sub_140238650(&qbuf, &iter);

    using GetFn = const u8* (*)(Db2IterVtblObj14*, i32*);
    using NextFn = void (*)(Db2IterVtblObj14*, i32*);
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        const u8* optRec = getFn(iter.iterObj, &iter.curIdx);
        u32 choiceVal = ReadDb2ColInlineHashU32_14(sub_14072A0B0, optRec, 1);
        u32 optId = ReadDb2ColInlineHashU32_14(sub_14072A0B0, optRec, 0);
        sub_1406016D0(app, optId, choiceVal);
        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    double result = 0.0;
    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    return result;
}

// 0x14176C910 (1091B) - Rebuild active scenario chained hash set from DB2 records
u64 Db2RebuildActiveScenarioHashSet() {
    if (qword_142BB9AB8 && qword_142BB9AB0 != 0) {
        for (u64 i = 0; i < qword_142BB9AB0; ++i) {
            Db2ChainedHashNode16_14* node = qword_142BB9AB8[i];
            while (node) {
                Db2ChainedHashNode16_14* next = node->next;
                sub_14020B190(node, aAuChainedHashN_73, -6, 0);
                node = next;
            }
            qword_142BB9AB8[i] = nullptr;
        }
    }
    qword_142BB9AC0 = 0;

    i32 mapKey = sub_141483EB0();
    Db2RangeQueryBuf14 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = mapKey;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142D0FC98;
    qbuf.matchKey = mapKey;

    Db2RangeIter14 iter{};
    sub_140700CF0(&qbuf, &iter);

    using GetFn = const Db2ScenarioLinkRec14* (*)(Db2IterVtblObj14*, i32*);
    using NextFn = void (*)(Db2IterVtblObj14*, i32*);
    u32 scratch = 0;
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        const Db2ScenarioLinkRec14* rec = getFn(iter.iterObj, &iter.curIdx);

        auto* subRec = static_cast<const u8*>(
            WowClientDB2_get_record_1408644B0(&qword_142CCA330, rec->refId, 0, &scratch));
        if (subRec) {
            u16 val = db2_w5_cu16b_1413d5f60(subRec + 12);
            if (val != 0) {
                sub_142491770(val, &qword_142BB9AB0);
            }
        }

        if (rec->hashKey != 0) {
            if (!qword_142BB9AB8) {
                sub_140709290(&qword_142BB9AB0, qword_142BB9AB0);
            }
            u32 tagHash = Fnv1aCstrDb2_14(aAuChainedHashN_73);
            auto* newNode = static_cast<Db2ChainedHashNode16_14*>(
                sub_14020B0A0(sizeof(Db2ChainedHashNode16_14), 11, aAuChainedHashN_73, tagHash, -6, 0));
            i32 keyVal = static_cast<i32>(rec->hashKey);
            if (newNode) {
                newNode->next = nullptr;
                newNode->key = keyVal;
            }
            u64 k64 = static_cast<u64>(static_cast<std::int64_t>(keyVal));
            u64 h = 0xFF51AFD7ED558CCDULL * (k64 ^ (k64 >> 33));
            h = 0xC4CEB9FE1A85EC53ULL * (h ^ (h >> 33));
            u64 bucketIdx = (qword_142BB9AB0 - 1u) & (h ^ (h >> 33));
            Db2ChainedHashNode16_14** slot = &qword_142BB9AB8[bucketIdx];
            while (*slot && (*slot)->key != keyVal) {
                slot = &(*slot)->next;
            }
            if (*slot) {
                sub_14020B190(newNode, aAuChainedHashN_73, -6, 0);
            } else {
                newNode->next = nullptr;
                *slot = newNode;
                ++qword_142BB9AC0;
                if (static_cast<float>(qword_142BB9AC0) / static_cast<float>(qword_142BB9AB0) > dword_142BB9AC8) {
                    sub_140709290(&qword_142BB9AB0, 2u * qword_142BB9AB0);
                }
            }
        }

        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    return sub_1410486D0();
}

// 0x14179F270 (1083B) - Recursively collect UiMapDetails hierarchy entries from DB2
u8 Db2CollectUiMapHierarchyDetails(u32 uiMapId, Db2OptU32Filter14* mapTypeFilter,
                                   Db2OptBoolFlag14* recurseFlag, Db2SmallVecBase12* outDetails) {
    u32 scratch = 0;
    auto* rootRec = static_cast<const Db2UiMapStrRec14*>(
        WowClientDB2_get_record_1408644B0(&qword_142CF6D80, uiMapId, 0, &scratch));
    u8 found = 0;
    if (rootRec) {
        i32 rootKey = static_cast<i32>(db2_get_u32_14165d1b0(rootRec->payload));
        Db2RangeQueryBuf14 qbuf{};
        qbuf.curIdx = -1;
        qbuf.searchKey = rootKey;
        qbuf.heapPtr = qbuf.inlineBuf;
        qbuf.count = 0;
        qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        qbuf.indexObj = qword_142CF6E18;
        qbuf.matchKey = rootKey;

        Db2RangeIter14 iter{};
        sub_140238650(&qbuf, &iter);

        Db2RangeQueryBuf14 endSentinel{};
        endSentinel.curIdx = -1;
        endSentinel.searchKey = -1;
        endSentinel.heapPtr = endSentinel.inlineBuf;
        endSentinel.count = 0;
        endSentinel.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        endSentinel.indexObj = nullptr;
        endSentinel.matchKey = -1;

        if (iter.curIdx != -1) {
            using GetFn = const Db2UiMapStrRec14* (*)(Db2IterVtblObj14*, i32*);
            using NextFn = void (*)(Db2IterVtblObj14*, i32*);
            do {
                auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
                const Db2UiMapStrRec14* child = getFn(iter.iterObj, &iter.curIdx);
                if (!mapTypeFilter->hasValue || mapTypeFilter->value == db2_w5_cu32_14165c7d0(child->payload)) {
                    u32 childId = db2_get_u32_14165d1b0(child->payload);
                    auto* fullRec = static_cast<const Db2UiMapStrRec14*>(
                        WowClientDB2_get_record_1408644B0(&qword_142CF6D80, childId, 0, &scratch));
                    if (fullRec) {
                        Db2UiMapDetails24_14 item{};
                        item.mapId = childId;
                        item.name = fullRec->nameOffset
                                        ? (reinterpret_cast<const char*>(fullRec) + fullRec->nameOffset)
                                        : Buf;
                        item.mapType = db2_w5_cu32_14165c7d0(fullRec->payload);
                        item.parentMapId = db2_get_m2u32_14165d8f0(fullRec->payload);

                        u64 cap = static_cast<u64>(outDetails->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
                        if (outDetails->count == cap && cap + 1u >= cap) {
                            u64 half = (static_cast<u64>(outDetails->capAndInline) >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                            u64 grow = (cap + half >= cap + 1u) ? half : 1u;
                            u64 newCap = cap + grow;
                            outDetails->capAndInline = static_cast<std::int64_t>(
                                (static_cast<u64>(outDetails->capAndInline) & 0x8000000000000000ULL) |
                                (newCap & 0x7FFFFFFFFFFFFFFFULL));
                            u32 hash = Fnv1aCstrDb2_14(aAuuimapdetails);
                            auto* newBuf = static_cast<Db2UiMapDetails24_14*>(
                                sub_14020B0A0(24 * static_cast<i32>(newCap), 11, aAuuimapdetails, hash, -6, 0));
                            auto* oldBuf = static_cast<Db2UiMapDetails24_14*>(outDetails->data);
                            for (u64 i = 0; i < outDetails->count; ++i) {
                                newBuf[i] = oldBuf[i];
                            }
                            if (outDetails->capAndInline >= 0) {
                                sub_14020B190(oldBuf, aAuuimapdetails, -6, 0);
                            }
                            outDetails->data = newBuf;
                            outDetails->capAndInline = static_cast<std::int64_t>(
                                static_cast<u64>(outDetails->capAndInline) & 0x7FFFFFFFFFFFFFFFULL);
                        }
                        static_cast<Db2UiMapDetails24_14*>(outDetails->data)[outDetails->count++] = item;
                    }
                }
                if (recurseFlag->hasValue && recurseFlag->value) {
                    Db2OptBoolFlag14 childRec{ recurseFlag->value, recurseFlag->hasValue };
                    Db2OptU32Filter14 childFilter{};
                    childFilter.hasValue = mapTypeFilter->hasValue;
                    if (childFilter.hasValue) {
                        childFilter.value = mapTypeFilter->value;
                    }
                    Db2CollectUiMapHierarchyDetails(db2_get_u32_14165d1b0(child->payload),
                                                    &childFilter, &childRec, outDetails);
                }
                auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
                nextFn(iter.iterObj, &iter.curIdx);
            } while (iter.curIdx != endSentinel.curIdx);

            if (endSentinel.capFlags >= 0) {
                sub_14020B190(endSentinel.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
                endSentinel.heapPtr = nullptr;
            }
        }

        if (iter.capFlags >= 0) {
            sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
            iter.heapPtr = nullptr;
        }
        if (qbuf.capFlags >= 0) {
            sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        }
        found = 1;
    }
    mapTypeFilter->hasValue = 0;
    recurseFlag->hasValue = 0;
    return found;
}

// 0x14178E690 (1040B) - Evaluate quest aura requirements and accumulate bitmask flags
double Db2ComputeQuestAuraMaskFlags(i32 questField, u8* outMask) {
    i32 questId = questField & 0xFFFFF;
    u32 scratch = 0;
    double result = 0.0;
    if (WowClientDB2_get_record_1408644B0(&qword_142CFB720, static_cast<u32>(questId), 0, &scratch)) {
        void* playerUnit = sub_141268AF0();
        Db2RangeQueryBuf14 qbuf{};
        qbuf.curIdx = -1;
        qbuf.searchKey = questId;
        qbuf.heapPtr = qbuf.inlineBuf;
        qbuf.count = 0;
        qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        qbuf.indexObj = qword_142D01468;
        qbuf.matchKey = questId;

        Db2RangeIter14 iter{};
        sub_140700CF0(&qbuf, &iter);

        using GetFn = const u8* (*)(Db2IterVtblObj14*, i32*);
        using NextFn = void (*)(Db2IterVtblObj14*, i32*);
        while (iter.curIdx != -1) {
            auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
            const u8* rec = getFn(iter.iterObj, &iter.curIdx);
            if (ReadDb2ColInlineHashU32_14(sub_1407F8F20, rec, 1) != 0) {
                if (!playerUnit || !sub_1413D8BA0(playerUnit, db2_get_u32_141782af0(rec), 0)) {
                    *outMask |= static_cast<u8>(2u << db2_get_ru8_14177f7a0(rec));
                }
            }
            auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
            nextFn(iter.iterObj, &iter.curIdx);
        }

        if (iter.capFlags >= 0) {
            sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
            iter.heapPtr = nullptr;
        }
        if (qbuf.capFlags >= 0) {
            sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        }
    }
    return result;
}

// 0x1417A0480 (954B) - Enumerate current map POI entries via DB2 column 3 lookup
double Db2EnumerateMapPoiRecords() {
    i32 mapKey = sub_14165F7F0();
    Db2RangeQueryBuf14 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = mapKey;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CCAF68;
    qbuf.matchKey = mapKey;

    Db2RangeIter14 iter{};
    sub_140238650(&qbuf, &iter);

    using GetFn = const u8* (*)(Db2IterVtblObj14*, i32*);
    using NextFn = void (*)(Db2IterVtblObj14*, i32*);
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        const u8* rec = getFn(iter.iterObj, &iter.curIdx);
        u32 poiId = ReadDb2ColInlineHashU32_14(sub_1407181E0, rec, 3);
        sub_1408A9200(poiId);
        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    double result = 0.0;
    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    return result;
}

// 0x1405FF460 (881B) - Collect valid character customization option IDs for model state
double Db2CollectValidCharCustomChoices(Db2SmallVecBase12* outChoices, const void* customState, u32 filterFlags) {
    i32 modelId = static_cast<i32>(static_cast<const Db2CharAppearance14*>(customState)->modelId);
    Db2RangeQueryBuf14 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = modelId;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CCD9B8;
    qbuf.matchKey = modelId;

    Db2RangeIter14 iter{};
    sub_140238650(&qbuf, &iter);

    double result = 0.0;
    using GetFn = const u8* (*)(Db2IterVtblObj14*, i32*);
    using NextFn = void (*)(Db2IterVtblObj14*, i32*);
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        const u8* optPayload = getFn(iter.iterObj, &iter.curIdx) + 4;
        u32 optId = sub_1405C79F0(optPayload);
        if (sub_140600BB0(customState, optId, filterFlags)) {
            u32 val = sub_1405C79F0(optPayload);
            u64 cap = static_cast<u64>(outChoices->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
            if (outChoices->count == cap && cap + 1u >= cap) {
                u64 half = (static_cast<u64>(outChoices->capAndInline) >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                u64 grow = (cap + half >= cap + 1u) ? half : 1u;
                u64 newCap = cap + grow;
                outChoices->capAndInline = static_cast<std::int64_t>(
                    (static_cast<u64>(outChoices->capAndInline) & 0x8000000000000000ULL) |
                    (newCap & 0x7FFFFFFFFFFFFFFFULL));
                u32 hash = Fnv1aCstrDb2_14(asc_142BE7068);
                auto* newBuf = static_cast<u32*>(
                    sub_14020B0A0(4 * static_cast<i32>(newCap), 11, asc_142BE7068, hash, -6, 0));
                auto* oldBuf = static_cast<u32*>(outChoices->data);
                for (u64 i = 0; i < outChoices->count; ++i) {
                    newBuf[i] = oldBuf[i];
                }
                if (outChoices->capAndInline >= 0) {
                    sub_14020B190(oldBuf, asc_142BE7068, -6, 0);
                }
                outChoices->data = newBuf;
                outChoices->capAndInline = static_cast<std::int64_t>(
                    static_cast<u64>(outChoices->capAndInline) & 0x7FFFFFFFFFFFFFFFULL);
            }
            static_cast<u32*>(outChoices->data)[outChoices->count++] = val;
        }
        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    return result;
}

// 0x14179F750 (857B) - Collect UiMapGroupMemberInfo records for a UI map group
bool Db2CollectUiMapGroupMembers(i32 groupId, Db2SmallVecBase12* outMembers) {
    Db2RangeQueryBuf14 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = groupId;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142D01658;
    qbuf.matchKey = groupId;

    Db2RangeIter14 iter{};
    sub_140238650(&qbuf, &iter);

    using GetFn = const Db2UiMapStrRec14* (*)(Db2IterVtblObj14*, i32*);
    using NextFn = void (*)(Db2IterVtblObj14*, i32*);
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        const Db2UiMapStrRec14* rec = getFn(iter.iterObj, &iter.curIdx);
        u32 mapId = db2_get_m2u32_14179d470(rec->payload);
        if (mapId != 0) {
            u64 cap = static_cast<u64>(outMembers->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
            if (outMembers->count == cap && cap + 1u >= cap) {
                u64 half = (static_cast<u64>(outMembers->capAndInline) >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                u64 grow = (cap + half >= cap + 1u) ? half : 1u;
                u64 newCap = cap + grow;
                outMembers->capAndInline = static_cast<std::int64_t>(
                    (static_cast<u64>(outMembers->capAndInline) & 0x8000000000000000ULL) |
                    (newCap & 0x7FFFFFFFFFFFFFFFULL));
                u32 hash = Fnv1aCstrDb2_14(aAuuimapgroupme);
                auto* newBuf = static_cast<Db2UiMapGroupMember16_14*>(
                    sub_14020B0A0(16 * static_cast<i32>(newCap), 11, aAuuimapgroupme, hash, -6, 0));
                auto* oldBuf = static_cast<Db2UiMapGroupMember16_14*>(outMembers->data);
                for (u64 i = 0; i < outMembers->count; ++i) {
                    newBuf[i] = oldBuf[i];
                }
                if (outMembers->capAndInline >= 0) {
                    sub_14020B190(oldBuf, aAuuimapgroupme, -6, 0);
                }
                outMembers->data = newBuf;
                outMembers->capAndInline = static_cast<std::int64_t>(
                    static_cast<u64>(outMembers->capAndInline) & 0x7FFFFFFFFFFFFFFFULL);
            }
            Db2UiMapGroupMember16_14& dst =
                static_cast<Db2UiMapGroupMember16_14*>(outMembers->data)[outMembers->count++];
            dst.mapId = mapId;
            dst.floorIndex = db2_get_u8_14179c8b0(rec->payload);
            dst.name = rec->nameOffset ? (reinterpret_cast<const char*>(rec) + rec->nameOffset) : Buf;
        }
        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    return outMembers->count != 0;
}

// 0x1417DF270 (824B) - Collect UiWidgetStringSourceRec_C pointers for widget ID
Db2SmallVecBase12* Db2CollectUiWidgetStringSources(Db2SmallVecBase12* outVec, i32 widgetId, const void* tableObj) {
    return CollectUiWidgetSourcesImpl14(outVec, widgetId, tableObj, aPebvuiwidgetst);
}

// 0x1417DEF30 (824B) - Collect UiWidgetDataSourceRec_C pointers for widget ID
Db2SmallVecBase12* Db2CollectUiWidgetDataSources(Db2SmallVecBase12* outVec, i32 widgetId, const void* tableObj) {
    return CollectUiWidgetSourcesImpl14(outVec, widgetId, tableObj, aPebvuiwidgetda);
}

// 0x1417DEBF0 (824B) - Collect UiWidgetConstantSourceRec_C pointers for widget ID
Db2SmallVecBase12* Db2CollectUiWidgetConstantSources(Db2SmallVecBase12* outVec, i32 widgetId, const void* tableObj) {
    return CollectUiWidgetSourcesImpl14(outVec, widgetId, tableObj, aPebvuiwidgetco);
}

// 0x1405D8C80 (800B) - Populate 64-byte customization choice preview slots for an option
u64 Db2PopulateCharCustomOptionSlots(void* outBundle, const void* customState, u32 filterFlags,
                                     u32 optionId, u8 excludeHidden) {
    auto* bundle = static_cast<Db2CharCustomBundle14*>(outBundle);
    bundle->optionId = optionId;
    bundle->slotCount = 0;

    Db2RangeQueryBuf14 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = static_cast<i32>(optionId);
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CCD008;
    qbuf.matchKey = static_cast<i32>(optionId);

    Db2RangeIter14 iter{};
    sub_140238650(&qbuf, &iter);

    u32 count = 0;
    using GetFn = const u8* (*)(Db2IterVtblObj14*, i32*);
    using NextFn = void (*)(Db2IterVtblObj14*, i32*);
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        const u8* choicePayload = getFn(iter.iterObj, &iter.curIdx) + 4;
        u32 choiceId = db2_get_u32_1405c8250(choicePayload);
        if (sub_1406005F0(customState, choiceId, filterFlags, 0) &&
            (!excludeHidden || (sub_1405CB900(choicePayload) & 8u) == 0)) {
            u32 slotKind = Db2LookupCharCustomSlotIndex(db2_get_u32_1405c8250(choicePayload));
            Db2CharCustomSlot64_14* slot = &bundle->slots[count];
            sub_1405C45A0(slot, customState);
            sub_1406016D0(slot, optionId, db2_get_u32_1405c8250(choicePayload));
            u16 val = db2_upg_1405c7cb0(choicePayload);
            switch (slotKind) {
            case 0: slot->val10 = val; break;
            case 1: slot->val14 = val; break;
            case 2: slot->val1C = val; break;
            case 3: slot->val0C = val; break;
            case 4: slot->val18 = val; break;
            default:
                if (slotKind - 5u <= 3u) {
                    slot->bytes20[slotKind - 5u] = static_cast<u8>(val);
                }
                break;
            }
            ++count;
        }
        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    bundle->slotCount = count;
    return 0xFFFFFFFFULL;
}

// 0x1412971D0 (797B) - Preload models, particles, and sound kits referenced by a SpellVisualKit
double Db2PreloadSpellVisualKitAssets(u32 kitId) {
    u32 scratch = 0;
    double result = 0.0;
    if (!kitId || !WowClientDB2_get_record_1408644B0(&qword_142CD3A00, kitId, 0, &scratch)) {
        return result;
    }

    Db2RangeQueryBuf14 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = static_cast<i32>(kitId);
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CD3E78;
    qbuf.matchKey = static_cast<i32>(kitId);

    Db2RangeIter14 iter{};
    sub_140238650(&qbuf, &iter);

    using GetFn = const Db2SpellVisualEventRec14* (*)(Db2IterVtblObj14*, i32*);
    using NextFn = void (*)(Db2IterVtblObj14*, i32*);
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        const Db2SpellVisualEventRec14* ev = getFn(iter.iterObj, &iter.curIdx);

        if (ev->effectType == 1) {
            void* effRec = WowClientDB2_get_record_1408644B0(&qword_142CD3240, ev->effectId, 0, &scratch);
            if (effRec) {
                u8 kind = db2_get_u8_140606f00(effRec);
                if (kind == 9) {
                    u32 assetId = static_cast<u32>(static_cast<i32>(sub_140605CB0(effRec, 0)));
                    void* assetRec = WowClientDB2_get_record_1408644B0(&qword_142D04C00, assetId, 0, &scratch);
                    if (assetRec) {
                        void* mgr = sub_1402133E0();
                        if (mgr) {
                            sub_141A57800(mgr, db2_get_u32_1410e1f80(assetRec), 3, 0);
                        }
                    }
                } else if (kind == 0 || kind == 26 || kind == 12) {
                    sub_141296F20(static_cast<u32>(static_cast<i32>(sub_140605CB0(effRec, 0))));
                }
            }
        }
        if (ev->effectType == 2) {
            auto* rec2 = static_cast<const u8*>(
                WowClientDB2_get_record_1408644B0(&qword_142CD3810, ev->effectId, 0, &scratch));
            if (rec2) {
                u16 subId = db2_get_u16_140608800(rec2 + 24);
                if (subId != 0) {
                    sub_1412978B0(subId);
                }
            }
        }
        if (ev->effectType == 5) {
            sub_14152C640(ev->effectId);
        }
        if (ev->effectType == 13) {
            void* rec13 = WowClientDB2_get_record_1408644B0(&qword_142CD26A0, ev->effectId, 0, &scratch);
            if (rec13) {
                sub_141296F20(db2_get_u32_14060a4d0(rec13));
            }
        }

        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    return result;
}

// 0x1405E4130 (704B) - Fill any unset character customization options with random valid choices
double Db2RandomizeMissingCharCustomOptions(void* customState, u32 filterFlags) {
    i32 modelId = static_cast<i32>(static_cast<const Db2CharAppearance14*>(customState)->modelId);
    Db2RangeQueryBuf14 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = modelId;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CCD9B8;
    qbuf.matchKey = modelId;

    Db2RangeIter14 iter{};
    sub_140238650(&qbuf, &iter);

    double result = 0.0;
    using GetFn = const u8* (*)(Db2IterVtblObj14*, i32*);
    using NextFn = void (*)(Db2IterVtblObj14*, i32*);
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        const u8* optPayload = getFn(iter.iterObj, &iter.curIdx) + 4;
        u32 optId = sub_1405C79F0(optPayload);
        if (sub_1405FF7E0(customState, optId) == 0 && sub_140600BB0(customState, optId, filterFlags)) {
            Db2LocalU32Vec32_14 choices{};
            choices.data = choices.inlineBuf;
            choices.count = 0;
            choices.capFlags = static_cast<std::int64_t>(0x8000000000000020ULL);
            sub_1405FF1A0(&choices, customState, optId, filterFlags, 1, 0);
            if (choices.count != 0) {
                u32 pickIdx = sub_1405E4040(static_cast<u32>(choices.count));
                sub_1406016D0(customState, optId, choices.data[pickIdx]);
            }
            if (choices.capFlags >= 0) {
                sub_14020B190(choices.data, asc_142BE7068, -6, 0);
            }
        }
        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    return result;
}

// 0x141565660 (676B) - Trigger up to 50 linked scene sound effects from DB2 group
u64 Db2PlayLinkedSceneSoundEffects(void* soundCtx, const void* sceneRec) {
    auto* ctx = static_cast<Db2SceneSoundCtx14*>(soundCtx);
    if (ctx->requireFlag) {
        u8 flags = db2_get_u8_14155e890(sceneRec);
        if ((flags & 1u) == 0) {
            return flags;
        }
    }

    u32 posBuf[3]{};
    call_wrap_1415253e0(posBuf);
    Db2SoundPlayParams14 params{};
    sub_140A0A3F0(&params);
    u8 cat = sub_14157A8D0(0);
    params.activeFlag = 1;
    params.soundCat = (cat == 0xFFu) ? 22u : cat;

    auto* player = static_cast<const Db2PlayerGuidWrap14*>(sub_141268AF0());
    if (player) {
        params.ownerGuid[0] = player->guidPtr[0];
        params.ownerGuid[1] = player->guidPtr[1];
    }

    i32 kitParam = db2_get_m2u32_1415629c0(sceneRec);
    Db2RangeQueryBuf14 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = ctx->groupKey;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CE4FA8;
    qbuf.matchKey = ctx->groupKey;

    Db2RangeIter14 iter{};
    sub_140238650(&qbuf, &iter);

    i32 slot = 0;
    using GetFn = const void* (*)(Db2IterVtblObj14*, i32*);
    using NextFn = void (*)(Db2IterVtblObj14*, i32*);
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        const void* rec = getFn(iter.iterObj, &iter.curIdx);
        if (slot == 50) {
            break;
        }
        i32 soundId = dword_142BACF84 ? db2_get_u32_141562460(rec) : sub_141562D10(rec);
        params.kitParam = kitParam;
        params.playFlags = 8;
        sub_14152B290(soundId, posBuf, &params, &ctx->soundHandles[slot], 0, 0, 0);
        ++slot;
        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    return sub_1409C4F40(&params);
}

// 0x14132E7F0 (614B) - Count active player skill ranks plus innate flagged DB2 entries
u32 Db2CountActivePlayerSkillEntries(const void* playerObj) {
    const auto* player = static_cast<const Db2PlayerObj14*>(playerObj);
    using CountFn = u32 (*)(const Db2SkillContainerVtbl14*);
    auto countFn = reinterpret_cast<CountFn>(player->skills->listObj.vtable[2]);
    u32 listCount = countFn(&player->skills->listObj);

    u32 total = 0;
    u32 scratch = 0;
    for (u32 i = 0; i < listCount; ++i) {
        const Db2SkillEntry8_14& e = player->skills->entries[i];
        if (e.rankVal != 0) {
            auto* rec = static_cast<const u8*>(
                WowClientDB2_get_record_1408644B0(&qword_142CDD310, e.skillId, 0, &scratch));
            if (rec && (db2_get_u8_141328900(rec + 8) & 8u) == 0) {
                total += player->skills->entries[i].rankVal;
            }
        }
    }

    i32 groupKey = sub_14132A700(playerObj);
    Db2RangeQueryBuf14 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = groupKey;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CDD3A8;
    qbuf.matchKey = groupKey;

    Db2RangeIter14 iter{};
    sub_140700CF0(&qbuf, &iter);

    using GetFn = const u8* (*)(Db2IterVtblObj14*, i32*);
    using NextFn = void (*)(Db2IterVtblObj14*, i32*);
    while (iter.curIdx != -1) {
        auto getFn = reinterpret_cast<GetFn>(iter.iterObj->vtable[5]);
        const u8* payload = getFn(iter.iterObj, &iter.curIdx) + 8;
        u8 flags = db2_get_u8_141328900(payload);
        if ((flags & 8u) == 0 && (flags & 0x10u) != 0) {
            ++total;
        }
        auto nextFn = reinterpret_cast<NextFn>(iter.iterObj->vtable[7]);
        nextFn(iter.iterObj, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    return total;
}

// 0x14086E240 (397B) - Reserve capacity for nested small vector of 24-byte u32 small vectors
u64 Db2ReserveNestedSmallVec24(Db2SmallVecBase12* vec, u64 newCap) {
    u64 curCap = static_cast<u64>(vec->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
    if (newCap <= curCap) {
        return curCap;
    }

    u64 grown = curCap + ((static_cast<u64>(vec->capAndInline) >> 1) & 0x3FFFFFFFFFFFFFFFULL);
    if (grown < newCap) {
        grown = newCap;
    }
    vec->capAndInline = static_cast<std::int64_t>(
        (static_cast<u64>(vec->capAndInline) & 0x8000000000000000ULL) |
        (grown & 0x7FFFFFFFFFFFFFFFULL));

    u32 hash = Fnv1aCstrDb2_14(kDbcTypesPath);
    auto* newArr = static_cast<Db2SmallVecBase12*>(
        sub_14020B0A0(24 * static_cast<i32>(grown), 36, kDbcTypesPath, hash, 251, 0));
    auto* oldArr = static_cast<Db2SmallVecBase12*>(vec->data);
    for (u64 i = 0; i < vec->count; ++i) {
        newArr[i].data = nullptr;
        newArr[i].count = 0;
        newArr[i].capAndInline = 0;
        Db2MoveAssignU32SmallVec(&newArr[i], &oldArr[i]);
    }
    for (u64 i = 0; i < vec->count; ++i) {
        if (oldArr[i].capAndInline >= 0) {
            sub_14020B190(oldArr[i].data, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
            oldArr[i].data = nullptr;
        }
    }
    if (vec->capAndInline >= 0) {
        sub_14020B190(oldArr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    vec->data = newArr;
    u64 result = static_cast<u64>(vec->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
    vec->capAndInline = static_cast<std::int64_t>(result);
    return result;
}

// 0x14022DC80 (271B) - Copy-construct 8-byte header DB2 inline vector buffer
void* Db2CopyConstructSmallVecHdr8(void* dstBuf, const void* srcBuf) {
    auto* dst = static_cast<Db2SmallVecHdr8_14*>(dstBuf);
    const auto* src = static_cast<const Db2SmallVecHdr8_14*>(srcBuf);
    dst->field00 = src->field00;
    dst->field04 = src->field04;
    dst->capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    dst->count = 0;
    dst->data = dst->inlineBuf;

    if (src->count != 0) {
        if (src->count > 0x400u) {
            u32 hash = Fnv1aCstrDb2_14(kDbcTypesPath);
            dst->data = static_cast<u64*>(
                sub_14020B0A0(8 * static_cast<i32>(src->count), 36, kDbcTypesPath, hash, 251, 0));
            dst->capFlags = static_cast<std::int64_t>(src->count & 0x7FFFFFFFFFFFFFFFULL);
        }
        for (u64 i = 0; i < src->count; ++i) {
            dst->data[i] = src->data[i];
        }
        dst->count = src->count;
    }
    return dst;
}

// 0x1405FBB70 (263B) - Lookup character customization slot index 0..7 or fallback 10
u32 Db2LookupCharCustomSlotIndex(u32 optionId) {
    if (sub_140863810(&qword_142CD1910, optionId) <= 0) {
        return 10u;
    }

    Db2RangeQueryBuf14 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = static_cast<i32>(optionId);
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CD19A8;
    qbuf.matchKey = static_cast<i32>(optionId);

    Db2RangeIter14 iter{};
    sub_140238650(&qbuf, &iter);
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }

    using GetFn = const void* (*)(Db2IterVtblObj14*, i32*);
    const void* rec = reinterpret_cast<GetFn>(iter.iterObj->vtable[5])(iter.iterObj, &iter.curIdx);
    u32 idx = db2_get_m2u32_1405f7350(rec) - 1u;
    u32 result = (idx <= 7u) ? idx : 10u;

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    return result;
}

// 0x141411330 (244B) - Lookup first linked DB2 record by owner search key at +424
const void* Db2LookupFirstLinkedObjectRec(const void* ownerObj) {
    i32 key = static_cast<const Db2OwnerKey424_14*>(ownerObj)->searchKey;
    Db2RangeQueryBuf14 qbuf{};
    qbuf.curIdx = -1;
    qbuf.searchKey = key;
    qbuf.heapPtr = qbuf.inlineBuf;
    qbuf.count = 0;
    qbuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    qbuf.indexObj = qword_142CDC048;
    qbuf.matchKey = key;

    Db2RangeIter14 iter{};
    sub_140238650(&qbuf, &iter);

    const void* rec = nullptr;
    if (iter.curIdx != -1) {
        using GetFn = const void* (*)(Db2IterVtblObj14*, i32*);
        rec = reinterpret_cast<GetFn>(iter.iterObj->vtable[5])(iter.iterObj, &iter.curIdx);
    }
    if (iter.capFlags >= 0) {
        sub_14020B190(iter.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        iter.heapPtr = nullptr;
    }
    if (qbuf.capFlags >= 0) {
        sub_14020B190(qbuf.heapPtr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    return rec;
}

} // namespace wow
