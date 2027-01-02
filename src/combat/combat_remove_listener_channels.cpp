#include "wow/combat.h"

namespace {

struct ListenerEntry24 {
    uint64_t word0;
    uint64_t word1;
    uint64_t word2;
};

using ListenerCallback = void (*)(uint64_t eventTag, void* payload);

struct ListenerChannel {
    ListenerEntry24* entries;
    size_t count;
    uint8_t pad10[0xC00];
    ListenerCallback callback;
};

} // namespace

// 0x141098B10
extern "C" bool sub_141098B10(const ListenerEntry24* entry, void* keyA, void* keyB);
// 0x140503F90
extern "C" const void* sub_140503F90(void* a, const void* b, const void* c);

namespace {

static inline void RemoveChannelListener(ListenerChannel* channel, void* keyA, void* keyB, uint64_t eventTag) {
    for (size_t i = 0; i < channel->count; ++i) {
        if (sub_141098B10(&channel->entries[i], keyA, keyB)) {
            size_t last = channel->count - 1;
            if (i != last) {
                channel->entries[i] = channel->entries[last];
            }
            channel->count = last;
            if (channel->callback != nullptr) {
                uint8_t temp[0x10] = {};
                const void* payload = sub_140503F90(temp, keyA, keyB);
                channel->callback(eventTag, const_cast<void*>(payload));
            }
            return;
        }
    }
}

} // namespace

// 0x141073f80 (246B) - combat_remove_listener_channel_a
extern "C" void sub_141073F80(uint8_t* owner, void* keyA, void* keyB) {
    auto* channel = reinterpret_cast<ListenerChannel*>(owner + 0x1038);
    RemoveChannelListener(channel, keyA, keyB, 0x96D3E483439D97C4ULL);
}

// 0x141074080 (246B) - combat_remove_listener_channel_b
extern "C" void sub_141074080(uint8_t* owner, void* keyA, void* keyB) {
    auto* channel = reinterpret_cast<ListenerChannel*>(owner + 0x1C58);
    RemoveChannelListener(channel, keyA, keyB, 0x8117DCCB6DE2F7E6ULL);
}

// 0x141074200 (246B) - combat_remove_listener_channel_c
extern "C" void sub_141074200(uint8_t* owner, void* keyA, void* keyB) {
    auto* channel = reinterpret_cast<ListenerChannel*>(owner + 0x2888);
    RemoveChannelListener(channel, keyA, keyB, 0x91B0FE85B8EB7D07ULL);
}
