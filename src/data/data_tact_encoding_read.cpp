#include "wow/data.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct TactLogBuf {
    u64 handle;
    const char* domain;
    char* text;
    u64 capacity;
    u64 length;
    u32 severity;
    u32 pad2C;
    const char* file;
    char inlineBuf[0x200];
};

struct TactKey24 {
    u8 bytes[16];
    u64 size;
};

struct TactSpan16 {
    u64 offset;
    u64 length;
};

struct TactRange24 {
    u64 offset;
    u64 length;
    u8* dst;
};

struct TactEncodingStreamCtx {
    void** vtable;
    volatile long refCount;
    u32 pad0C;
    u32 pad10;
    u8 contentKey[0x18];
    TactKey24 encodedKey;
    u8 pad44[0x0C];
    u64 cachedOffA;
    u64 cachedOffB;
    u8 pad60[0x18];
    void* manifestEntry;
    u8 resolvedFlag;
    u8 pad81[0x07];
    u64 reserved88;
    void* decoder;
    const u8* cachePtr;
    u64 cacheOffset;
    u64 padA8;
    u64 cacheSize;
};

struct TactReadStatus {
    u32 errorCode;
    u32 pad04;
    u64 bytesWritten;
    u64 totalSize;
    u32 flags;
    u8 done;
    u8 pad1D[0x03];
};

struct TactReadReq {
    u32 opKind;
    TactKey24 eKey;
    u8 pad1C[0x04];
    TactRange24 range;
    u8 pad38[0x08];
    void* userCtx;
    u32 flags;
    u32 pad4C;
    u64 userOffset;
};

struct TactLockGuard {
    void* mutex;
    u8 locked;
};

struct TactFetchHeader {
    u32 opKind;
    TactKey24 eKey;
    u8 pad1C[0x04];
    TactRange24 range;
    u8 pad38[0x08];
    void* userCtx;
    u32 flags;
    u32 pad4C;
    u64 userOffset;
};

struct TactFetchResult {
    u32 code;
    u32 pad04;
    u64 written;
    u64 total;
    u32 flags;
    u8 done;
    u8 pad1D[0x03];
};

static u32 fnv1a_32(const char* s) noexcept {
    u32 hash = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return hash;
}

static constexpr const char kEncodingFile[] = "Build-Packages/tact_core/1.18.1.18/source/EncodingHandler.cpp";
static constexpr const char kEncodingDomain[] = "TACT";

extern int MemCmpBytes(const void* a, const void* b, u64 len); // 0x140500C70
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void tact_log_key_1421cd220(TactLogBuf* log, const void* key); // 0x1421CDE20
extern void tact_log_err_1421cd250(TactLogBuf* log, std::uint32_t err); // 0x1421CDE50
extern void* tact_cipher_alloc_14218f930(std::size_t size); // 0x142190530
extern void tact_cipher_release_14218fab0(void** slot); // 0x1421906B0
extern void* tact_dec_ctor_14218f6f0(void* mem, std::uint64_t cb, std::uint64_t ctx); // 0x1421902F0
extern void tact_dec_set_flag_142190570(void* dec); // 0x142191170
extern i64 w93e_dec_size_1421917f0(void* dec); // 0x1421917F0
extern void tact_dec_reset_142191ff0(void* dec); // 0x142191FF0
extern std::uint32_t tact_dec_process_142191130(void* dec, const void* src, const void* dst_args, std::uint64_t dst, std::uint64_t* out_n, std::uint32_t flags); // 0x142192070
extern std::uint8_t tact_dec_check_ready_142191d00(void* dec); // 0x142191D00
extern std::uint8_t tact_dec_verify_range_142191c70(void* dec, u64 offset, u64 length); // 0x142191C70
extern TactSpan16* tact_calc_span_142187b20(const void* state, TactSpan16* out, std::uint32_t total); // 0x142188720
extern std::uint32_t tact_manifest_get_size_14217a100(std::uint64_t mgr, const TactKey24* ekey, std::uint64_t* out_size); // 0x14217AD00
extern void CodecStreamReset(TactEncodingStreamCtx* ctx); // 0x1421712D0
extern TactEncodingStreamCtx* tact_enc_stream_ctor_142170c80(void* mem); // 0x142170C80
extern void tact_enc_stream_init_142171840(TactEncodingStreamCtx* ctx, const TactKey24* ckey, const TactKey24* ekey, void* handler); // 0x142171840
extern void tact_enc_stream_set_buf_142171230(TactEncodingStreamCtx* ctx, u32 size); // 0x142171230
extern TactEncodingStreamCtx** tact_enc_find_cached_142173c70(void* handler, TactEncodingStreamCtx** out, const TactKey24* ckey, u8 allowCreate, const TactKey24* ekey, TactLockGuard* guard); // 0x142173C70
extern TactEncodingStreamCtx** tact_enc_find_alt_1421732e0(void* handler, TactEncodingStreamCtx** out, const TactKey24* ckey, u8 allowCreate, const TactKey24* ekey, TactLockGuard* guard); // 0x1421732E0
extern TactReadStatus* tact_enc_fetch_blocks_142174ad0(void* handler, TactReadStatus* out, TactEncodingStreamCtx* ctx, u32 flags, u8* outDirty, u64 totalSize, u64 userCtx); // 0x142174AD0

