#include "wow/data.h"

#include <atomic>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct DataVtblObj {
    void** vtable;
};

struct DataStrView {
    const char* data;
    u64 len;
};

struct DataWeakCtrl {
    void* vtable;
    std::atomic<i32> weakCount;
};

struct DataWeakRef {
    void* ptr;
    DataWeakCtrl* ctrl;
};

struct DataEncodingKey {
    u8 bytes[24];
};

struct DataEncReq {
    u32 kind;
    u8 key[24];
    u64 zeroA;
    u64 size;
    u8* buffer;
    u64 zeroB;
    u32 flags;
    u32 pad;
    u64 zeroC;
};

struct DataEncResp {
    u32 status;
    u32 pad[3];
    u64 value;
    u64 extra;
};

struct DataEncSource {
    void* handleA;
    void* handleB;
    void* objPtr;
    void* ownerPtr;
    DataVtblObj* stream;
    u64 padA;
    DataEncodingKey key;
    u64 tableSize;
    u64 maxKeyLen;
    u64 padB;
    void* argA;
    void* argB;
    u8 flag;
};

struct DataEncTable {
    void** vtable;
    u8 padStart[0x08];
    u8 initialized;
    u8 padA[7];
    u8 raw[0x58];
};

struct DataEncNode {
    void** vtable;
    std::atomic<i32> refCount;
    u32 padRef;
    DataEncSource src;
    u8 padMid[0x07];
    DataEncTable* table;
    u64 flags;
    DataEncNode* poolHeadA;
    u8 padP1[0x90];
    DataEncNode* poolHeadB;
    u8 padP2[0x90];
    DataEncNode* poolHeadC;
    u8 padP3[0x88];
    DataEncNode* self;
    DataEncNode* nextPool;
    u32 activeCount;
};

struct DataLogCtx {
    u64 reserved;
    const char* msg;
    char* buf;
    u64 cap;
    u64 len;
    u32 level;
    u32 pad;
    const char* tag;
    char storage[0x200];
};

struct DataLogStream {
    DataLogCtx* ctx;
    const char* sep;
    char* cur;
    u64 rem;
    u64 zero;
};

struct DataLogBigCtx {
    u64 reserved;
    const char* msg;
    char* buf;
    u64 cap;
    u64 len;
    u32 level;
    u32 pad;
    char storage[0x1000];
};

struct DataNetNode {
    DataNetNode* next;
    DataNetNode* prev;
    DataNetNode* target;
};

struct DataNetResolver {
    void* vtable;
    u8 padStart[0x08];
    u8 stateBuf[0x40];
    u8 padMid[0x68];
    void* auxObj;
    u8 padA[0x50];
    DataNetNode listHead;
    u8 subObj[0x20];
    u64 valA;
    u64 valB;
    u64 valC;
    u64 valD;
};

struct DataComplexState {
    u8 flag0;
    u8 pad0[7];
    u64 val8;
    u8 block10[0xA8];
    u64 valB8;
    u64 valC0;
    u64 valC8;
    DataStrView strD0;
    u8 padStrD0[0x10];
    u32 valF8;
    u8 flagFC;
    u8 padFC[3];
    u64 val100;
    u64 val108;
    u64 val110;
    u64 val118;
    u8 flag120;
    u8 pad120[7];
    DataStrView str128;
    u8 padStr128[0x10];
    u8 flag150;
    u8 pad150[7];
    u8 flag158;
    u8 pad158[7];
    u64 val160;
    u64 val168;
    u8 flag170;
    u8 pad170[3];
    u32 val174;
    u64 val178;
    u8 sub180[0x28];
    u8 sub1A8[0x28];
    u64 val1D0;
    u8 flag1D8;
    u8 pad1D8[7];
    u64 val1E0;
    u64 val1E8;
    DataWeakRef weakA;
    DataWeakRef weakB;
    DataWeakRef weakC;
    DataWeakRef weakD;
};

