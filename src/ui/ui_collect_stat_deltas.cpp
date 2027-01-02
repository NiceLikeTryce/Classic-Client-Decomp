// 0x141A0E4F0 (326B) - Ui_CollectStatDeltas  [real=0x141A0F0F0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_141A2BEF0(void* vec, uint64_t newCap); // 0x141A2BEF0

extern int32_t g_uiStatIdTable_142825850[]; // 0x142825850
}

namespace {

struct StatDeltaEntry {
    int32_t  statId;
    int32_t  value;
    uint8_t  pad08;
    uint8_t  flag09;
    uint16_t pad0A;
};

struct StatDeltaVec {
    StatDeltaEntry* data;
    uint64_t        size;
    uint64_t        capTagged;
};

} // namespace

// 0x141A0E4F0 (326B) - Ui_CollectStatDeltas
extern "C" void Ui_CollectStatDeltas(void* unused, StatDeltaVec* outVec, const uint8_t* item, const int32_t* baseStats, int32_t* outValue) {
    (void)unused;
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const int32_t* table = g_uiStatIdTable_142825850;
    for (int32_t t = 0; t < 0x3B; ++t) {
        int32_t statId = table[t];
        bool overridden = false;
        bool matched = false;
        int32_t delta = 0;

        for (intptr_t i = 0; i <= 10; ++i) {
            if (i == 10) {
                if (!overridden) {
                    overridden = true;
                    matched = true;
                    delta = baseStats[statId];
                } else {
                    delta = 0;
                }
            } else {
                const uint8_t* info = *reinterpret_cast<const uint8_t* const*>(item + 0x30);
                delta = static_cast<int32_t>(static_cast<int8_t>(info[0x162 + i]));
                int8_t recStat = static_cast<int8_t>(info[0x151 + i]);
                matched = (recStat != -1 && static_cast<int32_t>(recStat) == statId);
            }
            *outValue = delta;
            if (delta != 0 && matched) {
                if (!overridden) {
                    *outValue = baseStats[statId] + delta;
                }
                uint64_t cap = outVec->capTagged & kCapMask;
                if (outVec->size == cap) {
                    sub_141A2BEF0(outVec, cap + 1);
                }
                StatDeltaEntry* slot = outVec->data + outVec->size;
                if (slot) {
                    slot->statId = 0;
                    slot->value = 0;
                    slot->pad08 = 0;
                    slot->flag09 = 0;
                    slot->pad0A = 0;
                }
                ++outVec->size;
                slot->statId = statId;
                slot->value = *outValue;
                slot->flag09 = 1;
                break;
            }
        }
    }
}
