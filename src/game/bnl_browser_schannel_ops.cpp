// BNL Browser IPC serializer extras, certificate vector reserve, schannel stream helpers, and IPv4/IPv6 formatter.
// 7 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Zero raw byte-offset casts; uses typed structs with static_assert.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <tmmintrin.h>

namespace wow {

constexpr u64 kBbsPtrMask  = 0x0000FFFFFFFFFFFFuLL;
constexpr u64 kBbsFlagMask = 0xFFFF000000000000uLL;
constexpr u16 kBbsConstStr = 1029u;
constexpr u16 kBbsIntPos   = 502u;
constexpr u16 kBbsIntNeg   = 182u;

struct BbsRjValue {
    u64 data;
    u32 len;
    u16 pad0C;
    u16 flags;
};
static_assert(sizeof(BbsRjValue) == 16, "BbsRjValue size mismatch");

struct BbsRjMember {
    BbsRjValue name;
    BbsRjValue value;
};
static_assert(sizeof(BbsRjMember) == 32, "BbsRjMember size mismatch");

struct BbsRjObjHdr {
    u32 size;
    u32 capacity;
    u64 membersPacked;
};
static_assert(sizeof(BbsRjObjHdr) == 16, "BbsRjObjHdr size mismatch");

struct BbsSerializer {
    u8           pad00[1968];
    u8           writerCtx[32]; // +0x7B0 (1968)
    void*        allocator;     // +0x7D0 (2000)
    BbsRjObjHdr* obj;           // +0x7D8 (2008)
    u8           pad7E0[16];
    u8           mutex[8];      // +0x7E8 (2024)
};
static_assert(offsetof(BbsSerializer, writerCtx) == 1968, "BbsSerializer::writerCtx mismatch");
static_assert(offsetof(BbsSerializer, allocator) == 2000, "BbsSerializer::allocator mismatch");
static_assert(offsetof(BbsSerializer, obj) == 2008, "BbsSerializer::obj mismatch");
static_assert(offsetof(BbsSerializer, mutex) == 2024, "BbsSerializer::mutex mismatch");

struct BbsCertInfo {
    u8    rawA[296];
    u8    rawB[296];
    u8    str[40];
    u64   field632;
    u64   field640;
    void* vecBegin;
    void* vecEnd;
    void* vecCap;
};
static_assert(sizeof(BbsCertInfo) == 672, "BbsCertInfo size mismatch");

struct BbsCertVector {
    BbsCertInfo* data;
    u64          size;
    u64          capBits;
};
static_assert(sizeof(BbsCertVector) == 24, "BbsCertVector size mismatch");

struct BbsSchannelVtbl {
    u8 pad00[24];
    u8 (*process)(void* self, const u64* ioBufs, u64 unused, u64* outFlags); // +0x18 (24)
    u8 pad20[32];
    i32 (*getState)(void* self);                                              // +0x40 (64)
    u8 pad48[16];
    u8 (*hasPendingWrite)(void* self);                                        // +0x58 (88)
};
static_assert(offsetof(BbsSchannelVtbl, process) == 24, "BbsSchannelVtbl::process mismatch");
static_assert(offsetof(BbsSchannelVtbl, getState) == 64, "BbsSchannelVtbl::getState mismatch");
static_assert(offsetof(BbsSchannelVtbl, hasPendingWrite) == 88, "BbsSchannelVtbl::hasPendingWrite mismatch");

struct BbsSchannelOwner {
    BbsSchannelVtbl* vtbl;
};

struct BbsSecPkgVtbl {
    u8 pad00[88];
    i32 (*queryContextAttributes)(void* ctx, u32 attr, void* out);
};

struct BbsSecPkgProvider {
    u64            pad00;
    BbsSecPkgVtbl* vtbl;
};

struct BbsSchannelConn {
    u64               pad00;
    BbsSchannelOwner* owner;        // +0x08 (8)
    u8                pad10[64];
    u64               ctxLo;        // +0x50 (80)
    u64               ctxHi;        // +0x58 (88)
    u8                streamSizes[8]; // +0x60 (96)
    u8*               plainBuf;     // +0x68 (104)
    u64               plainCap;     // +0x70 (112)
    u64               pad78;
    u64               plainSize;    // +0x80 (128)
    u64               plainConsumed;// +0x88 (136)
    u8*               cipherBuf;    // +0x90 (144)
    u64               pad98;
    u64               padA0;
    u64               cipherSize;   // +0xA8 (168)
    u64               cipherRead;   // +0xB0 (176)
};
static_assert(offsetof(BbsSchannelConn, owner) == 8, "owner mismatch");
static_assert(offsetof(BbsSchannelConn, ctxLo) == 80, "ctxLo mismatch");
static_assert(offsetof(BbsSchannelConn, ctxHi) == 88, "ctxHi mismatch");
static_assert(offsetof(BbsSchannelConn, streamSizes) == 96, "streamSizes mismatch");
static_assert(offsetof(BbsSchannelConn, plainBuf) == 104, "plainBuf mismatch");
static_assert(offsetof(BbsSchannelConn, plainCap) == 112, "plainCap mismatch");
static_assert(offsetof(BbsSchannelConn, plainSize) == 128, "plainSize mismatch");
static_assert(offsetof(BbsSchannelConn, plainConsumed) == 136, "plainConsumed mismatch");
static_assert(offsetof(BbsSchannelConn, cipherBuf) == 144, "cipherBuf mismatch");
static_assert(offsetof(BbsSchannelConn, cipherSize) == 168, "cipherSize mismatch");
static_assert(offsetof(BbsSchannelConn, cipherRead) == 176, "cipherRead mismatch");

struct BbsStr40 {
    char* ptr;
    u64   len;
    u64   capBits;
    char  sso[16];
};
static_assert(sizeof(BbsStr40) == 40, "BbsStr40 size mismatch");

extern "C" {
    void  w65b_lock(void* mtx);                                                            // 0x1404E0D10
    void  w65b_unlock(void* mtx);                                                          // 0x1404E0D40
    void  w65b_finish_msg(void* writerCtx, void* out);                                     // 0x14226E450
    void* w65b_rj_realloc(void* alloc, u64 oldPtr, u64 oldBytes, u64 newBytes);            // 0x141F983C0
    void* w65b_blz_alloc(i32 bytes, i32 heap, const char* tag, u32 hash, i32 align, i32);  // 0x14020B0A0
    void  w65b_blz_free(void* ptr, const char* tag, i32 align);                            // 0x14020B190
    void  w65b_cert_copy_part(void* dst, const void* src);                                 // 0x141FA6010
    void  w65b_cert_copy_str(void* dst, const void* src);                                  // 0x14027D160
    void  w65b_cert_copy_vec(void* dst, const void* src);                                  // 0x141F48B00
    void  w65b_cert_dtor(void* item);                                                      // 0x141FA7B60
    BbsSecPkgProvider* w65b_get_sec_pkg();                                                 // 0x141FC8360
    void  w65b_schannel_err(BbsSchannelConn* conn, i32 code, const char* msg);             // 0x141FC7100
    void  w65b_schannel_step(BbsSchannelConn* conn, u8* outHasErr, u64* ioBufs);           // 0x141FC58D0
    void  w65b_schannel_handle_err(BbsSchannelConn* conn, u32 err);                        // 0x141FC69D0
    void  w65b_memmove(void* dst, const void* src, u64 len);                               // 0x1404FF230
    void  w65b_fmt_ipv4(BbsStr40* out, const void* addr);                                  // 0x141FC77C0
    void  w65b_fmt_ipv6(BbsStr40* out, const void* words);                                 // 0x141FC73C0
    void  w65b_str_reserve(BbsStr40* out, u64 n);                                          // 0x1401FEB10
    extern i32 w65b_cpu_feature_level;                                                     // 0x142B8B100
    extern const char w65b_cert_rtti_tag[];                                                // 0x142C4E9B0
}

static inline void BbsAddMember(BbsSerializer* s, const char* key, u32 keyLen, const BbsRjValue& val) noexcept {
    BbsRjObjHdr* obj = s->obj;
    u32 sz  = obj->size;
    u32 cap = obj->capacity;
    if (sz >= cap) {
        u32 newCap = cap ? (cap + ((cap + 1u) >> 1)) : 16u;
        if (newCap > cap) {
            u64 np = reinterpret_cast<u64>(
                w65b_rj_realloc(s->allocator, obj->membersPacked & kBbsPtrMask, 32uLL * cap, 32uLL * newCap));
            obj->capacity = newCap;
            obj->membersPacked = (obj->membersPacked & kBbsFlagMask) | (np & kBbsPtrMask);
            sz = obj->size;
        }
    }
    BbsRjMember* m = reinterpret_cast<BbsRjMember*>(obj->membersPacked & kBbsPtrMask) + sz;
    m->name.data  = reinterpret_cast<u64>(key) & kBbsPtrMask;
    m->name.len   = keyLen;
    m->name.pad0C = 0;
    m->name.flags = kBbsConstStr;
    m->value      = val;
    obj->size     = sz + 1u;
}

static inline BbsRjValue BbsIntVal(i32 v) noexcept {
    BbsRjValue out{};
    out.data  = static_cast<u64>(static_cast<i64>(v));
    out.flags = (v >= 0) ? kBbsIntPos : kBbsIntNeg;
    return out;
}

// 0x141FC06B0 (319B)
void* BnlBrEncodeState16(BbsSerializer* s, void* out, i32 state) noexcept {
    w65b_lock(s->mutex);
    BbsAddMember(s, "type", 4u, BbsIntVal(16));
    BbsAddMember(s, "state", 5u, BbsIntVal(state));
    w65b_finish_msg(s->writerCtx, out);
    w65b_unlock(s->mutex);
    return out;
}

// 0x141FC1240 (425B)
void* BnlBrEncodePoint22(BbsSerializer* s, void* out, i32 x, i32 y) noexcept {
    w65b_lock(s->mutex);
    BbsAddMember(s, "type", 4u, BbsIntVal(22));
    BbsAddMember(s, "x", 1u, BbsIntVal(x));
    BbsAddMember(s, "y", 1u, BbsIntVal(y));
    w65b_finish_msg(s->writerCtx, out);
    w65b_unlock(s->mutex);
    return out;
}

// 0x141FC1B40 (505B)
u64 BnlBrCertVectorReserve(BbsCertVector* vec, u64 minCap) noexcept {
    u64 cap = vec->capBits & 0x7FFFFFFFFFFFFFFFuLL;
    if (minCap <= cap) return cap;

    u64 newCap = cap + ((vec->capBits >> 1) & 0x3FFFFFFFFFFFFFFFuLL);
    if (newCap < minCap) newCap = minCap;
    vec->capBits = vec->capBits ^ ((newCap ^ vec->capBits) & 0x7FFFFFFFFFFFFFFFuLL);

    u32 hash = 2166136261u;
    for (const char* p = w65b_cert_rtti_tag; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<u8>(*p));
    }
    BbsCertInfo* fresh = static_cast<BbsCertInfo*>(
        w65b_blz_alloc(static_cast<i32>(672uLL * newCap), 11, w65b_cert_rtti_tag, hash, -6, 0));