static void release_stream_ref(TactEncodingStreamCtx* ctx) noexcept {
    if (!ctx) return;
    if (_InterlockedExchangeAdd(&ctx->refCount, -1) == 1) {
        using DestroyFn = void (*)(TactEncodingStreamCtx*);
        reinterpret_cast<DestroyFn>(ctx->vtable[1])(ctx);
    }
}

static void init_log_buf(TactLogBuf& log, u32 severity) noexcept {
    log.handle = 0;
    log.domain = kEncodingDomain;
    log.text = log.inlineBuf;
    log.capacity = 0x200;
    log.length = 0;
    log.severity = severity;
    log.file = kEncodingFile;
}

static void* alloc_decoder_for_handler(u8* handler) noexcept {
    void* mem = tact_cipher_alloc_14218f930(0x108);
    void* dec = mem ? tact_dec_ctor_14218f6f0(mem, *reinterpret_cast<const u64*>(handler + 0x5F0), 0) : nullptr;
    if (dec) {
        const u32 blockLimit = *reinterpret_cast<const u32*>(handler + 0x818);
        if (blockLimit != 0) {
            *reinterpret_cast<u64*>(static_cast<u8*>(dec) + 0x100) = blockLimit;
        }
        if (handler[0x61] != 0) {
            tact_dec_set_flag_142190570(dec);
        }
    }
    return dec;
}

static TactReadStatus call_backend_fetch(u8* handler, const TactReadReq* req, const TactKey24* eKey, u32 opOverride, u64 rangeOff, u64 manifestEntry, bool zeroRange) {
    TactFetchHeader hdr{};
    std::memcpy(&hdr, req, 0x58);
    if (opOverride != 0) {
        hdr.opKind = opOverride;
    }
    std::memcpy(&hdr.eKey, eKey, sizeof(TactKey24));
    if (zeroRange) {
        hdr.range.offset = rangeOff;
        hdr.range.length = manifestEntry;
        hdr.range.dst = nullptr;
    }

    TactFetchResult res{};
    void* backend = *reinterpret_cast<void* const*>(handler + 0x08);
    using FetchFn = TactFetchResult* (*)(void*, TactFetchResult*, const TactFetchHeader*);
    TactFetchResult* ret = reinterpret_cast<FetchFn>((*reinterpret_cast<void***>(backend))[3])(backend, &res, &hdr);
    TactReadStatus status{};
    status.errorCode = ret->code;
    status.bytesWritten = ret->written;
    status.totalSize = ret->total;
    status.flags = ret->flags;
    status.done = ret->done;
    return status;
}

