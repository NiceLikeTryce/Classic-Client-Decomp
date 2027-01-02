// 0x1410F7190 (814B) - CombatDb2ColumnReaders  [real=0x1410F7D90]
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern uint8_t* sub_140844FE0(); // 0x140844FE0
extern int32_t sub_140864340(const uint8_t*, const uint8_t*); // 0x140864340
extern void sub_14022E4A0(uint64_t*, void*, uint32_t*); // 0x14022E4A0
}

namespace {

struct Db2DenseHdr {
    uint8_t  pad00[0x08];
    uint8_t* base;
    uint8_t  pad10[0x20];
    uint32_t rowCount;
    uint8_t  pad34[0x0C];
    uint32_t rowSize;
};

struct Db2FieldSpec {
    uint32_t kind;
    uint32_t bitOff;
    uint32_t bitWidth;
};

struct Db2FieldTable {
    uint8_t      pad00[0x38];
    Db2FieldSpec col0;
    uint8_t      pad44[0x0C];
    Db2FieldSpec col1;
};

struct Db2Palette {
    uint8_t   pad00[0x30];
    uint32_t* pal0;
    uint8_t   pad38[0x10];
    uint32_t* pal1;
};

struct Db2SparseMap {
    uint64_t count;
    uint8_t* data;
};

struct Db2SparseHdr {
    uint8_t      pad00[0x50];
    Db2SparseMap map0;
    uint8_t      pad60[0x18];
    Db2SparseMap map1;
};

struct Db2TableMeta {
    uint8_t        pad00[0x08];
    uint8_t*       schemaWrap;
    Db2FieldTable* fields;
    uint8_t        pad18[0x10];
    Db2Palette*    palette;
    uint8_t        pad30[0x28];
    Db2SparseHdr*  sparse;
    uint8_t        pad60[0xE0];
    Db2DenseHdr*   dense;
};

static uint32_t ReadBits(const uint8_t* rec, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t rShift = 64u - bitWidth;
    uint32_t lShift = rShift - (bitOff & 7u);
    uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
    return static_cast<uint32_t>((raw << lShift) >> rShift);
}

static uint32_t ReadDb2Column(const uint8_t* rec, bool secondCol) {
    auto* db = reinterpret_cast<Db2TableMeta*>(sub_140844FE0());
    Db2DenseHdr* dense = db->dense;
    if (dense && static_cast<uint64_t>(rec - dense->base) < static_cast<uint64_t>(dense->rowSize) * dense->rowCount) {
        auto* db2 = reinterpret_cast<Db2TableMeta*>(sub_140844FE0());
        const Db2FieldSpec& spec = secondCol ? db2->fields->col1 : db2->fields->col0;
        switch (spec.kind) {
        case 1: {
            uint32_t val = ReadBits(rec, spec.bitOff, spec.bitWidth);
            uint32_t signBit = 1u << (spec.bitWidth - 1u);
            return (val ^ signBit) - signBit;
        }
        case 2: {
            uint32_t idx = ReadBits(rec, spec.bitOff, spec.bitWidth);
            auto* db3 = reinterpret_cast<Db2TableMeta*>(sub_140844FE0());
            return (secondCol ? db3->palette->pal1 : db3->palette->pal0)[idx];
        }
        case 3: {
            auto* db3 = reinterpret_cast<Db2TableMeta*>(sub_140844FE0());
            uint32_t id = static_cast<uint32_t>(sub_140864340(reinterpret_cast<const uint8_t*>(db3), reinterpret_cast<const uint8_t*>(rec)));
            auto* db4 = reinterpret_cast<Db2TableMeta*>(sub_140844FE0());
            Db2SparseMap& map = secondCol ? db4->sparse->map1 : db4->sparse->map0;
            uint64_t it[2]{};
            sub_14022E4A0(reinterpret_cast<uint64_t*>(&map), it, &id);
            uint8_t* end = map.data + map.count * 8u;
            uint8_t* found = reinterpret_cast<uint8_t*>(it[1]);
            if (found != end) {
                return *reinterpret_cast<const uint32_t*>(found + 4);
            }
            return spec.bitOff;
        }
        case 5:
            return ReadBits(rec, spec.bitOff, spec.bitWidth);
        default:
            return 0;
        }
    }
    auto* db2 = reinterpret_cast<Db2TableMeta*>(sub_140844FE0());
    uint8_t* schema = *reinterpret_cast<uint8_t* const*>(db2->schemaWrap + 0x20);
    int32_t off = *reinterpret_cast<const int32_t*>(schema + (secondCol ? 0x0C : 0x08));
    return *reinterpret_cast<const uint32_t*>(rec + off);
}

} // namespace

// 0x1410F7190 (814B) - CombatDb2ColumnReaders
extern "C" uint32_t CombatDb2ReadCol0(const uint8_t* rec) {
    return ReadDb2Column(rec, false);
}
extern "C" uint32_t CombatDb2ReadCol1(const uint8_t* rec) {
    return ReadDb2Column(rec, true);
}
