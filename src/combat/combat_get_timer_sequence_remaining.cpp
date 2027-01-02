// 0x141139b70 (260B) - combat_get_timer_sequence_remaining  [real=0x141139b70]
// Matches 0x141139b70: maps a sequence id through the sequence lookup table and computes remaining frames with optional speed scaling and wrap-around.

#include "wow/combat.h"

#include <cstdint>

namespace {

struct CombatSeqHeader {
    uint16_t count;
};

struct CombatSeqLookup {
    uint16_t count;
    uint16_t tableHi;
    uint32_t tableLo;
};
static_assert(sizeof(CombatSeqLookup) == 0x08, "CombatSeqLookup size");

struct CombatSeqTrack {
    uint8_t pad00[0x0C];
    int32_t startTime;
    uint8_t pad10[0x04];
    float rate;
    uint8_t pad18[0x04];
    int32_t duration;
};
static_assert(offsetof(CombatSeqTrack, startTime) == 0x0C, "startTime offset");
static_assert(offsetof(CombatSeqTrack, rate) == 0x14, "rate offset");
static_assert(offsetof(CombatSeqTrack, duration) == 0x1C, "duration offset");

struct CombatSeqSlot {
    uint8_t pad00[0x40];
    CombatSeqTrack* track;
    uint8_t pad48[0x48];
};
static_assert(sizeof(CombatSeqSlot) == 0x90, "CombatSeqSlot size");
static_assert(offsetof(CombatSeqSlot, track) == 0x40, "track offset");

struct CombatSeqData {
    CombatSeqHeader* header;
    CombatSeqLookup* lookup;
    uint8_t pad10[0x20];
    CombatSeqSlot* slots;
};
static_assert(offsetof(CombatSeqData, lookup) == 0x08, "lookup offset");
static_assert(offsetof(CombatSeqData, slots) == 0x30, "slots offset");

struct CombatAnimClock {
    uint8_t pad00[0x78];
    int32_t currentTime;
    uint8_t pad7C[0x14];
    uint32_t flags;
};
static_assert(offsetof(CombatAnimClock, currentTime) == 0x78, "currentTime offset");
static_assert(offsetof(CombatAnimClock, flags) == 0x90, "flags offset");

struct CombatAnimObj {
    void** vtable;
    uint8_t flags;
    uint8_t pad09[0x0F];
    CombatAnimClock* clock;
    uint8_t pad20[0x5E0];
    CombatSeqData* seqData;
};
static_assert(offsetof(CombatAnimObj, flags) == 0x08, "flags offset");
static_assert(offsetof(CombatAnimObj, clock) == 0x18, "clock offset");
static_assert(offsetof(CombatAnimObj, seqData) == 0x600, "seqData offset");

} // namespace

extern "C" int32_t combat_get_timer_sequence_remaining(CombatAnimObj* obj, uint32_t seqId) {
    if ((obj->flags & 1u) == 0u) {
        using InitFn = void (*)(CombatAnimObj*, uint32_t);
        reinterpret_cast<InitFn>(obj->vtable[1])(obj, 0u);
    }

    CombatSeqData* data = obj->seqData;
    uint16_t mapped = 0u;
    if (seqId != 0xFFFFFFFFu) {
        CombatSeqLookup* lookup = data->lookup;
        if (seqId < lookup->count) {
            uintptr_t tableAddr = (static_cast<uintptr_t>(lookup->tableHi) << 32) |
                static_cast<uintptr_t>(lookup->tableLo);
            const uint16_t* table = reinterpret_cast<const uint16_t*>(tableAddr);
            mapped = table[seqId];
        } else {
            mapped = 0xFFFFu;
        }
    }

    if (mapped >= data->header->count) {
        return 0;
    }

    CombatAnimClock* clock = obj->clock;
    int32_t baseTime = clock->currentTime;
    if (((~clock->flags >> 2) & 1u) != 0u) {
        baseTime += 1;
    }

    CombatSeqTrack* track = data->slots[mapped].track;
    int32_t delta = baseTime - track->startTime;
    if (track->rate == 1.0f) {
        return delta + track->duration;
    }

    int32_t dur = track->duration;
    int32_t rem = static_cast<int32_t>(static_cast<float>(delta) * track->rate) + dur;
    if (rem >= 0) {
        return rem;
    }
    if (dur == 0) {
        return 0;
    }
    while (rem < 0) {
        rem += dur;
    }
    return rem;
}
