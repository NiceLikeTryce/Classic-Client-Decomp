#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
void sub_1404FF230(void* dst, const void* src, size_t size); // 0x1404FF230
void sub_141B338B0(void* owner, const void* data); // 0x141B338B0
}

namespace {

struct SlotPayload {
    uint8_t bytes[0x34C];
};

struct SlotOwner {
    uint8_t pad00[0x08];
    uint8_t buffer[0x10B0]; // +0x08
};

} // namespace

// 0x141B33CA0 (241B) - ui_copy_slot_and_submit
void ui_copy_slot_and_submit(SlotOwner* owner, const SlotPayload* src, uint32_t index) {
    uint8_t localCopy[0x10B0];
    sub_1404FF230(localCopy, owner->buffer, sizeof(localCopy));
    std::memcpy(localCopy + 0x30 + static_cast<size_t>(index) * sizeof(SlotPayload),
                src, sizeof(SlotPayload));
    sub_141B338B0(owner, localCopy);
}
