#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_1401FF120(const void*); // 0x1401FF120
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1406DB640(void*); // 0x1406DB640
extern void sub_1406F1440(void*, uint32_t*, const void*, const void*, uint64_t, uint64_t); // 0x1406F1440
extern void sub_1406FB720(void*, const void*); // 0x1406FB720
extern uint8_t* w98c_item_cache_140884f80(void*, uint32_t, int32_t, void*); // 0x140885B80
extern void sub_1409A6350(void*, const void*); // 0x1409A6350
extern void sub_140C4A3E0(void*); // 0x140C4A3E0
extern void sub_1418A3DA0(void*, uint32_t, uint64_t); // 0x1418A3DA0
extern uint8_t g_data_142B8EB20[]; // 0x142B8EB20
extern uint8_t g_data_142C37C20[]; // 0x142C37C20
extern uint8_t g_data_142CFD0B0[]; // 0x142CFD0B0
extern uint8_t g_data_1431F07A8[]; // 0x1431F07A8
extern uint8_t g_data_1431F07C8[]; // 0x1431F07C8
}


namespace {

struct UiVecHeader {
    uint8_t pad00[0x20];
    uint64_t pad20;
};

struct UiJournalItem {
    uint32_t f00;
    uint32_t key;
    uint32_t dbId;
    uint32_t pad0C;
    uint8_t f10;
    uint8_t pad11[0x07];
    uint8_t sv18[0x18];
    uint8_t f30;
    uint8_t pad31[0x07];
    uint8_t sv38[0x20];
    uint64_t sv58;
    uint64_t sv60;
    uint64_t sv68;
    uint32_t sv70;
    uint32_t pad74;
    uint32_t f78;
    uint32_t f7C;
    uint32_t f80;
    uint32_t pad84;
    uint64_t f88;
    uint64_t f90;
    uint64_t f98;
    uint32_t fA0;
    uint8_t fA4;
    uint8_t padA5[0x03];
    uint32_t fA8;
    uint32_t padAC;
};
static_assert(sizeof(UiJournalItem) == 0xB0, "UiJournalItem size");
static_assert(offsetof(UiJournalItem, f10) == 0x10, "UiJournalItem::f10");
static_assert(offsetof(UiJournalItem, sv18) == 0x18, "UiJournalItem::sv18");
static_assert(offsetof(UiJournalItem, f30) == 0x30, "UiJournalItem::f30");
static_assert(offsetof(UiJournalItem, sv38) == 0x38, "UiJournalItem::sv38");
static_assert(offsetof(UiJournalItem, sv70) == 0x70, "UiJournalItem::sv70");
static_assert(offsetof(UiJournalItem, f78) == 0x78, "UiJournalItem::f78");
static_assert(offsetof(UiJournalItem, fA8) == 0xA8, "UiJournalItem::fA8");

struct UiJournalPacket {
    uint8_t pad00[0x20];
    int64_t timestamp;
    const UiJournalItem* items;
    uint64_t count;
};
static_assert(offsetof(UiJournalPacket, timestamp) == 0x20, "UiJournalPacket::timestamp");
static_assert(offsetof(UiJournalPacket, items) == 0x28, "UiJournalPacket::items");
static_assert(offsetof(UiJournalPacket, count) == 0x30, "UiJournalPacket::count");

struct UiJournalVec {
    uint32_t count;
    uint32_t pad04;
    UiJournalItem* items;
    uint32_t cap;
};

}  // namespace

// 0x1418A39B0 (622B) - UiJournal_UpdateFromPacket
extern "C" void __cdecl UiJournal_UpdateFromPacket(const UiJournalPacket* pkt) {
    using DtorItemFn = void(__cdecl*)(void*);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    using ReserveVecFn = void(__cdecl*)(UiJournalVec*, uint32_t, uint64_t);
    using CtorItemFn = void(__cdecl*)(void*);
    using CopySvAFn = void(__cdecl*)(void*, const void*);
    using CopySvBFn = void(__cdecl*)(void*, const void*);
    using Db2PrefetchFn = void(__cdecl*)(void*, uint32_t, uint32_t, uint8_t*);
    using RegisterHashFn = void(__cdecl*)(void*, uint32_t*, const void*, const void*, uint64_t, uint64_t);

    const auto dtorItem = reinterpret_cast<DtorItemFn>(&sub_1406DB640);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const auto reserveVec = reinterpret_cast<ReserveVecFn>(&sub_1418A3DA0);
    const auto ctorItem = reinterpret_cast<CtorItemFn>(&sub_140C4A3E0);
    const auto copySvA = reinterpret_cast<CopySvAFn>(&sub_1409A6350);
    const auto copySvB = reinterpret_cast<CopySvBFn>(&sub_1406FB720);
    const auto db2Prefetch = reinterpret_cast<Db2PrefetchFn>(&w98c_item_cache_140884f80);
    const auto registerHash = reinterpret_cast<RegisterHashFn>(&sub_1406F1440);

    auto* const lastTime = reinterpret_cast<int64_t*>(g_data_1431F07A8);
    auto* const vec = reinterpret_cast<UiJournalVec*>(g_data_1431F07C8);
    const char* allocTag = reinterpret_cast<const char*>(g_data_142C37C20);
    auto* const dbJournal = reinterpret_cast<void*>(g_data_142CFD0B0);
    auto* const lookupMap = reinterpret_cast<void*>(g_data_142B8EB20);
    const auto* cbToken = reinterpret_cast<const void*>(&sub_1401FF120);

    if (pkt->timestamp <= *lastTime) {
        *lastTime = pkt->timestamp;
        return;
    }

    for (uint32_t i = 0U; i < vec->count; ++i) {
        dtorItem(&vec->items[i].dbId);
    }
    if (vec->items != nullptr) {
        smemFree(vec->items, allocTag, -2, 0U);
    }
    vec->cap = 0U;
    vec->count = 0U;
    vec->items = nullptr;

    for (uint64_t i = 0U; i < pkt->count; ++i) {
        const UiJournalItem& src = pkt->items[i];
        reserveVec(vec, 1U, 0ULL);
        UiJournalItem& dst = vec->items[vec->count++];
        ctorItem(&dst.dbId);
        dst.f00 = src.f00;
        dst.key = src.key;
        dst.dbId = src.dbId;
        dst.f10 = src.f10;
        copySvA(dst.sv18, src.sv18);
        dst.f30 = src.f30;
        if (dst.sv38 != src.sv38) {
            copySvB(dst.sv38, src.sv38);
            dst.sv58 = 0ULL;
        }
        dst.sv70 = src.sv70;
        dst.f78 = src.f78;
        dst.f7C = src.f7C;
        dst.f80 = src.f80;
        dst.f88 = src.f88;
        dst.f90 = src.f90;
        dst.f98 = src.f98;
        dst.fA0 = src.fA0;
        dst.fA4 = src.fA4;
        dst.fA8 = src.fA8;

        uint8_t dummy = 0;
        db2Prefetch(dbJournal, dst.dbId, 0U, &dummy);
        uint8_t zeroCtx[0x10]{};
        registerHash(lookupMap, &dst.key, zeroCtx, cbToken, 0ULL, 0ULL);
    }

    *lastTime = pkt->timestamp;
}
