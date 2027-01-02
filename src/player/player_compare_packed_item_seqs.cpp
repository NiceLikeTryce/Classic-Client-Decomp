#include "wow/player.h"

#include <cstdint>

namespace {

struct PackedSeqEntry {
    uint8_t pad00[0x14];
    uint16_t count;    // +0x14
    uint16_t idxHi16;  // +0x16
    uint32_t idxLo32;  // +0x18
    uint8_t pad1C[0x94];
};

struct SeqMeta {
    uint8_t pad00[0x122];
    uint16_t arrHi16; // +0x122
    uint32_t arrLo32; // +0x124
};

struct SeqOwner {
    uint8_t pad00[0x1D8];
    SeqMeta* meta; // +0x1D8
};

struct SeqModel {
    uint8_t pad00[0x0E];
    uint16_t kind; // +0x0E
    uint8_t pad10[0x3C0];
    SeqOwner* owner; // +0x3D0
    uint8_t pad3D8[0xD8];
    uint64_t* valueTable; // +0x4B0
};

struct SeqKey {
    uint8_t pad00[0x10];
    SeqModel* model; // +0x10
    uint8_t pad18[0x18];
    uint32_t entryIdx; // +0x30
};

static_assert(sizeof(PackedSeqEntry) == 0xB0, "PackedSeqEntry size");

template <typename T>
static inline T* unpack48(uint16_t hi, uint32_t lo) {
    return reinterpret_cast<T*>((static_cast<uint64_t>(hi) << 32) | static_cast<uint64_t>(lo));
}

} // namespace

// 0x141167C80 (320B) - player_compare_packed_item_seqs
int32_t player_compare_packed_item_seqs(const SeqKey* lhs, const SeqKey* rhs) {
    SeqModel* modelA = (lhs->model->kind == 0) ? lhs->model : nullptr;
    SeqModel* modelB = (rhs->model->kind == 0) ? rhs->model : nullptr;
    uint32_t idxA = lhs->entryIdx;
    uint32_t idxB = rhs->entryIdx;

    const SeqMeta* metaA = modelA->owner->meta;
    const SeqMeta* metaB = modelB->owner->meta;
    const PackedSeqEntry* entA = unpack48<const PackedSeqEntry>(metaA->arrHi16, metaA->arrLo32) + idxA;
    const PackedSeqEntry* entB = unpack48<const PackedSeqEntry>(metaB->arrHi16, metaB->arrLo32) + idxB;

    uint16_t countA = entA->count;
    uint16_t countB = entB->count;
    uint32_t minCount = (countA < countB) ? countA : countB;
    if (minCount != 0) {
        const uint16_t* idxsA = unpack48<const uint16_t>(entA->idxHi16, entA->idxLo32);
        const uint16_t* idxsB = unpack48<const uint16_t>(entB->idxHi16, entB->idxLo32);
        const uint64_t* valsA = modelA->valueTable;
        const uint64_t* valsB = modelB->valueTable;
        for (uint32_t i = 0; i < minCount; ++i) {
            uint64_t a = valsA[idxsA[i]];
            uint64_t b = valsB[idxsB[i]];
            if (a < b) {
                return -1;
            }
            if (a > b) {
                return 1;
            }
        }
    }

    if (countA < countB) {
        return -1;
    }
    if (countA > countB) {
        return 1;
    }
    if (idxA < idxB) {
        return -1;
    }
    if (idxA > idxB) {
        return 1;
    }
    return 0;
}
