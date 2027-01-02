#include "wow/combat.h"

#include <cstddef>
#include <cstdint>

extern "C" void* sub_1414BB640();
extern "C" const void* sub_140A52C30(void* outBuf, uint32_t code);

namespace {

using EventCallbackFn = void (*)(uint64_t eventHash, const void* payload);
using EventGuidCallbackFn = void (*)(uint64_t eventHash, const void* guid, const void* extra);

struct EventGuid128 {
    uint64_t lo;
    uint64_t hi;
};

template <typename PtrT>
static inline PtrT slotPtr(void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<uint8_t*>(base) + byteOff);
}

template <typename PtrT>
static inline PtrT slotPtr(const void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<const uint8_t*>(base) + byteOff);
}

} // namespace


// 0x141046EA0 (64B) - combat_dispatch_event_141046EA0
extern "C" void combat_dispatch_event_141046EA0(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x20);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x526C8F17D219B9ABull, payload);
    }
}

// 0x141046F10 (67B) - combat_dispatch_event_141046F10
extern "C" void combat_dispatch_event_141046F10(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x3D90);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xC9B67C4D65DBE4FDull, payload);
    }
}

// 0x141046FC0 (44B) - combat_dispatch_event_141046FC0
extern "C" void combat_dispatch_event_141046FC0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x3DA0);
    if (cb != nullptr) cb(0x3BB9DE28FD023F3Eull, &payload);
}

// 0x141047040 (44B) - combat_dispatch_event_141047040
extern "C" void combat_dispatch_event_141047040(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x8F28);
    if (cb != nullptr) cb(0xBB40002B740B6A9Dull, &payload);
}

// 0x141047070 (67B) - combat_dispatch_event_141047070
extern "C" void combat_dispatch_event_141047070(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x8F30);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x10DECDA9A49CB1F5ull, payload);
    }
}

// 0x1410472E0 (41B) - combat_dispatch_event_1410472E0
extern "C" void combat_dispatch_event_1410472E0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x38);
    if (cb != nullptr) cb(0xBFE0A6E63290E66ull, &payload);
}

// 0x141047310 (41B) - combat_dispatch_event_141047310
extern "C" void combat_dispatch_event_141047310(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x40);
    if (cb != nullptr) cb(0xDF83284A6A117791ull, &payload);
}

// 0x141047340 (41B) - combat_dispatch_event_141047340
extern "C" void combat_dispatch_event_141047340(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x48);
    if (cb != nullptr) cb(0xF39C3C6C1FF9EC01ull, &payload);
}

// 0x141047370 (41B) - combat_dispatch_event_141047370
extern "C" void combat_dispatch_event_141047370(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x50);
    if (cb != nullptr) cb(0x2EC7D7BC7726ED1Bull, &payload);
}

// 0x1410473A0 (64B) - combat_dispatch_event_1410473A0
extern "C" void combat_dispatch_event_1410473A0(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x58);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x2EFE45325C965188ull, payload);
    }
}

// 0x1410473E0 (44B) - combat_dispatch_event_1410473E0
extern "C" void combat_dispatch_event_1410473E0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x7018);
    if (cb != nullptr) cb(0xA9E37F30999C201Bull, &payload);
}

// 0x141048CD0 (67B) - combat_dispatch_event_141048CD0
extern "C" void combat_dispatch_event_141048CD0(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0xB20);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x72EFF1509138058Dull, payload);
    }
}

// 0x141048D20 (44B) - combat_dispatch_event_141048D20
extern "C" void combat_dispatch_event_141048D20(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0xB28);
    if (cb != nullptr) cb(0xE9AF2A4512766DCAull, &payload);
}

// 0x141048D80 (44B) - combat_dispatch_event_141048D80
extern "C" void combat_dispatch_event_141048D80(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x7F00);
    if (cb != nullptr) cb(0x9FE21C4034789444ull, &payload);
}

// 0x141049390 (44B) - combat_dispatch_event_141049390
extern "C" void combat_dispatch_event_141049390(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x7060);
    if (cb != nullptr) cb(0xCD6A7EDE45F2A30Full, &payload);
}

// 0x14104AA90 (67B) - combat_dispatch_event_14104AA90
extern "C" void combat_dispatch_event_14104AA90(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0xF80);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x632F89FA2273F87Full, payload);
    }
}

// 0x141051350 (44B) - combat_dispatch_event_141051350
extern "C" void combat_dispatch_event_141051350(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x15168);
    if (cb != nullptr) cb(0x81A720CBC589B2A8ull, &payload);
}

// 0x141051380 (44B) - combat_dispatch_event_141051380
extern "C" void combat_dispatch_event_141051380(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x15188);
    if (cb != nullptr) cb(0xA3D5A34FA3D75CF3ull, &payload);
}

// 0x141051480 (44B) - combat_dispatch_event_141051480
extern "C" void combat_dispatch_event_141051480(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0xF78);
    if (cb != nullptr) cb(0xFB15BC2CE9503E9Aull, &payload);
}

// 0x1410514B0 (44B) - combat_dispatch_event_1410514B0
extern "C" void combat_dispatch_event_1410514B0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x5728);
    if (cb != nullptr) cb(0xBFB1F71CBDE32A65ull, &payload);
}

// 0x1410514E0 (67B) - combat_dispatch_event_1410514E0
extern "C" void combat_dispatch_event_1410514E0(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x7158);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xCD5272DE527EA6DAull, payload);
    }
}

// 0x141051570 (44B) - combat_dispatch_event_141051570
extern "C" void combat_dispatch_event_141051570(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0xF88);
    if (cb != nullptr) cb(0x8167AB780E791582ull, &payload);
}

// 0x1410515A0 (44B) - combat_dispatch_event_1410515A0
extern "C" void combat_dispatch_event_1410515A0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0xF90);
    if (cb != nullptr) cb(0x40C8670712F30479ull, &payload);
}

// 0x141052D70 (44B) - combat_dispatch_event_141052D70
extern "C" void combat_dispatch_event_141052D70(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x3640);
    if (cb != nullptr) cb(0x394D0726BECBAD87ull, &payload);
}

// 0x141053020 (44B) - combat_dispatch_event_141053020
extern "C" void combat_dispatch_event_141053020(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x3660);
    if (cb != nullptr) cb(0xEE9AB9B672897173ull, &payload);
}

// 0x141053A70 (44B) - combat_dispatch_event_141053A70
extern "C" void combat_dispatch_event_141053A70(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x9E0);
    if (cb != nullptr) cb(0x3D36D395987863D5ull, &payload);
}

// 0x141053AA0 (67B) - combat_dispatch_event_141053AA0
extern "C" void combat_dispatch_event_141053AA0(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x9E8);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x5E60309F1ECCA261ull, payload);
    }
}

