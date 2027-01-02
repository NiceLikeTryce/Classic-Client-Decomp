#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct CVarData {
    u8 pad00[0x50];
    const u8* valuePtr; // +0x50
};

struct CVarQuery {
    const CVarData* cvar; // +0x00
    u8 defaultVal; // +0x08
    u8 pad09[0x07];
};

struct FilterMask16 {
    u32 primaryBits; // +0x00
    u32 secondaryBits; // +0x04
    u64 reserved; // +0x08
};

struct ListenerRegistry {
    u8 pad00[0x68];
    void** listeners; // +0x68
    u32 count; // +0x70
    u32 pad74;
};

extern "C" {
void data_cvar_refresh_cache(CVarQuery* query, u8 val); // 0x1406ceb70
u8 data_cvar_get_bit(CVarQuery* query, u32 bitIndex); // 0x1406cd030
void data_notify_filter_changed(ListenerRegistry* reg, u32 idx); // 0x141825590
extern const CVarData* g_primaryFilterCVar; // 0x143171ac0
extern const CVarData* g_secondaryFilterCVar; // 0x143171ac8
extern FilterMask16 g_defaultFilterMask; // 0x142bbc0c8
FilterMask16 g_activeFilterMask; // 0x142bbc0c8
extern ListenerRegistry* g_filterListenerRegistry; // 0x142bbc098
extern void* g_filterListenerToken; // 0x142bbc090
}

static inline u32 applyCvarBits(const CVarData* cvar, u32 bits, u32 bitCount) {
    CVarQuery query{cvar, 1, {}};
    if (cvar == nullptr || *cvar->valuePtr != 2) {
        data_cvar_refresh_cache(&query, cvar != nullptr ? *cvar->valuePtr : 0);
    }

    u32 mask = 1u;
    for (u32 i = 0; i < bitCount; ++i) {
        if (data_cvar_get_bit(&query, i) != query.defaultVal) {
            bits |= mask;
        } else {
            bits &= ~mask;
        }
        mask = (mask << 1) | (mask >> 31);
    }
    return bits;
}

} // namespace

// 0x1418251C0 (369B)
extern "C" void data_refresh_chat_filter_masks(void) {
    FilterMask16 nextMask = g_defaultFilterMask;
    nextMask.primaryBits = applyCvarBits(g_primaryFilterCVar, nextMask.primaryBits, 2);
    nextMask.secondaryBits = applyCvarBits(g_secondaryFilterCVar, nextMask.secondaryBits, 0x0b);
    g_activeFilterMask = nextMask;

    ListenerRegistry* reg = g_filterListenerRegistry;
    if (reg == nullptr) {
        return;
    }

    const u32 count = reg->count;
    u32 matchIdx = count;
    for (u32 i = 0; i < count; ++i) {
        const u32 idx = count - i - 1;
        if (reg->listeners[idx] == g_filterListenerToken) {
            matchIdx = idx;
            break;
        }
    }
    if (matchIdx < reg->count) {
        data_notify_filter_changed(reg, matchIdx);
    }
}

} // namespace data
} // namespace wow
