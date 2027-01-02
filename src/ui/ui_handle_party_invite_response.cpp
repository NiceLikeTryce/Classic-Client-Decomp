// 0x1416b87a0 (307B) - ui_handle_party_invite_response  [real=0x1416b87a0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_141667820(void* guid, uint32_t flag, uint32_t zeroA, uint32_t zeroB, uint32_t zeroC);
void sub_14166A510(void* guid, uint32_t flag);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
void sub_1412E7F70(void* unit, uint32_t flag);
void sub_1412F8970(void* unit);
void sub_140A59780(void* packet);
void sub_1402BCD10(void* packet);
}

namespace {

struct PartyInviteEvent {
    uint8_t pad00;
    uint8_t flags01;
    uint8_t pad02[0x0e];
    uint64_t guidLo;
    uint64_t guidHi;
};

struct PartyResponseOwner {
    uint8_t head[0x1e0];
    uint32_t responseMode;
};

struct PartyUnitInfo {
    uint64_t altGuidLo;
    uint64_t altGuidHi;
    uint64_t fallbackGuidLo;
    uint64_t fallbackGuidHi;
};

struct PartyUnitObject {
    uint8_t head[0x188];
    PartyUnitInfo* info;
};

struct PartyInviteResponsePacket {
    uint8_t header[0x20];
    uint8_t code;
    uint8_t pad21[7];
    uint64_t guidLo;
    uint64_t guidHi;
};

static_assert(offsetof(PartyInviteEvent, guidLo) == 0x10, "guidLo offset");
static_assert(offsetof(PartyResponseOwner, responseMode) == 0x1e0, "responseMode offset");
static_assert(offsetof(PartyUnitObject, info) == 0x188, "info offset");
static_assert(offsetof(PartyInviteResponsePacket, code) == 0x20, "code offset");
static_assert(offsetof(PartyInviteResponsePacket, guidLo) == 0x28, "guidLo offset");

} // namespace

void ui_handle_party_invite_response(void* ownerPtr, const void* eventPtr, uint8_t shouldSend) {
    auto* owner = static_cast<PartyResponseOwner*>(ownerPtr);
    const auto* ev = static_cast<const PartyInviteEvent*>(eventPtr);

    uint64_t guid[2] = { ev->guidLo, ev->guidHi };
    if ((ev->flags01 & 1u) != 0) {
        sub_141667820(guid, 0x20u, 0u, 0u, 0u);
    } else {
        sub_14166A510(guid, 0x20u);
    }

    static const char kSourceFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PartyInfo.cpp";
    uint64_t unitGuid[2] = { ev->guidLo, ev->guidHi };
    auto* unit = static_cast<PartyUnitObject*>(
        sub_141484770(unitGuid, 8u, kSourceFile, 0x192));
    if (unit) {
        sub_1412E7F70(unit, 0x10u);
        PartyUnitInfo* info = unit->info;
        const void* ownerGuid = ((info->altGuidHi >> 58) != 0)
                              ? static_cast<const void*>(&info->altGuidLo)
                              : static_cast<const void*>(&info->fallbackGuidLo);
        void* ownerUnit = sub_141484770(ownerGuid, 8u, kSourceFile, 0x196);
        if (ownerUnit) {
            sub_1412E7F70(ownerUnit, 0x20u);
        }
        if (shouldSend) {
            sub_1412F8970(unit);
        }
        return;
    }

    PartyInviteResponsePacket packet;
    sub_140A59780(&packet);
    if (owner->responseMode == 0u) {
        packet.code = 0u;
    } else if (owner->responseMode == 1u) {
        packet.code = 1u;
    } else {
        packet.code = 0x7fu;
    }
    packet.guidLo = ev->guidLo;
    packet.guidHi = ev->guidHi;
    sub_1402BCD10(&packet);
}
