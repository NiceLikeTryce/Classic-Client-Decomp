#include "wow/data.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct DescStr;
struct DescSymPair;
struct PbSmallStr;
struct PbIntVec;
struct TactLogBuf {
    u8 raw[0x240];
};

namespace {

struct DataArenaNode {
    DataArenaNode* nextFree;
    u8 payload[0x68];
    void* ownerSlab;
};
static_assert(sizeof(DataArenaNode) == 0x78, "DataArenaNode size");

struct DataArenaSlab {
    DataArenaNode nodes[32];
    DataArenaSlab* nextSlab;
    u32 usedCount;
    u32 padF0C;
};
static_assert(sizeof(DataArenaSlab) == 0xF10, "DataArenaSlab size");

struct DataArenaPool {
    DataArenaNode* freeHead;
    u8 pad8[0xF00];
    DataArenaSlab* slabHead;
};

struct DataPbDescName {
    const char* data;
    i32 len;
};

struct DataPbDesc {
    DataPbDescName* name;
    u8 pad8[0x10];
    void* options;
    i32 fieldCount;
    u8 pad24[4];
    u8* fields;
};

struct DataPbSymHolder {
    void* mutex;
    u8 pad8[0x10];
    DataPbSymHolder* fallback;
    void* symTable;
};

struct DataPbSymNode {
    u8 pad0[0x34];
    u8 isValid;
};

struct DataPbSymResult {
    u32 kind;
    u32 pad4;
    DataPbSymNode* node;
};

struct DataSegOwner {
    u8 pad0[0x88];
    u64 bufSize;
};

struct DataSegBuf {
    void* vtbl;
    u8* data;
    u8* cur;
    u8* end;
    u8 header[0x20];
    DataSegOwner* owner;
    u8* markA;
    u8* markB;
};

struct DataPbPathNode {
    u8 pad0[0x10];
    struct {
        u8 pad0[0x70];
        u64 baseAddr;
    }* owner;
};

struct DataPbIntVecView {
    i32* data;
    u64 size;
    i64 cap;
};

struct DataIosBase {
    void* vtbl;
    void* rdbuf;
    i32 rdstate;
};

struct DataStdioStream {
    void* vtbl;
    u64 reserved;
    u8 filebuf[0x70];
    void* iosVtbl;
    u8 pad88[0x08];
    u32 flags;
};

struct DataVerStack {
    union {
        u32 inlineSlots[8];
        u8 pad[0x20];
    };
    u32* heapSlots;
    u8 pad28[0x48];
    u16 count;
    u16 limit;
};

struct DataVerSlice {
    u64 count;
    u64 tail;
    u64 origCount;
    u64 zero;
};

struct DataStreamGlobal {
    void* handler;
    u8 registered;
    u8 initDone;
    volatile char lock;
};

struct DataStreamVtbl {
    void (*destroy)(void* self, u32 freeFlag);
};

struct DataStreamObj {
    DataStreamVtbl* vtbl;
};

static inline u32 data_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static inline bool data_is_ws(u8 c) {
    return c == ' ' || (static_cast<u8>(c - 9) <= 4u);
}

static inline bool data_is_key_char(u8 c) {
    return (static_cast<u8>(c - 'a') <= 25u) ||
           (static_cast<u8>(c - 'A') <= 25u) ||
           (static_cast<u8>(c - '0') <= 9u) ||
           (static_cast<u8>(c - '-') <= 1u) ||
           c == '_';
}

static inline void data_log_cfg_err(const char* msg, i32 line,
                                    void (*beginFn)(TactLogBuf*, const char*, i32),
                                    void (*endFn)(TactLogBuf*),
                                    void (*flushFn)(TactLogBuf*)) {
    TactLogBuf buf;
    beginFn(&buf, msg, 4);
    endFn(&buf);
    flushFn(&buf);
    (void)line;
}

static inline void data_intvec_push(DataPbIntVecView* vec, i32 val,
                                    void (*reserveFn)(PbIntVec*, u64)) {
    u64 cap = static_cast<u64>(vec->cap) & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->size == cap) {
        reserveFn(reinterpret_cast<PbIntVec*>(vec), cap + 1);
    }
    vec->data[vec->size++] = val;
}

} // namespace