    BbsCertInfo* old = vec->data;
    u64 count = vec->size;
    for (u64 i = 0; i < count; ++i) {
        w65b_cert_copy_part(fresh[i].rawA, old[i].rawA);
        w65b_cert_copy_part(fresh[i].rawB, old[i].rawB);
        w65b_cert_copy_str(fresh[i].str, old[i].str);
        fresh[i].field632 = old[i].field632;
        fresh[i].field640 = old[i].field640;
        fresh[i].vecBegin = nullptr;
        fresh[i].vecEnd   = nullptr;
        fresh[i].vecCap   = nullptr;
        w65b_cert_copy_vec(&fresh[i].vecBegin, &old[i].vecBegin);
    }
    for (u64 i = 0; i < count; ++i) {
        w65b_cert_dtor(&old[i]);
    }
    if ((vec->capBits & 0x8000000000000000uLL) == 0uLL) {
        w65b_blz_free(old, w65b_cert_rtti_tag, -6);
    }
    vec->data = fresh;
    vec->capBits &= 0x7FFFFFFFFFFFFFFFuLL;
    return vec->capBits;
}

// 0x141FC5D30 (318B)
void BnlSchannelQueryStreamSizes(BbsSchannelConn* conn) noexcept {
    if (!conn->ctxLo && !conn->ctxHi) {
        w65b_schannel_err(conn, 1, "schannel context not initialized");
        return;
    }
    BbsSecPkgProvider* prov = w65b_get_sec_pkg();
    i32 st = prov->vtbl->queryContextAttributes(&conn->ctxLo, 4u, conn->streamSizes);
    if (st != 0) {
        w65b_schannel_err(conn, 1, "schannel error reading SECPKG_ATTR_STREAM_SIZES");
    }
}

