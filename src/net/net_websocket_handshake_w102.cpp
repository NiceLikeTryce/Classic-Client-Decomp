#include "wow/net.h"
#include <cstdint>
#include <cstring>

struct WsDynBuf {
    char* data;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[24];
};

static inline void WsBufAppend(WsDynBuf* buf, const char* src, uint64_t count) {
    auto reserve = reinterpret_cast<void(__fastcall*)(WsDynBuf*, uint64_t)>(0x1401FF710ULL);
    uint64_t oldLen = buf->len;
    uint64_t newLen = oldLen + count;
    int64_t offset = src - buf->data;
    reserve(buf, newLen);
    if (count) {
        if (static_cast<uint64_t>(offset) >= oldLen) {
            std::memmove(buf->data + oldLen, src, count);
        } else {
            std::memmove(buf->data + oldLen, buf->data + offset, count);
        }
    }
    buf->data[newLen] = 0;
    buf->len = newLen;
}

// 0x141F890E0 (1858B) - NetWebSocketSendHandshake
void __fastcall NetWebSocketSendHandshake(uint64_t conn) {
    if (*reinterpret_cast<const uint64_t*>(conn + 344)) return;

    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t)>(0x141F84910ULL)(conn, conn + 80);

    WsDynBuf buf{};
    buf.data = buf.inlineBuf;
    buf.len = 0;
    buf.cap = 0x800000000000000FULL;
    buf.inlineBuf[0] = 0;

    const char* crlf = *reinterpret_cast<const char* const*>(conn + 536);
    uint64_t crlfLen = *reinterpret_cast<const uint64_t*>(conn + 544);

    WsBufAppend(&buf, "HTTP/1.1 101 Web Socket Protocol Handshake", 42);
    WsBufAppend(&buf, crlf, crlfLen);
    WsBufAppend(&buf, "Upgrade: WebSocket", 18);
    WsBufAppend(&buf, crlf, crlfLen);
    WsBufAppend(&buf, "Connection: Upgrade", 19);
    WsBufAppend(&buf, crlf, crlfLen);

    if (uint64_t protoLen = *reinterpret_cast<const uint64_t*>(conn + 264)) {
        WsBufAppend(&buf, "Sec-WebSocket-Protocol: ", 24);
        WsBufAppend(&buf, *reinterpret_cast<const char* const*>(conn + 256), protoLen);
        WsBufAppend(&buf, crlf, crlfLen);
    }
    if (uint64_t extLen = *reinterpret_cast<const uint64_t*>(conn + 304)) {
        WsBufAppend(&buf, "Sec-WebSocket-Extensions: ", 26);
        WsBufAppend(&buf, *reinterpret_cast<const char* const*>(conn + 296), extLen);
        WsBufAppend(&buf, crlf, crlfLen);
    }

    WsBufAppend(&buf, "Sec-WebSocket-Accept: ", 22);
    WsBufAppend(&buf, *reinterpret_cast<const char* const*>(conn + 120),
                *reinterpret_cast<const uint64_t*>(conn + 128));
    WsBufAppend(&buf, crlf, crlfLen);
    WsBufAppend(&buf, crlf, crlfLen);

    uint64_t outEnd = *reinterpret_cast<const uint64_t*>(conn + 336) + *reinterpret_cast<const uint64_t*>(conn + 344);
    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, const char*, const char*)>(0x141F83D00ULL)(
        conn + 336, outEnd, buf.data, buf.data + buf.len);

    uint8_t ok = reinterpret_cast<uint8_t(__fastcall*)(uint64_t)>(0x141F880C0ULL)(conn);
    *reinterpret_cast<int32_t*>(conn + 248) = ok ? 7 : 1;

    if ((buf.cap & 0x8000000000000000ULL) == 0) {
        reinterpret_cast<void(__fastcall*)(char*, const char*, uint32_t)>(0x14020BD90ULL)(
            buf.data, reinterpret_cast<const char*>(0x142BE55A0ULL), 0xFFFFFFFAu);
    }
}