extern "C" {
extern const char g_data_arena_file[];
extern const char g_data_cfg_err_nokey[];
extern const char g_data_cfg_err_noval[];
extern const char g_data_cfg_err_badfmt[];
extern const char g_data_pb_dbg_hdr[];
extern const char g_data_pb_dbg_end[];
extern const char g_data_seg_file[];
extern const char g_data_pb_field_kind_sentinel;
extern void* g_data_ifstream_vtbl;
extern void* g_data_ifstream_sub_vtbl;
extern void* g_data_ifstream_ios_vtbl;
extern void* g_data_ifstream_base_vtbl;
extern void* g_data_stream_vtbl;
extern const char g_data_stream_file[];

void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, u32 hash, i32 line); // 0x14020ACE0
void blz_free_14020a400(void* ptr); // 0x14020B000
void data_pb_printf_140200e90(PbSmallStr* out, const char* fmt, u32 len); // 0x140200E90
void pb_mutex_lock_1403cd560(void* guard); // 0x1403CE160
void pb_mutex_unlock_1403cd940(void* guard); // 0x1403CE540
void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
i32 w92b_utf8_to_wide_1403e0a50(const char* src, wchar_t* dst, u64 maxChars); // 0x1403E0A50
void w94h_atexit_1403e12a0(void (*fn)(), void* ctx); // 0x1403E12A0
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void pb_int_vec_reserve_1407094b0(PbIntVec* vec, u64 cap); // 0x14070A0B0
void* tact_streaming_get_142132000(void* mgr); // 0x142132C00
void w92b_stdio_buf_ctor_14213c890(void* buf); // 0x14213C890
u8 w92b_stdio_open_mode_142141240(void* buf, const wchar_t* path, i32 mode); // 0x142141240
u8 w92b_stdio_open_narrow_142155c00(void* buf, const char* path, i32 mode); // 0x142155C00
DataStreamGlobal* tact_global_mgr_142182f30(); // 0x142183B30
void w92_keyring_parse_hex_1421cda80(u8* outKey, const char* src, u64 len); // 0x1421CDA80
void data_ver_stack_pop_1421d03c0(DataVerStack* s); // 0x1421D03C0
void data_pb_field_dbg_1421fce00(const void* field, i32 indent, PbSmallStr* out); // 0x1421FCE00
DataPbSymResult* data_pb_sym_recurse_1421fe430(void* tbl, DataPbSymResult* out, DataPbSymHolder* h, const DescStr* name); // 0x1421FE430
void* pb_sym_table_find_1421feef0(void* symTable, DescSymPair* out, const DescStr* name); // 0x1421FFAF0
void pb_opts_debug_str_1421ff2c0(i32 indent, void* opts, PbSmallStr* out); // 0x1421FFEC0
bool data_pb_sym_load_142208d90(DataPbSymHolder* h, const DescStr* name); // 0x142208D90
void BnetSubLockMutex(void* mutex); // 0x14220B050
void data_pb_append_fmt_14225c800(PbSmallStr* out, const char* fmt, DataPbDescName* name,
                                  void* a0, void* a1, void* a2, void* a3, void* a4,
                                  void* a5, void* a6, void* a7, void* a8); // 0x14225C800
void data_stream_atexit_cb(); // 0x1421325A0
}

// 0x1421A5CF0 (real 0x1421A68F0, 816B)
void data_arena_grow_slab(DataArenaPool* pool) {
    u32 h = data_fnv1a(g_data_arena_file);
    auto* slab = static_cast<DataArenaSlab*>(blz_alloc_tagged_14020a0e0(sizeof(DataArenaSlab), 9, g_data_arena_file, h, 0x89));
    if (slab != nullptr) {
        for (u32 i = 0; i < 32; ++i) {
            slab->nodes[i].ownerSlab = nullptr;
        }
        slab->nextSlab = nullptr;
        slab->usedCount = 0;
    }
    slab->nextSlab = pool->slabHead;
    pool->slabHead = slab;
    for (u32 i = 0; i < 31; ++i) {
        slab->nodes[i].nextFree = &slab->nodes[i + 1];
        slab->nodes[i].ownerSlab = slab;
    }
    slab->nodes[31].nextFree = pool->freeHead;
    slab->nodes[31].ownerSlab = slab;
    pool->freeHead = &slab->nodes[0];
}

