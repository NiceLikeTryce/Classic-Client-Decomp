#include "wow/unit.h"

namespace {

struct SlotGuid {
    uint64_t lo;
    uint64_t hi;
};

struct TargetSlotEntry {
    uint8_t pad00[0x30];
    SlotGuid targetGuid;
};

struct TargetSlotOwner {
    uint8_t pad00[0x90];
    SlotGuid slots[9];
    void* modePtr;
};

} // namespace

// 0x14139AF60
extern "C" void* sub_14139AF60(const void* modePtr, const void* guid);

// 0x141435710 (197B) - unit_assign_target_slot_guid
extern "C" bool sub_141435710(void* rawOwner, const void* rawGuid, uint32_t slotIndex, uint8_t* outFull) {
    auto* owner = static_cast<TargetSlotOwner*>(rawOwner);
    auto* mode = static_cast<const uint32_t*>(owner->modePtr);
    if (*mode != 2u) {
        return false;
    }
    if (slotIndex >= 9u) {
        uint32_t freeIdx = 0;
        while (freeIdx < 9u && (owner->slots[freeIdx].hi >> 58) != 0) {
            ++freeIdx;
        }
        if (freeIdx == 9u) {
            *outFull = 1;
            return false;
        }
        slotIndex = freeIdx;
    }
    auto* entry = static_cast<TargetSlotEntry*>(sub_14139AF60(mode, rawGuid));
    if (entry == nullptr) {
        return false;
    }
    auto* guid = static_cast<const SlotGuid*>(rawGuid);
    for (uint32_t i = 0; i < 9u; ++i) {
        if (owner->slots[i].lo == guid->lo && owner->slots[i].hi == guid->hi) {
            return false;
        }
    }
    owner->slots[slotIndex] = entry->targetGuid;
    return true;
}
