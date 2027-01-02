#include "wow/player.h"

namespace {

struct SlotContainerHeader {
    uint8_t pad00[0x08];
    uint8_t* entryTable;
};

struct SlotFlagOwner {
    uint8_t pad00[0x38];
    uint8_t* primaryTarget;
    void* secondaryTarget;
};

struct SlotOutContext {
    uint8_t pad00[0x68];
    uint8_t* bucketTable;
    uint8_t* lookupArg;
};

struct SlotMatchResult {
    uint16_t slotIndex;
    uint8_t pad02[0x03];
    uint8_t mode;
};

} // namespace

// 0x1411857B0
extern "C" void sub_1411857B0(uint32_t key, void* outResult, void* holder, void* argA, void* argB, void* extra);
// 0x141185400
extern "C" uint16_t sub_141185400(uint16_t slotIndex, void* lookupArg, void* bucketTable);
// 0x14117B610
extern "C" void sub_14117B610(void* target, void* entry);

// 0x14118a790 (212B) - player_dispatch_slot_flags
extern "C" void sub_14118A790(void* rawOwner, uint32_t key, void* rawOutCtx) {
    auto* owner = static_cast<SlotFlagOwner*>(rawOwner);
    auto* outCtx = static_cast<SlotOutContext*>(rawOutCtx);
    auto* holder = *reinterpret_cast<SlotContainerHeader* const*>(owner->primaryTarget + 0x1A8);
    uint8_t* table = holder->entryTable;

    SlotMatchResult match{};
    sub_1411857B0(key, &match, holder, table + 0x08, table + 0x10, nullptr);
    if (match.mode == 0) {
        return;
    }

    uint8_t* bucketTable = outCtx->bucketTable;
    uint16_t idx = sub_141185400(match.slotIndex, outCtx->lookupArg, bucketTable);
    uint16_t count = *reinterpret_cast<const uint16_t*>(bucketTable);
    while (idx < count) {
        uintptr_t base = (static_cast<uintptr_t>(*reinterpret_cast<const uint16_t*>(bucketTable + 2)) << 32) |
                         *reinterpret_cast<const uint32_t*>(bucketTable + 4);
        uint8_t* entry = reinterpret_cast<uint8_t*>(base + (static_cast<size_t>(idx) << 6));
        if ((*reinterpret_cast<const uint32_t*>(entry + 0x0C) & 0x130u) == 0) {
            void* target = (match.mode == 1) ? owner->secondaryTarget : static_cast<void*>(owner->primaryTarget);
            sub_14117B610(target, entry);
        }
        idx = *reinterpret_cast<const uint16_t*>(entry + 0x3C);
    }
}
