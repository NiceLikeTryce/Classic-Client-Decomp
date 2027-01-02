#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_1415DE370(uint32_t*, uint8_t); // 0x1415DE370
extern void sub_141683F90(void* a, void* b, void* c); // 0x141683F90
extern int64_t sub_1416C6290(); // 0x1416C6290
extern int32_t sub_1416C64D0(uint32_t); // 0x1416C64D0
extern bool sub_1416DA5E0(); // 0x1416DA5E0
extern uint8_t g_data_1427FD750[]; // 0x1427FD750
extern uint8_t g_data_1431A6AC0[]; // 0x1431A6AC0
}

namespace wow {

struct Guid128_w416 {
    uint64_t lo;
    uint64_t hi;
};

struct TeamList_w416 {
    uint8_t* entries;
    uint32_t count;
    uint32_t pad0C;
    uint64_t pad10;
};

struct MatchInfo_w416 {
    uint8_t       pad00[0x20];
    TeamList_w416 teams[2];
};

struct OptDouble_w416 {
    double  val;
    uint8_t has;
};

// 0x141685FF0 (344B) - UI_Commentator_GetTeamColor
uint32_t* UI_Commentator_GetTeamColor_w416(
    void*, uint32_t* out, const Guid128_w416* guid) {
    using FindMatchFn = void(__fastcall*)(void*, uint64_t*, MatchInfo_w416**);
    using FindUnitFn  = uint8_t*(__fastcall*)(const Guid128_w416*, uint32_t, const char*, uint32_t);
    using SwapFn      = bool(__fastcall*)();
    using SetColorFn  = void(__fastcall*)(uint32_t*, uint8_t);

    MatchInfo_w416* match = nullptr;
    uint64_t dummy = 0;
    reinterpret_cast<FindMatchFn>(&sub_141683F90)(
        reinterpret_cast<void*>(g_data_1431A6AC0), &dummy, &match);
    if (match) {
        bool found = false;
        uint32_t foundTeam = 0;
        for (uint32_t t = 0; t < 2; ++t) {
            TeamList_w416* tl = &match->teams[t];
            for (uint32_t i = 0; i < tl->count; ++i) {
                uint8_t* e = tl->entries + i * 0x1B0;
                if (!e) {
                    continue;
                }
                const auto* eg = reinterpret_cast<const Guid128_w416*>(e);
                if (eg->lo == guid->lo && eg->hi == guid->hi) {
                    foundTeam = t;
                    found = true;
                    continue;
                }
                uint8_t* u = reinterpret_cast<FindUnitFn>(&w98a_obj_lookup_141484770)(
                    eg, 8, reinterpret_cast<const char*>(g_data_1427FD750), 0x84F);
                if (u) {
                    uint8_t* uData = *reinterpret_cast<uint8_t**>(u + 0x188);
                    uint64_t flag = *reinterpret_cast<uint64_t*>(uData + 8);
                    const Guid128_w416* og = ((flag >> 0x3A) & 0xFF)
                        ? reinterpret_cast<const Guid128_w416*>(uData)
                        : reinterpret_cast<const Guid128_w416*>(uData + 0x10);
                    if (og->lo == guid->lo && og->hi == guid->hi) {
                        foundTeam = t;
                        found = true;
                    }
                }
            }
        }
        if (found) {
            bool swap = reinterpret_cast<SwapFn>(&sub_1416DA5E0)();
            uint8_t colorIdx = (foundTeam == 0) ? (swap ? 0xA : 0xF) : (swap ? 0xB : 0xE);
            reinterpret_cast<SetColorFn>(&sub_1415DE370)(out, colorIdx);
            return out;
        }
    }
    *out = 0;
    return out;
}

// 0x141686150 (94B) - UI_Commentator_GetTimeRemaining
OptDouble_w416* UI_Commentator_GetTimeRemaining_w416(void*, OptDouble_w416* out) {
    using GetDurFn = int32_t(__fastcall*)(uint32_t);
    using GetElFn  = int64_t(__fastcall*)();

    int64_t dur = reinterpret_cast<GetDurFn>(&sub_1416C64D0)(0x2151);
    if (dur > 0) {
        int64_t rem = dur - reinterpret_cast<GetElFn>(&sub_1416C6290)();
        if (rem > 0) {
            out->val = static_cast<double>(rem);
            out->has = 1;
            return out;
        }
    }
    out->has = 0;
    return out;
}

} // namespace wow
