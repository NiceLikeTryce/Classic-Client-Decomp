#include "wow/player.h"

#include <cstdint>

extern "C" {
extern const char* sub_1404FF180(const char* text, int32_t ch); // 0x1404ff180
extern uint32_t sub_140527D28(const char* str, const char* end, uint32_t radix); // 0x140527d28
extern uint16_t (*g_iatHtons_1425D1350)(uint16_t port); // 0x1425d1350
extern uint32_t (*g_iatInetAddr_1425D1410)(const char* ip); // 0x1425d1410
}

// 0x1411dc470 (233B) - player_net_parse_ipv4_endpoint
extern "C" void sub_1411DC470(const char* text, uint16_t defaultPort, uint8_t* outAddr) {
    char hostBuf[32];
    const char* hostPtr = text;
    uint16_t port = defaultPort;

    const char* colon = sub_1404FF180(text, ':');
    if (colon != nullptr) {
        size_t len = static_cast<size_t>(colon - text);
        if (len + 1 > sizeof(hostBuf)) {
            len = sizeof(hostBuf) - 1;
        }
        size_t i = 0;
        for (; i < len && text[i] != '\0'; ++i) {
            hostBuf[i] = text[i];
        }
        hostBuf[i] = '\0';
        hostPtr = hostBuf;

        const char* portStr = colon + 1;
        uint32_t radix = 10u;
        if (portStr != nullptr && portStr[0] == '0' && ((portStr[1] - 'X') & 0xdf) == 0) {
            radix = 16u;
        }
        port = static_cast<uint16_t>(sub_140527D28(portStr, nullptr, radix));
    }

    *reinterpret_cast<uint16_t*>(outAddr) = 2u;
    *reinterpret_cast<uint16_t*>(outAddr + 2) = g_iatHtons_1425D1350(port);
    *reinterpret_cast<uint32_t*>(outAddr + 4) = g_iatInetAddr_1425D1410(hostPtr);
    *reinterpret_cast<uint64_t*>(outAddr + 8) = 0u;
}
