// 0x141867B90 (224B) - Db2GetIndexedU8At28
// 0x141867C70 (188B) - Db2GetIndexedU16
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint8_t* sub_14084D0E0(); // 0x14084D0E0
extern uint8_t* sub_140828B90(); // 0x140828B90
extern uint8_t* g_dbMetaA_14275D820; // 0x14275D820
extern uint8_t* g_dbMetaB_142751990; // 0x142751990
}

namespace {

struct Db2DenseSpan {
    uint64_t       pad00;
    const uint8_t* basePtr;
    uint8_t        pad10[0x20];
    uint32_t       rowSize;
    uint8_t        pad34[0x0C];
    uint32_t       rowCount;
};
static_assert(offsetof(Db2DenseSpan, basePtr) == 0x08, "basePtr");
static_assert(offsetof(Db2DenseSpan, rowSize) == 0x30, "rowSize");
static_assert(offsetof(Db2DenseSpan, rowCount) == 0x40, "rowCount");

struct Db2ColSpec {
    uint32_t kind;
    uint32_t bitOff;
    uint32_t bitWidth;
};

struct Db2ColTable {
    uint8_t    pad00[0x08];
    Db2ColSpec col0;
    uint8_t    pad14[0x15C];
    Db2ColSpec colAt170;
};
static_assert(offsetof(Db2ColTable, col0) == 0x08, "col0");
static_assert(offsetof(Db2ColTable, colAt170) == 0x170, "colAt170");

struct Db2PalletTable {
    const uint8_t* arr0;
    uint8_t        pad08[0x70];
    const uint8_t* arr78;
};
static_assert(offsetof(Db2PalletTable, arr78) == 0x78, "arr78");

struct Db2MetaHdr {
    uint8_t               pad00[0x10];
    const Db2ColTable*    cols;
    uint8_t               pad18[0x28];
    const Db2PalletTable* pallets;
    uint8_t               pad48[0xF8];
    const Db2DenseSpan*   dense;
};
static_assert(offsetof(Db2MetaHdr, cols) == 0x10, "cols");
static_assert(offsetof(Db2MetaHdr, pallets) == 0x40, "pallets");
static_assert(offsetof(Db2MetaHdr, dense) == 0x140, "dense");

struct Db2OffMetaA {
    uint8_t pad00[0x3C];
    int32_t fieldOff;
};

} // namespace

// 0x141867B90 (224B) - Db2GetIndexedU8At28
extern "C" uint8_t Db2GetIndexedU8At28(const uint8_t* fieldPtr, uint64_t idx) {
    const uint8_t* row = fieldPtr - 0x28;
    const auto* db = reinterpret_cast<const Db2MetaHdr*>(sub_14084D0E0());
    if (db->dense) {
        uint64_t span = static_cast<uint64_t>(db->dense->rowCount) * static_cast<uint64_t>(db->dense->rowSize);
        if (static_cast<uint64_t>(row - db->dense->basePtr) < span) {
            const auto* db2 = reinterpret_cast<const Db2MetaHdr*>(sub_14084D0E0());
            const Db2ColSpec& col = db2->cols->colAt170;
            if (col.kind != 4u) {
                return 0;
            }
            uint32_t shift = 64u - col.bitWidth;
            uint64_t val = *reinterpret_cast<const uint64_t*>(fieldPtr + (col.bitOff >> 3));
            val = (val << (shift - (col.bitOff & 7u))) >> shift;
            const auto* db3 = reinterpret_cast<const Db2MetaHdr*>(sub_14084D0E0());
            return db3->pallets->arr78[(val * 2 + idx) * 4];
        }
    }
    int32_t off = reinterpret_cast<const Db2OffMetaA*>(g_dbMetaA_14275D820)->fieldOff;
    return row[off + idx];
}

// 0x141867C70 (188B) - Db2GetIndexedU16
extern "C" uint16_t Db2GetIndexedU16(const uint8_t* row, uint64_t idx) {
    const auto* db = reinterpret_cast<const Db2MetaHdr*>(sub_140828B90());
    if (db->dense) {
        uint64_t span = static_cast<uint64_t>(db->dense->rowCount) * static_cast<uint64_t>(db->dense->rowSize);
        if (static_cast<uint64_t>(row - db->dense->basePtr) < span) {
            const auto* db2 = reinterpret_cast<const Db2MetaHdr*>(sub_140828B90());
            const Db2ColSpec& col = db2->cols->col0;
            if (col.kind != 4u) {
                return 0;
            }
            uint32_t shift = 64u - col.bitWidth;
            uint64_t val = *reinterpret_cast<const uint64_t*>(row + (col.bitOff >> 3));
            val = (val << (shift - (col.bitOff & 7u))) >> shift;
            const auto* db3 = reinterpret_cast<const Db2MetaHdr*>(sub_140828B90());
            return *reinterpret_cast<const uint16_t*>(db3->pallets->arr0 + (val * 10 + idx) * 4);
        }
    }
    int32_t off = *reinterpret_cast<const int32_t*>(g_dbMetaB_142751990);
    return *reinterpret_cast<const uint16_t*>(row + off + idx * 2);
}
