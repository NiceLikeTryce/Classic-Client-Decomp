// 0x141683F90 (337B) - UiFindMatchingTableEntry
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
}

namespace {

struct InnerEntry {
    uint64_t pad00;
    uint32_t keyA;
    uint32_t keyB;
    int32_t keyC;
    uint32_t keyD;
    uint8_t pad18[0x38];
};
static_assert(sizeof(InnerEntry) == 0x50, "InnerEntry");

struct OuterGroup {
    uint8_t pad00[0x18];
    uint32_t count;
    uint32_t pad1C;
    InnerEntry* items;
    uint8_t pad28[0x10];
};
static_assert(sizeof(OuterGroup) == 0x38, "OuterGroup");

} // namespace

// 0x141683F90 (337B) - UiFindMatchingTableEntry
extern "C" uint8_t UiFindMatchingTableEntry(uint8_t* self, OuterGroup** outGroup, InnerEntry** outEntry) {
    uint32_t keyA = *reinterpret_cast<const uint32_t*>(self + 0x148);
    uint32_t keyB = *reinterpret_cast<const uint32_t*>(self + 0x14C);
    int32_t keyC = *reinterpret_cast<const int32_t*>(self + 0x150);
    uint32_t keyD = *reinterpret_cast<const uint32_t*>(self + 0x154);
    if (keyA == 0) {
        if (keyC < 0x21 && keyD != 0 && keyC != 0 && keyB != 0) {
            uint8_t* player = w98b_active_player_141268af0();
            if (player) {
                uint8_t* desc = *reinterpret_cast<uint8_t* const*>(player + 0xE9A0);
                if ((*reinterpret_cast<const int32_t*>(desc + 0x30)) < 0) {
                    *outGroup = nullptr;
                    *outEntry = reinterpret_cast<InnerEntry*>(self + 0xF8);
                    return 1;
                }
            }
        }
        *outGroup = nullptr;
        *outEntry = nullptr;
        return 0;
    }
    uint32_t groupCount = *reinterpret_cast<const uint32_t*>(self + 0xD8);
    OuterGroup* groups = *reinterpret_cast<OuterGroup* const*>(self + 0xE0);
    for (uint32_t i = 0; i < groupCount; ++i) {
        OuterGroup* g = &groups[i];
        for (uint32_t j = 0; j < g->count; ++j) {
            InnerEntry* e = &g->items[j];
            if (e->keyA == keyA && e->keyB == keyB && e->keyC == keyC && e->keyD >= keyD) {
                *outGroup = g;
                *outEntry = e;
                return 1;
            }
        }
    }
    *outGroup = nullptr;
    *outEntry = nullptr;
    return 0;
}
