#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct SsoStr {
    char* data;
    uint64_t len;
    uint64_t capFlags;
    char inlineBuf[0x10];
};

struct LootEntry {
    uint8_t flagA;
    uint8_t flagB;
    uint8_t pad0[2];
    uint32_t field4;
    uint32_t field8;
    uint8_t flagC;
    uint8_t pad1[3];
    uint8_t item[0x78];
    uint8_t metaA;
    uint8_t metaB;
    uint8_t metaC;
    uint8_t pad2;
    uint16_t metaD;
    uint16_t metaE;
    uint32_t metaF;
    uint32_t metaG;
    SsoStr text;
};
static_assert(sizeof(LootEntry) == 0xC0, "LootEntry size");

using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using DestroyItemFn = void (*)(void* item);
using MoveItemFn = void (*)(void* dst, void* src);
using CopyStrFn = void (*)(SsoStr* dst, const char* src, uint64_t len);
using RemoveDb2WatchFn = void (*)(void* db, uint32_t itemId, void* watcher);

const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_destroyItem = reinterpret_cast<DestroyItemFn>(0x1406DB640ULL);
const auto fn_moveItem = reinterpret_cast<MoveItemFn>(0x140AEB600ULL);
const auto fn_copyStr = reinterpret_cast<CopyStrFn>(0x140200E10ULL);
const auto fn_removeWatch = reinterpret_cast<RemoveDb2WatchFn>(0x1408632D0ULL);

static const char* const g_strTag = reinterpret_cast<const char*>(0x142BE55A0ULL);
static void* const g_itemDb = reinterpret_cast<void*>(0x142CFD0B0ULL);

} // namespace

// 0x1416EB130 (570B) - LootQueue_Resize
void LootQueue_Resize(uint8_t* vec, uint32_t newCap, const char* file, const char* tag) {
    auto* oldData = *reinterpret_cast<LootEntry**>(vec + 8);
    uint32_t oldCount = *reinterpret_cast<const uint32_t*>(vec);
    for (uint32_t i = newCap; i < oldCount; ++i) {
        LootEntry& e = oldData[i];
        if (static_cast<int64_t>(e.text.capFlags) >= 0) {
            fn_sMemFree(e.text.data, g_strTag, -6, 0);
        }
        fn_destroyItem(e.item);
    }
    *reinterpret_cast<uint32_t*>(vec + 0x10) = newCap;
    *reinterpret_cast<LootEntry**>(vec + 8) = nullptr;
    if (newCap == 0) {
        return;
    }
    auto* newData = static_cast<LootEntry*>(
        fn_sMemAlloc(static_cast<size_t>(newCap) * sizeof(LootEntry), 8, tag, -7, 0));
    *reinterpret_cast<LootEntry**>(vec + 8) = newData;
    if (!oldData) {
        return;
    }
    uint32_t copyN = (newCap < oldCount) ? newCap : oldCount;
    for (uint32_t i = 0; i < copyN; ++i) {
        LootEntry& src = oldData[i];
        LootEntry& dst = newData[i];
        dst.flagA = src.flagA;
        dst.flagB = src.flagB;
        dst.field4 = src.field4;
        dst.field8 = src.field8;
        dst.flagC = src.flagC;
        fn_moveItem(dst.item, src.item);
        dst.metaA = src.metaA;
        dst.metaB = src.metaB;
        dst.metaC = src.metaC;
        dst.metaD = src.metaD;
        dst.metaE = src.metaE;
        dst.metaF = src.metaF;
        dst.metaG = src.metaG;
        if (static_cast<int64_t>(src.text.capFlags) >= 0) {
            dst.text.capFlags &= 0x7FFFFFFFFFFFFFFFULL;
            dst.text.data = src.text.data;
            dst.text.len = src.text.len;
            dst.text.capFlags = src.text.capFlags & 0x7FFFFFFFFFFFFFFFULL;
            src.text.data = src.text.inlineBuf;
            src.text.len = 0;
            src.text.capFlags = 0x800000000000000FULL;
            src.text.inlineBuf[0] = '\0';
        } else {
            fn_copyStr(&dst.text, src.text.data, src.text.len);
            if (static_cast<int64_t>(src.text.capFlags) >= 0) {
                fn_sMemFree(src.text.data, g_strTag, -6, 0);
            }
        }
        fn_destroyItem(src.item);
    }
    fn_sMemFree(oldData, file, -2, 0);
}

} // namespace wow