// 0x14216BAC0 (real 0x14216C6C0, 678B)
bool data_tact_parse_key_line(void* unused, const char* line, u64 len, u8* outKeyA, u8* outKeyB) {
    (void)unused;
    const char* cur = line;
    const char* end = line + len;
    if (cur[0] == '#' && cur[1] == '#') {
        cur += 2;
    }
    while (end > cur && data_is_ws(static_cast<u8>(end[-1]))) {
        --end;
    }
    while (cur < end && data_is_ws(static_cast<u8>(*cur))) {
        ++cur;
    }
    if (*cur == '#' || cur == end) {
        return true;
    }

    const char* keyStart = cur;
    while (cur < end && data_is_key_char(static_cast<u8>(*cur))) {
        ++cur;
    }
    u64 keyLen = static_cast<u64>(cur - keyStart);
    if (keyLen < 4 || keyStart[0] != 'k' || keyStart[1] != 'e' || keyStart[2] != 'y' || keyStart[3] != '-') {
        data_log_cfg_err(g_data_cfg_err_badfmt, 0x141, w57b_LogBegin, w57b_LogEnd, w57b_LogFlush);
        return false;
    }
    keyStart += 4;
    keyLen -= 4;

    while (cur < end && (data_is_ws(static_cast<u8>(*cur)) || *cur == '=')) {
        ++cur;
    }
    if (cur == end) {
        data_log_cfg_err(g_data_cfg_err_nokey, 0x14C, w57b_LogBegin, w57b_LogEnd, w57b_LogFlush);
        return false;
    }
    u64 valLen = static_cast<u64>(end - cur);
    if (valLen == 0) {
        data_log_cfg_err(g_data_cfg_err_noval, 0x154, w57b_LogBegin, w57b_LogEnd, w57b_LogFlush);
        return false;
    }
    w92_keyring_parse_hex_1421cda80(outKeyA, keyStart, keyLen);
    w92_keyring_parse_hex_1421cda80(outKeyB, cur, valLen);
    return outKeyA[0] != 0 && outKeyB[0] != 0;
}

// 0x1421FC8D0 (real 0x1421FD4D0, 400B)
void data_pb_desc_debug_string(const DataPbDesc* desc, PbSmallStr* out) {
    DataPbDescName nameCopy = *desc->name;
    struct { u64 p; i32 n; } empty[9] = {};
    for (u32 i = 0; i < 9; ++i) {
        empty[i].p = 0;
        empty[i].n = -1;
    }
    data_pb_append_fmt_14225c800(out, g_data_pb_dbg_hdr, &nameCopy,
                                 &empty[0], &empty[1], &empty[2], &empty[3],
                                 &empty[4], &empty[5], &empty[6], &empty[7], &empty[8]);
    pb_opts_debug_str_1421ff2c0(1, desc->options, out);
    for (i32 i = 0; i < desc->fieldCount; ++i) {
        data_pb_field_dbg_1421fce00(desc->fields + static_cast<u64>(i) * 0x30u, 1, out);
    }
    data_pb_printf_140200e90(out, g_data_pb_dbg_end, 2);
}