// 0x141053AF0 (67B) - combat_dispatch_event_141053AF0
extern "C" void combat_dispatch_event_141053AF0(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x9F0);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xE6E658C0DAEFF87ull, payload);
    }
}

// 0x141053B40 (44B) - combat_dispatch_event_141053B40
extern "C" void combat_dispatch_event_141053B40(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x9F8);
    if (cb != nullptr) cb(0x28724BC26E6929B2ull, &payload);
}

// 0x141053B70 (67B) - combat_dispatch_event_141053B70
extern "C" void combat_dispatch_event_141053B70(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x4120);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xEB8490447E0C4F04ull, payload);
    }
}

// 0x141054980 (44B) - combat_dispatch_event_141054980
extern "C" void combat_dispatch_event_141054980(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x3A20);
    if (cb != nullptr) cb(0xB69A81ECB24C5BF4ull, &payload);
}

// 0x1410549B0 (44B) - combat_dispatch_event_1410549B0
extern "C" void combat_dispatch_event_1410549B0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x3A28);
    if (cb != nullptr) cb(0x5386661643ABF0B5ull, &payload);
}

// 0x1410549E0 (44B) - combat_dispatch_event_1410549E0
extern "C" void combat_dispatch_event_1410549E0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x7168);
    if (cb != nullptr) cb(0xDA5F3355A6E6A0C3ull, &payload);
}

// 0x141054A10 (44B) - combat_dispatch_event_141054A10
extern "C" void combat_dispatch_event_141054A10(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x7198);
    if (cb != nullptr) cb(0xA6D87FA88DFC3636ull, &payload);
}

// 0x141054A40 (67B) - combat_dispatch_event_141054A40
extern "C" void combat_dispatch_event_141054A40(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x7270);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x69E51F7A6E5DEAE8ull, payload);
    }
}

// 0x141054A90 (44B) - combat_dispatch_event_141054A90
extern "C" void combat_dispatch_event_141054A90(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x7EE8);
    if (cb != nullptr) cb(0xAF09CC62BB3F0346ull, &payload);
}

// 0x141055DA0 (44B) - combat_dispatch_event_141055DA0
extern "C" void combat_dispatch_event_141055DA0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x3F68);
    if (cb != nullptr) cb(0xCB0376B040FBEB7Full, &payload);
}

// 0x141055DD0 (44B) - combat_dispatch_event_141055DD0
extern "C" void combat_dispatch_event_141055DD0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x40D8);
    if (cb != nullptr) cb(0x4A423F49243278FDull, &payload);
}

// 0x141055F10 (44B) - combat_dispatch_event_141055F10
extern "C" void combat_dispatch_event_141055F10(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x57B0);
    if (cb != nullptr) cb(0xA05AD1E29FE9E76ull, &payload);
}

// 0x141055F40 (44B) - combat_dispatch_event_141055F40
extern "C" void combat_dispatch_event_141055F40(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x57B8);
    if (cb != nullptr) cb(0xE85F5B0E9323B78Bull, &payload);
}

// 0x141055F70 (44B) - combat_dispatch_event_141055F70
extern "C" void combat_dispatch_event_141055F70(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x57C0);
    if (cb != nullptr) cb(0xB2F4BE7B3C9B93C9ull, &payload);
}

// 0x141055FA0 (44B) - combat_dispatch_event_141055FA0
extern "C" void combat_dispatch_event_141055FA0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x8EF8);
    if (cb != nullptr) cb(0x383AE71852306EC0ull, &payload);
}

// 0x141055FD0 (44B) - combat_dispatch_event_141055FD0
extern "C" void combat_dispatch_event_141055FD0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x15198);
    if (cb != nullptr) cb(0x65D462C151231E2Bull, &payload);
}

// 0x1410560A0 (44B) - combat_dispatch_event_1410560A0
extern "C" void combat_dispatch_event_1410560A0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x4130);
    if (cb != nullptr) cb(0x1920240194AAEACFull, &payload);
}

// 0x141056130 (44B) - combat_dispatch_event_141056130
extern "C" void combat_dispatch_event_141056130(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x4140);
    if (cb != nullptr) cb(0x43F2F803298CF27Aull, &payload);
}

// 0x141056160 (44B) - combat_dispatch_event_141056160
extern "C" void combat_dispatch_event_141056160(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0xBB88);
    if (cb != nullptr) cb(0x5ABA873822051AA5ull, &payload);
}

// 0x141056A10 (44B) - combat_dispatch_event_141056A10
extern "C" void combat_dispatch_event_141056A10(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x6D08);
    if (cb != nullptr) cb(0x5BF4A0BF2F28E59ull, &payload);
}

// 0x141056A40 (44B) - combat_dispatch_event_141056A40
extern "C" void combat_dispatch_event_141056A40(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x15868);
    if (cb != nullptr) cb(0xC376631D036BEA5Dull, &payload);
}

// 0x141056CE0 (44B) - combat_dispatch_event_141056CE0
extern "C" void combat_dispatch_event_141056CE0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x8EB8);
    if (cb != nullptr) cb(0x443E8A4A24C1B684ull, &payload);
}

// 0x141057D40 (44B) - combat_dispatch_event_141057D40
extern "C" void combat_dispatch_event_141057D40(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x40D0);
    if (cb != nullptr) cb(0x26DA072E15DF64E2ull, &payload);
}

// 0x141057D70 (44B) - combat_dispatch_event_141057D70
extern "C" void combat_dispatch_event_141057D70(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x4250);
    if (cb != nullptr) cb(0x3E049609D2416486ull, &payload);
}

// 0x141058090 (44B) - combat_dispatch_event_141058090
extern "C" void combat_dispatch_event_141058090(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x42E8);
    if (cb != nullptr) cb(0xD7C59978EE36442Eull, &payload);
}

// 0x1410580C0 (44B) - combat_dispatch_event_1410580C0
extern "C" void combat_dispatch_event_1410580C0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x6D90);
    if (cb != nullptr) cb(0x419B8C0C181AB2B6ull, &payload);
}

// 0x1410581B0 (44B) - combat_dispatch_event_1410581B0
extern "C" void combat_dispatch_event_1410581B0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0xAC60);
    if (cb != nullptr) cb(0x434088F0620EE630ull, &payload);
}

// 0x141058CF0 (44B) - combat_dispatch_event_141058CF0
extern "C" void combat_dispatch_event_141058CF0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x9160);
    if (cb != nullptr) cb(0x42D7F5013300FF69ull, &payload);
}

// 0x141058D50 (44B) - combat_dispatch_event_141058D50
extern "C" void combat_dispatch_event_141058D50(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x9170);
    if (cb != nullptr) cb(0x6E50473BA24C39CDull, &payload);
}

