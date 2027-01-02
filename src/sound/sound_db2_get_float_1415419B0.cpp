#include "wow/sound.h"

#include <cstdint>
#include <cstring>

// 0x1415419B0 (510B) - sound_db2_get_float_1415419B0

extern "C" {
void* sub_14022D8A0(void* map, void* outIter, const uint32_t* key);
uint32_t sub_140863740(void* db, const void* row);
void* sub_140893890();
}

namespace {

struct SoundDb2Meta {
    uint8_t pad00[0x1D0];
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct SoundDb2Table {
    uint8_t pad00[0x08];
    uintptr_t rowBase;
    uint8_t pad10[0x20];
    uint32_t rowStride;
    uint8_t pad34[0x0C];
    uint32_t rowCount;
};

struct SoundDb2Sparse {
    uint8_t pad00[0x2F8];
    uint64_t count;
    uintptr_t entries;
};

struct SoundDb2Palettes {
    uint8_t pad00[0x1C8];
    const float* values;
};

struct SoundDb2Offsets {
    uint8_t pad00[0x4C];
    uint32_t fieldOffset;
};

struct SoundDb2Header {
    uint8_t pad00[0x20];
    const SoundDb2Offsets* offsets;
};

struct SoundDb2Storage {
    uint8_t pad00[0x08];
    const SoundDb2Header* header;
    const SoundDb2Meta* meta;
    uint8_t pad18[0x10];
    const SoundDb2Palettes* palettes;
    uint8_t pad30[0x28];
    SoundDb2Sparse* sparse;
    uint8_t pad60[0xE0];
    const SoundDb2Table* table;
};

struct SparseIter {
    uint64_t hash;
    uintptr_t entryPtr;
};

uint32_t read_bits(const uint8_t* row, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t shiftR = 64u - bitWidth;
    uint32_t shiftL = shiftR - (bitOff & 7u);
    uint64_t word = *reinterpret_cast<const uint64_t*>(row + (bitOff >> 3));
    return static_cast<uint32_t>((word << shiftL) >> shiftR);
}

}  // namespace

float sound_db2_get_float_1415419B0(const uint8_t* row) {
    auto* st = static_cast<SoundDb2Storage*>(sub_140893890());
    const SoundDb2Table* tbl = st->table;
    if (!tbl || (reinterpret_cast<uintptr_t>(row) - tbl->rowBase) >=
                    static_cast<uint64_t>(tbl->rowCount * tbl->rowStride)) {
        auto* fb = static_cast<SoundDb2Storage*>(sub_140893890());
        return *reinterpret_cast<const float*>(row + fb->header->offsets->fieldOffset);
    }

    auto* metaSt = static_cast<SoundDb2Storage*>(sub_140893890());
    const SoundDb2Meta* meta = metaSt->meta;
    switch (meta->storageType) {
        case 1: {
            uint32_t bits = read_bits(row, meta->bitOffset, meta->bitWidth);
            float out = 0.0f;
            std::memcpy(&out, &bits, sizeof(out));
            return out;
        }
        case 2: {
            uint32_t key = sub_140863740(metaSt, row);
            auto* spSt = static_cast<SoundDb2Storage*>(sub_140893890());
            SoundDb2Sparse* sp = spSt->sparse;
            SparseIter it{};
            sub_14022D8A0(&sp->count, &it, &key);
            uintptr_t end = sp->entries + static_cast<uintptr_t>(sp->count * 8u);
            if (it.entryPtr == end) {
                float out = 0.0f;
                std::memcpy(&out, &meta->bitOffset, sizeof(out));
                return out;
            }
            return *reinterpret_cast<const float*>(it.entryPtr + 4u);
        }
        case 3: {
            uint32_t idx = read_bits(row, meta->bitOffset, meta->bitWidth);
            auto* palSt = static_cast<SoundDb2Storage*>(sub_140893890());
            return palSt->palettes->values[idx];
        }
        case 5: {
            uint32_t bits = read_bits(row, meta->bitOffset, meta->bitWidth);
            uint32_t signBit = 1u << (meta->bitWidth - 1u);
            uint32_t signedVal = (bits ^ signBit) - signBit;
            float out = 0.0f;
            std::memcpy(&out, &signedVal, sizeof(out));
            return out;
        }
        default:
            return 0.0f;
    }
}
