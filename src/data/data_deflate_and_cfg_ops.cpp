#include "wow/data.h"

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct DataDeflateSink {
    u8 pad0[0x10];
    u8* base;
    u8 pad1[0x08];
    u8* cur;
    u32 avail;
};

struct DataDeflateStream {
    u8 pad0[0x10];
    u8* nextOut;
    u32 availOut;
    u32 totalOut;
    u8 pad1[0x08];
    DataDeflateSink* sink;
};

struct DataDeflateState {
    DataDeflateStream* stream;
    u8 pad0[0x3C];
    u32 winSize;
    u8 pad1[0x08];
    u8* window;
    u8 pad2[0x2C];
    i32 blockStart;
    u8 pad3[0x0C];
    u32 strStart;
    u8 pad4[0x04];
    u32 lookahead;
    u8 pad5[0x166C];
    u32 pendingFlag;
};

struct DataRefCtrlVtbl {
    void* slot0;
    void* slot8;
    void (*destroy)(void* self);
    void (*freeSelf)(void* self);
};

struct DataRefCtrl {
    DataRefCtrlVtbl* vtbl;
    std::atomic<i32> strong;
    std::atomic<i32> weak;
};

struct DataRefNode {
    DataRefNode* next;
    u64 key;
    DataRefCtrl* ctrl;
};

struct DataRefEntry {
    u8 pad0[0x20];
    u64 weight;
};

struct DataRefMap {
    u64 bucketCount;
    DataRefNode** buckets;
    u64 size;
};

struct DataIndexSpan {
    u64 start;
    u32 len;
    u32 pad;
};

struct DataIndexLookupRes {
    u8 found;
    u8 pad0[7];
    u64 start;
    u32 len;
    u32 pad1;
    u8 extra[0x18];
};

struct DataIndexRange64 {
    u64 start;
    u64 len;
};

struct DataBucketSlot {
    u8 lockObj[8];
    u64 ownerTid;
};

struct DataMultiIndex {
    u8 pad0[0x08];
    void* buckets[1];
    u8 pad1[0x98];
    DataBucketSlot locks[16];
};

struct DataCfgStrVec {
    char** data;
    u64 count;
    i64 cap;
};

struct DataLogBuf {
    u64 reserved;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 len;
    i32 level;
    u32 pad0;
    const char* tag;
    char inlineBuf[0x200];
};

u64 data_mix64(u64 val) {
    val ^= val >> 33;
    val *= 0xFF51AFD7ED558CCDULL;
    val ^= val >> 33;
    val *= 0xC4CEB9FE1A85EC53ULL;
    val ^= val >> 33;
    return val;
}

u32 data_fnv1a_path(const char* text) {
    u32 hash = 0x811C9DC5u;
    const unsigned char* cur = reinterpret_cast<const unsigned char*>(text);
    while (*cur != 0) {
        hash ^= static_cast<u32>(*cur);
        hash *= 0x01000193u;
        ++cur;
    }
    return hash;
}

void data_flush_sink_copy(DataDeflateStream* stream) {
    DataDeflateSink* sink = stream->sink;
    u32 copyLen = (sink->avail < stream->availOut) ? sink->avail : stream->availOut;
    if (copyLen == 0) {
        return;
    }
    std::memcpy(stream->nextOut, sink->cur, copyLen);
    stream->nextOut += copyLen;
    sink->cur += copyLen;
    stream->totalOut += copyLen;
    stream->availOut -= copyLen;
    sink->avail -= copyLen;
    if (sink->avail == 0) {
        sink->cur = sink->base;
    }
}

} // namespace

