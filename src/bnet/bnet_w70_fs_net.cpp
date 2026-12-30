// Wave 70 Tier 1 bnet Aurora filesystem string assign & network connection buffer read.
// 2 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetFsStr70 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetFsStr70) == 40, "BnetFsStr70 size mismatch");

struct BnetNetConnBuf70 {
    u8  pad00[40];
    u8* rxBuf;      // +40
    u8  pad30[16];
    u64 rxLen;      // +64
};
static_assert(offsetof(BnetNetConnBuf70, rxBuf) == 40, "rxBuf mismatch");
static_assert(offsetof(BnetNetConnBuf70, rxLen) == 64, "rxLen mismatch");

extern "C" {
    void* w70f_alloc(u64 sz, i32 flags, const char* tag, u32 hash, i32 line, i32 zero);
    void  w70f_free(void* ptr, const char* tag, std::int64_t line);
    u32   w70f_net_fill(BnetNetConnBuf70* conn, u64 want);
    void  w70f_net_error(BnetNetConnBuf70* conn, u32 err);
}

static inline u32 BnetFsFnv1a70(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

extern "C" {

// 0x141F639B0 (362B) Aurora filesystem string assign from [begin, end)
BnetFsStr70* __fastcall BnetFsStrAssignRange70(BnetFsStr70* dst, const char* begin, const char* end) {
    const u64 n = static_cast<u64>(end - begin);
    char ssoTmp[16];
    char* tmp = ssoTmp;
    std::int64_t tmpCap = static_cast<std::int64_t>(0x800000000000000FuLL);
    if (n >= 16) {
        tmp = static_cast<char*>(w70f_alloc(n + 1, 11, ".D", BnetFsFnv1a70(".D"), -6, 0));
        tmpCap = static_cast<std::int64_t>(n & 0x7FFFFFFFFFFFFFFFuLL);
    }
    if (n) std::memcpy(tmp, begin, static_cast<std::size_t>(n));
    tmp[n] = '\0';

    const u64 curCap = static_cast<u64>(dst->capBits) & 0x7FFFFFFFFFFFFFFFuLL;
    if (n > curCap) {
        u64 grown = curCap + ((static_cast<u64>(dst->capBits) >> 1) & 0x3FFFFFFFFFFFFFFFuLL);
        if (grown < n) grown = n;
        char* next = static_cast<char*>(w70f_alloc(grown + 1, 11, ".D", BnetFsFnv1a70(".D"), -6, 0));
        if (dst->len != ~0uLL)
            std::memcpy(next, dst->ptr, static_cast<std::size_t>(dst->len + 1));
        if (dst->capBits >= 0)
            w70f_free(dst->ptr, ".D", -6);
        dst->ptr = next;
        dst->capBits = static_cast<std::int64_t>(grown & 0x7FFFFFFFFFFFFFFFuLL);
    }
    if (n) std::memcpy(dst->ptr, tmp, static_cast<std::size_t>(n));
    dst->ptr[n] = '\0';
    dst->len = n;
    if (tmpCap >= 0)
        w70f_free(tmp, ".D", -6);
    return dst;
}

// 0x141F6A2E0 (357B) Aurora network_connection read buffered bytes
u32 __fastcall BnetNetConnRead70(BnetNetConnBuf70* conn, void* outBuf, u64 maxBytes, u64* outRead) {
    const u32 err = w70f_net_fill(conn, maxBytes);
    const u64 take = (maxBytes < conn->rxLen) ? maxBytes : conn->rxLen;
    if (take && take <= conn->rxLen) {
        std::memcpy(outBuf, conn->rxBuf, static_cast<std::size_t>(take));
        conn->rxLen -= take;
        if (conn->rxLen)
            std::memmove(conn->rxBuf, conn->rxBuf + take, static_cast<std::size_t>(conn->rxLen));
        *outRead = take;
        return 0;
    }
    if (err && err != 1022u)
        w70f_net_error(conn, err);
    return err;
}

} // extern "C"

} // namespace wow
