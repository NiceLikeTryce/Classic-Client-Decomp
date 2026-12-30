#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace wow {

namespace {

constexpr const char* kAuctionFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\AuctionHouse.cpp";

struct Guid128 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(Guid128) == 16, "Guid128 size mismatch");

struct AuctionBidEvent {
    u8 pad00[32];
    u32 auctionId;
    u32 itemId;
    Guid128 bidderGuid;
    u32 itemKey;
    u8 pad3C[116];
    u64 bidAmount;
    u64 nextMinBid;
};
static_assert(offsetof(AuctionBidEvent, auctionId) == 32, "AuctionBidEvent::auctionId offset mismatch");
static_assert(offsetof(AuctionBidEvent, itemId) == 36, "AuctionBidEvent::itemId offset mismatch");
static_assert(offsetof(AuctionBidEvent, bidderGuid) == 40, "AuctionBidEvent::bidderGuid offset mismatch");
static_assert(offsetof(AuctionBidEvent, bidAmount) == 176, "AuctionBidEvent::bidAmount offset mismatch");

struct AuctionRow648 {
    u32 pad00;
    u32 itemId;
    u8 pad08[584];
    u64 nextMinBid;
    u8 pad258[8];
    u32 timeLeftMs;
    u32 pad264;
    Guid128 bidderGuid;
    u64 bidAmount;
    u64 pad280;
};
static_assert(sizeof(AuctionRow648) == 648, "AuctionRow648 size mismatch");
static_assert(offsetof(AuctionRow648, itemId) == 4, "AuctionRow648::itemId offset mismatch");
static_assert(offsetof(AuctionRow648, nextMinBid) == 592, "AuctionRow648::nextMinBid offset mismatch");
static_assert(offsetof(AuctionRow648, timeLeftMs) == 608, "AuctionRow648::timeLeftMs offset mismatch");
static_assert(offsetof(AuctionRow648, bidderGuid) == 616, "AuctionRow648::bidderGuid offset mismatch");
static_assert(offsetof(AuctionRow648, bidAmount) == 632, "AuctionRow648::bidAmount offset mismatch");

struct AuctionHistoryPair {
    u32 auctionId;
    u32 itemId;
};

} // namespace

extern "C" {
extern void* g_w55g_baseTaskVtbl;                                                   // 0x1425E5320
extern void* g_w55g_aucTaskVtbl;                                                    // 0x142812028
extern u8 g_w55g_aucItemCache[];                                                    // 0x142CFD0B0
extern u32 g_w55g_aucHistCap;                                                       // 0x1431F06F8
extern u32 g_w55g_aucHistCount;                                                     // 0x1431EF30C
extern AuctionHistoryPair** g_w55g_aucHistArr;                                      // 0x1431F0700
extern u32 g_w55g_aucCurId;                                                         // 0x1431EF120
extern u32 g_w55g_aucBrowseCount;                                                   // 0x1431F06D8
extern AuctionRow648* g_w55g_aucBrowseRows;                                         // 0x1431F06E0
extern u32 g_w55g_aucBrowsePending;                                                 // 0x1431EF340
extern u32 g_w55g_aucBidCount;                                                      // 0x1431F0698
extern AuctionRow648* g_w55g_aucBidRows;                                            // 0x1431F06A0
extern u32 g_w55g_aucBidPending;                                                    // 0x1431EF334

void* w55g_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 flags); // 0x14020BCA0
void w55g_LfgEmitUiEvent(u32 eventId, u64 arg);                                     // 0x1415D9A00
void w55g_AucCopyKey(void* dst, const void* src);                                   // 0x140AEB6C0
void w55g_AucBuildQuery(void* dst, const void* src);                                // 0x140AEB600
void w55g_AucDestroyKey(void* key);                                                 // 0x1406DB640
i32 w55g_AucCacheLookup(void* cache, u32 itemId, void* slot, i32 a, i32 b);         // 0x1409ABBC0
void w55g_AucFormatKey(const void* key, char* buf, u64 bufLen);                     // 0x14132CB40
void w55g_AucGrowHist(u32* capPtr, u32 newCap);                                     // 0x14189E530
u32 w55g_GetGameTimeMs();                                                           // 0x14097B680
void w55g_AucNotifyBrowse();                                                        // 0x141095740
void w55g_AucNotifyBids();                                                          // 0x141095790
void w55g_AucNotifyRefresh();                                                       // 0x1416C04B0
}

