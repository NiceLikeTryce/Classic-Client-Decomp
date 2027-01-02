#include "wow/data.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i8 = std::int8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct ItemStatEntry {
    i32 statType; // +0x00
    i32 statValue; // +0x04
    u8 pad08;
    u8 isActive; // +0x09
    u8 pad0A[2];
};

struct ItemStatVec {
    ItemStatEntry* items; // +0x00
    u64 count; // +0x08
    u64 capacityAndFlag; // +0x10
};

struct ItemStatProto {
    u8 pad00[0x151];
    i8 statType[11]; // +0x151
    u8 pad15C[6];
    i8 statValue[11]; // +0x162
};

struct ItemStatSource {
    u8 pad00[0x30];
    const ItemStatProto* proto; // +0x30
};

extern "C" const i32 g_dataStatTypeList[0x3B]; // 0x142824C50
extern "C" void data_stat_vec_reserve(ItemStatVec* vec, u64 newCap); // 0x141A2B2F0

} // namespace

// 0x141A0E4F0 (326B)
extern "C" void data_collect_item_stat_deltas(void* /*unused*/,
                                              ItemStatVec* outVec,
                                              const ItemStatSource* src,
                                              const i32* baseStats,
                                              i32* scratchValue) {
    for (u32 idx = 0; idx < 0x3Bu; ++idx) {
        const i32 statId = g_dataStatTypeList[idx];
        bool foundBase = false;

        for (u32 slot = 0; slot <= 10u; ++slot) {
            i32 val = 0;
            bool matched = false;
            if (slot == 10u) {
                if (!foundBase) {
                    foundBase = true;
                    matched = true;
                    val = baseStats[statId];
                    *scratchValue = val;
                } else {
                    *scratchValue = 0;
                }
            } else {
                val = src->proto->statValue[slot];
                *scratchValue = val;
                const i32 slotType = src->proto->statType[slot];
                matched = (slotType != -1 && slotType == statId);
            }

            if (val != 0 && matched) {
                if (!foundBase) {
                    *scratchValue = baseStats[statId] + val;
                }
                const u64 cap = outVec->capacityAndFlag & 0x7FFFFFFFFFFFFFFFULL;
                if (outVec->count == cap) {
                    data_stat_vec_reserve(outVec, cap + 1);
                }
                ItemStatEntry* entry = &outVec->items[outVec->count];
                entry->statType = 0;
                entry->statValue = 0;
                entry->pad08 = 0;
                entry->isActive = 0;
                outVec->count += 1;
                entry->statType = statId;
                entry->statValue = *scratchValue;
                entry->isActive = 1;
                break;
            }
        }
    }
}
