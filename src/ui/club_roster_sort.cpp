#include <wow/club_roster_sort.h>

namespace wow {

namespace club_sort_detail {

struct ClubStreamItem {
    u8 opaque[12];
};
static_assert(sizeof(ClubStreamItem) == 12, "ClubStreamItem must be 12 bytes");

struct ClubRecord {
    u32 clubId;
    u8 pad_04[0xA4];
    ClubStreamItem* streams;
    u64 streamCount;
};
static_assert(offsetof(ClubRecord, streams) == 168, "ClubRecord::streams offset");
static_assert(offsetof(ClubRecord, streamCount) == 176, "ClubRecord::streamCount offset");

struct ClubVoiceState {
    u32 pad_00;
    u32 channelId;
};
static_assert(offsetof(ClubVoiceState, channelId) == 4, "ClubVoiceState::channelId offset");

using GetClubMgrFn = void*(__fastcall*)();
using LookupClubRecFn = ClubRecord*(__fastcall*)(void* mgr, const ClubSortEntry* entry);
using LookupClubVoiceFn = ClubVoiceState*(__fastcall*)(void* mgr, const ClubSortEntry* entry);
using IsStreamUnreadFn = u8(__fastcall*)(const ClubStreamItem* item);
using IsVoiceJoinedFn = u8(__fastcall*)(const ClubVoiceState* state);
using GetActiveVoiceChanFn = u32(__fastcall*)();
using CompareNamesFn = i32(__fastcall*)(const char* a, const char* b, u64 maxLen);
using MedianOfThreeFn = ClubSortEntry*(__fastcall*)(ClubSortEntry* a, ClubSortEntry* b, ClubSortEntry* c,
                                                    const ClubSortContext* ctx);
using MoveSmallStrFn = void(__fastcall*)(char** dst, char** src);
using AssignClubEntryFn = void(__fastcall*)(ClubSortEntry* dst, ClubSortEntry* src);
using FreeSmallStrFn = void(__fastcall*)(void* ptr, const char* tag, u32 line);
using HeapSortFallbackFn = int64_t(__fastcall*)(ClubSortEntry* first, ClubSortEntry* last, const ClubSortContext* ctx);
using InsertionSortFn = int64_t(__fastcall*)(ClubSortEntry* first, ClubSortEntry* last, const ClubSortContext* ctx);

static __forceinline u64 MurmurHash32(u32 k) noexcept {
    u64 h = 0xFF51AFD7ED558CCDull * static_cast<u64>(k);
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ull;
    h ^= h >> 33;
    return h;
}

}  // namespace club_sort_detail

using namespace club_sort_detail;

extern const char* g_clubDefaultName;
extern GetClubMgrFn g_clubSortGetMgr;
extern LookupClubRecFn g_clubSortLookupRec;
extern LookupClubVoiceFn g_clubSortLookupVoice;
extern IsStreamUnreadFn g_clubSortIsStreamUnread;
extern IsVoiceJoinedFn g_clubSortIsVoiceJoined;
extern GetActiveVoiceChanFn g_clubSortGetActiveVoice;
extern CompareNamesFn g_clubSortStrCmp;
extern MedianOfThreeFn g_clubSortMed3;
extern MoveSmallStrFn g_clubSortMoveStr;
extern AssignClubEntryFn g_clubSortAssign;
extern FreeSmallStrFn g_clubSortFreeStr;
extern HeapSortFallbackFn g_clubSortHeapFallback;
extern InsertionSortFn g_clubSortInsertion;

namespace club_sort_detail {

static const char* LookupClubDisplayName(const ClubSortContext* ctx, u32 clubId) noexcept {
    if (!ctx->buckets) {
        return g_clubDefaultName;
    }
    const u64 idx = (ctx->bucketCount - 1) & MurmurHash32(clubId);
    for (ClubNameHashNode* node = ctx->buckets[idx]; node; node = node->next) {
        if (node->clubId == clubId) {
            return node->displayName;
        }
    }
    return g_clubDefaultName;
}

static bool ClubEntryLess(const ClubSortEntry* a, const ClubSortEntry* b, const ClubSortContext* ctx) noexcept {
    ClubRecord* recA = g_clubSortLookupRec(g_clubSortGetMgr(), a);
    ClubRecord* recB = g_clubSortLookupRec(g_clubSortGetMgr(), b);
    if (!recA || !recB) {
        return a->memberId < b->memberId;
    }

    u64 unreadA = 0;
    for (u64 i = 0; i < recA->streamCount; ++i) {
        if (g_clubSortIsStreamUnread(&recA->streams[i])) {
            ++unreadA;
        }
    }
    u64 unreadB = 0;
    for (u64 i = 0; i < recB->streamCount; ++i) {
        if (g_clubSortIsStreamUnread(&recB->streams[i])) {
            ++unreadB;
        }
    }
    const bool hasUnreadA = (unreadA != 0);
    const bool hasUnreadB = (unreadB != 0);

    const char* nameA = LookupClubDisplayName(ctx, recA->clubId);
    const char* nameB = LookupClubDisplayName(ctx, recB->clubId);
    if (hasUnreadA != hasUnreadB) {
        return hasUnreadA;
    }

    ClubVoiceState* voiceA = g_clubSortLookupVoice(g_clubSortGetMgr(), a);
    ClubVoiceState* voiceB = g_clubSortLookupVoice(g_clubSortGetMgr(), b);
    if ((voiceA == nullptr) != (voiceB == nullptr)) {
        return voiceA != nullptr;
    }
    if (voiceA && voiceB) {
        const bool joinedA = g_clubSortIsVoiceJoined(voiceA) != 0;
        const bool joinedB = g_clubSortIsVoiceJoined(voiceB) != 0;
        if (joinedA != joinedB) {
            return joinedA;
        }
        const bool activeA = (voiceA->channelId == g_clubSortGetActiveVoice());
        const bool activeB = (voiceB->channelId == g_clubSortGetActiveVoice());
        if (activeA != activeB) {
            return activeA;
        }
    }
    return g_clubSortStrCmp(nameA, nameB, 0x7FFFFFFFull) < 0;
}

static void SwapClubEntries(ClubSortEntry* a, ClubSortEntry* b) noexcept {
    ClubSortEntry tmp;
    tmp.memberId = a->memberId;
    tmp.flags = a->flags;
    g_clubSortMoveStr(&tmp.namePtr, &a->namePtr);
    g_clubSortAssign(a, b);
    g_clubSortAssign(b, &tmp);
    if (tmp.nameCapAndFlags >= 0) {
        g_clubSortFreeStr(tmp.namePtr, ".D", 0xFFFFFFFAu);
    }
}

}  // namespace club_sort_detail

int64_t __fastcall SortClubRosterEntries(ClubSortEntry* first, ClubSortEntry* last, int64_t depthLimit,
                                         const ClubSortContext* ctx) {
    while ((last - first) >= 33 && depthLimit > 0) {
        ClubSortEntry* pivotSlot = last - 1;
        ClubSortEntry* mid = first + ((last - first) / 2);
        const int64_t step = (last - first) / 8;

        ClubSortEntry* m1 = g_clubSortMed3(first, first + step, first + 2 * step, ctx);
        ClubSortEntry* m2 = g_clubSortMed3(mid - step, mid, mid + step, ctx);
        ClubSortEntry* m3 = g_clubSortMed3(pivotSlot - 2 * step, pivotSlot - step, pivotSlot, ctx);
        ClubSortEntry* pivot = g_clubSortMed3(m1, m2, m3, ctx);
        SwapClubEntries(pivot, pivotSlot);

        ClubSortEntry* lo = first;
        ClubSortEntry* hi = pivotSlot;
        ClubSortEntry* eqLeft = first;
        ClubSortEntry* eqRight = pivotSlot;

        while (true) {
            while (ClubEntryLess(lo, pivotSlot, ctx)) {
                ++lo;
            }
            do {
                --hi;
            } while (ClubEntryLess(pivotSlot, hi, ctx) && hi != first);

            if (lo >= hi) {
                break;
            }
            SwapClubEntries(lo, hi);

            if (!ClubEntryLess(lo, pivotSlot, ctx) && !ClubEntryLess(pivotSlot, lo, ctx)) {
                SwapClubEntries(eqLeft, lo);
                ++eqLeft;
            }
            if (!ClubEntryLess(pivotSlot, hi, ctx) && !ClubEntryLess(hi, pivotSlot, ctx)) {
                --eqRight;
                SwapClubEntries(hi, eqRight);
            }
            ++lo;
        }

        SwapClubEntries(lo, pivotSlot);
        ClubSortEntry* leftEnd = lo - 1;
        ClubSortEntry* rightStart = lo + 1;

        for (ClubSortEntry* p = first; p + 1 < eqLeft; ++p, --leftEnd) {
            SwapClubEntries(p, leftEnd);
        }
        for (ClubSortEntry* q = pivotSlot - 1; q > eqRight; --q, ++rightStart) {
            SwapClubEntries(rightStart, q);
        }

        depthLimit >>= 1;
        SortClubRosterEntries(first, leftEnd + 1, depthLimit, ctx);
        first = rightStart;
    }

    const int64_t remBytes = reinterpret_cast<const u8*>(last) - reinterpret_cast<const u8*>(first);
    if (remBytes >= 1584) {
        return g_clubSortHeapFallback(first, last, ctx);
    }
    if (last > first) {
        return g_clubSortInsertion(first, last, ctx);
    }
    return remBytes;
}

}  // namespace wow
