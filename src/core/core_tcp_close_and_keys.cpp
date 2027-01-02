#include "wow/core.h"
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct CoreTcpMeta {
    u8 pad00[0x08];
    u8 sockOptBuf[0x30]; // +0x08
    u32 isActive;        // +0x38
};

struct CoreTcpConn {
    u8 pad00[0x38];
    u8 lock[0x28];       // +0x38
    u8 tlsCtx[0x40];     // +0x60
    CoreTcpMeta* meta;   // +0xA0
    u64 socketHandle;    // +0xA8
};

using CloseSocketFn = i32 (*)(u64);
using SetSockOptFn = i32 (*)(u64, i32, i32, const void*, i32);
using QuerySecBufFn = i32 (*)(void*, u32, void**, u32, void**, u32*, void**, u32*);

extern CloseSocketFn g_ws_closesocket_1425d1fc8;
extern SetSockOptFn g_ws_setsockopt_1425d1f78;
extern QuerySecBufFn g_sec_query_142f4baf0;

extern "C" void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern "C" void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30

// 0x1411D7CD0 (267B) - CoreTcpCloseOrReset
void CoreTcpCloseOrReset(void*, CoreTcpConn* conn, i32 sendReset) {
    dx12_desc_lock_1404e1320(conn->lock);
    const u64 sock = conn->socketHandle;
    if (conn->meta->isActive == 0) {
        g_ws_closesocket_1425d1fc8(sock);
        conn->socketHandle = ~0ULL;
        dx12_desc_unlock_1404e1360(conn->lock);
        return;
    }
    if (sendReset) {
        void* bufA = nullptr;
        void* bufB = nullptr;
        u32 lenA = 0;
        u32 lenB = 0;
        u8 copyA[0x20] = {};
        u8 copyB[0x20] = {};
        g_sec_query_142f4baf0(conn->tlsCtx, 0, &bufA, 0x20u, &bufB, &lenA, &bufA, &lenB);
        if (lenA > 0) w92_memmove_1404ffe30(copyA, bufA, lenA);
        if (lenB > 0) w92_memmove_1404ffe30(copyB, bufB, lenB);
        g_ws_setsockopt_1425d1f78(sock, 0xFFFF, 0x700B, conn->meta->sockOptBuf, 8);
    } else {
        g_ws_closesocket_1425d1fc8(sock);
    }
    dx12_desc_unlock_1404e1360(conn->lock);
}

// 0x1411E4F90 (236B) - CoreTranslateSpecialKey
i32 CoreTranslateSpecialKey(u32 key, u32* outVk) {
    switch (key) {
        case '\\': *outVk = 0x5C; return 1;
        case ' ':  *outVk = 0x20; return 1;
        case 0x100: *outVk = 0x1B; return 1;
        case 0x101: *outVk = 0x0D; return 1;
        case 0x102: *outVk = 0x08; return 1;
        case 0x103: *outVk = 0x09; return 1;
        case 0x104: *outVk = 0x25; return 1;
        case 0x105: *outVk = 0x26; return 1;
        case 0x106: *outVk = 0x27; return 1;
        case 0x107: *outVk = 0x28; return 1;
        case 0x108: *outVk = 0x2D; return 1;
        case 0x109: *outVk = 0x2E; return 1;
        default: return 0;
    }
}

} // namespace wow
