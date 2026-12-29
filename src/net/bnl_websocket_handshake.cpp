#include "wow/bnl_websocket_handshake.h"

#include <cctype>
#include <cstring>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);

extern "C" {
void    BnlWsReserveSmallStr(BnlWsSmallStr* str, uint64_t newLen);
int32_t BnlWsFindNextLine(BnlWebSocketConn* conn, const char* data, uint64_t len, const void* delim);
void    BnlWsComputeExpectedAccept(BnlWebSocketConn* conn, const BnlWsSmallStr* clientKey);
void    BnlWsNotifyHandshakeError(BnlWebSocketConn* conn, const BnlWsSmallStr* detail);
}

namespace bnl_ws_detail {

constexpr uint64_t kSsoEmptyCap = 0x800000000000000FULL;
constexpr uint64_t kDefaultFreeLine = 4294967290ULL;
constexpr const char* kSmallStrTag = ".D";

static void InitStr(BnlWsSmallStr& s) {
    s.data = s.inlineBuf;
    s.size = 0;
    s.capacityAndFlags = kSsoEmptyCap;
    s.inlineBuf[0] = '\0';
}

static void FreeStr(BnlWsSmallStr& s) {
    if ((s.capacityAndFlags & 0x8000000000000000ULL) == 0) {
        TactFreeTagged(s.data, kSmallStrTag, kDefaultFreeLine);
    }
}

static void AssignStr(BnlWsSmallStr& dst, const char* src, uint64_t len) {
    BnlWsReserveSmallStr(&dst, len);
    if (len != 0) {
        std::memmove(dst.data, src, static_cast<size_t>(len));
    }
    dst.data[len] = '\0';
    dst.size = len;
}

static bool StartsWithCaseInsensitive(const char* line, uint64_t lineLen, const char* prefix, uint64_t prefixLen) {
    if (lineLen < prefixLen) {
        return false;
    }
    for (uint64_t i = 0; i < prefixLen; ++i) {
        int a = std::tolower(static_cast<unsigned char>(prefix[i]));
        int b = std::tolower(static_cast<unsigned char>(line[i]));
        if (a != b) {
            return false;
        }
    }
    return true;
}

static bool ContainsSubstr(const char* hay, uint64_t hayLen, const char* needle, uint64_t needleLen) {
    if (needleLen == 0) {
        return true;
    }
    if (needleLen > hayLen) {
        return false;
    }
    for (uint64_t i = 0; i + needleLen <= hayLen; ++i) {
        if (std::memcmp(hay + i, needle, static_cast<size_t>(needleLen)) == 0) {
            return true;
        }
    }
    return false;
}

static void FailHandshake(BnlWebSocketConn* conn) {
    conn->connState = 8;
    conn->httpStatusCode = 400;
    BnlWsSmallStr empty{};
    InitStr(empty);
    AssignStr(empty, "", 0);
    BnlWsNotifyHandshakeError(conn, &empty);
    FreeStr(empty);
}

} // namespace bnl_ws_detail

void BnlWebSocketParseHandshakeHeaders(
    BnlWebSocketConn* conn,
    uint64_t          unusedA,
    uint64_t          unusedB,
    const char*       expectedProtocols) {
    (void)unusedA;
    (void)unusedB;
    if (conn->rxLength == 0) {
        return;
    }

    uint32_t matchedMask = 0;
    BnlWsSmallStr allowedProtos{};
    bnl_ws_detail::InitStr(allowedProtos);
    uint64_t protoLen = (expectedProtocols != nullptr) ? std::strlen(expectedProtocols) : 0;
    bnl_ws_detail::AssignStr(allowedProtos, expectedProtocols != nullptr ? expectedProtocols : "", protoLen);
    if (protoLen == 0) {
        matchedMask = 2;
        bnl_ws_detail::AssignStr(conn->selectedProtocol, "", 0);
    }

    constexpr const char* kAcceptHdr = "Sec-WebSocket-Accept: ";
    constexpr uint64_t kAcceptLen = 22;
    constexpr const char* kProtocolHdr = "Sec-WebSocket-Protocol: ";
    constexpr uint64_t kProtocolLen = 24;

    bool failedEarly = false;
    while (conn->rxOffset < conn->rxLength) {
        int32_t lineLen = BnlWsFindNextLine(conn, conn->rxBuffer + conn->rxOffset, conn->rxLength, &conn->lineDelimiter);
        if (lineLen == -1) {
            break;
        }

        BnlWsSmallStr line{};
        bnl_ws_detail::InitStr(line);
        bnl_ws_detail::AssignStr(line, conn->rxBuffer + conn->rxOffset, static_cast<uint64_t>(lineLen));

        if (bnl_ws_detail::StartsWithCaseInsensitive(line.data, line.size, kAcceptHdr, kAcceptLen)) {
            BnlWsComputeExpectedAccept(conn, &conn->clientKey);
            uint64_t valLen = line.size - kAcceptLen;
            const char* valPtr = line.data + kAcceptLen;
            bool acceptMatches = (valLen == conn->expectedAccept.size) &&
                                 (valLen == 0 || std::memcmp(conn->expectedAccept.data, valPtr, static_cast<size_t>(valLen)) == 0);
            if (!acceptMatches) {
                bnl_ws_detail::FailHandshake(conn);
                bnl_ws_detail::FreeStr(line);
                failedEarly = true;
                break;
            }
            matchedMask |= 1U;
        }

        if (bnl_ws_detail::StartsWithCaseInsensitive(line.data, line.size, kProtocolHdr, kProtocolLen)) {
            uint64_t valLen = line.size - kProtocolLen;
            bnl_ws_detail::AssignStr(conn->selectedProtocol, line.data + kProtocolLen, valLen);
            if (conn->selectedProtocol.size != 0 &&
                !bnl_ws_detail::ContainsSubstr(
                    allowedProtos.data, allowedProtos.size, conn->selectedProtocol.data, conn->selectedProtocol.size)) {
                bnl_ws_detail::FailHandshake(conn);
                bnl_ws_detail::FreeStr(line);
                failedEarly = true;
                break;
            }
            matchedMask |= 2U;
        }

        conn->rxOffset += static_cast<uint64_t>(lineLen) + conn->lineDelimLen;
        bnl_ws_detail::FreeStr(line);
    }

    if (!failedEarly) {
        if (matchedMask == 3U) {
            conn->connState = 7;
        } else {
            bnl_ws_detail::FailHandshake(conn);
        }
    }

    bnl_ws_detail::FreeStr(allowedProtos);
}

} // namespace wow