// 0x141058FC0 (44B) - combat_dispatch_event_141058FC0
extern "C" void combat_dispatch_event_141058FC0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x5828);
    if (cb != nullptr) cb(0x860959168F4FD672ull, &payload);
}

// 0x141059520 (44B) - combat_dispatch_event_141059520
extern "C" void combat_dispatch_event_141059520(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x58A0);
    if (cb != nullptr) cb(0x2464230E6707715ull, &payload);
}

// 0x14105B9B0 (44B) - combat_dispatch_event_14105B9B0
extern "C" void combat_dispatch_event_14105B9B0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x6A28);
    if (cb != nullptr) cb(0x8ED01CC0EF06586Eull, &payload);
}

// 0x14105B9E0 (44B) - combat_dispatch_event_14105B9E0
extern "C" void combat_dispatch_event_14105B9E0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x6A30);
    if (cb != nullptr) cb(0xA7173D9EA69EA718ull, &payload);
}

// 0x14105BE30 (44B) - combat_dispatch_event_14105BE30
extern "C" void combat_dispatch_event_14105BE30(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x151D8);
    if (cb != nullptr) cb(0xE48657FBB055DCA0ull, &payload);
}

// 0x14105BE80 (44B) - combat_dispatch_event_14105BE80
extern "C" void combat_dispatch_event_14105BE80(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x6A50);
    if (cb != nullptr) cb(0x1B662BDA10D6A9DAull, &payload);
}

// 0x14105BFC0 (44B) - combat_dispatch_event_14105BFC0
extern "C" void combat_dispatch_event_14105BFC0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x15898);
    if (cb != nullptr) cb(0xB8030704654E7AF3ull, &payload);
}

// 0x14105C070 (44B) - combat_dispatch_event_14105C070
extern "C" void combat_dispatch_event_14105C070(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x6A68);
    if (cb != nullptr) cb(0x905BAF91B6A731F6ull, &payload);
}

// 0x14105C0A0 (67B) - combat_dispatch_event_14105C0A0
extern "C" void combat_dispatch_event_14105C0A0(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x6A78);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x52AD6F3D5037C4D5ull, payload);
    }
}

// 0x14105C0F0 (44B) - combat_dispatch_event_14105C0F0
extern "C" void combat_dispatch_event_14105C0F0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x6A80);
    if (cb != nullptr) cb(0x64C7F56F74391610ull, &payload);
}

// 0x14105C120 (44B) - combat_dispatch_event_14105C120
extern "C" void combat_dispatch_event_14105C120(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x6A88);
    if (cb != nullptr) cb(0x35C74431EAFBA041ull, &payload);
}

// 0x14105CE20 (44B) - combat_dispatch_event_14105CE20
extern "C" void combat_dispatch_event_14105CE20(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x15180);
    if (cb != nullptr) cb(0x5B43E7528CFCF0E9ull, &payload);
}

// 0x14105CE80 (44B) - combat_dispatch_event_14105CE80
extern "C" void combat_dispatch_event_14105CE80(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x151A8);
    if (cb != nullptr) cb(0x3A5EB87D485E08E6ull, &payload);
}

// 0x14105D1E0 (44B) - combat_dispatch_event_14105D1E0
extern "C" void combat_dispatch_event_14105D1E0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x4230);
    if (cb != nullptr) cb(0x1003DAC7DC28D6D5ull, &payload);
}

// 0x14105D2D0 (44B) - combat_dispatch_event_14105D2D0
extern "C" void combat_dispatch_event_14105D2D0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x4248);
    if (cb != nullptr) cb(0x679B1129984269C0ull, &payload);
}

// 0x14105E060 (44B) - combat_dispatch_event_14105E060
extern "C" void combat_dispatch_event_14105E060(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x918);
    if (cb != nullptr) cb(0x927E26C140118ECCull, &payload);
}

// 0x14105E090 (44B) - combat_dispatch_event_14105E090
extern "C" void combat_dispatch_event_14105E090(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x920);
    if (cb != nullptr) cb(0xCF880BD0BBA4A4A3ull, &payload);
}

// 0x14105E0C0 (44B) - combat_dispatch_event_14105E0C0
extern "C" void combat_dispatch_event_14105E0C0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x928);
    if (cb != nullptr) cb(0xF8501997C14CF754ull, &payload);
}

// 0x14105E1D0 (44B) - combat_dispatch_event_14105E1D0
extern "C" void combat_dispatch_event_14105E1D0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0xB40);
    if (cb != nullptr) cb(0x1F7F96F317779D6Dull, &payload);
}

// 0x14105FD40 (44B) - combat_dispatch_event_14105FD40
extern "C" void combat_dispatch_event_14105FD40(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x7B8);
    if (cb != nullptr) cb(0x22E47818DC369ABull, &payload);
}

// 0x14105FE50 (44B) - combat_dispatch_event_14105FE50
extern "C" void combat_dispatch_event_14105FE50(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x9188);
    if (cb != nullptr) cb(0x1986D7A257B52FE6ull, &payload);
}

// 0x141061D30 (67B) - combat_dispatch_event_141061D30
extern "C" void combat_dispatch_event_141061D30(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x97C0);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x20757A142A99E299ull, payload);
    }
}

// 0x141061D80 (67B) - combat_dispatch_event_141061D80
extern "C" void combat_dispatch_event_141061D80(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x97C8);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x531310EA19C9E8B9ull, payload);
    }
}

// 0x141062A20 (44B) - combat_dispatch_event_141062A20
extern "C" void combat_dispatch_event_141062A20(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0xAC78);
    if (cb != nullptr) cb(0x62FA794E5FA04AD0ull, &payload);
}

// 0x1410633D0 (44B) - combat_dispatch_event_1410633D0
extern "C" void combat_dispatch_event_1410633D0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0xB598);
    if (cb != nullptr) cb(0xD1D3A2F019B98E66ull, &payload);
}

// 0x141063400 (44B) - combat_dispatch_event_141063400
extern "C" void combat_dispatch_event_141063400(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0xBA20);
    if (cb != nullptr) cb(0x2E84E5FC128D92F2ull, &payload);
}

// 0x141063430 (44B) - combat_dispatch_event_141063430
extern "C" void combat_dispatch_event_141063430(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0xBA28);
    if (cb != nullptr) cb(0x3CE75C3EEAC9D995ull, &payload);
}

// 0x141064110 (44B) - combat_dispatch_event_141064110
extern "C" void combat_dispatch_event_141064110(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x151B8);
    if (cb != nullptr) cb(0x47C1D48536B754D4ull, &payload);
}

// 0x141064180 (44B) - combat_dispatch_event_141064180
extern "C" void combat_dispatch_event_141064180(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x15018);
    if (cb != nullptr) cb(0xC038547FFF6B1222ull, &payload);
}

