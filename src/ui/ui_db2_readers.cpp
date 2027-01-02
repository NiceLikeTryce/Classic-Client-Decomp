#include "wow/ui.h"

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

static inline uint32_t ReadDb2RawU32(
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
        return *reinterpret_cast<const uint32_t*>(rec + off);
    }

    Db2TableMeta* meta = getMeta();
    const Db2FieldMeta* fm = reinterpret_cast<const Db2FieldMeta*>(meta->fieldMetaBase + fieldMetaOff);
    switch (fm->storageType) {
        case 1:
            return ReadBits(rec, fm->bitOffset, fm->bitWidth);
        case 2: {
            const int32_t key = sub_140863740(getMeta(), rec);
            Db2CommonLookup* map = reinterpret_cast<Db2CommonLookup*>(
                getMeta()->commonDataBase + commonOff);
            Db2CommonResult res = {};
            sub_14022D8A0(map, &res, &key);
            const uint32_t* end = reinterpret_cast<const uint32_t*>(
                reinterpret_cast<uint8_t*>(map->entries) + map->capacity * 8ULL);
            if (res.entryPtr != end) {
                return res.entryPtr[1];
            }
            return fm->bitOffset;
        }
        case 3: {
            const uint32_t palIdx = ReadBits(rec, fm->bitOffset, fm->bitWidth);
            const uint32_t* pal = *reinterpret_cast<const uint32_t* const*>(
                getMeta()->paletteBase + paletteOff);
            return pal[palIdx];
        }
        case 5: {
            const uint32_t raw = ReadBits(rec, fm->bitOffset, fm->bitWidth);
            const uint32_t signBit = 1U << (fm->bitWidth - 1U);
            return (raw ^ signBit) - signBit;
        }
        default:
            return 0;
    }
}

}  // namespace

extern "C" {
Db2TableMeta* sub_140820C90();
}

// 0x141749550 (504B) - ui_read_db2_u8_141749550
uint8_t ui_read_db2_u8_141749550(const uint8_t* rec) {
    return static_cast<uint8_t>(ReadDb2RawU32(rec, sub_140820C90, 0x80, 0x78, 0xC8, 0x14));
}