// 0x14214C080 (real 0x14214CC80, 275B)
DataSegBuf* data_seg_buf_assign(DataSegBuf* dst, const DataSegBuf* src) {
    for (u32 i = 0; i < sizeof(dst->header); ++i) {
        dst->header[i] = src->header[i];
    }
    dst->owner = src->owner;
    dst->markA = src->markA;
    dst->markB = src->markB;
    dst->vtbl = src->vtbl;

    if (src->data != nullptr) {
        u32 h = data_fnv1a(g_data_seg_file);
        auto* next = static_cast<u8*>(blz_alloc_tagged_14020a0e0(dst->owner->bufSize, 0x0B, g_data_seg_file, h, 0x221));
        u8* old = dst->data;
        dst->data = next;
        if (old != nullptr) {
            blz_free_14020a400(old);
            next = dst->data;
        }
        w92_memmove_1404ffe30(next, src->data, dst->owner->bufSize);
        i64 delta = dst->data - src->data;
        dst->cur = src->cur + delta;
        dst->end = src->end + delta;
        dst->markA += delta;
        dst->markB += delta;
    } else {
        dst->cur = nullptr;
        dst->end = nullptr;
    }
    return dst;
}

// 0x1421FFD80 (real 0x142200980, 247B)
void data_pb_append_path_entry(DataPbPathNode* node, DataPbIntVecView* pathVec) {
    i64 kindIdx = (&g_data_pb_field_kind_sentinel - reinterpret_cast<const char*>(pathVec->data)) / 4;
    i32 kindVal = 6;
    if (static_cast<u64>(kindIdx) < pathVec->size) {
        kindVal = pathVec->data[kindIdx];
    }
    data_intvec_push(pathVec, kindVal, pb_int_vec_reserve_1407094b0);

    i64 elemIdx = static_cast<i64>((reinterpret_cast<u64>(node) - node->owner->baseAddr) / 0x30u);
    data_intvec_push(pathVec, static_cast<i32>(elemIdx), pb_int_vec_reserve_1407094b0);
}

// 0x14213A7E0 (real 0x14213B3E0, 243B)
DataStdioStream* data_stdio_open_utf8(DataStdioStream* stream, const char* pathUtf8, i32 mode) {
    wchar_t widePath[0x104];
    w92b_utf8_to_wide_1403e0a50(pathUtf8, widePath, 0x104);
    stream->vtbl = g_data_ifstream_vtbl;
    stream->iosVtbl = g_data_ifstream_ios_vtbl;
    stream->reserved = 0;
    stream->flags = 0;
    i32 iosOff = static_cast<i32*>(stream->vtbl)[1];
    auto* ios = reinterpret_cast<DataIosBase*>(reinterpret_cast<u8*>(stream) + iosOff);
    ios->vtbl = g_data_ifstream_sub_vtbl;
    ios->rdbuf = stream->filebuf;
    ios->rdstate = stream->filebuf == nullptr ? 1 : 0;
    ios->vtbl = g_data_ifstream_base_vtbl;
    w92b_stdio_buf_ctor_14213c890(stream->filebuf);
    if (!w92b_stdio_open_mode_142141240(stream->filebuf, widePath, mode | 8)) {
        ios->rdstate |= 4;
        if (ios->rdbuf == nullptr) {
            ios->rdstate |= 1;
        }
    }
    return stream;
}

// 0x1421FDE60 (real 0x1421FEA60, 240B)
DataPbSymNode* data_pb_find_symbol(DataPbSymHolder* holder, const DescStr* name) {
    void* mtx = holder->mutex;
    if (mtx != nullptr) {
        pb_mutex_lock_1403cd560(mtx);
    }
    u8* symTbl = static_cast<u8*>(holder->symTable);
    BnetSubLockMutex(symTbl + 0x38);
    BnetSubLockMutex(symTbl + 0x18);

    DataPbSymResult res{};
    pb_sym_table_find_1421feef0(symTbl, reinterpret_cast<DescSymPair*>(&res), name);
    if (res.kind == 0 && holder->fallback != nullptr) {
        DataPbSymResult* sub = data_pb_sym_recurse_1421fe430(holder->fallback->symTable, &res, holder->fallback, name);
        res = *sub;
    }
    if (res.kind == 0 && data_pb_sym_load_142208d90(holder, name)) {
        pb_sym_table_find_1421feef0(symTbl, reinterpret_cast<DescSymPair*>(&res), name);
    }
    if (mtx != nullptr) {
        pb_mutex_unlock_1403cd940(mtx);
    }
    if (res.kind == 2 && res.node->isValid != 0) {
        return res.node;
    }
    return nullptr;
}

