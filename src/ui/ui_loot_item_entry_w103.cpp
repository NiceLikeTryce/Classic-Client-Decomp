#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct SsoStr {
    char* data;
    size_t len;
    uint64_t capFlags;
    char inlineBuf[0x10];
};

using InitSlotFn = void (*)(void* dst);
using CopyListAFn = void (*)(void* dst, const void* src);
using CopyListBFn = void (*)(void* dst, const void* src);
using FindLootItemFn = void (*)(void* mgr, uint8_t** outRec, uint32_t itemId);
using AllocEntryFn = uint8_t* (*)(void* vec);
using HasItemFlagFn = uint8_t (*)(uint8_t* rec, uint32_t flag);
using GetItemInfoFn = uint8_t* (*)(void* req);
using InitItemReqFn = void* (*)(void* out, const void* src);
using GetItemQualityFn = uint8_t (*)(uint8_t* rec);
using GetItemIdFn = uint32_t (*)(const void* rec);
using GetItemNameFn = const char* (*)(char* buf, size_t size, const void* rec);
using ReserveStrFn = void (*)(SsoStr* s, size_t len);
using PushRingFn = uint8_t (*)(void* mgr, const void* slot, uint32_t quality);
using ReleaseItemFn = void (*)(uint8_t* rec);
using GrowQueueFn = void (*)(void* vec, uint32_t add, void* ctx);
using CopyQueueItemFn = void (*)(void* dst, const void* src);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using DestroySlotFn = void (*)(void* slot);

const auto fn_initSlot = reinterpret_cast<InitSlotFn>(0x140C4A3E0ULL);
const auto fn_copyListA = reinterpret_cast<CopyListAFn>(0x1409A6350ULL);
const auto fn_copyListB = reinterpret_cast<CopyListBFn>(0x1406FB720ULL);
const auto fn_findItem = reinterpret_cast<FindLootItemFn>(0x1416E9E30ULL);
const auto fn_allocEntry = reinterpret_cast<AllocEntryFn>(0x1416EAF00ULL);
const auto fn_hasFlag = reinterpret_cast<HasItemFlagFn>(0x1407E5CC0ULL);
const auto fn_getItemQuality = reinterpret_cast<GetItemQualityFn>(0x1407E5C90ULL);
const auto fn_initReq = reinterpret_cast<InitItemReqFn>(0x1409A6250ULL);
const auto fn_getItemInfo = reinterpret_cast<GetItemInfoFn>(0x1409AB0E0ULL);
const auto fn_getItemId = reinterpret_cast<GetItemIdFn>(0x14132C6F0ULL);
const auto fn_getItemName = reinterpret_cast<GetItemNameFn>(0x14132C120ULL);
const auto fn_reserveStr = reinterpret_cast<ReserveStrFn>(0x1401FF710ULL);
const auto fn_pushRing = reinterpret_cast<PushRingFn>(0x1416E84F0ULL);
const auto fn_releaseItem = reinterpret_cast<ReleaseItemFn>(0x1407E5A60ULL);
const auto fn_growQueue = reinterpret_cast<GrowQueueFn>(0x1416EBA80ULL);
const auto fn_copyQueueItem = reinterpret_cast<CopyQueueItemFn>(0x140AEB6C0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_destroySlot = reinterpret_cast<DestroySlotFn>(0x1406DB640ULL);

static const uint8_t* const g_qualityTable = reinterpret_cast<const uint8_t*>(0x142800D05ULL);
static const char* const g_strTag = reinterpret_cast<const char*>(0x142BE55A0ULL);

} // namespace

