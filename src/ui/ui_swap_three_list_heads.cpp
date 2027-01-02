#include "wow/ui.h"

namespace {

struct ListNodeHeader {
    ListNodeHeader* owner;
};

struct SwapListSlot {
    ListNodeHeader* head;
    void* tailA;
    void* tailB;
    uint64_t reserved;
    ListNodeHeader* backRef;
};

} // namespace

// 0x14168C360
extern "C" void sub_14168C360(void* dstSlot);

// 0x14167d880 (202B) - ui_swap_three_list_heads
extern "C" void* sub_14167D880(void* rawDst, void* rawSrc) {
    auto* dst = static_cast<SwapListSlot*>(rawDst);
    auto* src = static_cast<SwapListSlot*>(rawSrc);
    for (int i = 0; i < 3; ++i) {
        if (&dst[i] != &src[i]) {
            sub_14168C360(&dst[i]);
            SwapListSlot tmp = dst[i];
            dst[i].head = src[i].head;
            dst[i].tailA = src[i].tailA;
            dst[i].tailB = src[i].tailB;
            dst[i].reserved = src[i].reserved;
            src[i].head = tmp.head;
            src[i].tailA = tmp.tailA;
            src[i].tailB = tmp.tailB;
            src[i].reserved = tmp.reserved;
            dst[i].backRef = src[i].backRef;
            src[i].backRef = nullptr;
            if (dst[i].backRef == nullptr) {
                dst[i].tailA = &dst[i];
                dst[i].head = reinterpret_cast<ListNodeHeader*>(&dst[i]);
            } else {
                dst[i].backRef->owner = reinterpret_cast<ListNodeHeader*>(&dst[i]);
            }
            src[i].tailA = &src[i];
            src[i].head = reinterpret_cast<ListNodeHeader*>(&src[i]);
        }
    }
    return rawDst;
}
