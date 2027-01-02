// Build-Packages/bnlbase/1.4.6.2/source/base/SocketsResources.cpp
// Rebuilt 1-to-1 from 0x142291C20 (190B)

#include "wow/data.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct SocketInitLogBuf {
    u64 zero00;
    const char* msg;
    char* outPtr;
    u64 capacity;
    u64 zero20;
    i32 severity;
    i32 pad2C;
    const char* category;
    char storage[0x200];
};

extern const char g_sock_res_msg[];  // 0x142926DF0
extern const char g_sock_res_file[]; // 0x142926E20
extern const char g_sock_res_cat[];  // 0x142926E90

extern "C" void w93_memset_140500610(void* dst, i32 val, std::size_t len); // 0x140500610
extern "C" i32 ws2_startup_1425d1fb0(u16 version, void* wsaData); // 0x1425D1FB0
struct TactLogBuf;
extern "C" void w57b_LogBegin(TactLogBuf* s, const char* file, i32 line); // 0x1403E0430
extern "C" void w57b_LogEnd(TactLogBuf* s); // 0x1403E0700
extern "C" void w57b_LogFlush(TactLogBuf* s); // 0x1403DEBD0

// 0x142291C20 (190B) — Initialize Winsock 2.2 resources and log failure on error
u8* SocketsResources_Init(u8* outOk) {
    *outOk = 0;
    u8 wsaData[0x198]{};
    w93_memset_140500610(wsaData, 0, sizeof(wsaData));
    if (ws2_startup_1425d1fb0(0x0202u, wsaData) == 0) {
        *outOk = 1;
        return outOk;
    }
    SocketInitLogBuf logBuf{};
    logBuf.msg = g_sock_res_msg;
    logBuf.outPtr = logBuf.storage;
    logBuf.capacity = 0x200u;
    logBuf.severity = 4;
    logBuf.category = g_sock_res_cat;
    auto* log = reinterpret_cast<TactLogBuf*>(&logBuf);
    w57b_LogBegin(log, g_sock_res_file, 0x12);
    w57b_LogEnd(log);
    w57b_LogFlush(log);
    return outOk;
}

} // namespace wow
