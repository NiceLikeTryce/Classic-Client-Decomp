// 0x14164C460 (311B) - Ui_AccumulateStatBucket  [real=0x14164D060]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* w98a_spell_eff0_141106a30(uint32_t id, int32_t idx); // 0x141107630
extern void* w98a_pet_guid_1416f3610(void* outGuid, int32_t zero); // 0x1416F4210
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern int32_t sub_14027EB70(const uint8_t* eff, uint32_t zero); // 0x14027EB70
extern uint8_t* sub_141655900(void* table, uint32_t key, uint32_t a, uint32_t b); // 0x141655900

extern uint8_t g_uiStatBuckets_1431A64C0[]; // 0x1431A64C0
}

namespace {

struct FloatSpan {
    uint32_t heapCount;
    uint32_t pad04;
    float*   heapData;
    uint8_t  pad10[0x10];
    int32_t  inlineCount;
};

struct StatHashBucket {
    int32_t  linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    uint64_t head;
};

struct StatHashTable {
    uint8_t pad00[0x30];
    StatHashBucket* buckets;
    uint8_t pad38[0x10];
    uint32_t bucketCount;
    uint8_t pad4C[0x1C];
};
static_assert(sizeof(StatHashTable) == 0x68, "StatHashTable size");

} // namespace

// 0x14164C460 (311B) - Ui_AccumulateStatBucket
extern "C" uint8_t Ui_AccumulateStatBucket(uint8_t* unit, const FloatSpan* span, uint32_t id, uint32_t idx) {
    void* rec = w98a_spell_eff0_141106a30(id, idx);
    const uint64_t* unitGuid = *reinterpret_cast<const uint64_t* const*>(unit + 0x10);
    uint64_t tmpGuid[2]{};
    const auto* focusGuid = static_cast<const uint64_t*>(w98a_pet_guid_1416f3610(tmpGuid, 0u));

    size_t tableIdx = 0;
    if (focusGuid[0] == unitGuid[0] && focusGuid[1] == unitGuid[1]) {
        tableIdx = 1;
    } else if (unit != w98b_active_player_141268af0()) {
        return 0;
    }

    if (!rec) {
        return 1;
    }

    uint32_t key = static_cast<uint32_t>(sub_14027EB70(static_cast<const uint8_t*>(rec), 0));
    uint32_t count = (span->inlineCount == -1) ? span->heapCount : static_cast<uint32_t>(span->inlineCount);
    int32_t delta = 0;
    if (idx < count) {
        const float* vals = (span->inlineCount == -1) ? span->heapData : reinterpret_cast<const float*>(span);
        delta = static_cast<int32_t>(vals[idx]);
    }

    auto* tbl = reinterpret_cast<StatHashTable*>(g_uiStatBuckets_1431A64C0 + tableIdx * sizeof(StatHashTable));
    if (tbl->bucketCount != 0xFFFFFFFFu) {
        StatHashBucket* bucket = &tbl->buckets[key % tbl->bucketCount];
        uint64_t nodeRaw = bucket->head;
        if ((nodeRaw & 1ULL) != 0) {
            nodeRaw = 0;
        }
        while ((nodeRaw & 1ULL) == 0 && nodeRaw != 0) {
            auto* cur = reinterpret_cast<uint8_t*>(nodeRaw);
            if (*reinterpret_cast<const uint32_t*>(cur + 0x28) == key) {
                *reinterpret_cast<int32_t*>(cur + 0x34) += delta;
                return 1;
            }
            nodeRaw = *reinterpret_cast<const uint64_t*>(cur + static_cast<intptr_t>(bucket->linkOffset) + 8);
        }
    }

    if (delta != 0) {
        uint8_t* node = sub_141655900(tbl, key, 0u, 0u);
        *reinterpret_cast<uint32_t*>(node + 0x28) = key;
        *reinterpret_cast<int32_t*>(node + 0x34) = delta;
    }
    return 1;
}
