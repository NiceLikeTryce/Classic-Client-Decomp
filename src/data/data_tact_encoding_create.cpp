#include "wow/data.h"

#include <cstdint>
#include <cstring>

struct TactLogBuf;
struct TactEncodingTable;
struct TactKey24;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct EncodingKey24 {
    u8 bytes[24];
};

struct EncodingPageSlot {
    void* mapPtr;
    u8 mutex[8];
};

struct EncodingSpecBlock {
    u8 active;
    u8 data[0x2F];
    void* bufA;
    void* bufB;
    void* bufC;
};

struct EncodingTableState {
    void* ownerHandle;
    u64 userCtx;
    EncodingKey24 ckey;
    EncodingKey24 ekey;
    u32 flags;
    u32 pad44;
    EncodingPageSlot pages[4];
    u64 expectedSize;
    u64 rawBuffer;
    void* refA;
    void* refB;
    u8 padA8[0x88];
    void* buf130;
    void* buf138;
    u64 pad140;
    void* buf148;
    u64 pad150;
    void* buf158;
    void* buf160;
    u64 pad168;
    void* buf170;
    EncodingSpecBlock blocks[2];
    void* tailPtr;
};

struct EncodingTableHandle {
    void* refA;
    void* refB;
    EncodingTableState* table;
};

static u32 HashEncodingFileTag(const char* name) {
    u32 h = 0x811C9DC5u;
    u32 c = 0x44u;
    const char* p = name;
    do {
        h = (c ^ h) * 0x1000193u;
        c = static_cast<u8>(*p++);
    } while (c != 0);
    return h;
}

static void LogEncodingError(const char* fileTag, i32 line) {
    u8 logStorage[0x238]{};
    auto* logBuf = reinterpret_cast<TactLogBuf*>(logStorage);
    extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
    extern void w57b_LogEnd(TactLogBuf* buf);                               // 0x1403E0700
    extern void w57b_LogFlush(TactLogBuf* buf);                             // 0x1403DEBD0
    w57b_LogBegin(logBuf, fileTag, line);
    w57b_LogEnd(logBuf);
    w57b_LogFlush(logBuf);
}

} // namespace

extern void guard_check_icall_nop_1401fe520();                                                                                           // 0x1401FF120
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);     // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size);                                                                       // 0x14020AE60
extern void blz_free_14020a400(void* ptr);                                                                                               // 0x14020B000
extern void tact_lock_init_1404e0d20(void* lock);                                                                                        // 0x1404E1920
extern void tact_mutex_unlock_1404e0d40(void* mutex);                                                                                    // 0x142167C90
extern void tact_enc_setup_14217a170(
    TactEncodingTable* tbl,
    const TactKey24* ekey,
    const TactKey24* ckey,
    std::uint64_t ctx,
    std::uint64_t max_sz,
    std::uint64_t zero);                                                                                                                 // 0x14217AD70

extern i32 EncodingParseSpecSection(EncodingTableState* state);                                                                          // 0x14217C210
extern i32 EncodingParsePageTables(EncodingTableState* state);                                                                           // 0x14217CCE0
extern i32 EncodingFinalizeIndexes(EncodingTableState* state);                                                                           // 0x14217D8D0
extern i32 EncodingFetchHeader(EncodingTableState* state);                                                                               // 0x14217DBA0
extern i32 EncodingFetchBody(EncodingTableState* state);                                                                                 // 0x14217DF20

