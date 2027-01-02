#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using ResolveGuidFn = uint64_t* (*)(uint64_t*, const uint64_t*);
using StrCmpFn = int32_t (*)(const char*, const char*, int32_t);
using TieBreakFn = uint8_t (*)(void*, const uint64_t*, const uint64_t*);

const auto fn_resolveGuid = reinterpret_cast<ResolveGuidFn>(0x1402250A0ULL);
const auto fn_strCmp = reinterpret_cast<StrCmpFn>(0x14020C4F0ULL);
const auto fn_tieLess = reinterpret_cast<TieBreakFn>(0x14190FA80ULL);

static const int32_t* const g_showOffline = reinterpret_cast<const int32_t*>(0x1431F2600ULL);
static const uint32_t* const g_totalMembers = reinterpret_cast<const uint32_t*>(0x1431F2584ULL);
static const uint32_t* const g_onlineMembers = reinterpret_cast<const uint32_t*>(0x1431F2588ULL);
static uint8_t* const * const g_memberPtrs = reinterpret_cast<uint8_t* const*>(0x1431F5438ULL);

struct GuildGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(GuildGuid) == 0x10, "GuildGuid size");

static inline GuildGuid normGuid(GuildGuid g) {
    uint64_t tag = g.hi >> 58;
    if (tag != 0 && tag != 2) {
        GuildGuid out{};
        uint64_t z[2]{};
        fn_resolveGuid(reinterpret_cast<uint64_t*>(&out), z);
        return out;
    }
    return g;
}

static inline uint8_t* findMember(GuildGuid g) {
    uint32_t limit = *g_showOffline ? *g_totalMembers : *g_onlineMembers;
    for (uint32_t i = 0; i < limit; ++i) {
        if (i >= *g_totalMembers) continue;
        uint8_t* m = g_memberPtrs[i];
        if (m && *reinterpret_cast<const uint64_t*>(m) == g.lo && *reinterpret_cast<const uint64_t*>(m + 8) == g.hi) {
            return m;
        }
    }
    return nullptr;
}

static inline bool memberLess(GuildGuid a, GuildGuid b) {
    GuildGuid na = normGuid(a);
    GuildGuid nb = normGuid(b);
    uint8_t* ma = findMember(na);
    uint8_t* mb = findMember(nb);
    if (ma && mb) {
        uint8_t fa = ma[0x2A4] & 1u;
        uint8_t fb = mb[0x2A4] & 1u;
        if (fa != fb) return fb != 0;
        return fn_strCmp(reinterpret_cast<const char*>(ma + 0x10), reinterpret_cast<const char*>(mb + 0x10), 0x7FFFFFFF) < 0;
    }
    if (na.hi != nb.hi) return na.hi < nb.hi;
    return na.lo < nb.lo;
}

static inline bool memberTieLess(GuildGuid a, GuildGuid b, uint8_t* ctx) {
    GuildGuid na = normGuid(a);
    GuildGuid nb = normGuid(b);
    return fn_tieLess(ctx, reinterpret_cast<const uint64_t*>(&na), reinterpret_cast<const uint64_t*>(&nb)) != 0;
}

} // namespace

// 0x14190DF40 (1034B) - GuildMemberMedianOfThree
GuildGuid* GuildMemberMedianOfThree(GuildGuid* a, GuildGuid* b, GuildGuid* c, GuildGuid* d, uint8_t* ctx) {
    if (memberLess(*a, *b)) {
        if (memberTieLess(*d, *c, ctx)) return d;
        if (memberTieLess(*a, *c, ctx)) return a;
        return c;
    }
    if (memberTieLess(*a, *c, ctx)) return a;
    if (memberTieLess(*d, *c, ctx)) return c;
    return d;
}

// 0x14190E350 (604B) - GuildMemberSiftUpHeap
void GuildMemberSiftUpHeap(GuildGuid* arr, int64_t top, int64_t hole, const GuildGuid* val) {
    while (hole > top) {
        int64_t parent = (hole - 1) >> 1;
        if (!memberLess(arr[parent], *val)) break;
        arr[hole] = arr[parent];
        hole = parent;
    }
    arr[hole] = *val;
}

} // namespace wow
