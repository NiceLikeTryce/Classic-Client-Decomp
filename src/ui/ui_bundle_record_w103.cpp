#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using ReserveFn = void (*)(void*, uint32_t, void*);
using CopySubFn = void (*)(void*, const void*);
using InitOptStrFn = void (*)(void*, const char*, uint64_t);
using CopyItemBFn = void (*)(void*, const void*);
using CopySlotFn = void (*)(void*, const void*);
using CompactFn = void (*)(void*);
using InitItemFn = void (*)(void*);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using DtorItemFn = void (*)(void*);
using AddSubAFn = void (*)(void*, const void*);
using ReserveCFn = void (*)(void*, uint32_t, void*);
using CompactCFn = void (*)(void*);

const auto fn_reserveC0 = reinterpret_cast<ReserveFn>(0x1416EBD30ULL);
const auto fn_copySub = reinterpret_cast<CopySubFn>(0x140AEB6C0ULL);
const auto fn_initOptStr = reinterpret_cast<InitOptStrFn>(0x140200E10ULL);
const auto fn_reserveA0 = reinterpret_cast<ReserveFn>(0x1416EBDB0ULL);
const auto fn_copyItemB = reinterpret_cast<CopyItemBFn>(0x1416E80B0ULL);
const auto fn_copySlot = reinterpret_cast<CopySlotFn>(0x1416E7D80ULL);
const auto fn_compactC0 = reinterpret_cast<CompactFn>(0x1416E9320ULL);
const auto fn_initItem = reinterpret_cast<InitItemFn>(0x140C4A3E0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_dtorItem = reinterpret_cast<DtorItemFn>(0x1406DB640ULL);
const auto fn_addSubA = reinterpret_cast<AddSubAFn>(0x1416E8900ULL);
const auto fn_reserveC = reinterpret_cast<ReserveCFn>(0x1416EBC20ULL);
const auto fn_compactC = reinterpret_cast<CompactCFn>(0x1416E91E0ULL);

static const char* const kTagStr = reinterpret_cast<const char*>(0x142BE55A0ULL);

} // namespace

// 0x1416E82F0 (330B) - UiBatchCopyItemsC0
uint32_t UiBatchCopyItemsC0(uint8_t* vec, uint32_t count, const uint8_t* src) {
    fn_reserveC0(vec, count, nullptr);
    uint32_t start = *reinterpret_cast<const uint32_t*>(vec);
    uint8_t* dst = reinterpret_cast<uint8_t*>(reinterpret_cast<UiBundleRecord_VecLayout*>(vec)->off_0x8_void) + static_cast<size_t>(start) * 0xC0;
    for (uint32_t i = 0; i < count; ++i, dst += 0xC0, src += 0xC0) {
        dst[0] = src[0];
        dst[1] = src[1];
        reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x4_uint32_t = reinterpret_cast<const UiBundleRecord_SrcLayout*>(src)->off_0x4_uint32_t;
        reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x8_uint32_t = reinterpret_cast<const UiBundleRecord_SrcLayout*>(src)->off_0x8_uint32_t;
        dst[0x0C] = src[0x0C];
        fn_copySub(dst + 0x10, src + 0x10);
        dst[0x88] = src[0x88];
        dst[0x89] = src[0x89];
        dst[0x8A] = src[0x8A];
        reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x8C_uint16_t = reinterpret_cast<const UiBundleRecord_SrcLayout*>(src)->off_0x8C_uint16_t;
        reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x8E_uint16_t = reinterpret_cast<const UiBundleRecord_SrcLayout*>(src)->off_0x8E_uint16_t;
        reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x90_uint32_t = reinterpret_cast<const UiBundleRecord_SrcLayout*>(src)->off_0x90_uint32_t;
        reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x94_uint32_t = reinterpret_cast<const UiBundleRecord_SrcLayout*>(src)->off_0x94_uint32_t;
        fn_initOptStr(dst + 0x98, reinterpret_cast<char*>(reinterpret_cast<const UiBundleRecord_SrcLayout*>(src)->off_0x98_void), reinterpret_cast<const UiBundleRecord_SrcLayout*>(src)->off_0xA0_uint64_t);
    }
    *reinterpret_cast<uint32_t*>(vec) = start + count;
    return start;
}

