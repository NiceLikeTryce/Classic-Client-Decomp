// 0x141947b30 (238B) - ui_send_battlefield_queue_action  [real=0x141947b30]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct QueueMemberEntry {
    uint64_t memberToken;
    uint64_t guidLo;
    uint64_t guidHi;
    uint8_t mid[7];
    uint8_t lockedFlag;
};

struct QueueGroupState {
    uint64_t groupId;
    uint64_t pad08;
    QueueMemberEntry** members;
    uint8_t mid[0x10];
    uint32_t memberCount;
    uint8_t mid2[0x4d4];
    uint32_t stateFlags;
    uint8_t pendingFlag;
};

struct QueueActionPayload {
    uint64_t groupId;
    uint64_t memberToken;
    uint8_t actionCode;
};

struct QueueActionPacket {
    uint8_t header[0x20];
    QueueActionPayload* payload;
};

const uint64_t* sub_141949B00(uint64_t* outGuid);
void sub_140A54A60(void* packet);
void sub_1402BCD10(void* packet);
}

namespace {

static_assert(offsetof(QueueMemberEntry, guidLo) == 0x08, "guidLo offset");
static_assert(offsetof(QueueMemberEntry, lockedFlag) == 0x1f, "lockedFlag offset");
static_assert(offsetof(QueueGroupState, members) == 0x10, "members offset");
static_assert(offsetof(QueueGroupState, memberCount) == 0x28, "memberCount offset");
static_assert(offsetof(QueueGroupState, stateFlags) == 0x500, "stateFlags offset");
static_assert(offsetof(QueueGroupState, pendingFlag) == 0x504, "pendingFlag offset");
static_assert(offsetof(QueueActionPacket, payload) == 0x20, "payload offset");

} // namespace

uint8_t ui_send_battlefield_queue_action(void* statePtr, uint8_t actionCode) {
    auto* state = static_cast<QueueGroupState*>(statePtr);
    if (state->pendingFlag != 0) {
        return 0;
    }
    if (static_cast<uint8_t>(actionCode - 1u) > 1u && actionCode != 8u) {
        return 0;
    }

    for (uint32_t i = 0; i < state->memberCount; ++i) {
        QueueMemberEntry* member = state->members[i];
        uint64_t selfGuid[2] = { 0, 0 };
        const uint64_t* me = sub_141949B00(selfGuid);
        if (me[0] != member->guidLo || me[1] != member->guidHi) {
            continue;
        }
        if (((state->stateFlags >> 10) & 1u) != 0 && member->lockedFlag == 1u) {
            return 0;
        }

        QueueActionPacket packet;
        sub_140A54A60(&packet);
        packet.payload->groupId = state->groupId;
        packet.payload->memberToken = member->memberToken;
        packet.payload->actionCode = actionCode;
        sub_1402BCD10(&packet);
        return 1;
    }

    return 0;
}