extern "C" {
extern const char g_data_cfg_src_path[];

void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, u32 hash, i32 line);
void blz_free_sized_14020a260(void* ptr, std::size_t size);
void blz_free_14020a400(void* ptr);
void w57a_SMemFree(void* ptr, const char* file, i32 line);
void tact_mutex_lock_1404e0d10(void* mutex);
void tact_mutex_unlock_1404e0d40(void* mutex);
u64 tact_thread_id_1404e0ec0();
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);
void w57b_LogBegin(DataLogBuf* buf, const char* file, i32 line);
void tact_log_str_1403ddda0(DataLogBuf* buf, const char* str);
void w57b_LogEnd(DataLogBuf* buf);
void w57b_LogFlush(DataLogBuf* buf);
void tact_str_vec_reserve_140258450(DataCfgStrVec* vec, u64 count);
void tact_cstr_vec_resize_142144470(DataCfgStrVec* vec, u64 count);
u64 tact_cfg_count_fields_142143bb0(const void* cfg);
bool tact_cfg_parse_field_1403dff70(const char** out, const char* raw);
u32 tact_key_bucket_142162c50(const void* key, u8 len);
u32 tact_ensure_bucket_142159a40(void* idx, u32 bucket);
void tact_bucket_scan_1421565d0(void* bucket, void* fn, void* out, const void* key);
u32 tact_span_query_1421632a0(void* idx, DataIndexSpan* span, DataIndexLookupRes* res,
                              DataIndexRange64* out, u8 mode, u32 cap, u32* outCount);
void tact_lookup_ctor_142165ef0(DataIndexLookupRes* res);
void tact_lookup_dtor_142165a20(void* extra);

void data_deflate_fill_window(DataDeflateState* st);
void data_deflate_flush_block(DataDeflateState* st, const u8* buf, u32 len, i32 last);
void data_deflate_drain_pending(DataDeflateSink* sink);
void data_deflate_flush_pending(DataDeflateStream* stream);
i32 data_cfg_parse_entries(void* ctx, const void* src, const char* name, char** keys,
                           u64 count, void* buf, u64 bufBytes);
void data_bucket_scan_cb();
}

// 0x14219F7A0 (real 0x1421A03A0, 675B)
i32 data_deflate_stored(DataDeflateState* st, i32 flushMode) {
    u32 maxBlock = 0xFFFFu;
    if (st->stream->availOut >= 5u && st->stream->availOut - 5u < maxBlock) {
        maxBlock = st->stream->availOut - 5u;
    }
    for (;;) {
        if (st->lookahead <= 1u) {
            data_deflate_fill_window(st);
            if (st->lookahead == 0) {
                if (flushMode == 0) {
                    return 0;
                }
                break;
            }
        }
        st->strStart += st->lookahead;
        st->lookahead = 0;
        u32 blockEnd = static_cast<u32>(st->blockStart) + maxBlock;
        if (st->strStart == 0 || st->strStart >= blockEnd) {
            st->lookahead = st->strStart - blockEnd;
            st->strStart = blockEnd;
            const u8* ptr = (st->blockStart >= 0) ? (st->window + st->blockStart) : nullptr;
            data_deflate_flush_block(st, ptr, maxBlock, 0);
            st->blockStart = static_cast<i32>(st->strStart);
            data_deflate_drain_pending(st->stream->sink);
            data_flush_sink_copy(st->stream);
            if (st->stream->availOut == 0) {
                return 0;
            }
        }
        if (st->strStart - static_cast<u32>(st->blockStart) >= st->winSize - 0x106u) {
            u32 len = st->strStart - static_cast<u32>(st->blockStart);
            const u8* ptr = (st->blockStart >= 0) ? (st->window + st->blockStart) : nullptr;
            data_deflate_flush_block(st, ptr, len, 0);
            st->blockStart = static_cast<i32>(st->strStart);
            data_deflate_drain_pending(st->stream->sink);
            data_flush_sink_copy(st->stream);
            if (st->stream->availOut == 0) {
                return 0;
            }
        }
    }
    st->pendingFlag = 0;
    if (flushMode == 4) {
        const u8* ptr = (st->blockStart >= 0) ? (st->window + st->blockStart) : nullptr;
        data_deflate_flush_block(st, ptr, st->strStart - static_cast<u32>(st->blockStart), 1);
        st->blockStart = static_cast<i32>(st->strStart);
        data_deflate_flush_pending(st->stream);
        return (st->stream->availOut != 0) ? 3 : 2;
    }
    if (static_cast<i32>(st->strStart) > st->blockStart) {
        const u8* ptr = (st->blockStart >= 0) ? (st->window + st->blockStart) : nullptr;
        data_deflate_flush_block(st, ptr, st->strStart - static_cast<u32>(st->blockStart), 0);
        st->blockStart = static_cast<i32>(st->strStart);
        data_deflate_flush_pending(st->stream);
        if (st->stream->availOut == 0) {
            return 0;
        }
    }
    return 1;
}