// 0x1416E8900 (941B) - LootFrame_AddOrQueueItem
void LootFrame_AddOrQueueItem(uint8_t* mgr, const uint8_t* msg) {
    uint32_t itemId = reinterpret_cast<const UiLootItemEntry_MsgLayout*>(msg)->off_0x10_uint32_t;
    if (itemId == 0) {
        return;
    }
    uint8_t slot[0xC0]{};
    uint8_t meta[0x40]{};
    SsoStr nameStr{};
    nameStr.data = nameStr.inlineBuf;
    nameStr.capFlags = 0x800000000000000FULL;

    fn_initSlot(slot + 0x10);
    reinterpret_cast<UiLootItemEntry_SlotLayout*>(slot)->off_0x10_uint32_t = itemId;
    slot[0x18] = msg[0x18];
    fn_copyListA(slot + 0x20, msg + 0x20);
    slot[0x38] = msg[0x38];
    fn_copyListB(slot + 0x40, msg + 0x40);
    reinterpret_cast<UiLootItemEntry_SlotLayout*>(slot)->off_0x70_uint32_t = reinterpret_cast<const UiLootItemEntry_MsgLayout*>(msg)->off_0x78_uint32_t;
    reinterpret_cast<UiLootItemEntry_SlotLayout*>(slot)->off_0x78_uint32_t = reinterpret_cast<const UiLootItemEntry_MsgLayout*>(msg)->off_0x80_uint32_t;
    reinterpret_cast<UiLootItemEntry_SlotLayout*>(slot)->off_0x7C_uint32_t = reinterpret_cast<const UiLootItemEntry_MsgLayout*>(msg)->off_0x84_uint32_t;
    reinterpret_cast<UiLootItemEntry_SlotLayout*>(slot)->off_0x4_uint32_t = reinterpret_cast<const UiLootItemEntry_MsgLayout*>(msg)->off_0x8_uint32_t;
    reinterpret_cast<UiLootItemEntry_SlotLayout*>(slot)->off_0x8_uint32_t = reinterpret_cast<const UiLootItemEntry_MsgLayout*>(msg)->off_0x4_uint32_t;
    slot[0x0C] = msg[0x0E];

    uint8_t* rec = nullptr;
    fn_findItem(reinterpret_cast<UiLootItemEntry_MgrLayout*>(mgr)->off_0x98_void, &rec, itemId);
    if (!rec) {
        fn_growQueue(mgr + 0x78, 1, nullptr);
        uint32_t idx = (reinterpret_cast<UiLootItemEntry_MgrLayout*>(mgr)->off_0x78_uint32_t)++;
        uint8_t* dst = reinterpret_cast<uint8_t*>(reinterpret_cast<UiLootItemEntry_MgrLayout*>(mgr)->off_0x80_void) + static_cast<size_t>(idx) * 0x88;
        std::memcpy(dst, msg, 0x0F);
        fn_copyQueueItem(dst + 0x10, msg + 0x10);
    } else {
        uint8_t* entry = fn_allocEntry(mgr + 0x40);
        entry[0] = 0;
        reinterpret_cast<UiLootItemEntry_EntryLayout*>(entry)->off_0x4_uint32_t = reinterpret_cast<const UiLootItemEntry_MsgLayout*>(msg)->off_0x8_uint32_t;
        entry[8] = msg[0x0D];

        uint32_t mode = reinterpret_cast<const UiLootItemEntry_MgrLayout*>(mgr)->off_0x30_uint32_t;
        uint32_t quality = reinterpret_cast<const UiLootItemEntry_RecLayout*>(rec)->off_0xBC_uint32_t;
        if (mode - 2 <= 1 && static_cast<int8_t>(rec[0x160]) >= reinterpret_cast<const UiLootItemEntry_MgrLayout*>(mgr)->off_0x34_int32_t) {
            quality = 1;
        } else if (quality > 1 && fn_hasFlag(rec, 0x20000000u)) {
            quality = 1;
        }
        const uint8_t* bonus = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiLootItemEntry_SlotLayout*>(slot)->off_0x40_void);
        uint64_t bonusCnt = reinterpret_cast<const UiLootItemEntry_SlotLayout*>(slot)->off_0x48_uint64_t;
        for (uint64_t i = 0; i < bonusCnt; ++i) {
            const uint8_t* b = bonus + i * 8;
            if (*reinterpret_cast<const uint32_t*>(b) != 0 && g_qualityTable[static_cast<size_t>(b[4]) * 6] == 0) {
                quality = 1;
                break;
            }
        }
        uint8_t reqBuf[0x20]{};
        uint8_t* info = fn_getItemInfo(fn_initReq(reqBuf, slot + 0x10));
        if (info) {
            meta[0] = info[0x160];
            meta[1] = info[0x14F];
            meta[2] = fn_getItemQuality(info);
            reinterpret_cast<UiLootItemEntry_MetaLayout*>(meta)->off_0x4_uint16_t = reinterpret_cast<const UiLootItemEntry_InfoLayout*>(info)->off_0xFA_uint16_t;
            reinterpret_cast<UiLootItemEntry_MetaLayout*>(meta)->off_0x8_uint32_t = reinterpret_cast<const UiLootItemEntry_InfoLayout*>(info)->off_0xC0_uint32_t;
            reinterpret_cast<UiLootItemEntry_MetaLayout*>(meta)->off_0xC_uint32_t = fn_getItemId(slot + 0x10);
            char nameBuf[0x100]{};
            const char* name = fn_getItemName(nameBuf, sizeof(nameBuf), slot + 0x10);
            size_t len = std::strlen(name);
            fn_reserveStr(&nameStr, len);
            if (len != 0) {
                std::memmove(nameStr.data, name, len);
            }
            nameStr.data[len] = '\0';
            nameStr.len = len;
            reinterpret_cast<UiLootItemEntry_MetaLayout*>(meta)->off_0x6_uint16_t = reinterpret_cast<const UiLootItemEntry_InfoLayout*>(info)->off_0x10C_uint16_t;
            entry[0x0A] = fn_pushRing(reinterpret_cast<UiLootItemEntry_MgrLayout*>(mgr)->off_0x98_void, slot, quality);
            entry[0x09] = 1;
            fn_releaseItem(rec);
        }
    }
    if ((nameStr.capFlags & 0x8000000000000000ULL) == 0) {
        fn_sMemFree(nameStr.data, g_strTag, -6, 0);
    }
    fn_destroySlot(slot + 0x10);
}

} // namespace wow
