#include "wow/player.h"

#include <cstdint>

extern "C" {
uint8_t* sub_140228380(void* packet); // 0x140228380
void sub_1416D3400(const void* guid); // 0x1416D3400
void* sub_14185F810(const void* guid); // 0x14185F810
void sub_141202B90(void* strBuf); // 0x141202B90
void sub_141203AC0(void* strBuf); // 0x141203AC0
void sub_140B92350(void* dst, const void* src); // 0x140B92350
void sub_140B8FD40(void* dst); // 0x140B8FD40
void sub_141251550(const void* guid, const void* nameA, const void* nameB, void* obj, uint8_t flag); // 0x141251550
}

// 0x14123AD98 (263B) - player_handle_named_guid_packet
void player_handle_named_guid_packet(uint8_t* packet) {
    uint8_t* payload = sub_140228380(packet + 0x20);
    const uint8_t* guid = payload + 8;
    uint8_t flag = sub_140228380(packet + 0x20)[0];
    if (flag == 0) {
        return;
    }

    sub_1416D3400(guid);
    void* obj = sub_14185F810(guid);

    uint8_t bufA[0x4D0];
    uint8_t bufB[0x4D0];
    sub_141202B90(bufA);
    sub_141202B90(bufB);

    if (obj != nullptr) {
        sub_140B92350(bufA, obj);
    } else {
        sub_140B8FD40(bufA);
    }

    const uint8_t* pktText = sub_140228380(packet + 0x20) + 0x18;
    sub_140B92350(bufB, pktText);
    sub_141251550(guid, bufA, bufB, obj, 1u);

    sub_141203AC0(bufB);
    sub_141203AC0(bufA);
}
