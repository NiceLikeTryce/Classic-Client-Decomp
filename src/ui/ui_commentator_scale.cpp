#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_141683F90(void* a, void* b, void* c); // 0x141683F90
extern uint8_t* sub_141685780(void* a, uint32_t b, uint32_t c); // 0x141685780
extern uint8_t g_data_1427FD750[]; // 0x1427FD750
extern uint8_t g_data_1431A6AC0[]; // 0x1431A6AC0
}

namespace wow {

struct Guid128_w385 {
    uint64_t lo;
    uint64_t hi;
};

struct TeamList_w385 {
    uint8_t* entries;
    uint32_t count;
    uint32_t pad0C;
    uint64_t pad10;
};
static_assert(sizeof(TeamList_w385) == 0x18, "TeamList_w385");

struct MatchInfo_w385 {
    uint8_t       pad00[0x20];
    TeamList_w385 teams[2];
};

// 0x1416895B0 (470B) - UI_Commentator_SetPlayerScale
void UI_Commentator_SetPlayerScale_w385(void* self, const Guid128_w385* guid, float val) {
    using FindMatchFn  = void(__fastcall*)(void*, uint64_t*, MatchInfo_w385**);
    using FindUnitFn   = uint8_t*(__fastcall*)(const Guid128_w385*, uint32_t, const char*, uint32_t);
    using GetEntryFn   = uint8_t*(__fastcall*)(void*, uint32_t, uint32_t);

    if ((guid->lo == 0 && guid->hi == 0) ||
        (guid->lo == 0xC && guid->hi == 0x0400000000000000ULL) ||
        (guid->lo == 0xB && guid->hi == 0x0400000000000000ULL)) {
        return;
    }

    MatchInfo_w385* match = nullptr;
    uint64_t dummy = 0;
    reinterpret_cast<FindMatchFn>(&sub_141683F90)(
        reinterpret_cast<void*>(g_data_1431A6AC0), &dummy, &match);
    if (!match) {
        return;
    }

    bool found = false;
    uint32_t foundTeam = 0;
    uint32_t foundIdx = 0;
    for (uint32_t t = 0; t < 2; ++t) {
        TeamList_w385* tl = &match->teams[t];
        for (uint32_t i = 0; i < tl->count; ++i) {
            uint8_t* e = tl->entries + i * 0x1B0;
            if (!e) {
                continue;
            }
            const auto* eg = reinterpret_cast<const Guid128_w385*>(e);
            if (eg->lo == guid->lo && eg->hi == guid->hi) {
                foundTeam = t;
                foundIdx = i;
                found = true;
                continue;
            }
            uint8_t* u = reinterpret_cast<FindUnitFn>(&w98a_obj_lookup_141484770)(
                eg, 8, reinterpret_cast<const char*>(g_data_1427FD750), 0x84F);
            if (u) {
                uint8_t* uData = *reinterpret_cast<uint8_t**>(u + 0x188);
                uint64_t flag = *reinterpret_cast<uint64_t*>(uData + 8);
                const Guid128_w385* ownerG = ((flag >> 0x3A) & 0xFF)
                    ? reinterpret_cast<const Guid128_w385*>(uData)
                    : reinterpret_cast<const Guid128_w385*>(uData + 0x10);
                if (ownerG->lo == guid->lo && ownerG->hi == guid->hi) {
                    foundTeam = t;
                    foundIdx = i;
                    found = true;
                }
            }
        }
    }

    if (found) {
        uint8_t* entry = reinterpret_cast<GetEntryFn>(&sub_141685780)(self, foundTeam, foundIdx);
        if (entry) {
            *reinterpret_cast<float*>(entry + 0x7C) = val;
        }
    }
}

} // namespace wow
