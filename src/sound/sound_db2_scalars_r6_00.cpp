#include "wow/sound.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Reconstructed exact DB2 scalar field getters verified against orig/wow_ida_clean.exe

extern "C" {
void* sub_14022D8A0(void* map, void* outIter, const uint32_t* key);
uint32_t sub_140863740(void* db, const void* row);
void* sub_1407A1510();
void* sub_1407A4050();
void* sub_140818240();
void* sub_140889180();
void* sub_140891F00();
void* sub_140893160();
void* sub_140893890();
void* sub_140895280();
void* sub_1408A0440();
void* sub_1408A4140();
}

namespace {

struct Db2ScalarMeta {
    uint8_t pad00[0x08];
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2RowTable {
    uint8_t pad00[0x08];
    uintptr_t rowBase;
    uint8_t pad10[0x20];
    uint32_t rowStride;
    uint8_t pad34[0x0C];
    uint32_t rowCount;
};

struct Db2SparseBucket {
    uint64_t count;
    uintptr_t entries;
};

struct Db2SparseResult {
    uint64_t hash;
    uintptr_t entryPtr;
};

struct Db2FallbackInfo {
    uint8_t pad00[0x20];
    const uint32_t* offsets;
};

struct Db2ScalarStorage {
    uint8_t pad00[0x08];
    const Db2FallbackInfo* fallback;
    const uint8_t* fieldMetaBase;
    uint8_t pad18[0x10];
    const uint8_t* paletteBase;
    uint8_t pad30[0x28];
    uint8_t* sparseBase;
    uint8_t pad60[0xE0];
    const Db2RowTable* table;
};

uint64_t extract_bits(const uint8_t* row, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t shiftR = 64u - bitWidth;
    uint32_t shiftL = shiftR - (bitOff & 7u);
    uint64_t word = *reinterpret_cast<const uint64_t*>(row + (bitOff >> 3));
    return (word << shiftL) >> shiftR;
}

template <typename T, bool FloatCast>
T read_db2_scalar(void* (*getStorage)(), const uint8_t* row, uint32_t rowAdj,
                  uint32_t metaOff, uint32_t palOff, uint32_t sparseOff, uint32_t fbOff) {
    auto* st = static_cast<Db2ScalarStorage*>(getStorage());
    const uint8_t* baseRow = row - rowAdj;
    const Db2RowTable* tbl = st->table;
    if (!tbl || (reinterpret_cast<uintptr_t>(baseRow) - tbl->rowBase) >=
                    static_cast<uint64_t>(tbl->rowCount * tbl->rowStride)) {
        auto* fbSt = static_cast<Db2ScalarStorage*>(getStorage());
        uint32_t off = *reinterpret_cast<const uint32_t*>(
            reinterpret_cast<const uint8_t*>(fbSt->fallback->offsets) + fbOff);
        return *reinterpret_cast<const T*>(baseRow + off);
    }
    auto* metaSt = static_cast<Db2ScalarStorage*>(getStorage());
    const auto* meta = reinterpret_cast<const Db2ScalarMeta*>(metaSt->fieldMetaBase + metaOff);
    switch (meta->storageType) {
        case 1: {
            uint64_t v = extract_bits(row, meta->bitOffset, meta->bitWidth);
            if constexpr (FloatCast) {
                return static_cast<T>(static_cast<uint32_t>(v));
            } else {
                uint32_t u = static_cast<uint32_t>(v);
                T out{};
                std::memcpy(&out, &u, sizeof(T));
                return out;
            }
        }
        case 2: {
            uint32_t key = sub_140863740(metaSt, baseRow);
            auto* spSt = static_cast<Db2ScalarStorage*>(getStorage());
            auto* sp = reinterpret_cast<Db2SparseBucket*>(spSt->sparseBase + sparseOff);
            Db2SparseResult res{};
            sub_14022D8A0(sp, &res, &key);
            uintptr_t end = sp->entries + static_cast<uintptr_t>(sp->count * 8u);
            if (res.entryPtr == end) {
                T out{};
                std::memcpy(&out, &meta->bitOffset, sizeof(T));
                return out;
            }
            return *reinterpret_cast<const T*>(res.entryPtr + 4u);
        }
        case 3: {
            uint64_t idx = extract_bits(row, meta->bitOffset, meta->bitWidth);
            auto* palSt = static_cast<Db2ScalarStorage*>(getStorage());
            const auto* pal = *reinterpret_cast<const uint8_t* const*>(palSt->paletteBase + palOff);
            return *reinterpret_cast<const T*>(pal + idx * 4u);
        }
        case 5: {
            uint64_t v = extract_bits(row, meta->bitOffset, meta->bitWidth);
            uint32_t signBit = 1u << (meta->bitWidth - 1u);
            uint32_t s = (static_cast<uint32_t>(v) ^ signBit) - signBit;
            if constexpr (FloatCast) {
                return static_cast<T>(static_cast<int32_t>(s));
            } else {
                T out{};
                std::memcpy(&out, &s, sizeof(T));
                return out;
            }
        }
        default:
            return T{};
    }
}

}  // namespace

// 0x14151B410 (480B) - sound_db2_get_14151B410
uint8_t sound_db2_get_14151B410(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140893160, row, 0x24u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x14151B5F0 (448B) - sound_db2_get_14151B5F0
uint8_t sound_db2_get_14151B5F0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140891F00, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x14151B7B0 (448B) - sound_db2_get_14151B7B0
uint8_t sound_db2_get_14151B7B0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140895280, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x14151B970 (484B) - sound_db2_get_14151B970
uint8_t sound_db2_get_14151B970(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140893890, row, 0x0u, 0x2C0u, 0x2B8u, 0x488u, 0x74u);
}

// 0x14151BB60 (487B) - sound_db2_get_14151BB60
uint8_t sound_db2_get_14151BB60(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140893890, row, 0x0u, 0x338u, 0x330u, 0x550u, 0x88u);
}

