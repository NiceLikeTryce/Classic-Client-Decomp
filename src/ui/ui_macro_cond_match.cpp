// 0x1418D7D70 (144B) - MacroCondMatchCombat
// 0x1418D7E00 (238B) - MacroCondMatchGroup
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint8_t* w98a_guild_mgr_1416b4720(); // 0x1416B5320
extern char g_partyTok_1427E1710[]; // 0x1427E1710
extern char g_raidTok_1427E1718[]; // 0x1427E1718
}

namespace {

struct CondSlice {
    const char* begin;
    const char* end;
};

struct CondArgs {
    uint32_t count;
    uint32_t pad04;
    const CondSlice* items;
};

static bool sliceEquals(const CondSlice& s, const char* lit) {
    const char* p = s.begin;
    while (p != s.end && *lit != '\0' && *p == *lit) {
        ++p;
        ++lit;
    }
    return p == s.end && *lit == '\0';
}

} // namespace

// 0x1418D7D70 (144B) - MacroCondMatchCombat
extern "C" int32_t MacroCondMatchCombat(void* /*self*/, const CondArgs* args) {
    uint8_t* player = w98b_active_player_141268af0();
    int32_t state = 0;
    if (player) {
        const uint8_t* desc = *reinterpret_cast<const uint8_t* const*>(player + 0x188);
        if ((desc[0x1AE] & 2u) != 0) {
            state = ((player[0x191C] & 4u) == 0 || (player[0x191C] & 2u) != 0) ? 1 : 0;
        }
    }
    if (args->count == 0) {
        return state;
    }
    const CondSlice& s = args->items[0];
    int32_t parsed = 0;
    for (const char* p = s.begin; p < s.end; ++p) {
        if (*p < '0' || *p > '9') {
            break;
        }
        parsed = parsed * 10 + (*p - '0');
    }
    return state == parsed ? 1 : 0;
}

// 0x1418D7E00 (238B) - MacroCondMatchGroup
extern "C" int32_t MacroCondMatchGroup(void* /*self*/, const CondArgs* args) {
    uint8_t* grp = w98a_guild_mgr_1416b4720();
    if (args->count == 0) {
        return grp != nullptr ? 1 : 0;
    }
    for (uint32_t i = args->count; i > 0; --i) {
        const CondSlice& s = args->items[i - 1];
        if (sliceEquals(s, g_partyTok_1427E1710)) {
            return grp != nullptr ? 1 : 0;
        }
        if (sliceEquals(s, g_raidTok_1427E1718)) {
            if (grp && ((*reinterpret_cast<const uint32_t*>(grp + 0x190) >> 1) & 1u)) {
                return 1;
            }
            return 0;
        }
    }
    return 0;
}
