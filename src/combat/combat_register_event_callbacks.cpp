#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_1414BB640();
bool sub_14020A9A0(const uint16_t* entry, const uint16_t* key);
void* sub_14020B0A0(size_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, int32_t flags);
}

namespace {

struct EventPairVec {
    uint16_t* data;
    size_t count;
    size_t capacityAndOwned;
};

constexpr size_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr size_t kHalfMask = 0x3FFFFFFFFFFFFFFFULL;
constexpr size_t kOwnedFlag = 0x8000000000000000ULL;

constexpr const char* kConsoleClearTag =
    ".?AUEventPair@?$UniqueEventCallbackContainer@UConsoleClearEvent@ConsoleEvents@@P6AXW4EventID@Lang";
constexpr const char* kActionbarUpdateTag =
    ".?AUEventPair@?$UniqueEventCallbackContainer@UActionbarUpdateStateEvent@ActionBarEvents@@P6AXW4E";
constexpr const char* kActionbarCooldownTag =
    ".?AUEventPair@?$UniqueEventCallbackContainer@UActionbarUpdateCooldownEvent@ActionBarEvents@@P6AX";

inline uint32_t fnv1a_hash(const char* tag) {
    uint32_t hash = 0x811C9DC5u;
    while (*tag != '\0') {
        hash ^= static_cast<uint8_t>(*tag++);
        hash *= 0x1000193u;
    }
    return hash;
}

inline void register_event_pair(EventPairVec* vec, const uint16_t* key, const char* tag) {
    uint16_t* end = vec->data + vec->count;
    for (uint16_t* it = vec->data; it != end; ++it) {
        if (sub_14020A9A0(it, key)) {
            return;
        }
    }

    const size_t rawCap = vec->capacityAndOwned;
    const size_t curCap = rawCap & kCapMask;
    if (vec->count == curCap) {
        const size_t needed = curCap + 1;
        if (needed > curCap) {
            const size_t half = (rawCap >> 1) & kHalfMask;
            const size_t add = (curCap + half) >= needed ? half : 1;
            const size_t newCap = curCap + add;
            vec->capacityAndOwned = rawCap ^ ((rawCap ^ newCap) & kCapMask);
            const uint32_t hash = fnv1a_hash(tag);
            uint16_t* newBuf = static_cast<uint16_t*>(
                sub_14020B0A0(newCap * sizeof(uint16_t), 11, tag, hash, -6, 0));
            uint16_t* src = vec->data;
            uint16_t* srcEnd = src + vec->count;
            uint16_t* dst = newBuf;
            while (src != srcEnd) {
                *dst++ = *src++;
            }
            if ((vec->capacityAndOwned & kOwnedFlag) == 0) {
                sub_14020B190(vec->data, tag, -6, 0);
            }
            vec->data = newBuf;
            vec->capacityAndOwned &= kCapMask;
        }
    }
    vec->count += 1;
}

} // namespace

// 0x141053300 (410B) - combat_register_console_clear_event
void combat_register_console_clear_event(const uint16_t* key) {
    uint8_t* mgr = static_cast<uint8_t*>(sub_1414BB640());
    EventPairVec* vec = reinterpret_cast<EventPairVec*>(mgr + 0x36A0);
    register_event_pair(vec, key, kConsoleClearTag);
}

// 0x141047590 (410B) - combat_register_actionbar_update_event
void combat_register_actionbar_update_event(const uint16_t* key) {
    uint8_t* mgr = static_cast<uint8_t*>(sub_1414BB640());
    EventPairVec* vec = reinterpret_cast<EventPairVec*>(mgr + 0x180);
    register_event_pair(vec, key, kActionbarUpdateTag);
}

// 0x141047410 (376B) - combat_register_actionbar_cooldown_event
void combat_register_actionbar_cooldown_event(const uint16_t* key) {
    uint8_t* mgr = static_cast<uint8_t*>(sub_1414BB640());
    EventPairVec* vec = reinterpret_cast<EventPairVec*>(mgr + 0x60);
    register_event_pair(vec, key, kActionbarCooldownTag);
}
