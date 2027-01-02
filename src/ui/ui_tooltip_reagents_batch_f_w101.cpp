#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101uf_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

static inline void appendStrBounded(char* dst, size_t dstCap, const char* src) {
    size_t len = std::strlen(dst);
    if (len + 1 >= dstCap) {
        return;
    }
    size_t rem = dstCap - len - 1;
    while (*src && rem > 0) {
        dst[len++] = *src++;
        --rem;
    }
    dst[len] = '\0';
}

static inline void destroyInlineFn(uint64_t* fnSlot) {
    using DtorVFn = void (__fastcall*)(void*, uint64_t);
    using SMemFreeFn = void (__fastcall*)(uintptr_t, const char*, uint64_t);
    uint64_t raw = fnSlot[0];
    void* obj = (raw & 1u) ? reinterpret_cast<void*>(raw & ~1ULL) : static_cast<void*>(fnSlot);
    if (obj) {
        uintptr_t vtbl = *reinterpret_cast<uintptr_t*>(obj);
        reinterpret_cast<DtorVFn>(w101uf_at<uintptr_t>(vtbl))(obj, 0);
        if (raw & 1u) {
            reinterpret_cast<SMemFreeFn>(0x14020BD90ULL)(raw & ~1ULL, nullptr, 0xFFFFFFFAULL);
        }
    }
    fnSlot[0] = 1;
}

using LookupReagentRecFn = uintptr_t (__fastcall*)(uint32_t spellId);
using GetReagentMetaFn = uintptr_t (__fastcall*)();
using CopyCallbackFn = void (__fastcall*)(void* dst, void* src);
using SMemAllocFn = uintptr_t (__fastcall*)(uint32_t size, uint32_t tag, const char* file, uint32_t hash, int32_t line, uint32_t flags);
using LookupItemCacheFn = uintptr_t (__fastcall*)(uintptr_t cache, uint32_t itemId, uint8_t flag, uint8_t* outFound);
using ItemRefFn = void (__fastcall*)(uintptr_t item);
using GetReagentCountFn = int16_t (__fastcall*)(uintptr_t rec, int32_t slot);
using FormatStrFn = void (__fastcall*)(char* dst, const char* fmt, const char* name, int32_t count);
using GetActivePlayerFn = uintptr_t (__fastcall*)();
using GetSpellMiscFn = uintptr_t (__fastcall*)(uint32_t spellId);
using CheckSpellAttrFn = uint8_t (__fastcall*)(uintptr_t misc, uint64_t idx, uint64_t mask);
using GetReagentItemIdFn = uint32_t (__fastcall*)(uintptr_t rec, int32_t slot);
using CountPlayerItemFn = int32_t (__fastcall*)(uintptr_t inv, uint32_t itemId, uint32_t flags);
using QueueItemQueryFn = void (__fastcall*)(uintptr_t cache, uint32_t itemId, void* cb, uintptr_t tooltip);
using GetGlobalStrFn = const char* (__fastcall*)(uintptr_t key, uint32_t idx, uint64_t arg);
using FormatTooltipLineFn = void (__fastcall*)(char* dst, const char* fmt, const char* arg);
using AppendTooltipLineFn = void (__fastcall*)(uintptr_t tooltip, const char* line, int32_t a3, const void* col1, const void* col2, int32_t a6, int32_t a7);

} // namespace