extern "C" {
    void data_lock(void* mtx);
    void data_unlock(void* mtx);
    void* data_alloc_tagged(u64 size, u32 tag, const char* file, u32 hash, u32 line);
    void data_free_raw(void* ptr);
    void* data_table_alloc(u64 size);
    DataEncTable* data_table_init(DataEncTable* tbl);
    void data_table_replace(DataEncTable** slot, DataEncTable* oldTbl);
    void data_log_init(DataLogCtx* ctx, const char* cat, u32 code);
    void data_log_init_big(DataLogBigCtx* ctx, const char* cat, const char* fmt, u32 code);
    void data_log_key(DataLogCtx* ctx, const DataEncodingKey* key);
    void data_log_err_code(DataLogStream* stream, const char* text);
    void data_log_u64(DataLogStream* stream, u64 val);
    void data_log_begin(DataLogBigCtx* ctx);
    void data_log_flush(DataLogCtx* ctx);
    void data_log_flush_big(DataLogBigCtx* ctx);
    void data_log_end(void* ctx);
    const char* data_err_str(u32 code);
    void data_enc_reader_ctor(void* reader, void* argA, void* argB);
    void data_enc_reader_set_key(void* reader, const DataEncodingKey* key, u64 size, i64 negOne);
    u32 data_enc_reader_load(void* reader, u8* buf, u64 size, void* outA, void* outB, u32 two);
    void data_enc_reader_dtor(void* reader);
    void data_enc_sub_free(void* ptr);
    const char* data_net_resolve_init(u8* stateBuf, const u8* zero64, u32 len);
    void data_net_fini_sub(u8* subObj);
    void data_net_list_clear(DataNetNode* head);
    void data_copy_block10(u8* dst, const u8* src);
    void data_str_assign(DataStrView* dst, const char* data, u64 len);
    void data_copy_sub28(u8* dst, const u8* src);

    extern u8 g_data_enc_mutex[0x28];
    extern DataEncNode* g_data_enc_freelist;
    extern DataEncNode* g_data_enc_pool_tail;
    extern void* g_data_enc_vtable;
    extern void* g_data_net_vtable_a;
    extern void* g_data_net_vtable_b;
    extern const char* g_data_log_sep;
}

static u32 data_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static void data_weak_copy(DataWeakRef* dst, const DataWeakRef* src) {
    dst->ptr = src->ptr;
    dst->ctrl = src->ctrl;
    if (src->ctrl == nullptr) {
        return;
    }
    i32 cur = src->ctrl->weakCount.load(std::memory_order_relaxed);
    while (cur != 0) {
        if (src->ctrl->weakCount.compare_exchange_weak(cur, cur + 1, std::memory_order_relaxed)) {
            return;
        }
    }
    dst->ptr = nullptr;
}

static void data_log_stream_init(DataLogStream* s, DataLogBigCtx* ctx) {
    s->ctx = reinterpret_cast<DataLogCtx*>(ctx);
    s->sep = g_data_log_sep;
    s->zero = 0;
    data_log_begin(ctx);
    s->cur = ctx->buf + ctx->len;
    s->rem = ctx->cap - ctx->len;
}

