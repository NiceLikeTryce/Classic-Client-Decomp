#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct DataChunkRange {
    u64 offset;
    u64 length;
};

struct DataSpanResult {
    u32 status;
    u32 pad0;
    u64 fieldA;
    u64 fieldB;
    u32 fieldC;
    u8 flagByte;
    u8 pad1[3];
};

struct DataReadReq {
    u32 flags;
    u32 pad0;
    u8 inner[0x18];
    u64 baseOffset;
    u8 pad1[0x10];
    u64 extraPtr;
    u64 tail[3];
};

struct DataReadFallbackVtbl {
    void* slots[3];
    DataSpanResult* (*readFallback)(void* self, DataSpanResult* out, const DataReadReq* req);
};

struct DataReadFallback {
    DataReadFallbackVtbl* vtbl;
};

struct DataReadRouter {
    u8 pad0[0x10];
    void* indexStore;
    DataReadFallback* fallback;
};

struct DataReadSubReq {
    u32 flags;
    u32 pad0;
    u64 spanA;
    u64 spanB;
    u64 spanC;
    u64 spanD;
    u64 spanE;
    u64 spanF;
    u64 spanG;
    u64 spanH;
    u64 spanI;
    u64 spanJ;
    u64 spanK;
};

struct DataRingCache {
    u8 pad0[0x4000];
    u32 totalBuffered;
    u32 disabled;
    u64 windowStart;
    u8 pad1[0x08];
    u32 windowLen;
};

} // namespace

extern "C" {
i32 data_index_lookup(void* store, DataChunkRange* outRange, u64* outSpan24, const void* key);
void* tact_calc_span_142187b20(const void* state, DataChunkRange* out, u64 total);
void data_ring_prepare(DataRingCache* cache, u64 pos, const void* buf);
void data_ring_write(DataRingCache* cache, u64 pos, const void* buf, u32 len, u32 param, u32 a, u32 b, u32 mode, u32 grow);
}

// 0x1421CC5B0 (real 0x1421CD1B0, 385B)
DataSpanResult* data_router_dispatch_read(DataReadRouter* router, DataSpanResult* out, const DataReadReq* req) {
    u32 flags = req->flags;
    if ((flags & 3u) != 0) {
        out->status = 3u;
        out->fieldA = 0;
        out->fieldB = 0;
        out->fieldC = 0;
        out->flagByte = 0;
        return out;
    }

    DataChunkRange range = {};
    u64 spanInfo[3] = {};
    if (data_index_lookup(router->indexStore, &range, spanInfo, req->inner) != 0) {
        router->fallback->vtbl->readFallback(router->fallback, out, req);
        return out;
    }

    DataSpanResult local = {};
    u64 outVal = 0;
    if ((flags & 4u) != 0) {
        DataChunkRange calc = {};
        tact_calc_span_142187b20(reinterpret_cast<const u8*>(req) + 0x20, &calc, range.length);
        calc.offset += range.offset;
        if (req->extraPtr != 0) {
            DataReadSubReq sub = {};
            const auto* srcBytes = reinterpret_cast<const u64*>(req);
            sub.flags = 4u;
            sub.spanA = srcBytes[1];
            sub.spanB = srcBytes[2];
            sub.spanC = srcBytes[3];
            sub.spanD = calc.offset;
            sub.spanE = calc.length;
            sub.spanF = srcBytes[6];
            sub.spanG = srcBytes[7];
            sub.spanH = srcBytes[8];
            sub.spanI = srcBytes[9];
            sub.spanJ = srcBytes[10];
            sub.spanK = 0;
            auto* subRes = router->fallback->vtbl->readFallback(
                router->fallback, reinterpret_cast<DataSpanResult*>(&local),
                reinterpret_cast<const DataReadReq*>(&sub));
            outVal = subRes->fieldB;
            local = *subRes;
        } else {
            local.fieldA = calc.length;
        }
    }

    if ((flags & 8u) != 0) {
        outVal = range.length;
    }
    out->status = local.status;
    out->fieldA = local.fieldA;
    out->fieldB = outVal;
    out->fieldC = local.fieldC;
    out->flagByte = local.flagByte;
    return out;
}

// 0x1421AF2F0 (real 0x1421AFEF0, 384B)
void data_ring_append_region(DataRingCache* cache, u64 pos, const void* buf, i32 len, u32 param) {
    u64 winEnd = cache->windowStart + cache->windowLen;
    if (cache->disabled != 0) {
        return;
    }
    if (cache->windowLen != 0 && pos > winEnd) {
        data_ring_prepare(cache, winEnd, buf);
    } else {
        data_ring_prepare(cache, pos, buf);
    }

    u64 reqEnd = pos + static_cast<u64>(static_cast<i64>(len));
    if (reqEnd > cache->windowStart && reqEnd < winEnd) {
        u32 remain = static_cast<u32>(winEnd - reqEnd);
        if (remain > 0x10000u) {
            remain = 0x10000u;
        } else if (remain < 4u) {
            remain = 0;
        }
        cache->windowLen = remain;
        cache->windowStart = winEnd - remain;
    }

    u32 curLen = cache->windowLen;
    u32 grow = (curLen < 0x10000u && curLen < cache->totalBuffered) ? 1u : 0u;
    if (winEnd == pos) {
        data_ring_write(cache, pos, buf, static_cast<u32>(len), param, 1u, 1u, 1u, grow);
        cache->windowLen += static_cast<u32>(len);
    } else {
        data_ring_write(cache, pos, buf, static_cast<u32>(len), param, 1u, 1u, 2u, grow);
        cache->windowStart = pos;
        cache->windowLen = static_cast<u32>(len);
    }
    cache->totalBuffered += static_cast<u32>(len);
}
