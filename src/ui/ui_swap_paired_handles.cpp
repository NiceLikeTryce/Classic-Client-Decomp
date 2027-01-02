#include "wow/ui.h"

namespace {

struct HandleDescBlock {
    uint8_t bytes[0x38];
    uint32_t flags;
    uint32_t pad3C;
};

} // namespace

// 0x141B12DB0
extern "C" void* sub_141B12DB0(const void* desc);
// 0x141B151C0
extern "C" void sub_141B151C0(void* handle);

// 0x141a8dcf0 (205B) - ui_swap_paired_handles
extern "C" void sub_141A8DCF0(void* unused, void** targets, uint32_t baseIndex,
                              uint32_t slotOffset, const void* rawDesc) {
    (void)unused;
    auto* desc = static_cast<const HandleDescBlock*>(rawDesc);
    for (uint32_t i = 0; i < 2u; ++i) {
        HandleDescBlock copy = *desc;
        uint32_t bit = i << 21;
        copy.flags ^= (copy.flags ^ bit) & 0x200000u;
        auto** slot = reinterpret_cast<void**>(targets[baseIndex + i]) + slotOffset;
        void* nextHandle = sub_141B12DB0(&copy);
        if (*slot != nullptr) {
            sub_141B151C0(*slot);
        }
        *slot = nextHandle;
    }
}