namespace {

u32 Fnv1aHash(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 0x01000193u;
    }
    return h;
}

void UpdateAuctionBidRow(AuctionRow648* rows, u32 count, const AuctionBidEvent* evt, u32 pendingFlag, void (*notifyFn)()) {
    for (u32 i = 0; i < count; ++i) {
        if (rows[i].itemId != evt->itemId) {
            continue;
        }
        AuctionRow648& row = rows[i];
        row.bidAmount = evt->bidAmount;
        row.nextMinBid = evt->nextMinBid;
        row.bidderGuid = evt->bidderGuid;
        const u32 minTime = w55g_GetGameTimeMs() + 90000u;
        if (row.timeLeftMs <= minTime) {
            row.timeLeftMs = minTime;
        }
        if (pendingFlag == 0) {
            notifyFn();
        }
        return;
    }
}

} // namespace

// 0x14189C2A0 (958B)
void AuctionOnBidResult(const void* rawAuction) {
    const auto* evt = static_cast<const AuctionBidEvent*>(rawAuction);
    u8 queryKey[120]{};
    w55g_AucCopyKey(queryKey, &evt->itemKey);

    u64 slot[5]{};
    slot[0] = 1;
    auto* task = static_cast<u8*>(w55g_SMemAlloc(128, 11, nullptr, 0, -6, 0));
    if (task != reinterpret_cast<u8*>(slot)) {
        slot[0] = reinterpret_cast<u64>(task) | 1ULL;
    }
    if (task != nullptr) {
        *reinterpret_cast<void**>(task) = &g_w55g_baseTaskVtbl;
        w55g_AucBuildQuery(task + 8, queryKey);
        *reinterpret_cast<void**>(task) = &g_w55g_aucTaskVtbl;
    }
    w55g_AucDestroyKey(queryKey);

    const i32 found = w55g_AucCacheLookup(g_w55g_aucItemCache, evt->itemKey, slot, 0, 0);
    char keyText[256]{};
    w55g_AucFormatKey(&evt->itemKey, keyText, sizeof(keyText));
    if (found == 0) {
        w55g_LfgEmitUiEvent(452, reinterpret_cast<u64>(keyText));
    }

    const u32 oldCap = g_w55g_aucHistCap;
    AuctionHistoryPair* pair = nullptr;
    if (g_w55g_aucHistCount >= oldCap) {
        const u32 newCap = oldCap * 2u;
        w55g_AucGrowHist(&g_w55g_aucHistCap, newCap);
        for (u32 i = oldCap; i < newCap; ++i) {
            g_w55g_aucHistArr[i] = static_cast<AuctionHistoryPair*>(
                w55g_SMemAlloc(sizeof(AuctionHistoryPair), 29, kAuctionFile, Fnv1aHash(kAuctionFile), 1632, 0));
        }
        pair = g_w55g_aucHistArr[oldCap];
    } else {
        pair = g_w55g_aucHistArr[g_w55g_aucHistCount];
    }
    pair->auctionId = evt->auctionId;
    pair->itemId = evt->itemId;
    ++g_w55g_aucHistCount;

    if (g_w55g_aucCurId == evt->auctionId) {
        UpdateAuctionBidRow(g_w55g_aucBrowseRows, g_w55g_aucBrowseCount, evt, g_w55g_aucBrowsePending, w55g_AucNotifyBrowse);
        UpdateAuctionBidRow(g_w55g_aucBidRows, g_w55g_aucBidCount, evt, g_w55g_aucBidPending, w55g_AucNotifyBids);
    }
    w55g_AucNotifyRefresh();
}

} // namespace wow
