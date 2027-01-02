#include "wow/combat.h"

namespace {

struct WowGuid128 {
    uint64_t low;
    uint64_t high;
};

struct CombatPacketSource {
    uint8_t pad00[0x20];
    uint8_t payload[0x10];    // 0x20
    uint8_t extra[0x10];      // 0x30
    WowGuid128 sourceGuid;    // 0x40
    WowGuid128 targetGuid;    // 0x50
    uint32_t eventCode;       // 0x60
    uint32_t eventFlags;      // 0x64
    uint32_t paramA;          // 0x68
    uint32_t paramB;          // 0x6C
};

struct CombatEventObject {
    uint8_t pad00[0x154];
    uint32_t paramA;          // 0x154
    uint32_t paramB;          // 0x158
};

static inline WowGuid128 NormalizeGuid(const WowGuid128& input);

} // namespace

// 0x1410ACF20
extern "C" void* sub_1410ACF20(void* outNormalized, const void* raw);
// 0x1410DC620
extern "C" void sub_1410DC620();
// 0x141102280
extern "C" CombatEventObject* sub_141102280(const WowGuid128* sourceGuid, uint32_t eventCode,
                                            uint32_t eventFlags, const void* payload,
                                            const void* extra, const WowGuid128* targetGuid,
                                            void (*callback)());
// 0x1410C39E0
extern "C" void sub_1410C39E0(CombatEventObject* obj, const void* payload);

namespace {

static inline WowGuid128 NormalizeGuid(const WowGuid128& input) {
    WowGuid128 copy = input;
    uint64_t typeTag = copy.high >> 58;
    if (typeTag != 0x2Fu && typeTag != 0u) {
        WowGuid128 temp = {0, 0};
        WowGuid128 normalized = {};
        sub_1410ACF20(&normalized, &temp);
        return normalized;
    }
    return copy;
}

} // namespace

// 0x1410bd6c0 (261B) - combat_submit_normalized_event
extern "C" void sub_1410BD6C0(CombatPacketSource* packet) {
    WowGuid128 targetGuid = NormalizeGuid(packet->targetGuid);
    WowGuid128 sourceGuid = NormalizeGuid(packet->sourceGuid);

    CombatEventObject* obj = sub_141102280(
        &sourceGuid,
        packet->eventCode,
        packet->eventFlags,
        packet->payload,
        packet->extra,
        &targetGuid,
        &sub_1410DC620);

    obj->paramA = packet->paramA;
    obj->paramB = packet->paramB;
    sub_1410C39E0(obj, packet->payload);
}