// 0x141067580 (44B) - combat_dispatch_event_141067580
extern "C" void combat_dispatch_event_141067580(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x15170);
    if (cb != nullptr) cb(0xAF13EC0B98346A0ull, &payload);
}

// 0x141067A40 (44B) - combat_dispatch_event_141067A40
extern "C" void combat_dispatch_event_141067A40(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x156D8);
    if (cb != nullptr) cb(0xC24B5A5FA9905091ull, &payload);
}

// 0x141067AC0 (44B) - combat_dispatch_event_141067AC0
extern "C" void combat_dispatch_event_141067AC0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x156E8);
    if (cb != nullptr) cb(0xAE7B89F798CFE19Bull, &payload);
}

// 0x141067BD0 (44B) - combat_dispatch_event_141067BD0
extern "C" void combat_dispatch_event_141067BD0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x3C8);
    if (cb != nullptr) cb(0x1105D6ABF63FD94Eull, &payload);
}

// 0x141067C00 (44B) - combat_dispatch_event_141067C00
extern "C" void combat_dispatch_event_141067C00(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x3F88);
    if (cb != nullptr) cb(0xEE8E443FBAFDCB2Cull, &payload);
}

// 0x141067C30 (44B) - combat_dispatch_event_141067C30
extern "C" void combat_dispatch_event_141067C30(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x41E8);
    if (cb != nullptr) cb(0x2560F2E0B6E58F9Aull, &payload);
}

// 0x141067C60 (44B) - combat_dispatch_event_141067C60
extern "C" void combat_dispatch_event_141067C60(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x42F0);
    if (cb != nullptr) cb(0x222ED7EEC56F463Dull, &payload);
}

// 0x141067C90 (44B) - combat_dispatch_event_141067C90
extern "C" void combat_dispatch_event_141067C90(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x8F80);
    if (cb != nullptr) cb(0x5585E7167A532C7Dull, &payload);
}

// 0x141067CC0 (44B) - combat_dispatch_event_141067CC0
extern "C" void combat_dispatch_event_141067CC0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x8F88);
    if (cb != nullptr) cb(0xCE776DE659CC0983ull, &payload);
}

// 0x141067CF0 (44B) - combat_dispatch_event_141067CF0
extern "C" void combat_dispatch_event_141067CF0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x8F90);
    if (cb != nullptr) cb(0x4D8713E5E2F727A6ull, &payload);
}

// 0x141068370 (44B) - combat_dispatch_event_141068370
extern "C" void combat_dispatch_event_141068370(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x15710);
    if (cb != nullptr) cb(0xDED5DA72EC668FF9ull, &payload);
}

// 0x1410683A0 (67B) - combat_dispatch_event_1410683A0
extern "C" void combat_dispatch_event_1410683A0(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x15718);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xE179953A11848CA4ull, payload);
    }
}

// 0x1410683F0 (67B) - combat_dispatch_event_1410683F0
extern "C" void combat_dispatch_event_1410683F0(uint32_t code) {
    void* hub = sub_1414BB640();
    EventCallbackFn cb = *slotPtr<EventCallbackFn*>(hub, 0x15720);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xD5955B65A7A1A1DFull, payload);
    }
}

// 0x14106E730 (38B) - combat_dispatch_event_14106E730
extern "C" void combat_dispatch_event_14106E730(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xB30);
    if (cb != nullptr) cb(0x9798DE419E49CC38ull, &payload);
}

// 0x14106EBD0 (49B) - combat_dispatch_event_14106EBD0
extern "C" void combat_dispatch_event_14106EBD0(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xBD8);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x156590868588D96Cull, payload);
    }
}

// 0x14106F4E0 (49B) - combat_dispatch_event_14106F4E0
extern "C" void combat_dispatch_event_14106F4E0(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xD18);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xE4B28BC763ACCED6ull, payload);
    }
}

// 0x1410738B0 (38B) - combat_dispatch_event_1410738B0
extern "C" void combat_dispatch_event_1410738B0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xF68);
    if (cb != nullptr) cb(0x18C858B74806B5AEull, &payload);
}

// 0x141073920 (38B) - combat_dispatch_event_141073920
extern "C" void combat_dispatch_event_141073920(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xF78);
    if (cb != nullptr) cb(0xFB15BC2CE9503E9Aull, &payload);
}

// 0x141073990 (38B) - combat_dispatch_event_141073990
extern "C" void combat_dispatch_event_141073990(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xF88);
    if (cb != nullptr) cb(0x8167AB780E791582ull, &payload);
}

// 0x1410739C0 (38B) - combat_dispatch_event_1410739C0
extern "C" void combat_dispatch_event_1410739C0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xF90);
    if (cb != nullptr) cb(0x40C8670712F30479ull, &payload);
}

// 0x1410739F0 (38B) - combat_dispatch_event_1410739F0
extern "C" void combat_dispatch_event_1410739F0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xF98);
    if (cb != nullptr) cb(0x89D6E75A1682727Aull, &payload);
}

// 0x141073A20 (38B) - combat_dispatch_event_141073A20
extern "C" void combat_dispatch_event_141073A20(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xFA0);
    if (cb != nullptr) cb(0x971B502540B96C2ull, &payload);
}

// 0x141073A50 (49B) - combat_dispatch_event_141073A50
extern "C" void combat_dispatch_event_141073A50(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xFA8);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x282A183399FEC09Dull, payload);
    }
}

// 0x141073A90 (38B) - combat_dispatch_event_141073A90
extern "C" void combat_dispatch_event_141073A90(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xFB0);
    if (cb != nullptr) cb(0xC12592E22A0BFC1ull, &payload);
}

// 0x141074770 (38B) - combat_dispatch_event_141074770
extern "C" void combat_dispatch_event_141074770(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x3640);
    if (cb != nullptr) cb(0x394D0726BECBAD87ull, &payload);
}

// 0x141074A10 (38B) - combat_dispatch_event_141074A10
extern "C" void combat_dispatch_event_141074A10(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x3698);
    if (cb != nullptr) cb(0x5119DD7A3CFF329Cull, &payload);
}

// 0x141074AF0 (38B) - combat_dispatch_event_141074AF0
extern "C" void combat_dispatch_event_141074AF0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x3A18);
    if (cb != nullptr) cb(0xB7335CFF00D13A67ull, &payload);
}

// 0x141074B80 (49B) - combat_dispatch_event_141074B80
extern "C" void combat_dispatch_event_141074B80(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x3D90);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xC9B67C4D65DBE4FDull, payload);
    }
}

// 0x141074C00 (38B) - combat_dispatch_event_141074C00
extern "C" void combat_dispatch_event_141074C00(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x3DA0);
    if (cb != nullptr) cb(0x3BB9DE28FD023F3Eull, &payload);
}

