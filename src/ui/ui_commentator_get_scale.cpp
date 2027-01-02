#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_141683F90(void* a, void* b, void* c); // 0x141683F90
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t* sub_141685780(void* a, uint32_t b, uint32_t c); // 0x141685780
extern uint8_t g_data_1427FD750[]; // 0x1427FD750
extern uint8_t g_data_1431A6AC0[]; // 0x1431A6AC0
}

namespace wow {

struct Guid128Key {
    uint64_t lo;
    uint64_t hi;
};

struct TeamVec {
    uint8_t* entries;
    uint32_t count;
    uint32_t pad0C;
    uint64_t pad10;
};

struct MatchData {
    uint8_t pad00[0x20];
    TeamVec teams[2];
};

// 0x141683280 (430B) - UI_Commentator_GetPlayerScale
bool UI_Commentator_GetPlayerScale(void* self, const Guid128Key* guid, float* outScale) {
    if ((guid->lo == 0 && guid->hi == 0) ||
        (guid->lo == 0xB && guid->hi == 0x0400000000000000ULL) ||
        (guid->lo == 0xC && guid->hi == 0x0400000000000000ULL)) {
        return false;
    }

    MatchData* match = nullptr;
    uint64_t dummy = 0;
    sub_141683F90(g_data_1431A6AC0, &dummy, &match);
    if (!match) {
        *outScale = 0.0f;
        return true;
    }

    bool found = false;
    uint32_t foundTeam = 0;
    uint32_t foundIdx = 0;
    for (uint32_t t = 0; t < 2; ++t) {
        TeamVec* tv = &match->teams[t];
        for (uint32_t i = 0; i < tv->count; ++i) {
            uint8_t* e = tv->entries + i * 0x1B0;
            if (!e) {
                continue;
            }
            const auto* eg = reinterpret_cast<const Guid128Key*>(e);
            if (eg->lo == guid->lo && eg->hi == guid->hi) {
                foundTeam = t;
                foundIdx = i;
                found = true;
                continue;
            }
            uint8_t* u = w98a_obj_lookup_141484770(
                eg, 8, reinterpret_cast<const char*>(g_data_1427FD750), 0x84F);
            if (u) {
                uint8_t* uData = *reinterpret_cast<uint8_t**>(u + 0x188);
                uint64_t fl = *reinterpret_cast<const uint64_t*>(uData + 8);
                const Guid128Key* og = ((fl >> 0x3A) & 0xFF)
                    ? reinterpret_cast<const Guid128Key*>(uData)
                    : reinterpret_cast<const Guid128Key*>(uData + 0x10);
                if (og->lo == guid->lo && og->hi == guid->hi) {
                    foundTeam = t;
                    foundIdx = i;
                    found = true;
                }
            }
        }
    }

    float val = 0.0f;
    if (found) {
        uint8_t* entry = sub_141685780(self, foundTeam, foundIdx);
        if (entry) {
            val = *reinterpret_cast<const float*>(entry + 0x7C);
        }
    }
    *outScale = val;
    return true;
}

} // namespace wow
