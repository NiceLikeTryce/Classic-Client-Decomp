// 0x141912B10 (325B) - UiGetReputationTierLabel  [real=0x141913710]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint8_t* w98a_obj_lookup_141484770(const void* guid, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern const char* w98b_loc_str_140962a00(const char* name, int32_t idx, int32_t gender); // 0x140963600

extern uint32_t g_uiRepCount_1431F25E0; // 0x1431F25E0
extern uint8_t** g_uiRepEntries_1431F5480; // 0x1431F5480
extern char g_uiRepFile_14281E9A0[]; // 0x14281E9A0
extern char g_uiRepTier3_14281EA70[]; // 0x14281EA70
extern char g_uiRepTier2_14281EA90[]; // 0x14281EA90
extern char g_uiRepTier1_14281EAB0[]; // 0x14281EAB0
extern char g_uiRepTier0_14281EAD0[]; // 0x14281EAD0
}

namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct RepEntry {
    WowGuid128 guid;
    uint8_t    pad10[0x3A4];
    int32_t    standing;
};
static_assert(offsetof(RepEntry, standing) == 0x3B4, "standing");

} // namespace

// 0x141912B10 (325B) - UiGetReputationTierLabel
extern "C" const char* UiGetReputationTierLabel(const WowGuid128* guid) {
    uint32_t count = g_uiRepCount_1431F25E0;
    uint32_t idx = 0;
    for (; idx < count; ++idx) {
        auto* e = reinterpret_cast<const RepEntry*>(g_uiRepEntries_1431F5480[idx]);
        if (e->guid.lo == guid->lo && e->guid.hi == guid->hi) {
            break;
        }
    }
    if (idx >= count) {
        return nullptr;
    }

    int32_t gender = 2;
    uint8_t* obj = w98a_obj_lookup_141484770(guid, 0x10u, g_uiRepFile_14281E9A0, 0x3F3);
    if (obj) {
        uint8_t* desc = *reinterpret_cast<uint8_t* const*>(obj + 0x188);
        if (desc[0xB7] == 1) {
            gender = 3;
        }
    }

    auto* matched = reinterpret_cast<const RepEntry*>(g_uiRepEntries_1431F5480[idx]);
    int32_t val = matched->standing;
    if (val >= 42000) {
        return w98b_loc_str_140962a00(g_uiRepTier3_14281EA70, -1, gender);
    }
    if (val >= 21000) {
        return w98b_loc_str_140962a00(g_uiRepTier2_14281EA90, -1, gender);
    }
    if (val >= 9000) {
        return w98b_loc_str_140962a00(g_uiRepTier1_14281EAB0, -1, gender);
    }
    if (val >= 3000) {
        return w98b_loc_str_140962a00(g_uiRepTier0_14281EAD0, -1, gender);
    }
    return nullptr;
}