// 0x141074CC0 (38B) - combat_dispatch_event_141074CC0
extern "C" void combat_dispatch_event_141074CC0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x3DB8);
    if (cb != nullptr) cb(0xF27AA4ABB6AFC3C0ull, &payload);
}

// 0x141074CF0 (38B) - combat_dispatch_event_141074CF0
extern "C" void combat_dispatch_event_141074CF0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x3DC0);
    if (cb != nullptr) cb(0x70D427C31DF43D21ull, &payload);
}

// 0x141074D60 (38B) - combat_dispatch_event_141074D60
extern "C" void combat_dispatch_event_141074D60(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x3DD0);
    if (cb != nullptr) cb(0xE632CDF69254006Bull, &payload);
}

// 0x141074E40 (38B) - combat_dispatch_event_141074E40
extern "C" void combat_dispatch_event_141074E40(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x3DF0);
    if (cb != nullptr) cb(0x97AB494E23318C45ull, &payload);
}

// 0x141074F40 (38B) - combat_dispatch_event_141074F40
extern "C" void combat_dispatch_event_141074F40(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x3E10);
    if (cb != nullptr) cb(0x7CB33DA6DE881B34ull, &payload);
}

// 0x141075320 (38B) - combat_dispatch_event_141075320
extern "C" void combat_dispatch_event_141075320(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x3F88);
    if (cb != nullptr) cb(0xEE8E443FBAFDCB2Cull, &payload);
}

// 0x141075350 (38B) - combat_dispatch_event_141075350
extern "C" void combat_dispatch_event_141075350(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x3F90);
    if (cb != nullptr) cb(0x9C10C357AC9F4D8Dull, &payload);
}

// 0x141075C30 (38B) - combat_dispatch_event_141075C30
extern "C" void combat_dispatch_event_141075C30(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x41E8);
    if (cb != nullptr) cb(0x2560F2E0B6E58F9Aull, &payload);
}

// 0x141075C60 (38B) - combat_dispatch_event_141075C60
extern "C" void combat_dispatch_event_141075C60(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x41F0);
    if (cb != nullptr) cb(0xF0FDE4F2DF789EFCull, &payload);
}

// 0x141075CD0 (38B) - combat_dispatch_event_141075CD0
extern "C" void combat_dispatch_event_141075CD0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x4200);
    if (cb != nullptr) cb(0xD8116B11BECF6854ull, &payload);
}

// 0x141075D60 (38B) - combat_dispatch_event_141075D60
extern "C" void combat_dispatch_event_141075D60(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x4210);
    if (cb != nullptr) cb(0x6FC83D6B3D01A030ull, &payload);
}

// 0x141075EF0 (38B) - combat_dispatch_event_141075EF0
extern "C" void combat_dispatch_event_141075EF0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x4248);
    if (cb != nullptr) cb(0x679B1129984269C0ull, &payload);
}

// 0x1410760E0 (38B) - combat_dispatch_event_1410760E0
extern "C" void combat_dispatch_event_1410760E0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x4278);
    if (cb != nullptr) cb(0x521E47C6E6793D60ull, &payload);
}

// 0x141076110 (38B) - combat_dispatch_event_141076110
extern "C" void combat_dispatch_event_141076110(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x4280);
    if (cb != nullptr) cb(0xF44BDF4D03F75838ull, &payload);
}

// 0x1410761F0 (49B) - combat_dispatch_event_1410761F0
extern "C" void combat_dispatch_event_1410761F0(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x42A0);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x73E7129DAE4B5532ull, payload);
    }
}

// 0x1410763F0 (38B) - combat_dispatch_event_1410763F0
extern "C" void combat_dispatch_event_1410763F0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x42F0);
    if (cb != nullptr) cb(0x222ED7EEC56F463Dull, &payload);
}

// 0x141077180 (38B) - combat_dispatch_event_141077180
extern "C" void combat_dispatch_event_141077180(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x58E8);
    if (cb != nullptr) cb(0x34780AC403B987E2ull, &payload);
}

// 0x141078810 (38B) - combat_dispatch_event_141078810
extern "C" void combat_dispatch_event_141078810(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x6D70);
    if (cb != nullptr) cb(0xC1058980402E2F03ull, &payload);
}

// 0x141078840 (38B) - combat_dispatch_event_141078840
extern "C" void combat_dispatch_event_141078840(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x6D78);
    if (cb != nullptr) cb(0xF5BEE7FBEDB71A71ull, &payload);
}

// 0x141078870 (38B) - combat_dispatch_event_141078870
extern "C" void combat_dispatch_event_141078870(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x6D80);
    if (cb != nullptr) cb(0x76D844720D281E9Aull, &payload);
}

// 0x1410788E0 (38B) - combat_dispatch_event_1410788E0
extern "C" void combat_dispatch_event_1410788E0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x6D90);
    if (cb != nullptr) cb(0x419B8C0C181AB2B6ull, &payload);
}

// 0x141078910 (38B) - combat_dispatch_event_141078910
extern "C" void combat_dispatch_event_141078910(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x6D98);
    if (cb != nullptr) cb(0xBD8AB034313E31E8ull, &payload);
}

// 0x14107B640 (38B) - combat_dispatch_event_14107B640
extern "C" void combat_dispatch_event_14107B640(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x6FF8);
    if (cb != nullptr) cb(0x9C4D93318063999Bull, &payload);
}

// 0x14107B670 (38B) - combat_dispatch_event_14107B670
extern "C" void combat_dispatch_event_14107B670(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7000);
    if (cb != nullptr) cb(0xD65523C2D358423Bull, &payload);
}

// 0x14107B6A0 (38B) - combat_dispatch_event_14107B6A0
extern "C" void combat_dispatch_event_14107B6A0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7008);
    if (cb != nullptr) cb(0xD712F720C984DF95ull, &payload);
}

// 0x14107B6D0 (38B) - combat_dispatch_event_14107B6D0
extern "C" void combat_dispatch_event_14107B6D0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7010);
    if (cb != nullptr) cb(0x9FFF6B53F693B08Bull, &payload);
}

// 0x14107B700 (38B) - combat_dispatch_event_14107B700
extern "C" void combat_dispatch_event_14107B700(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7018);
    if (cb != nullptr) cb(0xA9E37F30999C201Bull, &payload);
}

// 0x14107B730 (38B) - combat_dispatch_event_14107B730
extern "C" void combat_dispatch_event_14107B730(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7020);
    if (cb != nullptr) cb(0xAE0EB1A02CFEB3DDull, &payload);
}

// 0x14107B760 (38B) - combat_dispatch_event_14107B760
extern "C" void combat_dispatch_event_14107B760(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7028);
    if (cb != nullptr) cb(0x6F36121938A695E6ull, &payload);
}

