// 0x1417DC5B0 (631B) - Auction_RebuildItemFilterCache
// 0x1417DC830 (155B) - Auction_HandleItemCacheCallback
// 0x1417DC8D0 (146B) - Frame_SetVisibleState
// 0x1417DC970 (161B) - Auction_ResetFilterCache
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct SmallStr {
    char* data;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[16];
};

using FnSpecIterInit = const int32_t* (*)(void* iter, void* outCtx);
using FnDb2GetU32 = uint32_t (*)(const uint8_t* rec);
using FnDb2GetU8 = uint8_t (*)(const uint8_t* rec);
using FnDb2GetI8 = int8_t (*)(const uint8_t* rec);
using FnDb2RequestCache = void (*)(void* cache, uint32_t itemId, void* cb, uint32_t zero, uint32_t flag);
using FnSmallStrAssign = void (*)(SmallStr* dst, const char* src, uint64_t len);
using FnSMemFree = void (*)(void* ptr, const void* file, int32_t line, uint32_t tag);
using FnInsertFilterEntry = void (*)(void* cache, const void* entry, uint32_t zero);
using FnRefAdd = void (*)(void* obj);
using FnRefRelease = void (*)(void* obj);
using FnGetItemName = const char* (*)(void* item, uint32_t zero);
using FnStoreCachedItem = void (*)(uint32_t key, void** refPtr, bool flag);
using FnParentRemoveChild = void (*)(void* parent, uint32_t idx);
using FnClearTreeMap = void (*)(void* map);
using FnCachePostReset = void (*)(void* cache);

constexpr uint64_t kInlineCap = 0x800000000000000FULL;
constexpr uint64_t kOwnedBit = 0x8000000000000000ULL;

struct Db2SpecIter {
    int32_t id;
    uint32_t pad;
    void* db2;
};

} // namespace

void Auction_ResetFilterCache(uint8_t* cache);

void Auction_RebuildItemFilterCache() {
    auto* cache = reinterpret_cast<uint8_t*>(0x1431C1680);
    Auction_ResetFilterCache(cache);

    void* db2 = *reinterpret_cast<void**>(0x142CE4CD0);
    if (!db2) {
        return;
    }

    int32_t ctx = 0;
    Db2SpecIter it{-2, 0, db2};
    it.id = *reinterpret_cast<FnSpecIterInit>(0x1408830F0)(&it, &ctx);
    if (it.id == -2) {
        return;
    }

    const auto getU32 = reinterpret_cast<FnDb2GetU32>(0x1417DBBA0);
    const auto getU8 = reinterpret_cast<FnDb2GetU8>(0x141263960);
    const auto getI8 = reinterpret_cast<FnDb2GetI8>(0x1417DB9B0);
    const auto reqCache = reinterpret_cast<FnDb2RequestCache>(0x1409ABBC0);
    const auto strAssign = reinterpret_cast<FnSmallStrAssign>(0x140200E10);
    const auto smemFree = reinterpret_cast<FnSMemFree>(0x14020BD90);
    const auto insertEntry = reinterpret_cast<FnInsertFilterEntry>(0x1417DC210);

    while (it.id != -2) {
        auto getRec = *reinterpret_cast<uint8_t* (**)(void*, int32_t*)>(
            *reinterpret_cast<uintptr_t*>(it.db2) + 0x58);
        const uint8_t* rec = getRec(it.db2, &it.id);
        const uint8_t* body = rec + 4;

        const char* outName = reinterpret_cast<const char*>(0x1425E2615);
        int32_t outId = -1;
        struct Callback {
            uint64_t vtbl;
            const char** namePtr;
            int32_t* idPtr;
        } cb{0x14280A070, &outName, &outId};

        uint32_t itemId = getU32(body);
        reqCache(reinterpret_cast<void*>(0x142CFD0B0), itemId, &cb, 0, 0);

        int32_t resolvedId = outId;
        uint32_t flagA = getU8(body);
        int32_t flagB = getI8(body);

        SmallStr tmpStr{};
        strAssign(&tmpStr, outName, std::strlen(outName));

        struct FilterRec {
            uint32_t version;
            uint32_t itemId;
            SmallStr name;
            int32_t flagB;
            uint32_t flagA;
            uint8_t zero;
            uint8_t pad[3];
            int32_t resolvedId;
        } entry{};

        entry.version = 0xFFFF;
        entry.itemId = getU32(body);
        if ((tmpStr.cap & kOwnedBit) == 0) {
            entry.name.data = tmpStr.data;
            entry.name.len = tmpStr.len;
            entry.name.cap = tmpStr.cap & ~kOwnedBit;
            tmpStr.data = tmpStr.inlineBuf;
            tmpStr.len = 0;
            tmpStr.cap = kInlineCap;
            tmpStr.inlineBuf[0] = '\0';
        } else {
            strAssign(&entry.name, tmpStr.data, tmpStr.len);
        }
        entry.flagB = flagB;
        entry.flagA = flagA;
        entry.zero = 0;
        entry.resolvedId = resolvedId;

        if ((tmpStr.cap & kOwnedBit) == 0) {
            smemFree(tmpStr.data, reinterpret_cast<const void*>(0x142BE55A0), -6, 0);
        }
        insertEntry(cache, &entry, 0);
        if ((entry.name.cap & kOwnedBit) == 0) {
            smemFree(entry.name.data, reinterpret_cast<const void*>(0x142BE55A0), -6, 0);
        }

        auto next = *reinterpret_cast<void (**)(void*, int32_t*)>(
            *reinterpret_cast<uintptr_t*>(it.db2) + 0x50);
        next(it.db2, &it.id);
    }
}

