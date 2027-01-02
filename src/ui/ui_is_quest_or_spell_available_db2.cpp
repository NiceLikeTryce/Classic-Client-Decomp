// 0x1416e4550 (772B) - ui_is_quest_or_spell_available_db2  [real=0x1416e4550]
// Matches 0x1416e4550: checks availability via primary DB2 table, linked record scan (bit-packed field), and fallback table iterator.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiDb2FieldDef {
    uint8_t pad00[0x08];
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};
static_assert(offsetof(UiDb2FieldDef, storageType) == 0x08, "storageType offset");
static_assert(offsetof(UiDb2FieldDef, bitOffset) == 0x0C, "bitOffset offset");
static_assert(offsetof(UiDb2FieldDef, bitWidth) == 0x10, "bitWidth offset");

struct UiDb2SparseBlock {
    uint8_t pad00[0x08];
    uintptr_t dataBase;
    uint8_t pad10[0x20];
    uint32_t recordCount;
    uint8_t pad34[0x0C];
    uint32_t recordSize;
};
static_assert(offsetof(UiDb2SparseBlock, dataBase) == 0x08, "dataBase offset");
static_assert(offsetof(UiDb2SparseBlock, recordCount) == 0x30, "recordCount offset");
static_assert(offsetof(UiDb2SparseBlock, recordSize) == 0x40, "recordSize offset");

struct UiDb2HashSlot {
    int32_t key;
    uint32_t value;
};
static_assert(sizeof(UiDb2HashSlot) == 0x08, "UiDb2HashSlot size");

struct UiDb2HashTable {
    uint64_t capacity;
    const UiDb2HashSlot* slots;
    uint64_t pad10;
    uint64_t count;
};

struct UiDb2TableMeta {
    uint8_t pad00[0x08];
    uint8_t* meta8;
    const UiDb2FieldDef* fields;
    uint8_t pad18[0x10];
    uint32_t** palletPtrs;
    uint8_t pad30[0x28];
    const UiDb2HashTable* commonTable;
    uint8_t pad60[0xE0];
    const UiDb2SparseBlock* sparse;
};
static_assert(offsetof(UiDb2TableMeta, fields) == 0x10, "fields offset");
static_assert(offsetof(UiDb2TableMeta, palletPtrs) == 0x28, "palletPtrs offset");
static_assert(offsetof(UiDb2TableMeta, commonTable) == 0x58, "commonTable offset");
static_assert(offsetof(UiDb2TableMeta, sparse) == 0x140, "sparse offset");

struct UiDb2LinkCursor {
    void* handle;
    uint32_t index;
    uint32_t targetId;
};

struct UiDb2LinkResult {
    uint64_t pad00;
    const uint8_t* record;
};

} // namespace

extern "C" int32_t sub_140863790(void* db, int32_t arg1, uint32_t id);
extern "C" void sub_1416E6E90(const UiDb2LinkCursor* cursor, UiDb2LinkResult* outResult);
extern "C" UiDb2TableMeta* sub_14078A960();
struct Db2TableMeta;
extern "C" int32_t sub_140863740(Db2TableMeta* meta, const void* record);
extern "C" const uint8_t* sub_1410DFDF0(void* handle, uint32_t* cursorIdx);
extern "C" int32_t* sub_1408824F0(void* iter, int32_t* outVal);
extern "C" uint32_t sub_1410B4550(const uint8_t* fieldPtr);

extern "C" uint8_t g_ui_avail_db[];
extern "C" void* g_ui_avail_fallback_db;

static uint64_t ui_db2_hash_u64(int64_t key) {
    uint64_t x = static_cast<uint64_t>(key);
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

static uint32_t ui_db2_extract_u32(const uint8_t* record) {
    UiDb2TableMeta* meta = sub_14078A960();
    const UiDb2SparseBlock* sparse = meta->sparse;
    if (sparse == nullptr ||
        (reinterpret_cast<uintptr_t>(record) - sparse->dataBase) >=
            static_cast<uint64_t>(sparse->recordSize * sparse->recordCount)) {
        const uint8_t* desc = meta->meta8;
        const uint8_t* layout = *reinterpret_cast<const uint8_t* const*>(desc + 0x20);
        uint32_t off = *reinterpret_cast<const uint32_t*>(layout);
        return *reinterpret_cast<const uint32_t*>(record + off);
    }

    const UiDb2FieldDef* field = meta->fields;
    uint32_t shiftBase = 64u - field->bitWidth;
    uint32_t bitShift = shiftBase - (field->bitOffset & 7u);
    uint64_t raw = *reinterpret_cast<const uint64_t*>(record + (field->bitOffset >> 3));
    uint32_t extracted = static_cast<uint32_t>((raw << bitShift) >> shiftBase);

    switch (field->storageType) {
    case 1:
        return extracted;
    case 2: {
        int32_t id = sub_140863740(reinterpret_cast<Db2TableMeta*>(meta), record);
        const UiDb2HashTable* tbl = meta->commonTable;
        uint64_t mask = tbl->capacity - 1u;
        uint64_t slotIdx = ui_db2_hash_u64(id) & mask;
        uint64_t step = 0u;
        while (tbl->slots[slotIdx].key != -2) {
            if (tbl->count != 0u && tbl->slots[slotIdx].key != -3 && tbl->slots[slotIdx].key == id) {
                return tbl->slots[slotIdx].value;
            }
            ++step;
            slotIdx = (slotIdx + step) & mask;
        }
        return field->bitOffset;
    }
    case 3:
        return meta->palletPtrs[0][extracted];
    case 5: {
        uint32_t signBit = 1u << (field->bitWidth - 1u);
        return (extracted ^ signBit) - signBit;
    }
    default:
        return 0u;
    }
}

extern "C" uint8_t ui_is_quest_or_spell_available_db2(uint32_t targetId) {
    if (sub_140863790(g_ui_avail_db, 1, targetId) > 0) {
        return 1u;
    }

    UiDb2LinkCursor cursor{ nullptr, 0u, targetId };
    UiDb2LinkResult res{};
    sub_1416E6E90(&cursor, &res);

    while (res.record != nullptr) {
        uint32_t linkedId = ui_db2_extract_u32(res.record);
        if (sub_140863790(g_ui_avail_db, 1, linkedId) > 0) {
            return 1u;
        }
        ++cursor.index;
        res.record = sub_1410DFDF0(cursor.handle, &cursor.index);
    }

    void* db = g_ui_avail_fallback_db;
    if (db != nullptr) {
        int32_t iterId = -2;
        int32_t tmp = 0;
        iterId = *sub_1408824F0(db, &tmp);

        using GetRecFn = const uint8_t* (*)(void*, int32_t*);
        using NextFn = void (*)(void*, int32_t*);
        auto vtbl = *static_cast<void***>(db);
        while (iterId != -2) {
            const uint8_t* rec = reinterpret_cast<GetRecFn>(vtbl[11])(db, &iterId);
            if (sub_1410B4550(rec + 4) == targetId) {
                return 1u;
            }
            reinterpret_cast<NextFn>(vtbl[10])(db, &iterId);
        }
    }

    return 0u;
}