// 0x14107B7D0 (38B) - combat_dispatch_event_14107B7D0
extern "C" void combat_dispatch_event_14107B7D0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7038);
    if (cb != nullptr) cb(0xB161C4BD974E3ED5ull, &payload);
}

// 0x14107BA30 (38B) - combat_dispatch_event_14107BA30
extern "C" void combat_dispatch_event_14107BA30(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7088);
    if (cb != nullptr) cb(0x67CD774A6E64B117ull, &payload);
}

// 0x14107BA60 (38B) - combat_dispatch_event_14107BA60
extern "C" void combat_dispatch_event_14107BA60(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7090);
    if (cb != nullptr) cb(0xED734E1B661728FEull, &payload);
}

// 0x14107BA90 (38B) - combat_dispatch_event_14107BA90
extern "C" void combat_dispatch_event_14107BA90(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7098);
    if (cb != nullptr) cb(0x74A75CB2F15FC35Dull, &payload);
}

// 0x14107BAC0 (49B) - combat_dispatch_event_14107BAC0
extern "C" void combat_dispatch_event_14107BAC0(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x70A0);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xCD887C1225F59806ull, payload);
    }
}

// 0x14107BB00 (49B) - combat_dispatch_event_14107BB00
extern "C" void combat_dispatch_event_14107BB00(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x70A8);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x7CF0F310341185F4ull, payload);
    }
}

// 0x14107BB40 (49B) - combat_dispatch_event_14107BB40
extern "C" void combat_dispatch_event_14107BB40(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x70B0);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xAFD1671DC00A409Full, payload);
    }
}

// 0x14107BB80 (49B) - combat_dispatch_event_14107BB80
extern "C" void combat_dispatch_event_14107BB80(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x70B8);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x832946A826105204ull, payload);
    }
}

// 0x14107BC00 (38B) - combat_dispatch_event_14107BC00
extern "C" void combat_dispatch_event_14107BC00(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x70C8);
    if (cb != nullptr) cb(0x2088949E68C8D05Dull, &payload);
}

// 0x14107BD70 (49B) - combat_dispatch_event_14107BD70
extern "C" void combat_dispatch_event_14107BD70(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7100);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xAACFAE50F71818B8ull, payload);
    }
}

// 0x14107BE10 (38B) - combat_dispatch_event_14107BE10
extern "C" void combat_dispatch_event_14107BE10(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7110);
    if (cb != nullptr) cb(0x6B9F4435D866FC0Bull, &payload);
}

// 0x14107BE40 (38B) - combat_dispatch_event_14107BE40
extern "C" void combat_dispatch_event_14107BE40(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7118);
    if (cb != nullptr) cb(0xD5FAB4A6D40BB6D2ull, &payload);
}

// 0x14107BE70 (38B) - combat_dispatch_event_14107BE70
extern "C" void combat_dispatch_event_14107BE70(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7120);
    if (cb != nullptr) cb(0x93F9E1F3EB86734Aull, &payload);
}

// 0x14107BEA0 (38B) - combat_dispatch_event_14107BEA0
extern "C" void combat_dispatch_event_14107BEA0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7128);
    if (cb != nullptr) cb(0xE7C8775F867C249Dull, &payload);
}

// 0x14107BED0 (38B) - combat_dispatch_event_14107BED0
extern "C" void combat_dispatch_event_14107BED0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7130);
    if (cb != nullptr) cb(0x921987915DFA8B12ull, &payload);
}

// 0x14107BF00 (38B) - combat_dispatch_event_14107BF00
extern "C" void combat_dispatch_event_14107BF00(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7138);
    if (cb != nullptr) cb(0xB0D1CB70E5025CD5ull, &payload);
}

// 0x14107BF60 (38B) - combat_dispatch_event_14107BF60
extern "C" void combat_dispatch_event_14107BF60(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7148);
    if (cb != nullptr) cb(0xA91499129717E063ull, &payload);
}

// 0x14107BFC0 (49B) - combat_dispatch_event_14107BFC0
extern "C" void combat_dispatch_event_14107BFC0(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7158);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xCD5272DE527EA6DAull, payload);
    }
}

// 0x14107C070 (38B) - combat_dispatch_event_14107C070
extern "C" void combat_dispatch_event_14107C070(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7168);
    if (cb != nullptr) cb(0xDA5F3355A6E6A0C3ull, &payload);
}

// 0x14107C0A0 (38B) - combat_dispatch_event_14107C0A0
extern "C" void combat_dispatch_event_14107C0A0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7170);
    if (cb != nullptr) cb(0x33470603F23AC6B9ull, &payload);
}

// 0x14107C0D0 (38B) - combat_dispatch_event_14107C0D0
extern "C" void combat_dispatch_event_14107C0D0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7178);
    if (cb != nullptr) cb(0x37895DA17DEEF6C8ull, &payload);
}

// 0x14107C100 (38B) - combat_dispatch_event_14107C100
extern "C" void combat_dispatch_event_14107C100(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7180);
    if (cb != nullptr) cb(0x8550A7D2F2C92440ull, &payload);
}

// 0x14107C130 (38B) - combat_dispatch_event_14107C130
extern "C" void combat_dispatch_event_14107C130(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7188);
    if (cb != nullptr) cb(0xFEAD376D9140B80Bull, &payload);
}

// 0x14107C160 (51B) - combat_dispatch_event_14107C160
extern "C" void combat_dispatch_event_14107C160(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0x7190);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0x6F4DA33747F03FEDull, &copy, &extra);
    }
}

// 0x14107C1A0 (38B) - combat_dispatch_event_14107C1A0
extern "C" void combat_dispatch_event_14107C1A0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x7198);
    if (cb != nullptr) cb(0xA6D87FA88DFC3636ull, &payload);
}

// 0x14107C1D0 (38B) - combat_dispatch_event_14107C1D0
extern "C" void combat_dispatch_event_14107C1D0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x71A0);
    if (cb != nullptr) cb(0x20F4CAB2F3971017ull, &payload);
}

// 0x14107C200 (38B) - combat_dispatch_event_14107C200
extern "C" void combat_dispatch_event_14107C200(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x71A8);
    if (cb != nullptr) cb(0x7EF39EB7C1129A4Cull, &payload);
}

// 0x14107C9D0 (51B) - combat_dispatch_event_14107C9D0
extern "C" void combat_dispatch_event_14107C9D0(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0x7EE0);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0x1C21B0923930B25Full, &copy, &extra);
    }
}

// 0x14107CC30 (38B) - combat_dispatch_event_14107CC30
extern "C" void combat_dispatch_event_14107CC30(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x8058);
    if (cb != nullptr) cb(0x61CB5D2D19EE85DFull, &payload);
}

// 0x14107CD60 (38B) - combat_dispatch_event_14107CD60
extern "C" void combat_dispatch_event_14107CD60(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x8080);
    if (cb != nullptr) cb(0xA3E5A1EA31AB474ull, &payload);
}

