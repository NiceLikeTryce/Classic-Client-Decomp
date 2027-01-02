// 0x141406E30 (656B) - UnitDb2ColumnReaders  [real=0x141407A30]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint8_t* sub_14078D990(); // 0x14078D990
extern uint8_t* sub_1407911B0(); // 0x1407911B0
extern int32_t sub_140864340(const uint8_t*, const uint8_t*); // 0x140864340
extern void sub_14022E4A0(uint64_t*, void*, uint32_t*); // 0x14022E4A0
extern uint8_t* g_unitDb2Schema_14271C7A0; // 0x14271C7A0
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

struct Db2ColSpec {
    uint32_t kind;
    uint32_t bitOff;
    uint32_t bitWidth;
};

struct Db2ColMeta {
    uint8_t    pad00[0xC8];
    Db2ColSpec specC8;
    uint8_t    padD4[0x294];
    Db2ColSpec spec368;
};

struct Db2Palette {
    uint8_t   pad00[0xC0];
    uint32_t* palC0;
    uint8_t   padC8[0x58];
    uint32_t* pal120;
};

struct Db2SparseMap {
    uint64_t count;
    uint8_t* data;
};

struct Db2SparseHdr {
    uint8_t      pad00[0x140];
    Db2SparseMap map140;
};

struct Db2TableMeta {
    uint8_t       pad00[0x10];
    Db2ColMeta*   cols;
    uint8_t       pad18[0x10];
    Db2Palette*   palette;
    uint8_t       pad30[0x28];
    Db2SparseHdr* sparse;
    uint8_t       pad60[0xE0];
    Db2DenseHdr*  dense;
};

static uint32_t ReadBits(const uint8_t* rec, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t rShift = 64u - bitWidth;
    uint32_t lShift = rShift - (bitOff & 7u);
    uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
    return static_cast<uint32_t>((raw << lShift) >> rShift);
}

} // namespace

// 0x141406E30 (656B) - UnitDb2ColumnReaders
extern "C" uint32_t UnitDb2ReadArrayU32(const uint8_t* rec, uint64_t idx) {
    auto* db = reinterpret_cast<Db2TableMeta*>(sub_14078D990());
    Db2DenseHdr* dense = db->dense;
    if (dense && static_cast<uint64_t>(rec - dense->base) < static_cast<uint64_t>(dense->rowSize) * dense->rowCount) {
        auto* db2 = reinterpret_cast<Db2TableMeta*>(sub_14078D990());
        const Db2ColSpec& spec = db2->cols->spec368;
        if (spec.kind != 4u) {
            return 0;
        }
        uint32_t palIdx = ReadBits(rec, spec.bitOff, spec.bitWidth);
        auto* db3 = reinterpret_cast<Db2TableMeta*>(sub_14078D990());
        return db3->palette->pal120[palIdx * 5u + idx];
    }
    int32_t off = *reinterpret_cast<const int32_t*>(g_unitDb2Schema_14271C7A0 + 0x90);
    return *reinterpret_cast<const uint32_t*>(rec + off + idx * 4u);
}

extern "C" uint8_t UnitDb2ReadByteField(const uint8_t* rec) {
    auto* db = reinterpret_cast<Db2TableMeta*>(sub_1407911B0());
    Db2DenseHdr* dense = db->dense;
    const uint8_t* denseKey = rec - 8;
    if (dense && static_cast<uint64_t>(denseKey - dense->base) < static_cast<uint64_t>(dense->rowSize) * dense->rowCount) {
        auto* db2 = reinterpret_cast<Db2TableMeta*>(sub_1407911B0());
        const Db2ColSpec& spec = db2->cols->specC8;
        switch (spec.kind) {
        case 1: {
            uint8_t val = static_cast<uint8_t>(ReadBits(rec, spec.bitOff, spec.bitWidth));
            uint8_t signBit = static_cast<uint8_t>(1u << (spec.bitWidth - 1u));
            return static_cast<uint8_t>((val ^ signBit) - signBit);
        }
        case 2: {
            uint32_t idx = ReadBits(rec, spec.bitOff, spec.bitWidth);
            auto* db3 = reinterpret_cast<Db2TableMeta*>(sub_1407911B0());
            return static_cast<uint8_t>(db3->palette->palC0[idx]);
        }
        case 3: {
            auto* db3 = reinterpret_cast<Db2TableMeta*>(sub_1407911B0());
            uint32_t id = static_cast<uint32_t>(sub_140864340(reinterpret_cast<const uint8_t*>(db3), reinterpret_cast<const uint8_t*>(denseKey)));
            auto* db4 = reinterpret_cast<Db2TableMeta*>(sub_1407911B0());
            Db2SparseMap& map = db4->sparse->map140;
            uint64_t it[2]{};
            sub_14022E4A0(reinterpret_cast<uint64_t*>(&map), it, &id);
            uint8_t* end = map.data + map.count * 8u;
            uint8_t* found = reinterpret_cast<uint8_t*>(it[1]);
            return (found != end) ? found[4] : static_cast<uint8_t>(spec.bitOff);
        }
        case 5:
            return static_cast<uint8_t>(ReadBits(rec, spec.bitOff, spec.bitWidth));
        default:
            return 0;
        }
    }
    return 0;
}
