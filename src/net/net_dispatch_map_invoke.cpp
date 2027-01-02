#include "wow/net.h"

#include <cstdint>

namespace {

inline std::uint64_t Fmix64Net(std::uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDull;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ull;
    k ^= k >> 33;
    return k;
}

struct NetDispatchHandler {
    using DispatchFn = std::uint32_t (*)(void*, void*, void*, void*);
    DispatchFn* vtable;
};

struct NetDispatchNode {
    NetDispatchNode* next;
    std::uint64_t key;
    NetDispatchHandler* handler;
};

struct NetDispatchMap {
    std::uint64_t bucketCount;
    NetDispatchNode** buckets;
    std::uint8_t pad10[0x50];
    std::uint8_t ctx60[1];
};

} // namespace

// 0x142541150 (191B)
std::uint32_t NetDispatch_InvokeByKey_142541150(
    void* mapPtr,
    std::uint64_t key,
    void* argA,
    void* argB) {
    auto* map = reinterpret_cast<NetDispatchMap*>(mapPtr);
    if (map->buckets == nullptr) {
        return 0x80000140u;
    }

    const std::uint64_t idx = Fmix64Net(key) & (map->bucketCount - 1);
    NetDispatchNode* node = map->buckets[idx];
    while (node != nullptr && node->key != key) {
        node = node->next;
    }
    if (node == nullptr) {
        return 0x80000140u;
    }
    return node->handler->vtable[1](node->handler, map->ctx60, argA, argB);
}