// 0x141A0C240 (2019B) - TooltipAppendSpellReagents
void __fastcall TooltipAppendSpellReagents(
    uintptr_t tooltip,
    uint32_t spellId,
    uintptr_t labelKey,
    uint64_t* onAsyncCb
) {
    int32_t isFirst = 1;
    uintptr_t rec = reinterpret_cast<LookupReagentRecFn>(0x1407CF590ULL)(spellId);
    if (rec) {
        auto getMeta = reinterpret_cast<GetReagentMetaFn>(0x1407CF580ULL);
        auto readReagentId = [&](int32_t slot) -> int32_t {
            uintptr_t sec = w101uf_at<uintptr_t>(getMeta() + 320);
            if (sec && (rec - w101uf_at<uintptr_t>(sec + 8)) <
                       static_cast<uint64_t>(w101uf_at<uint32_t>(sec + 48) * w101uf_at<uint32_t>(sec + 64))) {
                uintptr_t col = w101uf_at<uintptr_t>(getMeta() + 16);
                if (w101uf_at<uint32_t>(col + 32) != 4u) {
                    return 0;
                }
                uint32_t bitOff = w101uf_at<uint32_t>(col + 36);
                uint8_t bitSz = w101uf_at<uint8_t>(col + 40);
                int64_t raw = w101uf_at<int64_t>(rec + (bitOff >> 3));
                int64_t palIdx = (raw << (64 - bitSz - (bitOff & 7u))) >> (64 - bitSz);
                uintptr_t pal = w101uf_at<uintptr_t>(w101uf_at<uintptr_t>(getMeta() + 64) + 8);
                return w101uf_at<int32_t>(pal + 4ULL * (static_cast<uint32_t>(8 * palIdx) + slot));
            }
            uint32_t fieldOff = w101uf_at<uint32_t>(0x142733364ULL);
            return w101uf_at<int32_t>(rec + fieldOff + 4ULL * slot);
        };

        auto copyCbA = reinterpret_cast<CopyCallbackFn>(0x1402BF930ULL);
        auto copyCbB = reinterpret_cast<CopyCallbackFn>(0x140216D70ULL);
        auto salloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
        auto lookupCache = reinterpret_cast<LookupItemCacheFn>(0x140885B80ULL);
        auto addRef = reinterpret_cast<ItemRefFn>(0x1407E5860ULL);
        auto releaseRef = reinterpret_cast<ItemRefFn>(0x1407E5A60ULL);
        auto getCount = reinterpret_cast<GetReagentCountFn>(0x1410ADFB0ULL);

        char listBuf[4096] = {};
        char itemBuf[1024] = {};

        for (int32_t slot = 0; slot < 8; ++slot) {
            int32_t itemId = readReagentId(slot);
            if (itemId <= 0) {
                continue;
            }

            const char* itemName = nullptr;
            uint64_t tmpCb[6] = { 1 };
            copyCbA(tmpCb, onAsyncCb);

            uint64_t queryCb[5] = { 1 };
            uintptr_t cbObj = salloc(64, 11, nullptr, 0, -6, 0);
            if (reinterpret_cast<uint64_t*>(cbObj) != queryCb) {
                queryCb[0] = cbObj | 1ULL;
            }
            if (cbObj) {
                w101uf_at<uintptr_t>(cbObj) = 0x1425E5320ULL;
                w101uf_at<uintptr_t>(cbObj + 8) = tooltip;
                w101uf_at<const char**>(cbObj + 16) = &itemName;
                w101uf_at<uint64_t>(cbObj + 24) = 1;
                copyCbB(reinterpret_cast<void*>(cbObj + 24), tmpCb);
                w101uf_at<uintptr_t>(cbObj) = w101uf_at<uintptr_t>(0x1428291E8ULL);
            }
            destroyInlineFn(tmpCb);

            uint32_t uItemId = static_cast<uint32_t>(readReagentId(slot));
            uint8_t foundFlag = 0;
            uintptr_t itemEntry = lookupCache(0x142CFD0B0ULL, uItemId, 1, &foundFlag);

            using InvokeCbVFn = void (__fastcall*)(void*, uint32_t*, uintptr_t*, uint32_t*);
            if (foundFlag) {
                if (itemEntry) {
                    uintptr_t heldItem = itemEntry;
                    addRef(heldItem);
                    uint32_t cbId = uItemId;
                    uint32_t status = 0;
                    void* cbPtr = (queryCb[0] & 1u) ? reinterpret_cast<void*>(queryCb[0] & ~1ULL) : static_cast<void*>(queryCb);
                    reinterpret_cast<InvokeCbVFn>(w101uf_at<uintptr_t>(*reinterpret_cast<uintptr_t*>(cbPtr) + 8))(
                        cbPtr, &cbId, &heldItem, &status);
                    if (heldItem) {
                        releaseRef(heldItem);
                    }
                    destroyInlineFn(queryCb);

                    if (isFirst) {
                        isFirst = 0;
                        listBuf[0] = '\0';
                    } else {
                        appendStrBounded(listBuf, sizeof(listBuf), ", ");
                    }

                    int16_t reqCount = getCount(rec, slot);
                    if (reqCount <= 1) {
                        std::strncpy(itemBuf, itemName ? itemName : "", sizeof(itemBuf) - 1);
                        itemBuf[sizeof(itemBuf) - 1] = '\0';
                    } else {
                        reinterpret_cast<FormatStrFn>(0x140222330ULL)(itemBuf, "%s (%d)", itemName, reqCount);
                    }

                    uintptr_t player = reinterpret_cast<GetActivePlayerFn>(0x1412696F0ULL)();
                    uintptr_t spellMisc = reinterpret_cast<GetSpellMiscFn>(0x1423765E0ULL)(spellId);
                    uint32_t invFlags = reinterpret_cast<CheckSpellAttrFn>(0x142376580ULL)(spellMisc, 0, 32) ? 8u : 0u;

                    bool hasEnough = false;
                    if (player) {
                        uint32_t reqItemId = reinterpret_cast<GetReagentItemIdFn>(0x1410AE140ULL)(rec, slot);
                        int32_t owned = reinterpret_cast<CountPlayerItemFn>(0x1413D11F0ULL)(player + 167904, reqItemId, invFlags);
                        hasEnough = (owned >= getCount(rec, slot));
                    }

                    if (hasEnough) {
                        appendStrBounded(listBuf, sizeof(listBuf), itemBuf);
                    } else {
                        appendStrBounded(listBuf, sizeof(listBuf), reinterpret_cast<const char*>(0x142827584ULL));
                        appendStrBounded(listBuf, sizeof(listBuf), w101uf_at<const char*>(0x142BC1750ULL));
                        appendStrBounded(listBuf, sizeof(listBuf), itemBuf);
                        appendStrBounded(listBuf, sizeof(listBuf), "|r");
                    }
                    continue;
                }

                uintptr_t nullItem = 0;
                uint32_t cbId = uItemId;
                uint32_t status = 1;
                void* cbPtr = (queryCb[0] & 1u) ? reinterpret_cast<void*>(queryCb[0] & ~1ULL) : static_cast<void*>(queryCb);
                reinterpret_cast<InvokeCbVFn>(w101uf_at<uintptr_t>(*reinterpret_cast<uintptr_t*>(cbPtr) + 8))(
                    cbPtr, &cbId, &nullItem, &status);
                if (nullItem) {
                    releaseRef(nullItem);
                }
            } else {
                using HasPendingVFn = uint8_t (__fastcall*)(uintptr_t, uint32_t, uintptr_t);
                uintptr_t cacheVtbl = w101uf_at<uintptr_t>(0x142CFD0B0ULL);
                if (!reinterpret_cast<HasPendingVFn>(w101uf_at<uintptr_t>(cacheVtbl + 216))(0x142CFD0B0ULL, uItemId, tooltip)) {
                    reinterpret_cast<QueueItemQueryFn>(0x141A0B4F0ULL)(0x142CFD0B0ULL, uItemId, queryCb, tooltip);
                }
            }
            destroyInlineFn(queryCb);
        }

        if (!isFirst) {
            char finalLine[4104] = {};
            const char* fmt = reinterpret_cast<GetGlobalStrFn>(0x140963600ULL)(labelKey, 0xFFFFFFFFu, 0);
            reinterpret_cast<FormatTooltipLineFn>(0x1417B4790ULL)(finalLine, fmt, listBuf);
            const void* col = reinterpret_cast<const void*>(0x142BC1740ULL);
            reinterpret_cast<AppendTooltipLineFn>(0x141A0ABD0ULL)(tooltip, finalLine, 0, col, col, 1, 0);
        }
    }

    destroyInlineFn(onAsyncCb);
}

} // namespace wow
