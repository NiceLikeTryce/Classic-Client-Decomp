#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct TactLogBuf;

struct Db2ScalarClone {
    void* vtbl;
    std::uint8_t meta[0x70];
    std::uint32_t extra_id;
    std::uint32_t pad78;
    void* data;
    std::uint64_t count;
    std::uint64_t cap;
    std::uint8_t tail[0x20];
};

struct Db2LevelQuery {
    std::int32_t key;
    std::uint32_t table_id;
    void* buf;
    std::uint64_t size;
    std::int64_t cap;
    std::uint8_t inline_buf[0x2000];
};

struct Db2LevelResult {
    std::int32_t cursor;
    std::uint32_t pad04;
    void* buf;
    std::uint64_t size;
    std::int64_t cap;
    std::uint8_t inline_buf[0x2000];
    std::uint64_t extra;
    std::int32_t end_sentinel;
    std::uint32_t pad20;
    struct IterVtbl {
        void* pad[5];
        const void* (*get_row)(void* ctx, const void* iter);
        void* pad30;
        void (*next)(void* ctx, void* iter);
    }** iter_ctx;
};

struct TactRefObject {
    struct Vtbl {
        void* pad00;
        void (*add_ref)(TactRefObject* self);
    };
    Vtbl* vtbl;
    std::uint64_t ref_count;
};

struct TactConfigWrapper {
    struct Vtbl {
        void* pad00;
        void (*add_ref)(TactConfigWrapper* self);
    };
    Vtbl* vtbl;
    std::uint64_t ref_count;
    TactRefObject* secondary;
    TactRefObject* primary;
};

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void w90_vec16_copy_1408814e0(void* dst, const void* src); // 0x1408820E0
extern void w91_db2_range_open_140700cf0(void* q, void* iter); // 0x1407018F0
extern u16 w94g_lvl_val_140758040(const void* rec); // 0x140758040
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0

namespace {

std::uint32_t fnv1a_d(const char* s) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

void copy_db2_header(Db2ScalarClone* dst, const Db2ScalarClone* src) {
    std::memcpy(dst->meta, src->meta, sizeof(src->meta));
    dst->meta[0x69] = 1;
    dst->extra_id = src->extra_id;
    dst->data = nullptr;
    dst->count = 0;
    dst->cap = 0;
}

} // namespace

// 0x1408817E0 (379B) - Clone a DB2 u16 column array record store
Db2ScalarClone* Db2TableCloneU16(Db2ScalarClone* dst, const Db2ScalarClone* src) {
    copy_db2_header(dst, src);
    const std::uint64_t n = src->count;
    const auto* in = static_cast<const std::uint16_t*>(src->data);
    const char* kFile = "DBCTypes.h";
    auto* out = static_cast<std::uint16_t*>(
        w57a_AllocTagged(n * sizeof(std::uint16_t), 0x24, kFile, fnv1a_d(kFile), 0xFB, 0));
    dst->data = out;
    dst->cap = n & 0x7FFFFFFFFFFFFFFFULL;
    for (std::uint64_t i = 0; i < n; ++i) {
        out[i] = in[i];
    }
    dst->count = n;
    w90_vec16_copy_1408814e0(dst->tail, src->tail);
    return dst;
}

// 0x140881960 (377B) - Clone a DB2 u32 column array record store
Db2ScalarClone* Db2TableCloneU32(Db2ScalarClone* dst, const Db2ScalarClone* src) {
    copy_db2_header(dst, src);
    const std::uint64_t n = src->count;
    const auto* in = static_cast<const std::uint32_t*>(src->data);
    const char* kFile = "DBCTypes.h";
    auto* out = static_cast<std::uint32_t*>(
        w57a_AllocTagged(n * sizeof(std::uint32_t), 0x24, kFile, fnv1a_d(kFile), 0xFB, 0));
    dst->data = out;
    dst->cap = n & 0x7FFFFFFFFFFFFFFFULL;
    for (std::uint64_t i = 0; i < n; ++i) {
        out[i] = in[i];
    }
    dst->count = n;
    w90_vec16_copy_1408814e0(dst->tail, src->tail);
    return dst;
}

// 0x1416C2BF0 (433B) - Find last DB2 record whose level field does not exceed target
const void* Db2FindLastRecordAtLevel(std::uint32_t table_id, std::int32_t max_level) {
    Db2LevelQuery query{};
    query.key = -1;
    query.table_id = table_id;
    query.buf = query.inline_buf;
    query.size = 0;
    query.cap = static_cast<std::int64_t>(0x8000000000000400ULL);

    Db2LevelResult result{};
    w91_db2_range_open_140700cf0(&query, &result);

    const void* best = nullptr;
    if (result.cursor != -1) {
        auto* vtbl = *result.iter_ctx;
        while (result.cursor != -1) {
            const void* rec = vtbl->get_row(result.iter_ctx, &result.cursor);
            const std::uint16_t rec_lvl = w94g_lvl_val_140758040(static_cast<const std::uint8_t*>(rec) + 4);
            if (max_level < static_cast<std::int32_t>(rec_lvl)) {
                break;
            }
            best = rec;
            vtbl->next(result.iter_ctx, &result.cursor);
        }
    }

    if (result.cap >= 0) {
        w57a_SMemFree(result.buf, "DBCTypes.h", 0xFF);
        result.buf = nullptr;
    }
    if (query.cap >= 0) {
        w57a_SMemFree(query.buf, "DBCTypes.h", 0xFF);
        query.buf = nullptr;
    }
    return best;
}

// 0x142185840 (352B) - Wrap primary and secondary config streams in a ref-counted handler
TactConfigWrapper** TactConfigHandlerWrap(
    TactConfigWrapper** out,
    TactRefObject** pair,
    std::uint32_t* out_err) {
    if (pair[0] == nullptr) {
        struct CfgLocalLog {
            std::uint64_t reserved;
            const char* file;
            char* text;
            std::size_t cap;
            std::size_t len;
            std::int32_t level;
            const char* module;
            char storage[0x200];
        } log{};
        log.file = "ConfigHandler.cpp";
        log.text = log.storage;
        log.cap = sizeof(log.storage);
        log.level = 4;
        log.module = "tact_core";
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "Null config handler source", 0x12);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
        if (out_err != nullptr) {
            *out_err = 2;
        }
        *out = nullptr;
        return out;
    }

    const char* kFile = "ConfigHandler.cpp";
    auto* wrap = static_cast<TactConfigWrapper*>(
        blz_alloc_tagged_14020a0e0(sizeof(TactConfigWrapper), 0x0B, kFile, fnv1a_d(kFile), 0x19));
    if (wrap == nullptr) {
        *out = nullptr;
        return out;
    }

    wrap->ref_count = 0;
    wrap->secondary = pair[1];
    if (wrap->secondary != nullptr) {
        wrap->secondary->vtbl->add_ref(wrap->secondary);
    }
    wrap->primary = pair[0];
    if (wrap->primary != nullptr) {
        wrap->primary->vtbl->add_ref(wrap->primary);
    }
    *out = wrap;
    wrap->vtbl->add_ref(wrap);
    return out;
}

} // namespace wow
