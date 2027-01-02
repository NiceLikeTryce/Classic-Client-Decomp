// 0x141236980 (1145B) - PlayerCompareEquipSnapshot  [real=0x141237580]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern bool sub_141204930(const void* a, const void* b); // 0x141204930
}

namespace {

struct SnapshotItem {
    uint32_t itemId;
    uint16_t slot;
    uint16_t pad06;
    uint32_t flags;
    uint8_t  pad0C[0x1C];
};
static_assert(sizeof(SnapshotItem) == 0x28, "SnapshotItem size");

struct EquipSnapshot {
    uint16_t      kind;
    uint8_t       subType;
    uint8_t       pad03;
    uint16_t      level;
    uint16_t      pad06;
    uint32_t      specId;
    uint32_t      rank;
    uint16_t      statA;
    uint16_t      statB;
    uint16_t      statC;
    uint16_t      pad16;
    uint16_t      statD;
    uint16_t      statE;
    uint32_t      pad1C;
    uint8_t       guidBlock[0x10];
    SnapshotItem* items;
    uint64_t      itemCount;
    uint8_t       pad40[0x148];
    uint8_t       optHeader[0x1F8];
    uint8_t       hasOptHeader;
    uint8_t       pad381[0x143];
    uint8_t       pairBytes[2];
};
static_assert(offsetof(EquipSnapshot, specId) == 0x08, "specId");
static_assert(offsetof(EquipSnapshot, guidBlock) == 0x20, "guidBlock");
static_assert(offsetof(EquipSnapshot, items) == 0x30, "items");
static_assert(offsetof(EquipSnapshot, itemCount) == 0x38, "itemCount");
static_assert(offsetof(EquipSnapshot, pairBytes) == 0x4C4, "pairBytes");

} // namespace

// 0x141236980 (1145B) - PlayerCompareEquipSnapshot
extern "C" uint32_t PlayerCompareEquipSnapshot(const EquipSnapshot* lhs, const EquipSnapshot* rhs) {
    uint32_t diff = 0;
    for (uint32_t i = 0; i < 2; ++i) {
        if (lhs->pairBytes[i] != rhs->pairBytes[i]) {
            diff |= (1u << 0);
        }
    }
    if (lhs->kind != rhs->kind) {
        diff |= (1u << 1);
    }
    if (lhs->specId != rhs->specId) {
        diff |= (1u << 2);
    }
    if (lhs->rank != rhs->rank) {
        diff |= (1u << 3);
    }
    if (lhs->subType != rhs->subType) {
        diff |= (1u << 4);
    }
    if (lhs->level != rhs->level) {
        diff |= (1u << 5);
    }
    if (lhs->statA != rhs->statA) {
        diff |= (1u << 6);
    }
    if (lhs->statB != rhs->statB) {
        diff |= (1u << 7);
    }
    if (lhs->statC != rhs->statC) {
        diff |= (1u << 8);
    }
    if (lhs->statD != rhs->statD) {
        diff |= (1u << 9);
    }
    if (lhs->statE != rhs->statE) {
        diff |= (1u << 10);
    }
    if (sub_141204930(lhs->guidBlock, rhs->guidBlock)) {
        diff |= (1u << 11);
    }
    if (lhs->itemCount != rhs->itemCount) {
        diff |= (1u << 12);
    } else {
        for (uint64_t i = 0; i < lhs->itemCount; ++i) {
            const SnapshotItem& a = lhs->items[i];
            const SnapshotItem& b = rhs->items[i];
            if (a.itemId != b.itemId || a.slot != b.slot || a.flags != b.flags) {
                diff |= (1u << 12);
                break;
            }
        }
    }
    return diff;
}