// 0x1416E8440 (191B) - UiBatchCopyItemsA0
uint32_t UiBatchCopyItemsA0(uint8_t* vec, uint32_t count, const uint8_t* src) {
    fn_reserveA0(vec, count, nullptr);
    uint32_t start = *reinterpret_cast<const uint32_t*>(vec);
    uint8_t* dst = reinterpret_cast<uint8_t*>(reinterpret_cast<UiBundleRecord_VecLayout*>(vec)->off_0x8_void) + static_cast<size_t>(start) * 0xA0;
    for (uint32_t i = 0; i < count; ++i, dst += 0xA0, src += 0xA0) {
        reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x70_uint32_t = 0;
        reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x78_uint32_t = 0;
        reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x80_uint64_t = 0;
        reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x88_uint32_t = 0;
        reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x90_uint32_t = 0;
        fn_copyItemB(dst, src);
    }
    *reinterpret_cast<uint32_t*>(vec) = start + count;
    return start;
}

// 0x1416E84F0 (184B) - UiAllocRingSlotC0
uint8_t UiAllocRingSlotC0(uint8_t* owner, const void* item) {
    uint8_t* ring = owner + 0xA08;
    int32_t freeIdx = reinterpret_cast<const UiBundleRecord_OwnerLayout*>(owner)->off_0x1608_int32_t;
    if (freeIdx == -1 || freeIdx == 0x10) {
        if (freeIdx == 0x10) fn_compactC0(ring);
        fn_reserveC0(ring, 1, nullptr);
        uint32_t n = (*reinterpret_cast<uint32_t*>(ring))++;
        fn_copySlot(reinterpret_cast<uint8_t*>(reinterpret_cast<UiBundleRecord_RingLayout*>(ring)->off_0x8_void) + static_cast<size_t>(n) * 0xC0, item);
    } else {
        fn_copySlot(ring + static_cast<size_t>(freeIdx) * 0xC0, item);
        reinterpret_cast<UiBundleRecord_RingLayout*>(ring)->off_0xC00_int32_t = freeIdx + 1;
    }
    if (reinterpret_cast<const UiBundleRecord_RingLayout*>(ring)->off_0xC00_int32_t == -1) {
        return static_cast<uint8_t>(*reinterpret_cast<const uint32_t*>(ring) - 1);
    }
    return 0;
}