// 0x14151BD50 (487B) - sound_db2_get_14151BD50
uint8_t sound_db2_get_14151BD50(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140893890, row, 0x0u, 0x350u, 0x348u, 0x578u, 0x8Cu);
}

// 0x1415415D0 (481B) - sound_db2_get_1415415D0
uint32_t sound_db2_get_1415415D0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140893890, row, 0x0u, 0x248u, 0x240u, 0x3C0u, 0x60u);
}

// 0x1415417C0 (481B) - sound_db2_get_1415417C0
uint32_t sound_db2_get_1415417C0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140893890, row, 0x0u, 0x260u, 0x258u, 0x3E8u, 0x64u);
}

// 0x1415419B0 (510B) - sound_db2_get_1415419B0
float sound_db2_get_1415419B0(const uint8_t* row) {
    return read_db2_scalar<float, false>(sub_140893890, row, 0x0u, 0x1D0u, 0x1C8u, 0x2F8u, 0x4Cu);
}

// 0x141555230 (486B) - sound_db2_get_141555230
uint32_t sound_db2_get_141555230(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1408A4140, row, 0x1Cu, 0x68u, 0x60u, 0xA0u, 0x10u);
}

// 0x14155C540 (448B) - sound_db2_get_14155C540
uint8_t sound_db2_get_14155C540(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407A4050, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x14155CC70 (513B) - sound_db2_get_14155CC70
uint8_t sound_db2_get_14155CC70(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140889180, row, 0x8u, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x14155CE80 (513B) - sound_db2_get_14155CE80
uint8_t sound_db2_get_14155CE80(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1408A0440, row, 0x4u, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x1415777D0 (448B) - sound_db2_get_1415777D0
uint8_t sound_db2_get_1415777D0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407A1510, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x141577990 (448B) - sound_db2_get_141577990
uint8_t sound_db2_get_141577990(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407A1510, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x141577D10 (445B) - sound_db2_get_141577D10
uint32_t sound_db2_get_141577D10(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140818240, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}