// 0x140394A00 (real 0x140395600, 574B)
DataRefNode* data_ref_node_destroy(DataRefNode* node, u32 freeFlag) {
    DataRefCtrl* ctrl = node->ctrl;
    if (ctrl != nullptr) {
        if (ctrl->strong.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            ctrl->vtbl->destroy(ctrl);
            if (ctrl->weak.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                ctrl->vtbl->freeSelf(ctrl);
            }
        }
    }
    if ((freeFlag & 1u) != 0) {
        blz_free_sized_14020a260(node, 0x18u);
    }
    return node;
}

// 0x14215AD80 (real 0x14215B980, 574B)
u32 data_multi_index_read_ranges(DataMultiIndex* idx, const void* key, const DataIndexSpan* span,
                                 u8 mode, DataIndexRange64* outRanges, u32 cap, u32* outCount, u8 keyLen) {
    u32 bucketIdx = tact_key_bucket_142162c50(key, keyLen);
    DataBucketSlot* lockSlot = &idx->locks[bucketIdx & 0xFu];
    tact_mutex_lock_1404e0d10(lockSlot->lockObj);
    lockSlot->ownerTid = tact_thread_id_1404e0ec0();
    u32 err = tact_ensure_bucket_142159a40(idx, bucketIdx);
    if (err != 0) {
        lockSlot->ownerTid = 0;
        tact_mutex_unlock_1404e0d40(lockSlot->lockObj);
        return err;
    }

    DataIndexLookupRes res = {};
    tact_lookup_ctor_142165ef0(&res);
    tact_bucket_scan_1421565d0(idx->buckets[bucketIdx], reinterpret_cast<void*>(data_bucket_scan_cb), &res, key);
    lockSlot->ownerTid = 0;
    tact_mutex_unlock_1404e0d40(lockSlot->lockObj);

    u32 rc = 0;
    if (res.found == 0) {
        rc = 4u;
    } else if (span->start + span->len > res.len) {
        rc = 2u;
    } else {
        DataIndexSpan adj = { res.start + span->start, span->len, 0 };
        rc = tact_span_query_1421632a0(idx, &adj, &res, outRanges, mode, cap, outCount);
        if (rc == 0) {
            u32 n = (*outCount < cap) ? *outCount : cap;
            for (u32 i = 0; i < n; ++i) {
                outRanges[i].start -= res.start;
            }
        }
    }
    tact_lookup_dtor_142165a20(res.extra);
    return rc;
}

// 0x142144200 (real 0x142144E00, 561B)
u8 data_cfg_load_fields(void* ctx, const void* src, const char* name, DataCfgStrVec* outVec) {
    u64 count = tact_cfg_count_fields_142143bb0(src);
    outVec->count = 0;
    if (count == 0) {
        return 1;
    }
    u64 bufBytes = count * 20u;
    u32 hash = data_fnv1a_path(g_data_cfg_src_path);
    void* scratch = blz_alloc_tagged_14020a0e0(bufBytes, 0x0Bu, g_data_cfg_src_path, hash, 0x108);
    tact_str_vec_reserve_140258450(outVec, count);
    DataCfgStrVec keys = {};
    tact_cstr_vec_resize_142144470(&keys, count);
    const char* errFmt = nullptr;
    i32 errLine = 0;
    if (data_cfg_parse_entries(ctx, src, name, keys.data, count, scratch, bufBytes) != 1) {
        errFmt = "bad '%s' in build configuration";
        errLine = 0x110;
    } else {
        for (u64 i = 0; i < count; ++i) {
            if (!tact_cfg_parse_field_1403dff70(const_cast<const char**>(outVec->data + i), keys.data[i])) {
                errFmt = "invalid field '%s' in build configuration";
                errLine = 0x117;
                break;
            }
        }
    }
    if (errFmt != nullptr) {
        DataLogBuf log = {};
        log.fmt = errFmt;
        log.buf = log.inlineBuf;
        log.cap = 0x200u;
        log.level = 4;
        log.tag = "Config";
        w57b_LogBegin(&log, g_data_cfg_src_path, errLine);
        tact_log_str_1403ddda0(&log, name);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
    }
    if (keys.cap >= 0) {
        w57a_SMemFree(keys.data, nullptr, -6);
    }
    if (scratch != nullptr) {
        blz_free_14020a400(scratch);
    }
    return (errFmt == nullptr) ? 1 : 0;
}
