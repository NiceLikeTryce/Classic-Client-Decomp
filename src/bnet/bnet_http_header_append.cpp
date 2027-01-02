// Build-Packages/bnl_http/source/HttpHeaderFormat.cpp
// Rebuilt 1-to-1 from 0x141F88509 (1,027B)

#include "wow/bnet.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct HttpSmallStr {
    char* data;
    std::size_t length;
    std::uint64_t capacity;
    char inlineBuf[16];
};

struct HttpHeaderCtx {
    u8 pad00[0x218];
    const char* newlinePtr; // +0x218
    std::size_t newlineLen; // +0x220
};

struct PbSmallStr;

extern "C" {
void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
void* w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
}

static void AppendSpan(HttpSmallStr* dst, const char* src, std::size_t len) {
    const std::size_t oldLen = dst->length;
    const std::size_t newLen = oldLen + len;
    const std::size_t aliasOff = static_cast<std::size_t>(src - dst->data);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(dst), newLen);
    if (len != 0) {
        const char* copySrc = (aliasOff < oldLen) ? (dst->data + aliasOff) : src;
        w92_memmove_1404ffe30(dst->data + oldLen, copySrc, len);
    }
    dst->data[newLen] = '\0';
    dst->length = newLen;
}

// 0x141F88509 (1027B) - HttpFormatUpgradeHeaders
void HttpFormatUpgradeHeaders(HttpSmallStr* out, const HttpHeaderCtx* ctx,
                              const char* acceptKey, std::size_t acceptKeyLen,
                              const char* origin, std::size_t originLen,
                              const char* proto, std::size_t protoLen) {
    AppendSpan(out, acceptKey, acceptKeyLen);
    AppendSpan(out, "HTTP/1.1 ", 9);
    AppendSpan(out, ctx->newlinePtr, ctx->newlineLen);

    if (originLen != 0) {
        AppendSpan(out, "Origin: ", 8);
        AppendSpan(out, origin, originLen);
        AppendSpan(out, ctx->newlinePtr, ctx->newlineLen);
    }

    if (protoLen != 0) {
        AppendSpan(out, "Host: ", 6);
        AppendSpan(out, proto, protoLen);
        AppendSpan(out, ctx->newlinePtr, ctx->newlineLen);
    }

    AppendSpan(out, "Connection: close\r", 18);
}

} // namespace wow