// 0x1421CFE00 (real 0x1421D0A00, 230B)
DataVerStack* data_ver_stack_trim_pop(DataVerStack* s, i32 unused, DataVerSlice* out) {
    (void)unused;
    u64 count = s->count;
    u64 tail = 0;
    if (count != 0) {
        const u8* base = count > 8 ? reinterpret_cast<const u8*>(s->heapSlots) : reinterpret_cast<const u8*>(s->inlineSlots);
        if (base[count * 4 - 1] == 0) {
            tail = base[count * 4 - 2];
            --count;
        }
    }
    data_ver_stack_pop_1421d03c0(s);
    if (s->limit > 0 && s->count == 0) {
        return s;
    }
    u64 newCount = s->count;
    bool fits = false;
    if (newCount == 0) {
        fits = (count == 0 && tail == 0);
    } else if (count < newCount) {
        const u8* base = newCount > 8 ? reinterpret_cast<const u8*>(s->heapSlots) : reinterpret_cast<const u8*>(s->inlineSlots);
        fits = tail <= base[count * 4 + 2];
    } else if (count == newCount) {
        fits = (tail == 0);
    }
    if (fits) {
        out->count = count;
        out->tail = tail;
        out->origCount = newCount;
    } else {
        out->count = 0;
        out->tail = 0;
        out->origCount = 0;
    }
    out->zero = 0;
    return s;
}

// 0x142151490 (real 0x142152090, 229B)
DataStdioStream* data_stdio_open_narrow(DataStdioStream* stream, const char* path, i32 mode, i32 initVtbl) {
    if (initVtbl != 0) {
        stream->vtbl = g_data_ifstream_vtbl;
        stream->iosVtbl = g_data_ifstream_ios_vtbl;
        stream->reserved = 0;
        stream->flags = 0;
    }
    i32 iosOff = static_cast<i32*>(stream->vtbl)[1];
    auto* ios = reinterpret_cast<DataIosBase*>(reinterpret_cast<u8*>(stream) + iosOff);
    ios->vtbl = g_data_ifstream_sub_vtbl;
    ios->rdbuf = stream->filebuf;
    ios->rdstate = stream->filebuf == nullptr ? 1 : 0;
    ios->vtbl = g_data_ifstream_base_vtbl;
    w92b_stdio_buf_ctor_14213c890(stream->filebuf);
    if (!w92b_stdio_open_narrow_142155c00(stream->filebuf, path, mode | 8)) {
        ios->rdstate |= 4;
        if (ios->rdbuf == nullptr) {
            ios->rdstate |= 1;
        }
    }
    return stream;
}

// 0x1421B7C60 (real 0x1421B8860, 225B)
void data_streaming_install_handler() {
    u32 h = data_fnv1a(g_data_stream_file);
    auto* obj = static_cast<DataStreamObj*>(blz_alloc_tagged_14020a0e0(8, 0x0B, g_data_stream_file, h, 0x38));
    if (obj != nullptr) {
        obj->vtbl = static_cast<DataStreamVtbl*>(g_data_stream_vtbl);
    }
    DataStreamGlobal* mgr = tact_global_mgr_142182f30();
    if (mgr->initDone == 0) {
        while (_InterlockedExchange8(&mgr->lock, 1) == 1) {
        }
        if (mgr->registered == 0) {
            mgr->registered = 1;
            mgr->handler = nullptr;
            _InterlockedExchange8(&mgr->lock, 0);
            w94h_atexit_1403e12a0(data_stream_atexit_cb, mgr);
        } else {
            _InterlockedExchange8(&mgr->lock, 0);
        }
    }
    auto** slot = static_cast<DataStreamObj**>(tact_streaming_get_142132000(tact_global_mgr_142182f30()));
    if (slot != nullptr) {
        DataStreamObj* old = *slot;
        *slot = obj;
        if (old != nullptr) {
            old->vtbl->destroy(old, 1);
        }
    }
}
