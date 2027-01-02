#include "wow/core.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct SockSendNode {
    u8 pad00[0x10];
    u8 linkNode[0x28];  // +0x10
    i32 flags38;        // +0x38
    u8 pad3C[0x0C];
    i32 remainingLen;   // +0x48
    u8 pad4C[0x04];
    u8* dataPtr;        // +0x50
};

struct CoreSocketVtbl {
    void* pad00[7];
    void (*OnSendComplete)(void* self, void* linkNode);  // +0x38
    void (*OnRecvData)(void* self, u32 zero, u32 count); // +0x40
    void (*OnDisconnect)(void* self);                    // +0x48
};

struct CoreSocket {
    CoreSocketVtbl* vtbl; // +0x00
    u64 handle;           // +0x08
    u8 pad10[0x70];
    u8 sendLock[0x48];    // +0x80
    SockSendNode* head;   // +0xC8
    u32 recvOffset;       // +0xD0
    u8 recvBuf[0x5B4];    // +0xD4
};

extern const char g_sock_err_fmt_1427bd690[];
extern const char* g_sock_err_send_142ba7478;
using SockRecvFn = i32 (*)(u64, u8*, i32, i32);
using SockSendFn = i32 (*)(u64, const u8*, i32, i32);
using SockGetLastErrFn = i32 (*)();
extern SockRecvFn g_win_recv_1425d1f38;
extern SockSendFn g_win_send_1425d1f28;
extern SockGetLastErrFn g_win_wsa_get_last_err_1425d1fd8;

extern "C" void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern "C" void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern "C" void sock_log_err_1411dc1c0(const char* fmt, const char* msg); // 0x1411DC1C0

// 0x1411D8760 (127B) - CoreSocketRecvStep
void CoreSocketRecvStep(CoreSocket* sock) {
    const u32 avail = (sock->recvOffset < 0x5B4u) ? (0x5B4u - sock->recvOffset) : 0x5B4u;
    const i32 got = g_win_recv_1425d1f38(sock->handle, sock->recvBuf + sock->recvOffset, static_cast<i32>(avail), 0);
    if (got == -1) {
        if (g_win_wsa_get_last_err_1425d1fd8() != 0x2733) {
            sock->vtbl->OnDisconnect(sock);
        }
        return;
    }
    if (got == 0) {
        sock->vtbl->OnDisconnect(sock);
    } else {
        sock->vtbl->OnRecvData(sock, 0, static_cast<u32>(got));
    }
}

// 0x1411D87E0 (237B) - CoreSocketFlushSendQueue
void CoreSocketFlushSendQueue(CoreSocket* sock) {
    dx12_desc_lock_1404e1320(sock->sendLock);
    if (sock->handle != ~0ULL) {
        while (true) {
            SockSendNode* node = sock->head;
            if (!node || (reinterpret_cast<u64>(node) & 1ULL) != 0) {
                break;
            }
            node->flags38 = 1;
            const i32 sent = g_win_send_1425d1f28(sock->handle, node->dataPtr, node->remainingLen, 0);
            if (sent == -1) {
                const i32 err = g_win_wsa_get_last_err_1425d1fd8();
                if (err == 0x2733) {
                    break;
                }
                if (err != 0x2745 && err != 0x2746) {
                    sock_log_err_1411dc1c0(g_sock_err_fmt_1427bd690, g_sock_err_send_142ba7478);
                }
                sock->vtbl->OnDisconnect(sock);
                break;
            }
            if (sent >= node->remainingLen) {
                sock->vtbl->OnSendComplete(sock, node->linkNode);
                continue;
            }
            const i32 rem = node->remainingLen - sent;
            w92_memmove_1404ffe30(node->dataPtr, node->dataPtr + sent, static_cast<std::size_t>(rem));
            node->remainingLen = rem;
            break;
        }
    }
    dx12_desc_unlock_1404e1360(sock->sendLock);
}

} // namespace wow