// 0x14217EEF0 (real 0x14217FAF0, 2340B)
u32 data_load_encoding_table(DataEncNode** outNode, DataEncSource* src) {
    data_lock(g_data_enc_mutex);
    DataEncNode* node = g_data_enc_freelist;
    if (node == nullptr) {
        const char* file = "ContainerBaseIndex.cpp";
        node = static_cast<DataEncNode*>(data_alloc_tagged(0x270, 9, file, data_fnv1a(file), 0x89));
        if (node != nullptr) {
            node->poolHeadA = nullptr;
            node->poolHeadB = nullptr;
            node->poolHeadC = nullptr;
            node->nextPool = nullptr;
            node->activeCount = 0;
        }
        node->nextPool = g_data_enc_pool_tail;
        g_data_enc_pool_tail = node;
        node->poolHeadA = nullptr;
        node->poolHeadB = nullptr;
        node->poolHeadC = nullptr;
        node->self = node;
        g_data_enc_freelist = node;
    }
    g_data_enc_freelist = reinterpret_cast<DataEncNode*>(node->vtable);
    if (node->poolHeadA != nullptr) {
        ++node->poolHeadA->activeCount;
    }
    data_unlock(g_data_enc_mutex);

    node->vtable = static_cast<void**>(g_data_enc_vtable);
    node->refCount.store(1, std::memory_order_relaxed);
    node->src = *src;
    src->handleA = nullptr;
    src->objPtr = nullptr;
    src->ownerPtr = nullptr;
    node->table = nullptr;
    u64 origFlags = node->flags;

    u32 err = 0;
    bool needLoad = (node->src.handleA == nullptr);
    u8* rawBuf = nullptr;
    if (needLoad) {
        if (node->src.stream == nullptr || node->src.key.bytes[0] == 0) {
            DataLogCtx log{};
            log.msg = "missing_key";
            log.buf = log.storage;
            log.cap = sizeof(log.storage);
            log.level = 4;
            log.tag = "EncodingTable";
            data_log_init(&log, "hash2", 0x52);
            data_log_flush(&log);
            data_log_end(&log);
            err = 2;
            goto cleanup;
        }
        if (node->src.tableSize == 0) {
            DataLogCtx log{};
            log.msg = "load_header";
            log.buf = log.storage;
            log.cap = sizeof(log.storage);
            log.level = 3;
            log.tag = "EncodingTable";
            data_log_init(&log, "hash2", 0x5A);
            data_log_flush(&log);
            data_log_end(&log);

            DataEncReq req{};
            req.kind = 8;
            std::memcpy(req.key, node->src.key.bytes, sizeof(req.key));
            if ((origFlags & 4ULL) != 0) {
                req.flags |= 5u;
            }
            DataEncResp resp{};
            using ReadFn = DataEncResp* (*)(void*, DataEncResp*, const DataEncReq*);
            DataEncResp* r = reinterpret_cast<ReadFn>(node->src.stream->vtable[3])(node->src.stream, &resp, &req);
            err = r->status;
            if (err != 0) {
                if (err != 5 && err != 6 && err != 0x12) {
                    DataLogCtx errLog{};
                    errLog.msg = "bad_table_size";
                    errLog.buf = errLog.storage;
                    errLog.cap = sizeof(errLog.storage);
                    errLog.level = 4;
                    errLog.tag = "EncodingTable";
                    data_log_init(&errLog, "hash2", 0x65);
                    data_log_key(&errLog, &node->src.key);
                    data_log_flush(&errLog);
                    data_log_end(&errLog);
                }
                goto cleanup;
            }
            node->src.tableSize = r->value;
        }

        rawBuf = static_cast<u8*>(data_alloc_tagged(node->src.tableSize, 0x0B, "hash2", data_fnv1a("hash2"), 0x6C));
        DataEncReq req{};
        req.kind = 4;
        std::memcpy(req.key, node->src.key.bytes, sizeof(req.key));
        req.size = node->src.tableSize;
        req.buffer = rawBuf;
        req.flags = ((origFlags & 4ULL) != 0) ? 5u : 0u;
        DataEncResp resp{};
        using ReadFn = DataEncResp* (*)(void*, DataEncResp*, const DataEncReq*);
        DataEncResp* r = reinterpret_cast<ReadFn>(node->src.stream->vtable[3])(node->src.stream, &resp, &req);
        err = r->status;
        if (err != 0) {
            bool suppress = (err <= 0x16u && ((0x440060u >> err) & 1u) != 0);
            if (!suppress) {
                DataLogCtx errLog{};
                errLog.msg = "read_failed";
                errLog.buf = errLog.storage;
                errLog.cap = sizeof(errLog.storage);
                errLog.level = 4;
                errLog.tag = "EncodingTable";
                data_log_init(&errLog, "hash2", 0x7E);
                data_log_key(&errLog, &node->src.key);
                data_log_flush(&errLog);
                data_log_end(&errLog);
            }
            if (rawBuf != nullptr) {
                data_free_raw(rawBuf);
            }
            goto cleanup;
        }

        u8 reader[0x80]{};
        data_enc_reader_ctor(reader, node->src.argA, node->src.argB);
        DataEncodingKey clamped = node->src.key;
        if (src->tableSize > 0 && static_cast<u64>(clamped.bytes[0]) > node->src.maxKeyLen) {
            clamped.bytes[0] = static_cast<u8>(node->src.maxKeyLen);
        }
        data_enc_reader_set_key(reader, &clamped, node->src.tableSize, -1);
        err = data_enc_reader_load(reader, rawBuf, node->src.tableSize, &node->src.handleA, &node->src.handleB, 2);
        if (err != 0) {
            if (err != 0x12) {
                DataLogCtx errLog{};
                errLog.msg = "parse_failed";
                errLog.buf = errLog.storage;
                errLog.cap = sizeof(errLog.storage);
                errLog.level = 4;
                errLog.tag = "EncodingTable";
                data_log_init(&errLog, "hash2", 0x95);
                data_log_key(&errLog, &node->src.key);
                data_log_err_code(reinterpret_cast<DataLogStream*>(&errLog), data_err_str(err));
                data_log_flush(&errLog);
                data_log_end(&errLog);
            }
            data_enc_reader_dtor(reader);
            data_enc_sub_free(reader + 0x28);
            if (rawBuf != nullptr) {
                data_free_raw(rawBuf);
            }
            goto cleanup;
        }
        data_enc_reader_dtor(reader);
        data_enc_sub_free(reader + 0x28);
        if (rawBuf != nullptr) {
            data_free_raw(rawBuf);
        }
    }

    {
        auto* tbl = static_cast<DataEncTable*>(data_table_alloc(0x70));
        if (tbl != nullptr) {
            std::memset(tbl, 0, 0x70);
            tbl->vtable = static_cast<void**>(node->src.handleA);
            tbl->raw[0] = static_cast<u8>(reinterpret_cast<std::uintptr_t>(node->src.handleB));
            data_table_init(tbl);
        }
        DataEncTable* prev = node->table;
        node->table = tbl;
        if (prev != nullptr) {
            data_table_replace(&node->table, prev);
            tbl = node->table;
        }
        if (tbl->initialized == 0) {
            DataLogCtx errLog{};
            errLog.msg = "init_failed";
            errLog.buf = errLog.storage;
            errLog.cap = sizeof(errLog.storage);
            errLog.level = 4;
            errLog.tag = "EncodingTable";
            data_log_init(&errLog, "hash2", 0xA0);
            data_log_key(&errLog, &node->src.key);
            data_log_flush(&errLog);
            data_log_end(&errLog);
            err = 0x11;
            goto cleanup;
        }
    }

    if (*outNode != nullptr) {
        DataEncNode* old = *outNode;
        if (old->refCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            using DtorFn = void (*)(void*, u32);
            reinterpret_cast<DtorFn>(old->vtable[0])(old, 1);
        }
    }
    *outNode = node;
    return 0;

cleanup:
    if (node->refCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
        using DtorFn = void (*)(void*, u32);
        reinterpret_cast<DtorFn>(node->vtable[0])(node, 1);
    }
    return err;
}

