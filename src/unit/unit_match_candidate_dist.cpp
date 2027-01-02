#include "wow/unit.h"

#include <cstdint>

extern "C" {
uint32_t sub_141411470(void* unit); // 0x141411470
bool sub_14138E560(void* sub, const void* querySub); // 0x14138E560
const float* sub_141411A80(void* unit, float* outPos); // 0x141411A80
}

namespace {

struct WowGuid16 {
    uint64_t lo;
    uint64_t hi;
};

struct UnitMatchQuery {
    uint32_t kind;     // +0x00
    float x;           // +0x04
    float y;           // +0x08
    float z;           // +0x0C
    uint8_t filter[0x10]; // +0x10
    float maxDistSq;   // +0x20
    uint32_t pad24;
    WowGuid16 targetGuid; // +0x28
};

struct UnitCandidate {
    uint8_t pad00[0x50];
    WowGuid16 guid;  // +0x50
    uint8_t sub[1];  // +0x60
};

} // namespace

// 0x14138C5C0 (233B) - unit_match_candidate_dist
bool unit_match_candidate_dist(UnitCandidate* cand, const UnitMatchQuery* query, float* outDistSq) {
    if (sub_141411470(cand) != query->kind) {
        return false;
    }
    if (!sub_14138E560(cand->sub, query->filter)) {
        return false;
    }

    if (((query->targetGuid.hi >> 0x3A) & 0xFFu) != 0 &&
        query->targetGuid.lo == cand->guid.lo && query->targetGuid.hi == cand->guid.hi) {
        *outDistSq = 0.0f;
        return true;
    }

    float posBuf[4];
    const float* pos = sub_141411A80(cand, posBuf);
    float dx = pos[0] - query->x;
    float dy = pos[1] - query->y;
    float dz = pos[2] - query->z;
    float distSq = dx * dx + dy * dy + dz * dz;
    if (distSq >= query->maxDistSq) {
        return false;
    }

    *outDistSq = distSq;
    return true;
}
