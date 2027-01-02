#include "wow/data.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101da_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

struct SmallVec {
    uintptr_t data;
    uint64_t count;
    uint64_t cap;
};

struct RangeQueryBuf {
    int32_t idx;
    uint32_t key;
    void* data;
    uint64_t count;
    uint64_t cap;
    uint8_t inlineBuf[0x2000];
    uintptr_t table;
    uint32_t key2;
};

using GetGroupMgrFn = uintptr_t (__fastcall*)();
using PushContextFn = void (__fastcall*)(void* ctxArr, uint32_t ctxVal);
using LookupFkCountFn = uint32_t (__fastcall*)(uintptr_t db2, uint32_t fk);
using ReserveVecFn = void (__fastcall*)(SmallVec* vec, uint64_t newCap);
using GetActivePlayerFn = uintptr_t (__fastcall*)();
using CopyRangeSnapFn = void (__fastcall*)(void* src, void* dst);
using GetPickerMetaFn = uintptr_t (__fastcall*)();
using GetBitfield64Fn = int64_t (__fastcall*)(uintptr_t meta, uintptr_t row);
using LookupHashFn = void (__fastcall*)(uintptr_t hashTbl, void* outIt, const uint32_t* key);
using GetDb2U32Fn = uint32_t (__fastcall*)(uintptr_t row);
using GetDb2U8Fn = uint8_t (__fastcall*)(uintptr_t row);
using EvalPlayerCondFn = uint8_t (__fastcall*)(uintptr_t player, uint32_t condId, uint64_t arg);
using SMemFreeFn = void (__fastcall*)(uintptr_t ptr, const char* file, uint64_t line);
using ClearContextArrFn = void (__fastcall*)(void* ctxArr, uint64_t flag);

} // namespace