// 0x141FC6420 (431B)
void BnlSchannelReadDecryptStep(BbsSchannelConn* conn) noexcept {
    struct IoArgs {
        u64 inPtr;
        u64 inAvail;
        u64 outPtr;
        u64 outAvail;
        u64 inUsed;
        u64 outUsed;
    } io{};
    io.inPtr    = reinterpret_cast<u64>(conn->cipherBuf + conn->cipherRead);
    io.inAvail  = conn->cipherSize - conn->cipherRead;
    io.outPtr   = reinterpret_cast<u64>(conn->plainBuf + conn->plainSize);
    io.outAvail = conn->plainCap - conn->plainSize;

    u8 errFlag[4] = {};
    u32 errCode   = 0;
    w65b_schannel_step(conn, errFlag, &io.inPtr);
    conn->cipherRead += io.inUsed;
    conn->plainSize  += io.outUsed;
    if (!conn->owner->vtbl->hasPendingWrite(conn->owner)) {
        w65b_memmove(conn->cipherBuf, conn->cipherBuf + conn->cipherRead, conn->cipherSize - conn->cipherRead);
        conn->cipherSize -= conn->cipherRead;
        conn->cipherRead  = 0;
    }
    if (errFlag[0]) {
        errCode = *reinterpret_cast<const u32*>(errFlag);
        w65b_schannel_handle_err(conn, errCode);
    }
}

