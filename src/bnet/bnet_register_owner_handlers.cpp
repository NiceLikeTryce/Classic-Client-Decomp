#include "wow/bnet.h"

#include <cstdint>

namespace wow {
namespace bnet {
namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct CallbackVtable {
    void (*destroy)(void* self, i32 freeFlag); // +0x00
};

struct HandlerSlot {
    const void* vtable; // +0x00
    void (*fnPtr)(void); // +0x08
    void* owner; // +0x10
};

struct DispatchManager {
    u8 pad00[0x1e0];
    u8 channelA[0x28]; // +0x1e0
    u8 channelB[0x28]; // +0x208
    u8 channelC[0x28]; // +0x230
};

extern "C" {
DispatchManager* bnet_get_dispatch_manager(void); // 0x141bb36c0
void bnet_register_channel_c(u8* channel, HandlerSlot* slot, i32 priority); // 0x14192d220
void bnet_register_channel_ab(u8* channel, HandlerSlot* slot, i32 priority); // 0x14192d5d0
void bnet_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
void bnet_handler_c(void); // 0x14192ca30
void bnet_handler_a(void); // 0x14192c5d0
void bnet_handler_b(void); // 0x141922820
extern const void* g_slotVtableC; // 0x14277db38
extern const void* g_slotVtableAB; // 0x1426b0660
}

static inline void releaseSlot(HandlerSlot* slot) {
    u64 raw = *reinterpret_cast<u64*>(slot);
    const bool isHeap = (raw & 1ULL) != 0;
    void* obj = isHeap ? reinterpret_cast<void*>(raw & ~1ULL) : slot;
    if (obj != nullptr) {
        const auto* vtbl = *reinterpret_cast<const CallbackVtable* const*>(obj);
        vtbl->destroy(obj, 0);
        if (isHeap) {
            bnet_mem_free(obj, nullptr, -6, 0);
        }
    }
}

} // namespace

// 0x14192D980 (369B)
extern "C" void bnet_register_owner_handlers(void* owner) {
    HandlerSlot slotC{&g_slotVtableC, bnet_handler_c, owner};
    bnet_register_channel_c(bnet_get_dispatch_manager()->channelC, &slotC, 3);
    releaseSlot(&slotC);

    HandlerSlot slotA{&g_slotVtableAB, bnet_handler_a, owner};
    bnet_register_channel_ab(bnet_get_dispatch_manager()->channelA, &slotA, 3);
    releaseSlot(&slotA);

    HandlerSlot slotB{&g_slotVtableAB, bnet_handler_b, owner};
    bnet_register_channel_ab(bnet_get_dispatch_manager()->channelB, &slotB, 0);
    releaseSlot(&slotB);
}

} // namespace bnet
} // namespace wow