// 0x1421761DF (2806B) - Build-Packages/tact_core/1.18.1.18/source/EncodingHandler.cpp
TactReadStatus* tact_encoding_read_encoded_1421761df(
    u8* handler,
    TactReadStatus* outStatus,
    const TactReadReq* req,
    const TactKey24* encodedKey,
    u64* inOutTotalSize,
    u8 allowCreate,
    void* existingEntry) {
    TactLockGuard guard{ nullptr, 0 };
    TactEncodingStreamCtx* ctx = nullptr;

    if (existingEntry != nullptr) {
        TactEncodingStreamCtx* found = nullptr;
        tact_enc_find_cached_142173c70(existingEntry, &found, &req->eKey, allowCreate, encodedKey, &guard);
        ctx = found;
        if (ctx != nullptr) {
            const u8 cachedLen = ctx->contentKey[0];
            if (cachedLen != req->eKey.bytes[0] ||
                MemCmpBytes(ctx->contentKey + 1, req->eKey.bytes + 1, cachedLen) != 0) {
                TactLogBuf log{};
                init_log_buf(log, 4);
                w57b_LogBegin(&log, kEncodingFile, 0x64D);
                tact_log_key_1421cd220(&log, &req->eKey);
                tact_log_key_1421cd220(&log, ctx->contentKey);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);

                *outStatus = TactReadStatus{ 2, 0, 0, 0, 0, 0, {} };
                if (guard.locked != 0) tact_mutex_unlock_1404e0d40(guard.mutex);
                release_stream_ref(ctx);
                return outStatus;
            }

            if (ctx->encodedKey.bytes[0] != encodedKey->bytes[0] ||
                MemCmpBytes(ctx->encodedKey.bytes + 1, encodedKey->bytes + 1, ctx->encodedKey.bytes[0]) != 0) {
                std::memcpy(&ctx->encodedKey, encodedKey, sizeof(TactKey24));
                ctx->cachedOffA = 0;
                ctx->cachedOffB = 0;
                ctx->manifestEntry = nullptr;
                ctx->resolvedFlag = 0;
                ctx->reserved88 = 0;

                void* newDec = alloc_decoder_for_handler(handler);
                void* oldDec = ctx->decoder;
                ctx->decoder = newDec;
                if (oldDec != nullptr) {
                    tact_cipher_release_14218fab0(&ctx->decoder);
                }
                ctx->cacheOffset = ~0ULL;
                ctx->cacheSize = 0;
            }
        }
    }

    if (ctx == nullptr && handler[0x60] != 0) {
        TactEncodingStreamCtx* altFound = nullptr;
        tact_enc_find_alt_1421732e0(handler, &altFound, &req->eKey, allowCreate, encodedKey, &guard);
        ctx = altFound;
    }

    if (ctx == nullptr) {
        void* mem = blz_alloc_tagged_14020a0e0(0xB8, 0x0B, kEncodingFile, fnv1a_32(kEncodingFile), 0x65F);
        ctx = mem ? tact_enc_stream_ctor_142170c80(mem) : nullptr;
        if (ctx != nullptr) {
            _InterlockedExchangeAdd(&ctx->refCount, 1);
        }
        tact_enc_stream_init_142171840(ctx, &req->eKey, encodedKey, handler);
    }

    void* dec = ctx->decoder;
    if (dec != nullptr) {
        *reinterpret_cast<u64*>(static_cast<u8*>(dec) + 0xF0) = req->userOffset;
    }
    if (tact_dec_check_ready_142191d00(dec) == 0) {
        tact_dec_reset_142191ff0(dec);
    }

    TactRange24 workRange = req->range;
    u64 copiedPrefix = 0;
    u64 reportedTotal = 0;

    if (workRange.length == 0) {
        const u64 knownTotal = *inOutTotalSize;
        if (knownTotal != ~0ULL || (req->opKind & 8u) != 0) {
            if ((req->opKind & 8u) != 0) {
                reportedTotal = knownTotal;
            }
            *outStatus = TactReadStatus{ 0, 0, copiedPrefix, reportedTotal, 0, 0, {} };
            if (dec != nullptr) *reinterpret_cast<u64*>(static_cast<u8*>(dec) + 0xF0) = 0;
            if (guard.locked != 0) tact_mutex_unlock_1404e0d40(guard.mutex);
            release_stream_ref(ctx);
            return outStatus;
        }
    }

    if (ctx->manifestEntry == nullptr) {
        const u64 mgr = *reinterpret_cast<const u64*>(handler + 0x50);
        if (tact_manifest_get_size_14217a100(mgr, encodedKey, reinterpret_cast<u64*>(&ctx->manifestEntry)) != 0) {
            if ((req->flags & 0x400u) == 0) {
                *outStatus = TactReadStatus{ 3, 0, 0, 0, 0, 0, {} };
                if (dec != nullptr) *reinterpret_cast<u64*>(static_cast<u8*>(dec) + 0xF0) = 0;
                if (guard.locked != 0) tact_mutex_unlock_1404e0d40(guard.mutex);
                release_stream_ref(ctx);
                return outStatus;
            }
            ctx->manifestEntry = nullptr;
        }
    }

    if (*inOutTotalSize == ~0ULL) {
        const i64 decSize = w93e_dec_size_1421917f0(dec);
        if (decSize != -1) {
            *inOutTotalSize = static_cast<u64>(decSize);
        }
    }

    if (*inOutTotalSize != ~0ULL) {
        TactSpan16 clamped{};
        tact_calc_span_142187b20(&workRange, &clamped, static_cast<u32>(*inOutTotalSize));
        workRange.offset = clamped.offset;
        workRange.length = clamped.length;
        if ((req->opKind & 8u) != 0) {
            reportedTotal = *inOutTotalSize;
        }
    }

    if (ctx->manifestEntry == nullptr) {
        TactReadStatus st = call_backend_fetch(handler, req, encodedKey, 8u, 0, 0, false);
        if (st.errorCode != 0) {
            if (st.errorCode == 5 && (req->flags & 0x400u) == 0) {
                st.errorCode = 6;
            } else if (st.errorCode != 6 && st.errorCode != 0x16) {
                CodecStreamReset(ctx);
            }
            *outStatus = st;
            if (dec != nullptr) *reinterpret_cast<u64*>(static_cast<u8*>(dec) + 0xF0) = 0;
            if (guard.locked != 0) tact_mutex_unlock_1404e0d40(guard.mutex);
            release_stream_ref(ctx);
            return outStatus;
        }
        ctx->manifestEntry = reinterpret_cast<void*>(st.totalSize);
    }

    if (workRange.length >= *inOutTotalSize && workRange.offset == 0 && workRange.dst == nullptr) {
        TactReadStatus st = call_backend_fetch(handler, req, encodedKey, 0, 0, reinterpret_cast<u64>(ctx->manifestEntry), true);
        if (st.errorCode != 0) {
            if (st.errorCode == 5 && (req->flags & 0x400u) == 0) {
                st.errorCode = 6;
            } else if (st.errorCode != 6 && st.errorCode != 0x16) {
                CodecStreamReset(ctx);
            }
            *outStatus = st;
        } else {
            const u64 outWritten = ((req->opKind & 4u) != 0) ? *inOutTotalSize : 0;
            const u64 outTotal = ((req->opKind & 8u) != 0) ? *inOutTotalSize : 0;
            *outStatus = TactReadStatus{ 0, 0, outWritten, outTotal, 0, 0, {} };
        }
        if (dec != nullptr) *reinterpret_cast<u64*>(static_cast<u8*>(dec) + 0xF0) = 0;
        if (guard.locked != 0) tact_mutex_unlock_1404e0d40(guard.mutex);
        release_stream_ref(ctx);
        return outStatus;
    }

    if (workRange.dst != nullptr && ctx->cachePtr != nullptr &&
        workRange.offset >= ctx->cacheOffset && workRange.offset < ctx->cacheOffset + ctx->cacheSize) {
        const u64 rel = workRange.offset - ctx->cacheOffset;
        const u64 avail = ctx->cacheSize - rel;
        const u64 toCopy = (workRange.length < avail) ? workRange.length : avail;
        w92_memmove_1404ffe30(workRange.dst, ctx->cachePtr + rel, static_cast<std::size_t>(toCopy));
        copiedPrefix = toCopy;
        workRange.dst += toCopy;
        workRange.offset += toCopy;
        workRange.length -= toCopy;
    }

    if (workRange.length == 0) {
        *outStatus = TactReadStatus{ 0, 0, copiedPrefix, reportedTotal, 0, 0, {} };
        if (dec != nullptr) *reinterpret_cast<u64*>(static_cast<u8*>(dec) + 0xF0) = 0;
        if (guard.locked != 0) tact_mutex_unlock_1404e0d40(guard.mutex);
        release_stream_ref(ctx);
        return outStatus;
    }

    u32 procFlags = 0;
    if ((req->flags & 0x40080u) == 0 && *reinterpret_cast<const u64*>(static_cast<u8*>(dec) + 0x48) != 0) {
        procFlags = 2;
    }
    u64 procLen = 0;
    const u32 decErr = tact_dec_process_142191130(dec, nullptr, &procLen, workRange.offset, nullptr, procFlags);
    if (decErr != 0) {
        TactLogBuf log{};
        init_log_buf(log, 4);
        w57b_LogBegin(&log, kEncodingFile, 0x6EE);
        tact_log_key_1421cd220(&log, &ctx->encodedKey);
        tact_log_i64_1403ddeb0(&log, workRange.offset);
        tact_log_err_1421cd250(&log, decErr);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        CodecStreamReset(ctx);
        *outStatus = TactReadStatus{ decErr, 0, 0, 0, 0, 0, {} };
        if (dec != nullptr) *reinterpret_cast<u64*>(static_cast<u8*>(dec) + 0xF0) = 0;
        if (guard.locked != 0) tact_mutex_unlock_1404e0d40(guard.mutex);
        release_stream_ref(ctx);
        return outStatus;
    }

    u8 dirty = 0;
    tact_enc_stream_set_buf_142171230(ctx, 0x1000);
    TactReadStatus fetchSt{};
    tact_enc_fetch_blocks_142174ad0(handler, &fetchSt, ctx, req->flags, &dirty, *inOutTotalSize, reinterpret_cast<u64>(req->userCtx));
    if (fetchSt.errorCode != 0) {
        *outStatus = fetchSt;
        if (dec != nullptr) *reinterpret_cast<u64*>(static_cast<u8*>(dec) + 0xF0) = 0;
        if (guard.locked != 0) tact_mutex_unlock_1404e0d40(guard.mutex);
        release_stream_ref(ctx);
        return outStatus;
    }

    if (*inOutTotalSize == ~0ULL) {
        const i64 decSize = w93e_dec_size_1421917f0(dec);
        if (decSize != -1) {
            *inOutTotalSize = static_cast<u64>(decSize);
        }
    }

    if ((req->opKind & 8u) != 0) {
        if (*inOutTotalSize == ~0ULL) {
            *outStatus = TactReadStatus{ 3, 0, 0, 0, 0, 0, {} };
            if (dec != nullptr) *reinterpret_cast<u64*>(static_cast<u8*>(dec) + 0xF0) = 0;
            if (guard.locked != 0) tact_mutex_unlock_1404e0d40(guard.mutex);
            release_stream_ref(ctx);
            return outStatus;
        }
        reportedTotal = *inOutTotalSize;
    }

    if ((req->flags & 0x800u) != 0 && tact_dec_verify_range_142191c70(dec, workRange.offset, workRange.length) == 0) {
        *outStatus = TactReadStatus{ 0x15, 0, 0, 0, 0, 0, {} };
        if (dec != nullptr) *reinterpret_cast<u64*>(static_cast<u8*>(dec) + 0xF0) = 0;
        if (guard.locked != 0) tact_mutex_unlock_1404e0d40(guard.mutex);
        release_stream_ref(ctx);
        return outStatus;
    }

    TactSpan16 tail{};
    tact_calc_span_142187b20(&workRange, &tail, static_cast<u32>(*inOutTotalSize));
    *outStatus = TactReadStatus{ fetchSt.errorCode, 0, copiedPrefix, reportedTotal, fetchSt.flags, fetchSt.done, {} };
    if (dec != nullptr) *reinterpret_cast<u64*>(static_cast<u8*>(dec) + 0xF0) = 0;
    if (guard.locked != 0) tact_mutex_unlock_1404e0d40(guard.mutex);
    release_stream_ref(ctx);
    return outStatus;
}

} // namespace
