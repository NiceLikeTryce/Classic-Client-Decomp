// 0x1417609d0 (298B) - ui_move_assign_action_entry_vector  [real=0x1417609d0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct UiActionVecEntry {
    uint8_t payload[0x18];
    uint64_t extra64;
    uint32_t extra32;
    uint32_t pad24;
};

struct UiActionVec {
    UiActionVecEntry* data;
    uint64_t count;
    int64_t capAndFlags;
};

UiActionVecEntry* sub_141760F60(UiActionVec* vec, uint64_t newCap);
void sub_141749CF0(void* dstPayload, const void* srcPayload);
}

namespace {

static_assert(sizeof(UiActionVecEntry) == 0x28, "entry size");
constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kInlineBit = 0x8000000000000000ULL;

} // namespace

void ui_move_assign_action_entry_vector(void* dstPtr, void* srcPtr) {
    auto* dst = static_cast<UiActionVec*>(dstPtr);
    auto* src = static_cast<UiActionVec*>(srcPtr);

    if (src->capAndFlags >= 0) {
        dst->capAndFlags &= static_cast<int64_t>(kCapMask);
        dst->data = src->data;
        dst->count = src->count;
        dst->capAndFlags = src->capAndFlags & static_cast<int64_t>(kCapMask);

        src->data = nullptr;
        src->count = 0u;
        src->capAndFlags &= static_cast<int64_t>(kInlineBit);
        return;
    }

    dst->count = 0u;
    const uint64_t count = src->count;
    const uint64_t curCap = static_cast<uint64_t>(dst->capAndFlags) & kCapMask;
    if (count > curCap || dst->capAndFlags >= 0) {
        dst->data = sub_141760F60(dst, count);
        dst->capAndFlags = static_cast<int64_t>(count & kCapMask);
    }

    for (uint64_t i = 0; i < count; ++i) {
        if (dst->data != nullptr) {
            sub_141749CF0(dst->data[i].payload, src->data[i].payload);
            dst->data[i].extra64 = src->data[i].extra64;
            dst->data[i].extra32 = src->data[i].extra32;
        }
    }
    dst->count = count;
}