// 0x14107D1B0 (38B) - combat_dispatch_event_14107D1B0
extern "C" void combat_dispatch_event_14107D1B0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x8EB0);
    if (cb != nullptr) cb(0x99428BEAA91ACE52ull, &payload);
}

// 0x14107DC80 (38B) - combat_dispatch_event_14107DC80
extern "C" void combat_dispatch_event_14107DC80(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x9138);
    if (cb != nullptr) cb(0x73DAA120E06D3C0Cull, &payload);
}

// 0x14107DCB0 (38B) - combat_dispatch_event_14107DCB0
extern "C" void combat_dispatch_event_14107DCB0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x9140);
    if (cb != nullptr) cb(0xA0EE16475D010E19ull, &payload);
}

// 0x14107DE90 (49B) - combat_dispatch_event_14107DE90
extern "C" void combat_dispatch_event_14107DE90(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x9190);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x5852BAF6871AC08Full, payload);
    }
}

// 0x14107E750 (49B) - combat_dispatch_event_14107E750
extern "C" void combat_dispatch_event_14107E750(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xAC38);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x5DCB25EA29AEC4F3ull, payload);
    }
}

// 0x14107E790 (38B) - combat_dispatch_event_14107E790
extern "C" void combat_dispatch_event_14107E790(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xAC40);
    if (cb != nullptr) cb(0xCE75E5EFA5E39D8Bull, &payload);
}

// 0x14107E840 (38B) - combat_dispatch_event_14107E840
extern "C" void combat_dispatch_event_14107E840(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xAC58);
    if (cb != nullptr) cb(0x3C9C7B273DDCBEB1ull, &payload);
}

// 0x14107EB80 (49B) - combat_dispatch_event_14107EB80
extern "C" void combat_dispatch_event_14107EB80(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xACD0);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x24E64EB1651C36CAull, payload);
    }
}

// 0x14107EBC0 (49B) - combat_dispatch_event_14107EBC0
extern "C" void combat_dispatch_event_14107EBC0(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xACD8);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x5F5D853365D85E89ull, payload);
    }
}

// 0x14107EC00 (38B) - combat_dispatch_event_14107EC00
extern "C" void combat_dispatch_event_14107EC00(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xACE0);
    if (cb != nullptr) cb(0x80F6E91EB5941017ull, &payload);
}

// 0x14107F240 (38B) - combat_dispatch_event_14107F240
extern "C" void combat_dispatch_event_14107F240(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xBA40);
    if (cb != nullptr) cb(0xAC6DE47334075607ull, &payload);
}

// 0x14107F270 (38B) - combat_dispatch_event_14107F270
extern "C" void combat_dispatch_event_14107F270(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xBA48);
    if (cb != nullptr) cb(0x1AA0CC4D409741B9ull, &payload);
}

// 0x14107F2A0 (38B) - combat_dispatch_event_14107F2A0
extern "C" void combat_dispatch_event_14107F2A0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xBA50);
    if (cb != nullptr) cb(0x9A4CC6C9E7ACBCE0ull, &payload);
}

// 0x14107F2D0 (38B) - combat_dispatch_event_14107F2D0
extern "C" void combat_dispatch_event_14107F2D0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xBB78);
    if (cb != nullptr) cb(0x9A137BEC3C46A85Dull, &payload);
}

// 0x14107F300 (38B) - combat_dispatch_event_14107F300
extern "C" void combat_dispatch_event_14107F300(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0xBB80);
    if (cb != nullptr) cb(0x79370B6C540E60DAull, &payload);
}

// 0x141084A20 (51B) - combat_dispatch_event_141084A20
extern "C" void combat_dispatch_event_141084A20(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0xC970);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0x5986AE57E1028D1Cull, &copy, &extra);
    }
}

// 0x141084BA0 (51B) - combat_dispatch_event_141084BA0
extern "C" void combat_dispatch_event_141084BA0(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0xC988);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0xA932D5F1AE5FB764ull, &copy, &extra);
    }
}

// 0x141084BE0 (51B) - combat_dispatch_event_141084BE0
extern "C" void combat_dispatch_event_141084BE0(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0xC990);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0x49F7E81CFB3E50A5ull, &copy, &extra);
    }
}

// 0x141084C20 (51B) - combat_dispatch_event_141084C20
extern "C" void combat_dispatch_event_141084C20(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0xC998);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0xA8CC2470ED2180F0ull, &copy, &extra);
    }
}

// 0x141084C60 (51B) - combat_dispatch_event_141084C60
extern "C" void combat_dispatch_event_141084C60(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0xC9A0);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0x9627FBABD379C4Full, &copy, &extra);
    }
}

// 0x141084CA0 (51B) - combat_dispatch_event_141084CA0
extern "C" void combat_dispatch_event_141084CA0(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0xC9A8);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0xF9D798C6F3ACB5F0ull, &copy, &extra);
    }
}

// 0x141084CE0 (51B) - combat_dispatch_event_141084CE0
extern "C" void combat_dispatch_event_141084CE0(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0xC9B0);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0xDEA1F0425E0B0676ull, &copy, &extra);
    }
}

// 0x1410853E0 (51B) - combat_dispatch_event_1410853E0
extern "C" void combat_dispatch_event_1410853E0(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0x10698);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0x25321AE7EACF4B3Full, &copy, &extra);
    }
}

// 0x141085510 (51B) - combat_dispatch_event_141085510
extern "C" void combat_dispatch_event_141085510(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0x112C0);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0xC12CA82D53122EDAull, &copy, &extra);
    }
}

// 0x141085550 (51B) - combat_dispatch_event_141085550
extern "C" void combat_dispatch_event_141085550(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0x112C8);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0x1C49DEAF840382EEull, &copy, &extra);
    }
}

// 0x141085630 (51B) - combat_dispatch_event_141085630
extern "C" void combat_dispatch_event_141085630(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0x11F00);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0x7BEA4605C882F37ull, &copy, &extra);
    }
}

// 0x141085670 (51B) - combat_dispatch_event_141085670
extern "C" void combat_dispatch_event_141085670(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0x11F08);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0xCDB318526DDC11ECull, &copy, &extra);
    }
}

// 0x1410856B0 (51B) - combat_dispatch_event_1410856B0
extern "C" void combat_dispatch_event_1410856B0(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0x11F10);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0x8F8AE724EC956AF4ull, &copy, &extra);
    }
}

// 0x1410856F0 (51B) - combat_dispatch_event_1410856F0
extern "C" void combat_dispatch_event_1410856F0(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0x11F18);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0xC3F0663A0DC0A36Dull, &copy, &extra);
    }
}

// 0x141085730 (51B) - combat_dispatch_event_141085730
extern "C" void combat_dispatch_event_141085730(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0x12B40);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0x1FD3B76B85630659ull, &copy, &extra);
    }
}

