#include "wow/ui.h"

namespace {

struct MapObjChunkList {
    uint8_t pad00[0x60];
    uint32_t count;
    uint32_t pad64;
    uint64_t* items;
};

struct MapObjGatherState {
    uint8_t pad00[0x20];
    uint8_t primarySlot[0x12D8];    // 0x20
    uint8_t extraSlots[0x20][0x738]; // 0x12F8
    uint8_t padFB00[0x8F0];
    uint32_t outputCount;           // 0x103F0
    uint32_t pad103F4;
    uint64_t* outputItems;          // 0x103F8
};

} // namespace

// 0x141B7EB30
extern "C" MapObjChunkList* sub_141B7EB30(void* slot);
// 0x141B61D50
extern "C" void sub_141B61D50(uint32_t* countPtr, uint32_t count, const uint64_t* items);
// 0x141B66530
extern "C" void sub_141B66530(uint32_t* countPtr, uint32_t addCount, const uint64_t* items);

// 0x141b64f40 (243B) - ui_gather_map_obj_entries
extern "C" void sub_141B64F40(MapObjGatherState* state) {
    MapObjChunkList* primary = sub_141B7EB30(state->primarySlot);
    if (primary->count != 0) {
        sub_141B61D50(&state->outputCount, 1u, primary->items);
    }

    for (uint32_t i = 0; i < 0x20; ++i) {
        MapObjChunkList* list = sub_141B7EB30(state->extraSlots[i]);
        if (list->count != 0) {
            const uint64_t* items = list->items;
            sub_141B66530(&state->outputCount, 1u, items);
            state->outputItems[state->outputCount] = items[0];
            ++state->outputCount;
        }
    }
}
