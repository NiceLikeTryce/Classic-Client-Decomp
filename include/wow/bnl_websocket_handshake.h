#pragma once
// WebSocket client handshake header validation
// BnlWebSocketParseHandshakeHeaders (0x141F87300, 2,320B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnlWsSmallStr {
    char*    data;
    uint64_t size;
    uint64_t capacityAndFlags;
    char     inlineBuf[16];
};
static_assert(sizeof(BnlWsSmallStr) == 40, "BnlWsSmallStr size");

struct BnlWebSocketConn {
    uint8_t       pad00[80];
    BnlWsSmallStr clientKey;         // +0x050 (80)
    BnlWsSmallStr expectedAccept;    // +0x078 (120)
    uint8_t       padA0[40];
    uint32_t      httpStatusCode;    // +0x0C8 (200)
    uint8_t       padCC[44];
    uint32_t      connState;         // +0x0F8 (248)
    uint32_t      padFC;
    BnlWsSmallStr selectedProtocol;  // +0x100 (256)
    uint8_t       pad128[64];
    const char*   rxBuffer;          // +0x168 (360)
    uint8_t       pad170[16];
    uint64_t      rxOffset;          // +0x180 (384)
    uint64_t      rxLength;          // +0x188 (392)
    uint8_t       pad190[136];
    const char*   lineDelimiter;     // +0x218 (536)
    uint64_t      lineDelimLen;      // +0x220 (544)
};
static_assert(offsetof(BnlWebSocketConn, clientKey) == 80, "clientKey");
static_assert(offsetof(BnlWebSocketConn, expectedAccept) == 120, "expectedAccept");
static_assert(offsetof(BnlWebSocketConn, httpStatusCode) == 200, "httpStatusCode");
static_assert(offsetof(BnlWebSocketConn, connState) == 248, "connState");
static_assert(offsetof(BnlWebSocketConn, selectedProtocol) == 256, "selectedProtocol");
static_assert(offsetof(BnlWebSocketConn, rxBuffer) == 360, "rxBuffer");
static_assert(offsetof(BnlWebSocketConn, rxOffset) == 384, "rxOffset");
static_assert(offsetof(BnlWebSocketConn, rxLength) == 392, "rxLength");
static_assert(offsetof(BnlWebSocketConn, lineDelimiter) == 536, "lineDelimiter");
static_assert(offsetof(BnlWebSocketConn, lineDelimLen) == 544, "lineDelimLen");

void BnlWebSocketParseHandshakeHeaders(
    BnlWebSocketConn* conn,
    uint64_t          unusedA,
    uint64_t          unusedB,
    const char*       expectedProtocols);

} // namespace wow