// 0x141085BC0 (51B) - combat_dispatch_event_141085BC0
extern "C" void combat_dispatch_event_141085BC0(const void* owner, const EventGuid128* guid, uint64_t extra) {
    EventGuidCallbackFn cb = *slotPtr<const EventGuidCallbackFn*>(owner, 0x12BA8);
    if (cb != nullptr) {
        EventGuid128 copy = *guid;
        cb(0x8DDDA50D8588DFE3ull, &copy, &extra);
    }
}

// 0x141085E70 (49B) - combat_dispatch_event_141085E70
extern "C" void combat_dispatch_event_141085E70(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x15028);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x22422D6CB4E00547ull, payload);
    }
}

// 0x141085EB0 (38B) - combat_dispatch_event_141085EB0
extern "C" void combat_dispatch_event_141085EB0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x15030);
    if (cb != nullptr) cb(0x22F31DDE0B90E6FFull, &payload);
}

// 0x141086000 (38B) - combat_dispatch_event_141086000
extern "C" void combat_dispatch_event_141086000(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x15168);
    if (cb != nullptr) cb(0x81A720CBC589B2A8ull, &payload);
}

// 0x1410860B0 (38B) - combat_dispatch_event_1410860B0
extern "C" void combat_dispatch_event_1410860B0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x15180);
    if (cb != nullptr) cb(0x5B43E7528CFCF0E9ull, &payload);
}

// 0x1410860E0 (38B) - combat_dispatch_event_1410860E0
extern "C" void combat_dispatch_event_1410860E0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x15188);
    if (cb != nullptr) cb(0xA3D5A34FA3D75CF3ull, &payload);
}

// 0x1410861B0 (38B) - combat_dispatch_event_1410861B0
extern "C" void combat_dispatch_event_1410861B0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x151A8);
    if (cb != nullptr) cb(0x3A5EB87D485E08E6ull, &payload);
}

// 0x1410861E0 (38B) - combat_dispatch_event_1410861E0
extern "C" void combat_dispatch_event_1410861E0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x151B0);
    if (cb != nullptr) cb(0x195D3EB1A08007E1ull, &payload);
}

// 0x141086210 (38B) - combat_dispatch_event_141086210
extern "C" void combat_dispatch_event_141086210(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x151B8);
    if (cb != nullptr) cb(0x47C1D48536B754D4ull, &payload);
}

// 0x141086240 (38B) - combat_dispatch_event_141086240
extern "C" void combat_dispatch_event_141086240(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x151C0);
    if (cb != nullptr) cb(0x9D432E8E57C68D11ull, &payload);
}

// 0x1410862A0 (38B) - combat_dispatch_event_1410862A0
extern "C" void combat_dispatch_event_1410862A0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x151D0);
    if (cb != nullptr) cb(0x2A383B76A7C2171Dull, &payload);
}

// 0x1410862D0 (38B) - combat_dispatch_event_1410862D0
extern "C" void combat_dispatch_event_1410862D0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x151D8);
    if (cb != nullptr) cb(0xE48657FBB055DCA0ull, &payload);
}

// 0x141086300 (49B) - combat_dispatch_event_141086300
extern "C" void combat_dispatch_event_141086300(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x151E0);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0x4001DBD7C5DF019Dull, payload);
    }
}

// 0x141086370 (38B) - combat_dispatch_event_141086370
extern "C" void combat_dispatch_event_141086370(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x15550);
    if (cb != nullptr) cb(0xF34504281431B3F2ull, &payload);
}

// 0x1410864B0 (49B) - combat_dispatch_event_1410864B0
extern "C" void combat_dispatch_event_1410864B0(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x15698);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xD52D6918D9199593ull, payload);
    }
}

// 0x1410864F0 (38B) - combat_dispatch_event_1410864F0
extern "C" void combat_dispatch_event_1410864F0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x156A0);
    if (cb != nullptr) cb(0x94B0FAC6F5A65EF1ull, &payload);
}

// 0x141086520 (38B) - combat_dispatch_event_141086520
extern "C" void combat_dispatch_event_141086520(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x156A8);
    if (cb != nullptr) cb(0x4088C9AF10FDB838ull, &payload);
}

// 0x141086590 (38B) - combat_dispatch_event_141086590
extern "C" void combat_dispatch_event_141086590(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x156B8);
    if (cb != nullptr) cb(0x40965715C6CDAB4Bull, &payload);
}

// 0x1410865C0 (38B) - combat_dispatch_event_1410865C0
extern "C" void combat_dispatch_event_1410865C0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x156C0);
    if (cb != nullptr) cb(0xBBC2A8F26CF1BD68ull, &payload);
}

// 0x141086670 (38B) - combat_dispatch_event_141086670
extern "C" void combat_dispatch_event_141086670(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x156D8);
    if (cb != nullptr) cb(0xC24B5A5FA9905091ull, &payload);
}

// 0x1410866E0 (38B) - combat_dispatch_event_1410866E0
extern "C" void combat_dispatch_event_1410866E0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x156E8);
    if (cb != nullptr) cb(0xAE7B89F798CFE19Bull, &payload);
}

// 0x141086710 (38B) - combat_dispatch_event_141086710
extern "C" void combat_dispatch_event_141086710(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x156F0);
    if (cb != nullptr) cb(0x8E677924602870AEull, &payload);
}

// 0x141086740 (38B) - combat_dispatch_event_141086740
extern "C" void combat_dispatch_event_141086740(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x156F8);
    if (cb != nullptr) cb(0x5A6AB3F818982424ull, &payload);
}

// 0x1410867B0 (38B) - combat_dispatch_event_1410867B0
extern "C" void combat_dispatch_event_1410867B0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x15708);
    if (cb != nullptr) cb(0x8826F66154C9AE25ull, &payload);
}

// 0x1410867E0 (38B) - combat_dispatch_event_1410867E0
extern "C" void combat_dispatch_event_1410867E0(const void* owner, uint64_t payload) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x15710);
    if (cb != nullptr) cb(0xDED5DA72EC668FF9ull, &payload);
}

// 0x141086810 (49B) - combat_dispatch_event_141086810
extern "C" void combat_dispatch_event_141086810(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x15718);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xE179953A11848CA4ull, payload);
    }
}

// 0x141086850 (49B) - combat_dispatch_event_141086850
extern "C" void combat_dispatch_event_141086850(const void* owner, uint32_t code) {
    EventCallbackFn cb = *slotPtr<const EventCallbackFn*>(owner, 0x15720);
    if (cb != nullptr) {
        uint64_t buf[2] = {};
        const void* payload = sub_140A52C30(buf, code);
        cb(0xD5955B65A7A1A1DFull, payload);
    }
}
