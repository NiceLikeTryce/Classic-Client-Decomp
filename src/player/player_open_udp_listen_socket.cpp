// 0x1411d7cd0 (267B) - player_open_udp_listen_socket  [real=0x1411d7cd0]
// Matches 0x1411d7cd0: creates a non-blocking IPv4 TCP socket, binds to the requested port, starts listening, and logs errors.

#include "wow/player.h"

#include <cstdint>

namespace {

struct PlayerSockAddrIn {
    uint16_t family;
    uint16_t port;
    uint8_t zero[12];
};
static_assert(sizeof(PlayerSockAddrIn) == 0x10, "PlayerSockAddrIn size");

} // namespace

extern "C" void sub_1411DB5C0(const char* fmt, const char* name);

extern "C" uintptr_t (*g_player_ws_socket_fn)(int32_t af, int32_t type, int32_t proto);
extern "C" int32_t (*g_player_ws_ioctlsocket_fn)(uintptr_t s, uint32_t cmd, uint32_t* arg);
extern "C" uint16_t (*g_player_ws_htons_fn)(uint16_t port);
extern "C" int32_t (*g_player_ws_bind_fn)(uintptr_t s, const PlayerSockAddrIn* addr, int32_t addrLen);
extern "C" int32_t (*g_player_ws_listen_fn)(uintptr_t s, int32_t backlog);
extern "C" void (*g_player_ws_closesocket_fn)(uintptr_t s);
extern "C" const char* g_player_ws_err_socket;
extern "C" const char* g_player_ws_err_bind;
extern "C" const char* g_player_ws_err_listen;

extern "C" uintptr_t player_open_udp_listen_socket(uint16_t port) {
    uintptr_t sock = g_player_ws_socket_fn(2, 1, 0);
    if (sock == ~uintptr_t(0)) {
        sub_1411DB5C0("%s 2", g_player_ws_err_socket);
        return sock;
    }

    uint32_t nonBlocking = 1u;
    g_player_ws_ioctlsocket_fn(sock, 0x8004667Eu, &nonBlocking);

    PlayerSockAddrIn addr{};
    addr.family = 2u;
    addr.port = g_player_ws_htons_fn(port);
    if (g_player_ws_bind_fn(sock, &addr, 0x10) != 0) {
        sub_1411DB5C0("%s 1", g_player_ws_err_bind);
        g_player_ws_closesocket_fn(sock);
        return ~uintptr_t(0);
    }

    if (g_player_ws_listen_fn(sock, 0xFA) != 0) {
        sub_1411DB5C0("%s 2", g_player_ws_err_listen);
        g_player_ws_closesocket_fn(sock);
        return ~uintptr_t(0);
    }

    return sock;
}
