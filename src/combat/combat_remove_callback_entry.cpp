#include "wow/combat.h"

#include <cstdint>

extern "C" {
bool sub_141098B10(const void* elem, const void* keyA, const void* keyB); // 0x141098B10
void* sub_140503F90(void* outBuf, const void* keyA, const void* keyB); // 0x140503F90
}

namespace {

struct CallbackEntry24 {
    uint64_t lo;
    uint64_t mid;
    uint64_t hi;
};

using RemoveNotifyFn = void (*)(uint64_t eventHash, const void* payload);

static inline void remove_callback_entry(uint8_t* owner, size_t dataOff, size_t countOff,
                                         size_t notifyOff, uint64_t eventHash,
                                         const void* keyA, const void* keyB) {
    auto** dataPtr = reinterpret_cast<CallbackEntry24**>(owner + dataOff);
    auto* countPtr = reinterpret_cast<size_t*>(owner + countOff);

    CallbackEntry24* begin = *dataPtr;
    CallbackEntry24* end = begin + *countPtr;
    CallbackEntry24* found = nullptr;
    for (CallbackEntry24* it = begin; it != end; ++it) {
        if (sub_141098B10(it, keyA, keyB)) {
            found = it;
            break;
        }
        end = *dataPtr + *countPtr;
    }
    if (found == nullptr) {
        return;
    }

    CallbackEntry24* last = *dataPtr + (*countPtr - 1u);
    if (found != last) {
        *found = *last;
    }
    --(*countPtr);

    auto notify = *reinterpret_cast<const RemoveNotifyFn*>(owner + notifyOff);
    if (notify != nullptr) {
        uint8_t scratch[0x18];
        void* payload = sub_140503F90(scratch, keyA, keyB);
        notify(eventHash, payload);
    }
}

} // namespace

// 0x141073F80 (246B) - combat_remove_cb_1038
void combat_remove_cb_1038(uint8_t* owner, const void* keyA, const void* keyB) {
    remove_callback_entry(owner, 0x1038u, 0x1040u, 0x1C50u, 0x96D3E483439D97C4ULL, keyA, keyB);
}

// 0x141074080 (246B) - combat_remove_cb_1c58
void combat_remove_cb_1c58(uint8_t* owner, const void* keyA, const void* keyB) {
    remove_callback_entry(owner, 0x1C58u, 0x1C60u, 0x2870u, 0x8117DCCB6DE2F7E6ULL, keyA, keyB);
}

// 0x141074200 (246B) - combat_remove_cb_2888
void combat_remove_cb_2888(uint8_t* owner, const void* keyA, const void* keyB) {
    remove_callback_entry(owner, 0x2888u, 0x2890u, 0x34A0u, 0x91B0FE85B8EB7D07ULL, keyA, keyB);
}
