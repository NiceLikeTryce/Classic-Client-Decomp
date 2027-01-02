#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct U32Vec {
    uint32_t* data;
    uint64_t size;
    uint64_t capFlags;
};

using InitDbIterFn = void (*)(void* iter, void* outRec);
using ReadU32Fn = uint32_t (*)(const void* rec);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);

const auto fn_initDbIter = reinterpret_cast<InitDbIterFn>(0x1407018F0ULL);
const auto fn_readU32 = reinterpret_cast<ReadU32Fn>(0x1418BE5F0ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);

static void* const* const g_dbTable = reinterpret_cast<void* const*>(0x142D11DE8ULL);
static const char* const g_vecTag = reinterpret_cast<const char*>(0x142BE7C68ULL);
static const char* const g_dbcFile = reinterpret_cast<const char*>(0x1425E7A50ULL);

static constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
static constexpr uint64_t kOwnedBit = 0x8000000000000000ULL;

inline void TouchTag(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    (void)h;
}

} // namespace

// 0x1418BF0D0 (814B) - UiDb_CollectMatchingIds
U32Vec* UiDb_CollectMatchingIds(U32Vec* out, uint32_t filterId) {
    out->data = nullptr;
    out->size = 0;
    out->capFlags = 0;

    uint8_t iterBuf[0x2020]{};
    uint8_t rowBuf[0x2040]{};
    void* db = *g_dbTable;
    reinterpret_cast<UiDbCollectIds_IterbufLayout*>(iterBuf)->off_0x0_int32_t = -1;
    reinterpret_cast<UiDbCollectIds_IterbufLayout*>(iterBuf)->off_0x4_uint32_t = filterId;
    reinterpret_cast<UiDbCollectIds_IterbufLayout*>(iterBuf)->off_0x8_void = iterBuf + 0x20;
    reinterpret_cast<UiDbCollectIds_IterbufLayout*>(iterBuf)->off_0x10_uint64_t = 0;
    reinterpret_cast<UiDbCollectIds_IterbufLayout*>(iterBuf)->off_0x18_uint64_t = kOwnedBit | 0x400ULL;

    reinterpret_cast<UiDbCollectIds_RowbufLayout*>(rowBuf)->off_0x0_void = db;
    reinterpret_cast<UiDbCollectIds_RowbufLayout*>(rowBuf)->off_0x8_uint32_t = filterId;
    fn_initDbIter(iterBuf, rowBuf + 0x10);

    uint8_t tmpBuf[0x400]{};
    struct BufHdr {
        int64_t idx;
        uint8_t* ptr;
        uint64_t count;
        uint64_t capFlags;
    };
    BufHdr tmp{ -1, tmpBuf, 0, kOwnedBit | 0x400ULL };
    reinterpret_cast<UiDbCollectIds_RowbufLayout*>(rowBuf)->off_0x28_uint64_t = 0;
    reinterpret_cast<UiDbCollectIds_RowbufLayout*>(rowBuf)->off_0x30_int32_t = -1;

    while (reinterpret_cast<UiDbCollectIds_RowbufLayout*>(rowBuf)->off_0x10_int32_t != -1) {
        void* row = reinterpret_cast<void* (*)(void*, void*)>((*reinterpret_cast<void***>(db))[0x28 / 8])(db, rowBuf + 0x10);
        const uint64_t cap = out->capFlags & kCapMask;
        if (out->size == cap && (cap + 1) > cap) {
            const uint64_t grow = (out->capFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            const uint64_t add = (cap + grow >= cap + 1) ? grow : 1;
            const uint64_t newCap = cap + add;
            out->capFlags = (newCap ^ out->capFlags) & kCapMask ^ out->capFlags;
            TouchTag(g_vecTag);
            uint32_t* next = static_cast<uint32_t*>(fn_sMemAlloc(static_cast<size_t>(newCap * 4), 0x0B, g_vecTag, -6, 0));
            for (uint64_t i = 0; i < out->size; ++i) {
                next[i] = out->data[i];
            }
            if ((out->capFlags & kOwnedBit) == 0) {
                fn_sMemFree(out->data, g_vecTag, -6, 0);
            }
            out->data = next;
            out->capFlags &= kCapMask;
        }
        if (out->data + out->size) {
            out->data[out->size] = fn_readU32(row);
        }
        ++out->size;
        reinterpret_cast<void (*)(void*, void*)>((*reinterpret_cast<void***>(db))[0x38 / 8])(db, rowBuf + 0x10);
        if (reinterpret_cast<UiDbCollectIds_RowbufLayout*>(rowBuf)->off_0x10_int32_t == static_cast<int32_t>(tmp.idx)) {
            break;
        }
    }

    if ((tmp.capFlags & kOwnedBit) == 0) {
        fn_sMemFree(tmp.ptr, g_dbcFile, 0xFF, 0);
        tmp.ptr = nullptr;
    }
    if ((reinterpret_cast<const UiDbCollectIds_RowbufLayout*>(rowBuf)->off_0x28_uint64_t & kOwnedBit) == 0) {
        fn_sMemFree(reinterpret_cast<UiDbCollectIds_RowbufLayout*>(rowBuf)->off_0x18_void, g_dbcFile, 0xFF, 0);
    }
    if ((reinterpret_cast<const UiDbCollectIds_IterbufLayout*>(iterBuf)->off_0x18_uint64_t & kOwnedBit) == 0) {
        fn_sMemFree(reinterpret_cast<UiDbCollectIds_IterbufLayout*>(iterBuf)->off_0x8_void, g_dbcFile, 0xFF, 0);
    }
    return out;
}

} // namespace wow