// 0x1416E85B0 (843B) - UiBuildBundleRecord
void UiBuildBundleRecord(uint8_t* dst, const uint8_t* src, uint32_t index) {
    std::memcpy(dst, src + 0x30, 16);
    std::memcpy(dst + 0x10, src + 0x20, 16);
    dst[0x38] = src[0x41];
    reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x2C_uint32_t = index;
    reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x30_uint32_t = src[0x44];
    reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x34_uint32_t = src[0x45];

    uint32_t itemId = reinterpret_cast<const UiBundleRecord_SrcLayout*>(src)->off_0x48_uint32_t;
    if (itemId) {
        uint8_t entry[0xC0]{};
        *reinterpret_cast<uint16_t*>(entry) = 0x100;
        reinterpret_cast<UiBundleRecord_EntryLayout*>(entry)->off_0x4_uint32_t = itemId;
        fn_initItem(entry + 0x10);
        reinterpret_cast<UiBundleRecord_EntryLayout*>(entry)->off_0x98_void = entry + 0xB0;
        reinterpret_cast<UiBundleRecord_EntryLayout*>(entry)->off_0xA8_uint64_t = 0x800000000000000FULL;
        dst[0x2A] = UiAllocRingSlotC0(reinterpret_cast<uint8_t*>(reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x98_void), entry);
        reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x24_uint32_t = itemId;
        dst[0x29] = 1;
        if (reinterpret_cast<UiBundleRecord_EntryLayout*>(entry)->off_0xA8_int64_t >= 0) fn_free(reinterpret_cast<UiBundleRecord_EntryLayout*>(entry)->off_0x98_void, kTagStr, -6, 0);
        fn_dtorItem(entry + 0x10);
    }

    uint32_t nA = reinterpret_cast<const UiBundleRecord_SrcLayout*>(src)->off_0x58_uint32_t;
    const uint8_t* pA = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiBundleRecord_SrcLayout*>(src)->off_0x50_void);
    for (uint32_t i = 0; i < nA; ++i) {
        fn_addSubA(dst, pA + static_cast<size_t>(i) * 0x88);
    }

    uint32_t nC = reinterpret_cast<const UiBundleRecord_SrcLayout*>(src)->off_0x70_uint32_t;
    const uint8_t* pC = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiBundleRecord_SrcLayout*>(src)->off_0x68_void);
    uint8_t* list = dst + 0x40;
    for (uint32_t i = 0; i < nC; ++i) {
        const uint8_t* rec = pC + static_cast<size_t>(i) * 0x10;
        int32_t freeIdx = reinterpret_cast<const UiBundleRecord_ListLayout*>(list)->off_0x30_int32_t;
        uint8_t* slot = nullptr;
        if (freeIdx == -1 || freeIdx == 4) {
            if (freeIdx == 4) fn_compactC(list);
            fn_reserveC(list, 1, nullptr);
            uint32_t idx = (*reinterpret_cast<uint32_t*>(list))++;
            slot = reinterpret_cast<uint8_t*>(reinterpret_cast<UiBundleRecord_ListLayout*>(list)->off_0x8_void) + static_cast<size_t>(idx) * 12;
        } else {
            slot = list + static_cast<size_t>(freeIdx) * 12;
            reinterpret_cast<UiBundleRecord_ListLayout*>(list)->off_0x30_int32_t = freeIdx + 1;
        }
        slot[0] = 1;
        reinterpret_cast<UiBundleRecord_SlotLayout*>(slot)->off_0x4_uint32_t = reinterpret_cast<const UiBundleRecord_RecLayout*>(rec)->off_0x4_uint32_t;
        slot[8] = rec[8];

        uint8_t entry[0xC0]{};
        *reinterpret_cast<uint16_t*>(entry) = 1;
        reinterpret_cast<UiBundleRecord_EntryLayout*>(entry)->off_0x4_uint32_t = reinterpret_cast<const UiBundleRecord_RecLayout*>(rec)->off_0x4_uint32_t;
        reinterpret_cast<UiBundleRecord_EntryLayout*>(entry)->off_0x8_uint32_t = reinterpret_cast<const UiBundleRecord_RecLayout*>(rec)->off_0xC_uint32_t;
        fn_initItem(entry + 0x10);
        reinterpret_cast<UiBundleRecord_EntryLayout*>(entry)->off_0x10_uint32_t = *reinterpret_cast<const uint32_t*>(rec);
        reinterpret_cast<UiBundleRecord_EntryLayout*>(entry)->off_0x98_void = entry + 0xB0;
        reinterpret_cast<UiBundleRecord_EntryLayout*>(entry)->off_0xA8_uint64_t = 0x800000000000000FULL;
        slot[9] = 1;
        slot[0x0A] = UiAllocRingSlotC0(reinterpret_cast<uint8_t*>(reinterpret_cast<UiBundleRecord_DstLayout*>(dst)->off_0x98_void), entry);
        if (reinterpret_cast<UiBundleRecord_EntryLayout*>(entry)->off_0xA8_int64_t >= 0) fn_free(reinterpret_cast<UiBundleRecord_EntryLayout*>(entry)->off_0x98_void, kTagStr, -6, 0);
        fn_dtorItem(entry + 0x10);
    }
}

} // namespace wow
