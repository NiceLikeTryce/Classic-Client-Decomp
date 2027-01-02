// Build-Packages/bnl_net/2.2.0.6/source/net/StandardSocketNetwork.cpp
// Rebuilt 1-to-1 from 0x14256FE50 (563B)

#include "wow/data.h"
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <winsock2.h>
#include <cstdint>

namespace wow {

struct TactLogBuf {
    u64 pad00;
    const char* fmt;
    char* cur;
    u64 cap;
    u64 pad20;
    i32 level;
    i32 line;
    const char* file;
    char storage[0x200];
};

extern "C" {
void LogAppendUnsignedU32(void* log, u32 value); // 0x1403DE8B0
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
void FormatSocketErrorToLog(const i32* errCode, void* logBuf); // 0x142579300
}

static const char* kSockFile = "StandardSocketNetwork.cpp";

// 0x14256FE50 (563B) - NetQuerySocketError_14256FE50
i32 NetQuerySocketError_14256FE50(void* self, SOCKET sock) {
    (void)self;
    i32 sockErr = 0;
    int optLen = sizeof(sockErr);

    if (getsockopt(sock, SOL_SOCKET, SO_ERROR, reinterpret_cast<char*>(&sockErr), &optLen) == SOCKET_ERROR) {
        const i32 wsaErr = WSAGetLastError();
        TactLogBuf log = {};
        log.fmt = "getsockopt failed";
        log.cur = log.storage;
        log.cap = 0x200;
        log.level = 4;
        log.file = kSockFile;
        w57b_LogBegin(&log, kSockFile, 0x3A2);
        FormatSocketErrorToLog(&wsaErr, &log);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        if (wsaErr == WSAEBADF || wsaErr == WSAEINVAL) {
            return 6;
        }
        return 2;
    }

    switch (sockErr) {
        case 0:
            return 0;
        case WSAEBADF:
            return 6;
        case WSAECONNABORTED:
        case WSAECONNRESET:
            return 7;
        case WSAECONNREFUSED:
            return 9;
        case WSAEADDRNOTAVAIL:
            return 13;
        case WSAENETUNREACH:
            return 4;
        case WSAETIMEDOUT:
            return 12;
        default: {
            TactLogBuf log = {};
            log.fmt = "unexpected socket error";
            log.cur = log.storage;
            log.cap = 0x200;
            log.level = 4;
            log.file = kSockFile;
            w57b_LogBegin(&log, kSockFile, 0x3D0);
            LogAppendUnsignedU32(&log, static_cast<u32>(sockErr));
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            return 2;
        }
    }
}

} // namespace wow
