#include "wow/unit.h"

#include <cstdint>

namespace {

struct Db2HotfixMap {
    uint8_t pad00[0x08];
    uint8_t* basePtr;
    uint8_t pad10[0x20];
    uint32_t stride;
    uint8_t pad34[0x0C];
    uint32_t count;
};

struct Db2FieldMeta {
    int32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2CommonLookup {
    uint64_t capacity;
    void* entries;
};

struct Db2CommonResult {
    uint64_t unused;
    const uint32_t* entryPtr;
};

struct Db2RawView {
    uint8_t pad00[0x20];
    const uint32_t* fieldOffsets;
};

struct Db2TableMeta {
    uint8_t pad00[0x08];
    Db2RawView* rawView;
    uint8_t* fieldMetaBase;
    uint8_t pad18[0x10];
    uint8_t* paletteBase;
    uint8_t pad30[0x28];
    uint8_t* commonDataBase;
    uint8_t pad60[0xE0];
    Db2HotfixMap* hotfixMap;
};

static inline uint32_t ReadBits(const uint8_t* rec, uint32_t bitOffset, uint32_t bitWidth) {
    const uint32_t sr = 64U - bitWidth;
    const uint32_t sl = sr - (bitOffset & 7U);
    const uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOffset >> 3));
    return static_cast<uint32_t>((raw << sl) >> sr);
}

static inline uint8_t ReadDb2U8Field(
    const uint8_t* rec,
    Db2TableMeta* (*getMeta)(),
    uint32_t fieldMetaOff,
    uint32_t paletteOff,
    uint32_t commonOff,
    uint32_t rawOffIdx) {
    extern int32_t sub_140863740(Db2TableMeta* table, const void* rec);
    extern Db2CommonResult* sub_14022D8A0(
        Db2CommonLookup* map,
        Db2CommonResult* outRes,
        const int32_t* keyPtr);

    Db2TableMeta* table = getMeta();
    const Db2HotfixMap* hotfix = table->hotfixMap;
    if (hotfix == nullptr ||
        static_cast<uint64_t>(rec - hotfix->basePtr) >=
            static_cast<uint64_t>(hotfix->count * hotfix->stride)) {
        const uint32_t off = *reinterpret_cast<const uint32_t*>(
            reinterpret_cast<const uint8_t*>(table->rawView->fieldOffsets) + rawOffIdx);
        return static_cast<uint8_t>(*reinterpret_cast<const uint32_t*>(rec + off));
    }

    Db2TableMeta* meta = getMeta();
    const Db2FieldMeta* fm = reinterpret_cast<const Db2FieldMeta*>(meta->fieldMetaBase + fieldMetaOff);
    switch (fm->storageType) {
        case 1:
            return static_cast<uint8_t>(ReadBits(rec, fm->bitOffset, fm->bitWidth));
        case 2: {
            const int32_t key = sub_140863740(getMeta(), rec);
            Db2CommonLookup* map = reinterpret_cast<Db2CommonLookup*>(
                getMeta()->commonDataBase + commonOff);
            Db2CommonResult res = {};
            sub_14022D8A0(map, &res, &key);
            const uint32_t* end = reinterpret_cast<const uint32_t*>(
                reinterpret_cast<uint8_t*>(map->entries) + map->capacity * 8ULL);
            if (res.entryPtr != end) {
                return static_cast<uint8_t>(res.entryPtr[1]);
            }
            return static_cast<uint8_t>(fm->bitOffset);
        }
        case 3: {
            const uint32_t palIdx = ReadBits(rec, fm->bitOffset, fm->bitWidth);
            const uint32_t* pal = *reinterpret_cast<const uint32_t* const*>(
                getMeta()->paletteBase + paletteOff);
            return static_cast<uint8_t>(pal[palIdx]);
        }
        case 5: {
            const uint32_t raw = ReadBits(rec, fm->bitOffset, fm->bitWidth);
            const uint32_t signBit = 1U << (fm->bitWidth - 1U);
            return static_cast<uint8_t>((raw ^ signBit) - signBit);
        }
        default:
            return 0;
    }
}

}  // namespace

extern "C" {
Db2TableMeta* sub_1407B73F0();
Db2TableMeta* sub_14088FA00();
Db2TableMeta* sub_1407A9D00();
}

// 0x1413DB2B0 (506B) - unit_read_db2_u8_7b73f0
uint8_t unit_read_db2_u8_7b73f0(const uint8_t* rec) {
    return ReadDb2U8Field(rec, sub_1407B73F0, 0xB0, 0xA8, 0x118, 0x1C);
}

// 0x141535510 (506B) - sound_read_db2_u8_88fa00
uint8_t sound_read_db2_u8_88fa00(const uint8_t* rec) {
    return ReadDb2U8Field(rec, sub_14088FA00, 0x98, 0x90, 0xF0, 0x18);
}

// 0x1410ACD20 (506B) - combat_read_db2_u8_7a9d00
uint8_t combat_read_db2_u8_7a9d00(const uint8_t* rec) {
    return ReadDb2U8Field(rec, sub_1407A9D00, 0xF8, 0xF0, 0x190, 0x28);
}
