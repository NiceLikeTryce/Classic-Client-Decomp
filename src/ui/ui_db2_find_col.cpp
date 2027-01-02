#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern int32_t sub_140864340(const uint8_t*, const uint8_t*); // 0x140864340
extern int32_t* sub_1408830F0(void*, int32_t*); // 0x1408830F0
extern uint32_t sub_14167F530(const uint8_t*); // 0x14167F530
extern uint32_t sub_14167F6F0(const uint8_t*); // 0x14167F6F0
extern const uint8_t* sub_142386C50(); // 0x142386C50
extern uint8_t g_data_143360520[]; // 0x143360520
}

namespace {

struct Db2IterVtbl {
    uint8_t        pad00[0x50];
    void(__cdecl*  next)(void*, int32_t*);
    const uint8_t*(__cdecl* getRow)(void*, int32_t*);
};

struct Db2IterObj {
    Db2IterVtbl* vtbl;
};

struct Db2ColMeta {
    uint32_t kind;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2HashPair {
    int32_t  key;
    uint32_t value;
};

struct Db2HashSlot {
    uint64_t           cap;
    const Db2HashPair* pairs;
    uint64_t           pad10;
    uint64_t           count;
};
static_assert(sizeof(Db2HashSlot) == 0x20, "Db2HashSlot");

struct Db2Storage {
    uint64_t       pad00;
    const uint8_t* basePtr;
    uint8_t        pad10[0x20];
    uint32_t       rowSize;
    uint8_t        pad34[0x0C];
    uint32_t       rowCount;
};
static_assert(offsetof(Db2Storage, basePtr) == 0x08, "basePtr");
static_assert(offsetof(Db2Storage, rowSize) == 0x30, "rowSize");
static_assert(offsetof(Db2Storage, rowCount) == 0x40, "rowCount");

struct Db2TableInfo {
    uint8_t         pad00[0x20];
    const uint32_t* offsets;
};

struct Db2ColMetaHdr {
    uint64_t               pad00;
    const Db2TableInfo*    tableInfo;
    const Db2ColMeta*      cols;
    uint8_t                pad18[0x10];
    const uint32_t* const* pallets;
    uint8_t                pad30[0x28];
    const uint8_t*         mapBase;
    uint8_t                pad60[0xE0];
    const Db2Storage*      storage;
};
static_assert(offsetof(Db2ColMetaHdr, tableInfo) == 0x08, "tableInfo");
static_assert(offsetof(Db2ColMetaHdr, cols) == 0x10, "cols");
static_assert(offsetof(Db2ColMetaHdr, pallets) == 0x28, "pallets");
static_assert(offsetof(Db2ColMetaHdr, mapBase) == 0x58, "mapBase");
static_assert(offsetof(Db2ColMetaHdr, storage) == 0x140, "storage");

inline uint32_t ExtractDb2Col(const uint8_t* row, const Db2ColMetaHdr* meta, size_t colIdx) {
    const Db2Storage* st = meta->storage;
    if (!st || static_cast<uint64_t>(row - st->basePtr) >= static_cast<uint64_t>(st->rowCount * st->rowSize)) {
        return 0U;
    }
    const Db2ColMeta& col = meta->cols[colIdx];
    const uint32_t shiftR = 64U - col.bitWidth;
    const uint32_t shiftL = shiftR - (col.bitOffset & 7U);
    const uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (col.bitOffset >> 3));
    const uint64_t bits = (raw << shiftL) >> shiftR;
    switch (col.kind) {
        case 1:
            return static_cast<uint32_t>(bits);
        case 2:
            return meta->pallets[colIdx][bits];
        case 3: {
            const int32_t key = sub_140864340(reinterpret_cast<const uint8_t*>(meta), row);
            const auto* slot = reinterpret_cast<const Db2HashSlot*>(meta->mapBase + colIdx * 0x28);
            uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(key));
            h = (h ^ (h >> 33)) * 0xFF51AFD7ED558CCDULL;
            h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
            h ^= h >> 33;
            uint64_t idx = h & (slot->cap - 1ULL);
            uint64_t step = 0ULL;
            while (slot->pairs[idx].key != -2) {
                if (slot->count != 0ULL && slot->pairs[idx].key != -3 && slot->pairs[idx].key == key) {
                    return slot->pairs[idx].value;
                }
                ++step;
                idx = (idx + step) & (slot->cap - 1ULL);
            }
            return col.bitOffset;
        }
        case 5: {
            const uint32_t signBit = 1U << (col.bitWidth - 1U);
            return static_cast<uint32_t>((static_cast<uint32_t>(bits) ^ signBit) - signBit);
        }
        default:
            return 0U;
    }
}

} // namespace

// 0x1416861B0 (654B) - UiDb2_FindByCol1
extern "C" uint32_t __cdecl UiDb2_FindByCol1(void* /*unused*/, uint32_t targetVal) {
    Db2IterObj* const db = *reinterpret_cast<Db2IterObj* const*>(g_data_143360520);
    if (!db) {
        return targetVal;
    }
    int32_t cursor = -2;
    cursor = *sub_1408830F0(db, &cursor);
    while (cursor != -2) {
        const uint8_t* row = db->vtbl->getRow(db, &cursor);
        const auto* meta = reinterpret_cast<const Db2ColMetaHdr*>(sub_142386C50());
        uint32_t val = ExtractDb2Col(row, meta, 1U);
        if (val == 0U) {
            val = *reinterpret_cast<const uint32_t*>(row + meta->tableInfo->offsets[1]);
        }
        if (val == targetVal) {
            return sub_14167F6F0(row);
        }
        db->vtbl->next(db, &cursor);
    }
    return targetVal;
}

// 0x141684150 (644B) - UiDb2_FindByCol0
extern "C" uint32_t __cdecl UiDb2_FindByCol0(void* /*unused*/, uint32_t targetVal) {
    Db2IterObj* const db = *reinterpret_cast<Db2IterObj* const*>(g_data_143360520);
    if (!db) {
        return targetVal;
    }
    int32_t cursor = -2;
    cursor = *sub_1408830F0(db, &cursor);
    while (cursor != -2) {
        const uint8_t* row = db->vtbl->getRow(db, &cursor);
        const auto* meta = reinterpret_cast<const Db2ColMetaHdr*>(sub_142386C50());
        uint32_t val = ExtractDb2Col(row, meta, 0U);
        if (val == 0U) {
            val = *reinterpret_cast<const uint32_t*>(row + meta->tableInfo->offsets[0]);
        }
        if (val == targetVal) {
            return sub_14167F530(row);
        }
        db->vtbl->next(db, &cursor);
    }
    return targetVal;
}
