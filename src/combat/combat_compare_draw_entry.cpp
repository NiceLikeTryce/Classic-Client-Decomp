// 0x141167DC0 (300B) - Combat_CompareDrawEntry  [real=0x1411689C0]
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern int32_t sub_141168680(uint32_t idxA, uint32_t idxB, void* arr); // 0x141168680
}

namespace {

struct DrawSortEntry {
    uint64_t keyBits;
    uint64_t pad08;
    uint64_t materialPtr;
    uint32_t pad18;
    uint32_t flags1C;
    uint32_t pad20;
    float    depth24;
    float    bias28;
    uint8_t  pad2C[0x10];
    int32_t  priority3C;
    uint8_t* metaPtr;
    uint64_t pad48;
    uint64_t passPtr;
    uint64_t pad58;
    uint32_t pad60;
    int32_t  layer64;
    uint8_t  pad68[0x20];
};
static_assert(sizeof(DrawSortEntry) == 0x88, "DrawSortEntry size");

} // namespace

// 0x141167DC0 (300B) - Combat_CompareDrawEntry
extern "C" int32_t Combat_CompareDrawEntry(uint32_t idxA, uint32_t idxB, DrawSortEntry* arr) {
    const DrawSortEntry* a = &arr[idxA];
    const DrawSortEntry* b = &arr[idxB];

    uint32_t kindA = static_cast<uint32_t>((a->keyBits >> 31) & 0x0Fu);
    uint32_t kindB = static_cast<uint32_t>((b->keyBits >> 31) & 0x0Fu);

    if (kindA == 0 && kindB != 0) {
        return -1;
    }
    if (kindB == 0 && kindA != 0) {
        return 1;
    }

    if (a->depth24 > b->depth24) return -1;
    if (a->depth24 < b->depth24) return 1;

    if (a->priority3C < b->priority3C) return -1;
    if (a->priority3C > b->priority3C) return 1;

    if (a->bias28 > b->bias28) return -1;
    if (a->bias28 < b->bias28) return 1;

    uint32_t flagA = a->flags1C & 1u;
    uint32_t flagB = b->flags1C & 1u;
    if (flagA > flagB) return -1;
    if (flagA < flagB) return 1;

    if (a->layer64 > b->layer64) return -1;
    if (a->layer64 < b->layer64) return 1;

    if (kindA == kindB && a->materialPtr == b->materialPtr) {
        if (a->passPtr < b->passPtr) return -1;
        if (a->passPtr > b->passPtr) return 1;
    } else {
        if (a->passPtr < b->passPtr) return -1;
        if (a->passPtr > b->passPtr) return 1;

        if (a->materialPtr < b->materialPtr) return -1;
        if (a->materialPtr > b->materialPtr) return 1;

        if (kindA < kindB) return -1;
        if (kindA > kindB) return 1;

        if (kindA <= 3u) {
            uint16_t orderA = *reinterpret_cast<const uint16_t*>(a->metaPtr + 0x0C);
            uint16_t orderB = *reinterpret_cast<const uint16_t*>(b->metaPtr + 0x0C);
            if (orderA < orderB) return -1;
            if (orderA > orderB) return 1;
        }
    }

    return sub_141168680(idxA, idxB, arr);
}
