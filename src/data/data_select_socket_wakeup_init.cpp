// Clean Tier 1 data reconstruction: SelectSocketPollSet wakeup listener initialization.

#include "wow/data.h"

#include <cstdint>

using namespace wow;

struct TactLogBuf;

struct SelectPollSet {
    u8 pad00[0x10];
    u64 wakeupFd;
};

struct PollSockAddrIn {
    u16 family;
    u16 port;
    u32 addr;
    u8 zero[8];
};

extern const char g_selectPollFile[];          // 0x1429804C0
extern const char g_selectPollErrSocket[];     // 0x142980558
extern const char g_selectPollErrSockOpt[];    // 0x14297FBC0
extern const char g_selectPollErrBind[];       // 0x142980578
extern const char g_selectPollErrListen[];     // 0x142980598
extern const char g_selectPollErrGetName[];    // 0x1429805B8
extern const char g_selectPollLogTag[];        // 0x1425EAA08

extern "C" u32 WinSockHtonl(u32 hostLong);                                         // 0x1425D1F58
extern "C" u64 WinSockCreateSocket(i32 af, i32 type, i32 protocol);                // 0x1425D1FC0
extern "C" i32 WinSockGetLastError();                                              // 0x1425D1FD8
extern "C" i32 WinSockSetSockOpt(u64 s, i32 level, i32 opt, const void* val, i32 len); // 0x1425D1F78
extern "C" i32 WinSockBind(u64 s, const PollSockAddrIn* addr, i32 nameLen);        // 0x1425D1FD0
extern "C" i32 WinSockListen(u64 s, i32 backlog);                                  // 0x1425D1F48
extern "C" i32 WinSockGetSockName(u64 s, PollSockAddrIn* addr, i32* nameLen);      // 0x1425D1F68
extern "C" i32 WinSockCloseSocket(u64 s);                                          // 0x1425D1FC8
extern "C" void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line);        // 0x1403E0430
extern "C" void FormatSocketErrorToLog(const i32* errCode, void* logBuf);          // 0x142579300
extern "C" void w57b_LogEnd(TactLogBuf* buf);                                      // 0x1403E0700
extern "C" void w57b_LogFlush(TactLogBuf* buf);                                    // 0x1403DEBD0

static void LogPollSocketError(const char* stage, i32 lineNo) {
    i32 err = WinSockGetLastError();
    u8 stackBuf[0x200];
    struct {
        u64 reserved;
        const char* file;
        u8* buffer;
        u64 capacity;
        u64 length;
        i32 severity;
        const char* tag;
    } log = {0, stage, stackBuf, 0x200, 0, 4, g_selectPollLogTag};

    w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), g_selectPollFile, lineNo);
    FormatSocketErrorToLog(&err, &log);
    w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
}

// 0x1425799B0 (1045B)
i32 InitSelectSocketPollWakeup(SelectPollSet* self) {
    (void)self;
    PollSockAddrIn addr{};
    addr.family = 2; // AF_INET
    addr.port = 0;
    addr.addr = WinSockHtonl(0x7F000001u); // INADDR_LOOPBACK

    u64 listener = WinSockCreateSocket(2, 1, 0); // AF_INET, SOCK_STREAM
    if (listener == static_cast<u64>(-1)) {
        LogPollSocketError(g_selectPollErrSocket, 0x14D);
        return 2;
    }

    i32 reuseAddr = 1;
    if (WinSockSetSockOpt(listener, 0xFFFF, 4, &reuseAddr, 4) == -1) {
        LogPollSocketError(g_selectPollErrSockOpt, 0x154);
        WinSockCloseSocket(listener);
        return 2;
    }

    if (WinSockBind(listener, &addr, 16) == -1) {
        LogPollSocketError(g_selectPollErrBind, 0x15C);
        WinSockCloseSocket(listener);
        return 2;
    }

    if (WinSockListen(listener, 1) == -1) {
        LogPollSocketError(g_selectPollErrListen, 0x164);
        WinSockCloseSocket(listener);
        return 2;
    }

    PollSockAddrIn boundAddr{};
    i32 addrLen = 16;
    if (WinSockGetSockName(listener, &boundAddr, &addrLen) == -1) {
        LogPollSocketError(g_selectPollErrGetName, 0x16C);
        WinSockCloseSocket(listener);
        return 2;
    }

    return 0;
}
