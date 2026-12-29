#include "wow/auction_house_init.h"

namespace wow {

using AuctionPacketHandlerFn = void (*)(void*);

extern AuctionPacketHandlerFn g_ahHandlerHello;
extern AuctionPacketHandlerFn g_ahHandlerCommandResult;
extern AuctionPacketHandlerFn g_ahHandlerListResult;
extern AuctionPacketHandlerFn g_ahHandlerOwnerListResult;
extern AuctionPacketHandlerFn g_ahHandlerBidderListResult;
extern AuctionPacketHandlerFn g_ahHandlerBidderNotification;
extern AuctionPacketHandlerFn g_ahHandlerOwnerNotification;
extern AuctionPacketHandlerFn g_ahHandlerRemovedNotification;
extern AuctionPacketHandlerFn g_ahHandlerListPendingSales;
extern AuctionPacketHandlerFn g_ahHandlerReplicateResult;
extern AuctionPacketHandlerFn g_ahHandlerClosedNotification;

extern void AuctionHandleHello(void* msg);
extern void AuctionHandleCommandResult(void* msg);
extern void AuctionHandleListResult(void* msg);
extern void AuctionHandleOwnerListResult(void* msg);
extern void AuctionHandleBidderListResult(void* msg);
extern void AuctionHandleBidderNotification(void* msg);
extern void AuctionHandleOwnerNotification(void* msg);
extern void AuctionHandleRemovedNotification(void* msg);
extern void AuctionHandleListPendingSales(void* msg);
extern void AuctionHandleReplicateResult(void* msg);
extern void AuctionHandleClosedNotification(void* msg);

extern uint32_t g_ahOwnerListStorage;
extern uint32_t g_ahBidderListStorage;
extern AuctionHouseFilterArray g_ahFilterBuckets;

extern uint32_t g_ahActiveFlag;
extern uint64_t g_ahAuctioneerGuidLo;
extern uint32_t g_ahQuerySequence;
extern uint32_t g_ahPendingQueryFlag;
extern uint64_t g_ahAuctioneerGuidHi;
extern uint32_t g_ahLastQueryTimeMs;

extern AuctionHouseSortStack g_ahListSortStack;
extern AuctionHouseSortStack g_ahBidderSortStack;
extern AuctionHouseSortStack g_ahOwnerSortStack;

extern void AuctionResetItemList(uint32_t* listStorage, uint64_t flags);
extern void AuctionClearLocalCache();
extern void AuctionResizeFilterArray(AuctionHouseFilterArray* arr, uint64_t newCount);
extern void* AuctionAllocMem(uint64_t size, int32_t flags, const char* file, int32_t hash, int32_t line, uint32_t extra);

namespace {

constexpr char kAuctionHouseSourcePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\AuctionHouse.cpp";

inline int32_t HashAuctionSourcePathFnv1a() {
    int32_t h = -2128831035;
    const char* p = kAuctionHouseSourcePath + 1;
    int32_t c = static_cast<uint8_t>(kAuctionHouseSourcePath[0]);
    do {
        ++p;
        h = 16777619 * (h ^ c);
        c = static_cast<uint8_t>(*(p - 1));
    } while (*(p - 1) != 0);
    return h;
}

inline void ClearSortStack(AuctionHouseSortStack& stack) {
    for (uint32_t i = 0; i < kAuctionHouseSortStackDepth; ++i) {
        stack.entries[i].active = 0;
    }
}

inline uint64_t PushSortColumnToFront(AuctionHouseSortStack& stack, uint32_t column) {
    uint32_t idx = 0;
    while (stack.entries[idx].column != column && stack.entries[idx].active != 0) {
        ++idx;
        if (idx >= kAuctionHouseSortStackDepth) {
            return reinterpret_cast<uint64_t>(&stack.entries[idx].active);
        }
    }

    uint64_t lastMoved = reinterpret_cast<uint64_t>(&stack.entries[idx].active);
    if (idx != 0) {
        do {
            --idx;
            stack.entries[idx + 1].column = stack.entries[idx].column;
            stack.entries[idx + 1].reversed = stack.entries[idx].reversed;
            lastMoved = stack.entries[idx].active;
            stack.entries[idx + 1].active = stack.entries[idx].active;
        } while (idx != 0);
    }

    stack.entries[0].column = column;
    stack.entries[0].reversed = 0;
    stack.entries[0].active = 1;
    return lastMoved;
}

} // namespace

uint64_t AuctionHouseInitialize() {
    g_ahHandlerHello = &AuctionHandleHello;
    g_ahHandlerCommandResult = &AuctionHandleCommandResult;
    g_ahHandlerListResult = &AuctionHandleListResult;
    g_ahHandlerOwnerListResult = &AuctionHandleOwnerListResult;
    g_ahHandlerBidderListResult = &AuctionHandleBidderListResult;
    g_ahHandlerBidderNotification = &AuctionHandleBidderNotification;
    g_ahHandlerOwnerNotification = &AuctionHandleOwnerNotification;
    g_ahHandlerRemovedNotification = &AuctionHandleRemovedNotification;
    g_ahHandlerListPendingSales = &AuctionHandleListPendingSales;
    g_ahHandlerReplicateResult = &AuctionHandleReplicateResult;
    g_ahHandlerClosedNotification = &AuctionHandleClosedNotification;

    AuctionResetItemList(&g_ahOwnerListStorage, 0);
    AuctionResetItemList(&g_ahBidderListStorage, 0);
    AuctionClearLocalCache();

    g_ahPendingQueryFlag = 0;
    g_ahAuctioneerGuidLo = 0;
    g_ahAuctioneerGuidHi = 0;
    g_ahQuerySequence = 0;
    g_ahLastQueryTimeMs = 0;
    g_ahActiveFlag = 0;

    AuctionResizeFilterArray(&g_ahFilterBuckets, 8);
    for (uint32_t i = 0; i < 8; ++i) {
        g_ahFilterBuckets.entries[i] = AuctionAllocMem(
            8,
            29,
            kAuctionHouseSourcePath,
            HashAuctionSourcePathFnv1a(),
            551,
            0);
    }

    constexpr uint32_t kListDefaults[8] = {0, 1, 8, 3, 10, 4, 5, 7};
    ClearSortStack(g_ahListSortStack);
    for (uint32_t col : kListDefaults) {
        PushSortColumnToFront(g_ahListSortStack, col);
    }

    constexpr uint32_t kBidderOwnerDefaults[8] = {4, 3, 8, 0, 5, 1, 10, 7};
    ClearSortStack(g_ahBidderSortStack);
    for (uint32_t col : kBidderOwnerDefaults) {
        PushSortColumnToFront(g_ahBidderSortStack, col);
    }

    ClearSortStack(g_ahOwnerSortStack);
    uint64_t result = 0;
    for (uint32_t col : kBidderOwnerDefaults) {
        result = PushSortColumnToFront(g_ahOwnerSortStack, col);
    }
    return result;
}

} // namespace wow