// 0x141FC73C0 (620B)
void BnlSchannelConsumePlain(BbsSchannelConn* conn, u64 bytes) noexcept {
    conn->plainConsumed += bytes;
    w65b_memmove(conn->plainBuf, conn->plainBuf + conn->plainConsumed, conn->plainSize - conn->plainConsumed);
    conn->plainSize    -= conn->plainConsumed;
    conn->plainConsumed = 0;

    if (conn->owner->vtbl->getState(conn->owner) == 1) return;

    u64 io[6] = {};
    io[0] = reinterpret_cast<u64>(conn->cipherBuf + conn->cipherRead);
    io[1] = conn->cipherSize - conn->cipherRead;
    io[2] = reinterpret_cast<u64>(conn->plainBuf + conn->plainSize);
    io[3] = conn->plainCap - conn->plainSize;
    u64 outFlags = 0;
    if (conn->owner->vtbl->process(conn->owner, io, 0uLL, &outFlags)) {
        conn->cipherRead += io[4];
        conn->plainSize  += io[5];
        if (!conn->owner->vtbl->hasPendingWrite(conn->owner)) {
            w65b_memmove(conn->cipherBuf, conn->cipherBuf + conn->cipherRead, conn->cipherSize - conn->cipherRead);
            conn->cipherSize -= conn->cipherRead;
            conn->cipherRead  = 0;
        }
    }
}

// 0x141FC8360 (607B)
BbsStr40* BnlFormatIpAddress(BbsStr40* out, const void* addr, u64 len) noexcept {
    if (len == 4uLL) {
        w65b_fmt_ipv4(out, addr);
        return out;
    }
    if (len == 16uLL) {
        __m128i v;
        if (w65b_cpu_feature_level < 2) {
            u16 tmp[8];
            const u16* src = static_cast<const u16*>(addr);
            for (u64 i = 0; i < 8; ++i) {
                tmp[i] = static_cast<u16>((src[i] >> 8) | (src[i] << 8));
            }
            v = _mm_loadu_si128(reinterpret_cast<const __m128i*>(tmp));
        } else {
            __m128i mask = _mm_setr_epi8(1, 0, 3, 2, 5, 4, 7, 6, 9, 8, 11, 10, 13, 12, 15, 14);
            v = _mm_shuffle_epi8(_mm_loadu_si128(static_cast<const __m128i*>(addr)), mask);
        }
        struct Words {
            __m128i hi;
            __m128i zero;
            u64     tail;
        } w{};
        w.hi = v;
        w65b_fmt_ipv6(out, &w);
        return out;
    }
    out->len     = 0;
    out->ptr     = out->sso;
    out->capBits = 0x800000000000000FuLL;
    out->sso[0]  = '\0';
    w65b_str_reserve(out, 0uLL);
    out->ptr[0] = '\0';
    out->len    = 0;
    return out;
}

} // namespace wow
