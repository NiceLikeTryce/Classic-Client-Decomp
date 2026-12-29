#include "wow/guild_member_introsort.h"

#include <cstdint>

namespace wow {

extern int32_t                 g_guildShowOffline;
extern uint32_t                g_guildTotalMemberCount;
extern uint32_t                g_guildOnlineMemberCount;
extern GuildSortMemberRecord** g_guildMemberTable;

extern GuildSortGuid* GuildSortMedianOf3(GuildSortGuid* a, GuildSortGuid* b, GuildSortGuid* c, uint8_t sortOption);
extern void           GuildSortNormalizeGuid(GuildSortGuid* outGuid, const GuildSortGuid* zeroGuid);
extern int32_t        GuildSortCompareNames(const char* a, const char* b, int64_t maxLen);
extern int64_t        GuildSortInsertionSort(GuildSortGuid* begin, GuildSortGuid* end, uint8_t sortOption);
extern void           GuildSortMakeHeap(GuildSortGuid* begin, GuildSortGuid* end, uint8_t sortOption);
extern int64_t        GuildSortPopHeap(GuildSortGuid* begin, GuildSortGuid* end, uint8_t sortOption);

static inline GuildSortGuid GuildSortResolveGuid(const GuildSortGuid& raw) {
    if (((raw.hi >> 58) & 0xFDULL) != 0ULL) {
        GuildSortGuid zero = {0, 0};
        GuildSortGuid normalized = {0, 0};
        GuildSortNormalizeGuid(&normalized, &zero);
        return normalized;
    }
    return raw;
}

static inline GuildSortMemberRecord* GuildSortFindMember(const GuildSortGuid& key) {
    uint32_t limit = g_guildShowOffline ? g_guildTotalMemberCount : g_guildOnlineMemberCount;
    for (uint32_t i = 0; i < limit; ++i) {
        if (i < g_guildTotalMemberCount) {
            GuildSortMemberRecord* rec = g_guildMemberTable[i];
            if (rec && rec->guid.lo == key.lo && rec->guid.hi == key.hi) {
                return rec;
            }
        }
    }
    return nullptr;
}

static inline bool GuildSortIsLess(const GuildSortGuid& lhsRaw, const GuildSortGuid& rhsRaw) {
    GuildSortGuid lhs = GuildSortResolveGuid(lhsRaw);
    GuildSortGuid rhs = GuildSortResolveGuid(rhsRaw);

    GuildSortMemberRecord* lhsRec = GuildSortFindMember(lhs);
    GuildSortMemberRecord* rhsRec = GuildSortFindMember(rhs);

    if (lhsRec && rhsRec) {
        uint8_t lhsOnline = lhsRec->onlineFlags & 1u;
        uint8_t rhsOnline = rhsRec->onlineFlags & 1u;
        if (lhsOnline == rhsOnline) {
            return GuildSortCompareNames(lhsRec->name, rhsRec->name, 0x7FFFFFFFLL) < 0;
        }
        return lhsOnline != 0;
    }
    return (lhs.hi < rhs.hi) || (lhs.hi == rhs.hi && lhs.lo < rhs.lo);
}

int64_t GuildMemberGuidIntrosort(GuildSortGuid* begin, GuildSortGuid* end, int64_t depthLimit, uint8_t sortOption) {
    GuildSortGuid* curBegin = begin;

    while ((reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(curBegin)) > 512u) {
        if (depthLimit <= 0) {
            break;
        }

        GuildSortGuid* last = end - 1;
        intptr_t count = end - curBegin;
        GuildSortGuid* mid = curBegin + (count / 2);
        intptr_t step = (last - curBegin + 1) / 8;

        GuildSortGuid* m1 = GuildSortMedianOf3(curBegin, curBegin + step, curBegin + 2 * step, sortOption);
        GuildSortGuid* m2 = GuildSortMedianOf3(mid - step, mid, mid + step, sortOption);
        GuildSortGuid* m3 = GuildSortMedianOf3(last - 2 * step, last - step, last, sortOption);
        GuildSortGuid* pivotPtr = GuildSortMedianOf3(m1, m2, m3, sortOption);

        GuildSortGuid tmp = *pivotPtr;
        *pivotPtr = *last;
        *last = tmp;

        GuildSortGuid* eqLeft = curBegin;
        GuildSortGuid* eqRight = last;
        GuildSortGuid* scanLeft = curBegin;
        GuildSortGuid* scanRight = last;

        for (;;) {
            while (GuildSortIsLess(*scanLeft, *last)) {
                ++scanLeft;
            }

            for (;;) {
                --scanRight;
                if (!GuildSortIsLess(*last, *scanRight)) {
                    break;
                }
                if (scanRight == curBegin) {
                    break;
                }
            }

            if (scanLeft >= scanRight) {
                break;
            }

            GuildSortGuid swapVal = *scanLeft;
            *scanLeft = *scanRight;
            *scanRight = swapVal;

            if (!GuildSortIsLess(*scanLeft, *last) && !GuildSortIsLess(*last, *scanLeft)) {
                GuildSortGuid eqTmp = *scanLeft;
                *scanLeft = *eqLeft;
                *eqLeft = eqTmp;
                ++eqLeft;
            }

            if (!GuildSortIsLess(*last, *scanRight) && !GuildSortIsLess(*scanRight, *last)) {
                --eqRight;
                GuildSortGuid eqTmp = *scanRight;
                *scanRight = *eqRight;
                *eqRight = eqTmp;
            }

            ++scanLeft;
        }

        GuildSortGuid pivotSwap = *scanLeft;
        *scanLeft = *last;
        *last = pivotSwap;

        GuildSortGuid* leftEnd = scanLeft - 1;
        for (GuildSortGuid* p = curBegin; p + 1 < eqLeft; ++p, --leftEnd) {
            GuildSortGuid s = *p;
            *p = *leftEnd;
            *leftEnd = s;
        }

        GuildSortGuid* rightStart = scanLeft + 1;
        for (GuildSortGuid* q = end - 2; q > eqRight; --q, ++rightStart) {
            GuildSortGuid s = *rightStart;
            *rightStart = *q;
            *q = s;
        }

        depthLimit >>= 1;
        GuildMemberGuidIntrosort(curBegin, leftEnd + 1, depthLimit, sortOption);
        curBegin = rightStart;
    }

    int64_t remainingBytes = static_cast<int64_t>(
        (reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(curBegin)) & ~static_cast<uintptr_t>(15u));
    if (remainingBytes <= 512) {
        if (end > curBegin) {
            return GuildSortInsertionSort(curBegin, end, sortOption);
        }
        return remainingBytes;
    }

    GuildSortMakeHeap(curBegin, end, sortOption);
    return GuildSortPopHeap(curBegin, end, sortOption);
}

}  // namespace wow