// 0x14217A3E0 (2003B) - Allocate, fetch, parse, and validate a TACT EncodingTable instance
i32 TactEncodingTableCreate(
    EncodingTableHandle** outHandle,
    void* userCtx,
    const EncodingKey24* ckey,
    const EncodingKey24* ekey,
    u32 flags,
    u64 expectedSize,
    u64 rawBuffer) {
    static const char kFileTag[] = "EncodingTable.cpp";
    if (userCtx == nullptr) {
        LogEncodingError(kFileTag, 0x7E7);
        return 2;
    }

    const u32 hash = HashEncodingFileTag(kFileTag);
    auto* state = reinterpret_cast<EncodingTableState*>(
        blz_alloc_tagged_14020a0e0(0x210, 0x0B, kFileTag, hash, 0x7F0));
    if (state != nullptr) {
        std::memset(state, 0, sizeof(EncodingTableState));
        state->userCtx = reinterpret_cast<u64>(userCtx);
        state->ckey = *ckey;
        state->ekey = *ekey;
        state->flags = flags;
        for (i32 i = 0; i < 4; ++i) {
            state->pages[i].mapPtr = nullptr;
            tact_lock_init_1404e0d20(state->pages[i].mutex);
        }
    }

    auto* handle = reinterpret_cast<EncodingTableHandle*>(
        blz_alloc_tagged_14020a0e0(0x18, 0x0B, kFileTag, hash, 0x7F1));
    if (handle != nullptr) {
        handle->refA = state->refA;
        handle->refB = state->refB;
        handle->table = state;
        state->ownerHandle = handle;
    }
    *outHandle = handle;

    i32 err = 0;
    if (ckey->bytes[0] != 0) {
        const u64 maxSz = (expectedSize != 0) ? expectedSize : 0xFFFFFFFFFFFFFFFFULL;
        const bool hasPreload = (maxSz != 0xFFFFFFFFFFFFFFFFULL && rawBuffer != 0);
        const u64 checkSz = hasPreload ? maxSz : 0xFFFFFFFFFFFFFFFFULL;
        const u64 preloadBuf = hasPreload ? rawBuffer : 0;

        if (ekey->bytes[0] != 0) {
            tact_enc_setup_14217a170(
                reinterpret_cast<TactEncodingTable*>(state),
                reinterpret_cast<const TactKey24*>(ekey),
                reinterpret_cast<const TactKey24*>(ckey),
                checkSz,
                preloadBuf,
                0);
        }

        err = EncodingFetchHeader(state);
        if (err != 0) {
            *outHandle = nullptr;
            LogEncodingError(kFileTag, 0x816);
        } else if (checkSz != 0xFFFFFFFFFFFFFFFFULL && checkSz != state->expectedSize) {
            LogEncodingError(kFileTag, 0x81E);
            err = 0x10;
        } else {
            state->rawBuffer = preloadBuf;
            if ((err = EncodingFetchBody(state)) != 0) {
                *outHandle = nullptr;
                LogEncodingError(kFileTag, 0x82A);
            } else if ((err = EncodingParseSpecSection(state)) != 0) {
                *outHandle = nullptr;
                LogEncodingError(kFileTag, 0x833);
            } else if ((err = EncodingParsePageTables(state)) != 0) {
                *outHandle = nullptr;
                LogEncodingError(kFileTag, 0x83C);
            } else if ((err = EncodingFinalizeIndexes(state)) != 0) {
                *outHandle = nullptr;
            } else if (state->ekey.bytes[0] != 0) {
                tact_enc_setup_14217a170(
                    reinterpret_cast<TactEncodingTable*>(state),
                    reinterpret_cast<const TactKey24*>(&state->ckey),
                    reinterpret_cast<const TactKey24*>(&state->ekey),
                    state->expectedSize,
                    state->rawBuffer,
                    reinterpret_cast<u64>(state->buf170));
                return 0;
            } else {
                return 0;
            }
        }
    } else {
        return 0;
    }

    if (handle != nullptr) {
        if (handle->table != nullptr) {
            EncodingTableState* t = handle->table;
            for (i32 i = 1; i >= 0; --i) {
                if (t->blocks[i].bufA != nullptr) {
                    blz_free_14020a400(t->blocks[i].bufA);
                }
            }
            if (t->buf170 != nullptr) blz_free_14020a400(t->buf170);
            if (t->buf160 != nullptr) blz_free_14020a400(t->buf160);
            if (t->buf158 != nullptr) blz_free_14020a400(t->buf158);
            if (t->buf148 != nullptr) blz_free_14020a400(t->buf148);
            if (t->buf138 != nullptr) blz_free_14020a400(t->buf138);
            if (t->buf130 != nullptr) blz_free_14020a400(t->buf130);
            for (i32 i = 3; i >= 0; --i) {
                guard_check_icall_nop_1401fe520();
                if (t->pages[i].mapPtr != nullptr) {
                    tact_mutex_unlock_1404e0d40(t->pages[i].mapPtr);
                    blz_free_sized_14020a260(t->pages[i].mapPtr, 0x30);
                }
            }
            blz_free_sized_14020a260(t, 0x210);
        }
        blz_free_sized_14020a260(handle, 0x18);
    }
    return err;
}
