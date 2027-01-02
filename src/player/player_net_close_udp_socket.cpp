#include "wow/player.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern uint16_t (*g_iatHtons_1425D1350)(uint16_t port); // 0x1425d1350
extern void (*g_iatCloseSocket_1425D13C8)(uint64_t sock); // 0x1425d13c8
}

namespace {

using UdpNotifyFn = void (*)(uint32_t, const void*, uint32_t, void*, uint32_t, uint32_t, uint32_t*);

struct UdpSockAddr {
    uint16_t family;
    uint16_t port;
    uint32_t addr;
    uint8_t pad08[0x38];
};

struct UdpSocketObj {
    uint64_t pad00;
    uint64_t sock;        // 0x08
    uint8_t pad10[0x10];
    void* userCtx;        // 0x20
    uint8_t pad28[0x10];
    uint32_t addr;        // 0x38
    uint16_t port;        // 0x3C
    uint16_t pad3E;
    UdpNotifyFn notifyCb; // 0x40
};

} // namespace

// 0x1411d8810 (175B) - player_net_close_udp_socket
extern "C" void sub_1411D8810(UdpSocketObj* self) {
    UdpSockAddr addr = {};
    addr.family = 2u;
    addr.port = g_iatHtons_1425D1350(self->port);
    addr.addr = self->addr;

    if (self->notifyCb != nullptr) {
        uint32_t outStatus = 0u;
        self->notifyCb(0u, &addr, 3u, self->userCtx, 0u, 0u, &outStatus);
    }
    if (self->sock != ~0ULL) {
        g_iatCloseSocket_1425D13C8(self->sock);
        self->sock = ~0ULL;
    }
}
