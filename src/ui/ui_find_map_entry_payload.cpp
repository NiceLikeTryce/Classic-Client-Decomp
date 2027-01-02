#include "wow/ui.h"

namespace {

struct BucketMapView {
    uint8_t pad00[0x20];
    uint64_t bucketCount;
    uint8_t** buckets;
};

struct BucketMapIter {
    uint8_t* node;
    uint8_t** slot;
    uint8_t** endSlot;
};

} // namespace

// 0x141935C70
extern "C" void sub_141935C70(void* outIter, void* beginIter, void* endIter, const void* key);

// 0x141937910 (206B) - ui_find_map_entry_payload
extern "C" uint8_t* sub_141937910(void* rawMap, const void* key) {
    auto* map = static_cast<BucketMapView*>(rawMap);
    uint8_t** beginSlot = map->buckets;
    uint8_t** endSlot = beginSlot + map->bucketCount;

    BucketMapIter endIter{nullptr, endSlot, endSlot};
    BucketMapIter beginIter{nullptr, endSlot, endSlot};
    if (beginSlot != nullptr) {
        uint8_t** slot = beginSlot;
        while (slot < endSlot) {
            if (*slot != nullptr) {
                beginIter.node = *slot;
                beginIter.slot = slot;
                break;
            }
            ++slot;
        }
        if (slot == endSlot) {
            beginIter.slot = endSlot;
        }
    }

    BucketMapIter found{};
    sub_141935C70(&found, &beginIter, &endIter, key);
    if (found.node == nullptr) {
        return nullptr;
    }
    return found.node + 0x18;
}
