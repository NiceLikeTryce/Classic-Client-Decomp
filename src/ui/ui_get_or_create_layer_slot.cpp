#include "wow/ui.h"

namespace {

struct LayerSlotOwner {
    uint8_t pad00[0x530];
    uint32_t* layerIds;
    uint8_t pad538[0x18];
    void** layerPtrs;
};

struct LayerCreateOpts {
    uint64_t vtable;
    void* head;
    void* tail;
    uint64_t flags;
    uint32_t extra;
    uint32_t pad24;
};

} // namespace

// 0x1425E5A90
extern uint8_t g_layerOptsVtable_1425E5A90[];

// 0x1414C1C10
extern "C" void* sub_1414C1C10(uint32_t layerId, uint64_t mask, void* opts,
                               uint32_t a, uint32_t b, uint8_t c);
// 0x1405B78A0
extern "C" void sub_1405B78A0(void* opts);

// 0x141aa79f0 (195B) - ui_get_or_create_layer_slot
extern "C" void* sub_141AA79F0(void* rawOwner, int16_t slotIndex) {
    if (slotIndex < 0) {
        return nullptr;
    }
    auto* owner = static_cast<LayerSlotOwner*>(rawOwner);
    void* existing = owner->layerPtrs[slotIndex];
    if (existing != nullptr) {
        return existing;
    }
    LayerCreateOpts opts{};
    opts.vtable = reinterpret_cast<uint64_t>(g_layerOptsVtable_1425E5A90);
    opts.head = &opts.head;
    opts.tail = &opts.head;
    owner->layerPtrs[slotIndex] = sub_1414C1C10(
        owner->layerIds[slotIndex], 0x82091ULL, &opts, 0u, 1u, 0u);
    void* created = owner->layerPtrs[slotIndex];
    sub_1405B78A0(&opts);
    return created;
}
