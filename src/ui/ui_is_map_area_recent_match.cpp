// 0x1415D5B80 (313B) - Ui_IsMapAreaRecentMatch  [real=0x1415D6780]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint32_t sub_141484AB0(uint8_t* ctx); // 0x141484AB0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t flag, void* outFound); // 0x1408644B0
extern uint8_t sub_1407006F0(const void* field); // 0x1407006F0
extern uint8_t* w98a_guild_mgr_1416b4720(); // 0x1416B5320
extern uint8_t sub_1407017D0(uint32_t a, uint32_t b); // 0x1407017D0
extern uint32_t sub_1415DD3F0(); // 0x1415DD3F0
extern int64_t sub_1411CEFC0(); // 0x1411CEFC0

extern uint32_t g_uiRecentAreaActive_1431722B0; // 0x1431722B0
extern uint32_t g_uiRecentAreaFallback_1431722BC; // 0x1431722BC
extern uint32_t g_uiRecentAreaTarget_1431722AC; // 0x1431722AC
extern int64_t  g_uiRecentAreaTime_1431722A0; // 0x1431722A0
extern uint8_t  g_uiMapDb_142D16F50[]; // 0x142D16F50
}

namespace {

static bool IsSupportedMapType(uint8_t* rec) {
    if (!rec) {
        return false;
    }
    uint8_t t = sub_1407006F0(rec + 0x18);
    return (t == 1 || t == 2 || t == 5);
}

} // namespace

// 0x1415D5B80 (313B) - Ui_IsMapAreaRecentMatch
extern "C" uint8_t Ui_IsMapAreaRecentMatch() {
    if (g_uiRecentAreaActive_1431722B0 == 0) {
        return 0;
    }

    uint32_t mapId = reinterpret_cast<uint32_t (*)()>(&sub_141484AB0)();
    uint32_t found = 0;
    uint8_t* rec = w98b_db2_get_1408638b0(g_uiMapDb_142D16F50, mapId, 0, &found);
    if (!IsSupportedMapType(rec)) {
        return 0;
    }

    auto* zone = static_cast<uint8_t*>(w98a_guild_mgr_1416b4720());
    uint32_t refId = g_uiRecentAreaFallback_1431722BC;
    if (zone && ((*reinterpret_cast<const uint32_t*>(zone + 0x190) >> 1) & 1u) == 0) {
        refId = *reinterpret_cast<const uint32_t*>(zone + 0x194);
    }

    if (!sub_1407017D0(mapId, refId)) {
        return 0;
    }

    uint32_t foundTarget = 0;
    if (!w98b_db2_get_1408638b0(g_uiMapDb_142D16F50, g_uiRecentAreaTarget_1431722AC, 0, &foundTarget)) {
        return 0;
    }
    if (!IsSupportedMapType(rec)) {
        return 0;
    }

    uint32_t curArea = sub_1415DD3F0();
    if (sub_1407017D0(g_uiRecentAreaTarget_1431722AC, curArea)) {
        return 0;
    }

    return (sub_1411CEFC0() - g_uiRecentAreaTime_1431722A0 <= 90000) ? 1 : 0;
}