void Auction_HandleItemCacheCallback(uint8_t* cb, const uint32_t* keyPtr, uint8_t* const* itemPtr, const uint32_t* modePtr) {
    uint8_t* item = *itemPtr;
    uint32_t mode = *modePtr;
    if (item) {
        reinterpret_cast<FnRefAdd>(0x1407E5860)(item);
    }
    uint32_t key = *keyPtr;
    if (mode == 0) {
        const char* name = reinterpret_cast<FnGetItemName>(0x14070EA90)(item, 0);
        *reinterpret_cast<const char**>(reinterpret_cast<const UiAuctionFilter_CbLayout*>(cb)->off_0x8_void) = name;
        *reinterpret_cast<uint32_t*>(reinterpret_cast<UiAuctionFilter_CbLayout*>(cb)->off_0x10_void) = item[0x144];
    } else if (mode == 2) {
        void* ref = item;
        if (item) {
            reinterpret_cast<FnRefAdd>(0x1407E5860)(item);
        }
        reinterpret_cast<FnStoreCachedItem>(0x1417DC3A0)(key, &ref, true);
    }
    if (item) {
        reinterpret_cast<FnRefRelease>(0x1407E5A60)(item);
    }
}

void Frame_SetVisibleState(uint8_t* frame, uint16_t state) {
    uint8_t newLow = static_cast<uint8_t>(state & 0xFF);
    uint8_t newHigh = static_cast<uint8_t>(state >> 8);
    uint8_t oldLow = frame[0x78];
    if (oldLow == newLow && frame[0x79] == newHigh) {
        return;
    }

    if (newLow != 0 && oldLow == 0) {
        using FnNotify = void (*)(void*, void*, uint8_t);
        auto fn = *reinterpret_cast<FnNotify*>(*reinterpret_cast<uintptr_t*>(frame) + 0x10);
        fn(frame, frame + 0x28, 1);
    }

    reinterpret_cast<UiAuctionFilter_FrameLayout*>(frame)->off_0x78_uint16_t = state;
    uint8_t* parent = reinterpret_cast<uint8_t*>(reinterpret_cast<UiAuctionFilter_FrameLayout*>(frame)->off_0x8_void);
    if (!parent) {
        return;
    }

    uint32_t count = reinterpret_cast<const UiAuctionFilter_ParentLayout*>(parent)->off_0x70_uint32_t;
    uint8_t* const* children = *reinterpret_cast<uint8_t* const**>(parent + 0x68);
    uint32_t found = count;
    for (uint32_t i = 0; i < count; ++i) {
        if (children[count - i - 1] == frame) {
            found = count - i - 1;
            break;
        }
    }
    if (found < count) {
        reinterpret_cast<FnParentRemoveChild>(0x1417DDBF0)(parent, found);
    }
}

void Auction_ResetFilterCache(uint8_t* cache) {
    uint8_t* data = reinterpret_cast<uint8_t*>(reinterpret_cast<UiAuctionFilter_CacheLayout*>(cache)->off_0x0_void);
    uint64_t count = reinterpret_cast<const UiAuctionFilter_CacheLayout*>(cache)->off_0x8_uint64_t;
    const auto smemFree = reinterpret_cast<FnSMemFree>(0x14020BD90);
    for (uint64_t i = 0; i < count; ++i) {
        uint8_t* entry = data + i * 0x40;
        if (reinterpret_cast<const UiAuctionFilter_EntryLayout*>(entry)->off_0x18_int64_t >= 0) {
            smemFree(reinterpret_cast<UiAuctionFilter_EntryLayout*>(entry)->off_0x8_void,
                     reinterpret_cast<const void*>(0x142BE55A0), -6, 0);
        }
    }
    reinterpret_cast<UiAuctionFilter_CacheLayout*>(cache)->off_0x8_uint64_t = 0;
    reinterpret_cast<FnClearTreeMap>(0x1417DCA30)(cache + 0x18);

    uint64_t bucketCount = reinterpret_cast<const UiAuctionFilter_CacheLayout*>(cache)->off_0x220_uint64_t;
    uint8_t* buckets = reinterpret_cast<uint8_t*>(reinterpret_cast<UiAuctionFilter_CacheLayout*>(cache)->off_0x228_void);
    for (uint64_t i = 0; i < bucketCount; ++i) {
        *reinterpret_cast<uint64_t*>(buckets + i * 0x10) = 0;
    }
    reinterpret_cast<UiAuctionFilter_CacheLayout*>(cache)->off_0x230_uint64_t = 0;
    reinterpret_cast<UiAuctionFilter_CacheLayout*>(cache)->off_0x238_uint64_t = 0;
    reinterpret_cast<FnCachePostReset>(0x1417DCC70)(cache);
}

} // namespace wow