// 0x1425600F0 (real 0x142560CF0, 804B)
void data_net_resolver_dtor(DataNetResolver* r) {
    r->vtable = g_data_net_vtable_a;
    u8 zero[0x40]{};
    const char* err = data_net_resolve_init(r->stateBuf, zero, sizeof(zero));

    DataLogBigCtx log{};
    log.msg = "network_resolver";
    log.buf = log.storage;
    log.cap = sizeof(log.storage);
    log.level = 2;
    data_log_init_big(&log, "net", "cleanup", 0x3D);

    DataLogStream s{};
    data_log_stream_init(&s, &log);
    data_log_err_code(&s, "resolver_err=");
    data_log_err_code(&s, err);
    data_log_end(&s);

    data_log_stream_init(&s, &log);
    data_log_err_code(&s, "valA=");
    data_log_u64(&s, r->valA);
    data_log_end(&s);

    data_log_stream_init(&s, &log);
    data_log_err_code(&s, "valB=");
    data_log_u64(&s, r->valB);
    data_log_end(&s);

    data_log_stream_init(&s, &log);
    data_log_err_code(&s, "valC=");
    data_log_u64(&s, r->valC);
    data_log_end(&s);

    data_log_stream_init(&s, &log);
    data_log_err_code(&s, "valD=");
    data_log_u64(&s, r->valD);
    data_log_end(&s);

    data_log_flush_big(&log);
    data_log_end(&log);

    for (DataNetNode* cur = r->listHead.prev; cur != &r->listHead; cur = cur->prev) {
        cur->target->prev = nullptr;
    }
    data_net_fini_sub(r->subObj);
    data_net_list_clear(&r->listHead);
    if (r->auxObj != nullptr) {
        data_free_raw(r->auxObj);
    }
    r->vtable = g_data_net_vtable_b;
}

// 0x140371A10 (real 0x140372610, 691B)
DataComplexState* data_complex_state_copy(DataComplexState* dst, const DataComplexState* src) {
    dst->flag0 = src->flag0;
    dst->val8 = src->val8;
    data_copy_block10(dst->block10, src->block10);
    dst->valB8 = src->valB8;
    dst->valC0 = src->valC0;
    dst->valC8 = src->valC8;
    data_str_assign(&dst->strD0, src->strD0.data, src->strD0.len);
    dst->valF8 = src->valF8;
    dst->flagFC = src->flagFC;
    dst->val100 = src->val100;
    dst->val108 = src->val108;
    dst->val110 = src->val110;
    dst->val118 = src->val118;
    dst->flag120 = src->flag120;
    data_str_assign(&dst->str128, src->str128.data, src->str128.len);
    dst->flag150 = src->flag150;
    dst->flag158 = src->flag158;
    dst->val160 = src->val160;
    dst->val168 = src->val168;
    dst->flag170 = src->flag170;
    dst->val174 = src->val174;
    dst->val178 = src->val178;
    data_copy_sub28(dst->sub180, src->sub180);
    data_copy_sub28(dst->sub1A8, src->sub1A8);
    dst->val1D0 = src->val1D0;
    dst->flag1D8 = src->flag1D8;
    dst->val1E0 = src->val1E0;
    dst->val1E8 = src->val1E8;
    data_weak_copy(&dst->weakA, &src->weakA);
    data_weak_copy(&dst->weakB, &src->weakB);
    data_weak_copy(&dst->weakC, &src->weakC);
    data_weak_copy(&dst->weakD, &src->weakD);
    return dst;
}

} // namespace

} // namespace wow