// 0x1409AC040 (1991B) - Db2ResolveItemCreationContext
uint32_t __fastcall Db2ResolveItemCreationContext(uint32_t defaultCtx, uint32_t pickerId) {
    if (reinterpret_cast<GetGroupMgrFn>(0x1416B5320ULL)()) {
        return defaultCtx;
    }

    struct ContextArr {
        uint32_t inlineData[2];
        uintptr_t heapData;
        uint8_t pad10[16];
        int32_t count;
    };
    ContextArr ctxArr = {};
    ctxArr.count = 0;
    reinterpret_cast<PushContextFn>(0x14248DDF0ULL)(&ctxArr, defaultCtx);

    SmallVec ctxList = { 0, 0, 0 };
    SmallVec weightList = { 0, 0, 0 };
    uint32_t estCount = reinterpret_cast<LookupFkCountFn>(0x140864410ULL)(0x142D09030ULL, pickerId);
    auto reserveCtx = reinterpret_cast<ReserveVecFn>(0x1409AD470ULL);
    auto reserveWt = reinterpret_cast<ReserveVecFn>(0x140299540ULL);
    reserveCtx(&ctxList, estCount);
    reserveWt(&weightList, estCount);

    int32_t totalWeight = 0;
    uintptr_t player = reinterpret_cast<GetActivePlayerFn>(0x1412696F0ULL)();

    RangeQueryBuf srcBuf;
    srcBuf.idx = -1;
    srcBuf.key = pickerId;
    srcBuf.data = srcBuf.inlineBuf;
    srcBuf.count = 0;
    srcBuf.cap = 0x8000000000000400ULL;
    srcBuf.table = w101da_at<uintptr_t>(0x142D090C8ULL);
    srcBuf.key2 = pickerId;

    RangeQueryBuf iterBuf;
    reinterpret_cast<CopyRangeSnapFn>(0x140239250ULL)(&srcBuf, &iterBuf);

    auto getMeta = reinterpret_cast<GetPickerMetaFn>(0x1408178B0ULL);
    auto getBf64 = reinterpret_cast<GetBitfield64Fn>(0x140864340ULL);
    auto sfree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);

    static const char kDbcHeader[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

    using IterRowVFn = uintptr_t (__fastcall*)(uintptr_t, int32_t*);
    using IterNextVFn = void (__fastcall*)(uintptr_t, int32_t*);

    while (iterBuf.idx != -1) {
        uintptr_t tblVtbl = w101da_at<uintptr_t>(iterBuf.table);
        uintptr_t row = reinterpret_cast<IterRowVFn>(w101da_at<uintptr_t>(tblVtbl + 40))(iterBuf.table, &iterBuf.idx);

        uintptr_t meta = getMeta();
        uintptr_t sec = w101da_at<uintptr_t>(meta + 320);
        bool inSec = sec && (row - w101da_at<uintptr_t>(sec + 8)) <
                            static_cast<uint64_t>(w101da_at<uint32_t>(sec + 48) * w101da_at<uint32_t>(sec + 64));

        int32_t weightVal = 0;
        bool validWeight = true;
        if (inSec) {
            uintptr_t col = w101da_at<uintptr_t>(getMeta() + 16);
            switch (w101da_at<uint32_t>(col + 56)) {
            case 1: {
                uint32_t bo = w101da_at<uint32_t>(col + 60);
                uint8_t bs = w101da_at<uint8_t>(col + 64);
                int64_t raw = w101da_at<int64_t>(row + (bo >> 3));
                weightVal = static_cast<int32_t>((raw << (64 - bs - (bo & 7u))) >> (64 - bs));
                break;
            }
            case 2: {
                uint64_t key = static_cast<uint64_t>(static_cast<int32_t>(getBf64(getMeta(), row)));
                uintptr_t cTbl = w101da_at<uintptr_t>(getMeta() + 88);
                uint64_t cap = w101da_at<uint64_t>(cTbl + 80);
                uintptr_t entries = w101da_at<uintptr_t>(cTbl + 88);
                uint64_t h = (key ^ (key >> 33)) * 0xFF51AFD7ED558CCDULL;
                h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
                h ^= (h >> 33);
                uint64_t slot = (cap - 1ULL) & h;
                uint64_t probe = 0;
                uintptr_t found = entries + 8ULL * cap;
                for (;;) {
                    int32_t kv = w101da_at<int32_t>(entries + 8ULL * slot);
                    if (kv == -2) break;
                    if (!(w101da_at<uint64_t>(cTbl + 104) && kv == -3) &&
                        static_cast<uint32_t>(kv) == static_cast<uint32_t>(key)) {
                        found = entries + 8ULL * slot;
                        break;
                    }
                    slot = (cap - 1ULL) & (++probe + slot);
                }
                weightVal = (found == entries + 8ULL * cap)
                    ? w101da_at<int32_t>(col + 60)
                    : w101da_at<int32_t>(found + 4);
                break;
            }
            case 3: {
                uint32_t bo = w101da_at<uint32_t>(col + 60);
                uint8_t bs = w101da_at<uint8_t>(col + 64);
                int64_t raw = w101da_at<int64_t>(row + (bo >> 3));
                uint32_t idx = static_cast<uint32_t>((raw << (64 - bs - (bo & 7u))) >> (64 - bs));
                uintptr_t pal = w101da_at<uintptr_t>(w101da_at<uintptr_t>(getMeta() + 40) + 48);
                weightVal = w101da_at<int32_t>(pal + 4ULL * idx);
                break;
            }
            case 5: {
                uint32_t bo = w101da_at<uint32_t>(col + 60);
                uint32_t bs = w101da_at<uint32_t>(col + 64);
                int64_t raw = w101da_at<int64_t>(row + (bo >> 3));
                uint64_t uv = static_cast<uint64_t>(raw << (64 - bs - (bo & 7u))) >> (64 - bs);
                uint32_t sb = 1u << (bs - 1u);
                weightVal = static_cast<int32_t>((sb ^ static_cast<uint32_t>(uv)) - sb);
                break;
            }
            default:
                validWeight = false;
                break;
            }
        } else {
            uint32_t fOff = w101da_at<uint32_t>(w101da_at<uintptr_t>(w101da_at<uintptr_t>(getMeta() + 8) + 32) + 8);
            weightVal = w101da_at<int32_t>(row + fOff);
        }

        if (validWeight && weightVal > 0) {
            bool condPass = true;
            uint32_t condCol = 0;
            bool hasCond = true;
            uintptr_t sec2 = w101da_at<uintptr_t>(getMeta() + 320);
            if (sec2 && (row - w101da_at<uintptr_t>(sec2 + 8)) <
                        static_cast<uint64_t>(w101da_at<uint32_t>(sec2 + 48) * w101da_at<uint32_t>(sec2 + 64))) {
                uintptr_t col = w101da_at<uintptr_t>(getMeta() + 16);
                switch (w101da_at<uint32_t>(col + 104)) {
                case 1: {
                    uint32_t bo = w101da_at<uint32_t>(col + 108);
                    uint8_t bs = w101da_at<uint8_t>(col + 112);
                    int64_t raw = w101da_at<int64_t>(row + (bo >> 3));
                    condCol = static_cast<uint32_t>((raw << (64 - bs - (bo & 7u))) >> (64 - bs));
                    break;
                }
                case 2: {
                    uint32_t k = static_cast<uint32_t>(getBf64(getMeta(), row));
                    uintptr_t cTbl = w101da_at<uintptr_t>(getMeta() + 88);
                    uintptr_t itOut[2] = {};
                    reinterpret_cast<LookupHashFn>(0x14022E4A0ULL)(cTbl + 160, itOut, &k);
                    uintptr_t endPtr = w101da_at<uintptr_t>(cTbl + 168) + 8ULL * w101da_at<uint64_t>(cTbl + 160);
                    condCol = (itOut[1] == endPtr) ? w101da_at<uint32_t>(col + 108) : w101da_at<uint32_t>(itOut[1] + 4);
                    break;
                }
                case 3: {
                    uint32_t bo = w101da_at<uint32_t>(col + 108);
                    uint8_t bs = w101da_at<uint8_t>(col + 112);
                    int64_t raw = w101da_at<int64_t>(row + (bo >> 3));
                    uint32_t idx = static_cast<uint32_t>((raw << (64 - bs - (bo & 7u))) >> (64 - bs));
                    uintptr_t pal = w101da_at<uintptr_t>(w101da_at<uintptr_t>(getMeta() + 40) + 96);
                    condCol = w101da_at<uint32_t>(pal + 4ULL * idx);
                    break;
                }
                case 5: {
                    uint32_t bo = w101da_at<uint32_t>(col + 108);
                    uint32_t bs = w101da_at<uint32_t>(col + 112);
                    int64_t raw = w101da_at<int64_t>(row + (bo >> 3));
                    uint64_t uv = static_cast<uint64_t>(raw << (64 - bs - (bo & 7u))) >> (64 - bs);
                    uint32_t sb = 1u << (bs - 1u);
                    condCol = (sb ^ static_cast<uint32_t>(uv)) - sb;
                    break;
                }
                default:
                    hasCond = false;
                    break;
                }
            } else {
                uint32_t fOff = w101da_at<uint32_t>(w101da_at<uintptr_t>(w101da_at<uintptr_t>(getMeta() + 8) + 32) + 16);
                condCol = w101da_at<uint32_t>(row + fOff);
            }

            if (hasCond && condCol != 0) {
                bool evalOk = false;
                if (player) {
                    uint32_t condId = reinterpret_cast<GetDb2U32Fn>(0x1409A8870ULL)(row);
                    evalOk = reinterpret_cast<EvalPlayerCondFn>(0x1413D97A0ULL)(player, condId, 0) != 0;
                }
                uint32_t flags = reinterpret_cast<GetDb2U32Fn>(0x1409A86B0ULL)(row);
                condPass = (flags & 1u) ? !evalOk : evalOk;
            }

            if (condPass) {
                totalWeight += static_cast<int32_t>(reinterpret_cast<GetDb2U32Fn>(0x1409A7FA0ULL)(row));
                uint32_t ctxVal = reinterpret_cast<GetDb2U8Fn>(0x1409A69D0ULL)(row);
                if (ctxList.count == (ctxList.cap & 0x7FFFFFFFFFFFFFFFULL)) {
                    reserveCtx(&ctxList, (ctxList.cap & 0x7FFFFFFFFFFFFFFFULL) + 1);
                }
                w101da_at<uint32_t>(ctxList.data + 4ULL * ctxList.count++) = ctxVal;

                if (weightList.count == (weightList.cap & 0x7FFFFFFFFFFFFFFFULL)) {
                    reserveWt(&weightList, (weightList.cap & 0x7FFFFFFFFFFFFFFFULL) + 1);
                }
                w101da_at<int32_t>(weightList.data + 4ULL * weightList.count++) = totalWeight;
            }
        }

        reinterpret_cast<IterNextVFn>(w101da_at<uintptr_t>(tblVtbl + 56))(iterBuf.table, &iterBuf.idx);
    }

    if (static_cast<int64_t>(iterBuf.cap) >= 0) {
        sfree(reinterpret_cast<uintptr_t>(iterBuf.data), kDbcHeader, 255);
    }
    if (static_cast<int64_t>(srcBuf.cap) >= 0) {
        sfree(reinterpret_cast<uintptr_t>(srcBuf.data), kDbcHeader, 255);
    }

    if (ctxList.count == 1) {
        reinterpret_cast<PushContextFn>(0x14248DDF0ULL)(&ctxArr, w101da_at<uint32_t>(ctxList.data));
    }

    uint32_t result = 0;
    int32_t cnt = (ctxArr.count == -1) ? static_cast<int32_t>(ctxArr.inlineData[0]) : ctxArr.count;
    if (cnt > 0) {
        uint32_t lastIdx = static_cast<uint32_t>(cnt - 1);
        result = (ctxArr.count == -1)
            ? w101da_at<uint32_t>(ctxArr.heapData + 4ULL * lastIdx)
            : ctxArr.inlineData[lastIdx];
    }

    if (static_cast<int64_t>(weightList.cap) >= 0) {
        sfree(weightList.data, reinterpret_cast<const char*>(0x142BE7368ULL), 0xFFFFFFFAULL);
    }
    if (static_cast<int64_t>(ctxList.cap) >= 0) {
        sfree(ctxList.data, reinterpret_cast<const char*>(0x142C1C430ULL), 0xFFFFFFFAULL);
    }
    if (ctxArr.count == -1) {
        if (ctxArr.heapData) {
            sfree(ctxArr.heapData, reinterpret_cast<const char*>(0x142C1C4B0ULL), 0xFFFFFFFEULL);
        }
    } else {
        reinterpret_cast<ClearContextArrFn>(0x1409AC920ULL)(&ctxArr, 0);
    }
    return result;
}

} // namespace wow
