#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using ResolveGuidFn = uint64_t* (*)(uint64_t*, const uint64_t*);
using StrCmpFn = int32_t (*)(const char*, const char*, int32_t);
using SiftUpFn = void (*)(uint64_t*, int64_t, int64_t, const uint64_t*, uint8_t);

const auto fn_resolveGuid = reinterpret_cast<ResolveGuidFn>(0x1402250A0ULL);
const auto fn_strCmp = reinterpret_cast<StrCmpFn>(0x14020C4F0ULL);
const auto fn_siftUp = reinterpret_cast<SiftUpFn>(0x14190E350ULL);

static const int32_t* const g_showOffline = reinterpret_cast<const int32_t*>(0x1431F2600ULL);
static const uint32_t* const g_totalMembers = reinterpret_cast<const uint32_t*>(0x1431F2584ULL);
static const uint32_t* const g_onlineMembers = reinterpret_cast<const uint32_t*>(0x1431F2588ULL);
static uint8_t* const * const g_memberPtrs = reinterpret_cast<uint8_t* const*>(0x1431F5438ULL);

struct GuildGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(GuildGuid) == 0x10, "GuildGuid size");

static inline GuildGuid normalizeGuid(GuildGuid g) {
    uint64_t tag = g.hi >> 58;
    if (tag != 0 && tag != 2) {
        GuildGuid out{};
        uint64_t tmp[2]{ g.lo, g.hi };
        fn_resolveGuid(reinterpret_cast<uint64_t*>(&out), tmp);
        return out;
    }
    return g;
}

static inline uint8_t* findGuildMember(GuildGuid g) {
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

static inline bool guildGuidLess(GuildGuid a, GuildGuid b) {
    GuildGuid na = normalizeGuid(a);
    GuildGuid nb = normalizeGuid(b);
    uint8_t* ma = findGuildMember(na);
    uint8_t* mb = findGuildMember(nb);
    if (ma && mb) {
        uint8_t fa = ma[0x2A4] & 1u;
        uint8_t fb = mb[0x2A4] & 1u;
        if (fa != fb) return fb != 0;
        return fn_strCmp(reinterpret_cast<const char*>(ma + 0x10), reinterpret_cast<const char*>(mb + 0x10), 0x7FFFFFFF) < 0;
    }
    if (na.hi != nb.hi) return na.hi < nb.hi;
    return na.lo < nb.lo;
}

} // namespace

// 0x14190E5B0 (788B) - GuildMemberMakeHeap
void GuildMemberMakeHeap(GuildGuid* first, GuildGuid* last, uint8_t pred) {
    int64_t count = last - first;
    if (count < 2) return;
    int64_t hole = (count >> 1) - 1;
    while (true) {
        GuildGuid val = first[hole];
        int64_t top = hole;
        int64_t idx = hole * 2 + 2;
        while (idx < count) {
            int64_t pick = guildGuidLess(first[idx], first[idx - 1]) ? (idx - 1) : idx;
            first[hole] = first[pick];
            hole = pick;
            idx = pick * 2 + 2;
        }
        if (idx == count) {
            first[hole] = first[count - 1];
            hole = count - 1;
        }
        fn_siftUp(reinterpret_cast<uint64_t*>(first), top, hole, reinterpret_cast<const uint64_t*>(&val), pred);
        if (top == 0) break;
        hole = top - 1;
    }
}

// 0x14190E8D0 (1191B) - GuildMemberPopHeap
void GuildMemberPopHeap(GuildGuid* first, GuildGuid* last) {
    int64_t count = last - first;
    if (count < 2) return;
    --last;
    GuildGuid val = *last;
    *last = *first;
    int64_t n = count - 1;
    int64_t hole = 0;
    int64_t idx = 2;
    while (idx < n) {
        int64_t pick = guildGuidLess(first[idx], first[idx - 1]) ? (idx - 1) : idx;
        first[hole] = first[pick];
        hole = pick;
        idx = pick * 2 + 2;
    }
    if (idx == n) {
        first[hole] = first[n - 1];
        hole = n - 1;
    }
    while (hole > 0) {
        int64_t parent = (hole - 1) >> 1;
        if (!guildGuidLess(first[parent], val)) break;
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = val;
}

} // namespace wow
