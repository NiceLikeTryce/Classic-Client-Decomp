// 0x1415CB1F0 (396B) - Script_InteractUnitOrObject  [real=0x1415CBDF0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern int32_t sub_140591440(void* L, int32_t idx); // 0x140591440
extern void sub_1415D8E30(
    uint64_t* outGuid, const char* token, uint32_t flagA, uint32_t mask,
    uint32_t flagB, int32_t distMode, float maxDist, uint32_t zero); // 0x1415D8E30
extern uint8_t* w98a_obj_lookup_141484770(const void* guid, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t* w98a_guild_mgr_1416b4720(); // 0x1416B5320
extern void* w98a_guild_enemy_1416b4470(void* gm, void* g, int32_t z); // 0x1416B5070
extern void w98b_tgt_set_1409c6360(void* mgr, void* g, int32_t z); // 0x1409C6F60
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_14124072C(void* player, const uint64_t* guid, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e); // 0x14124072C
extern int32_t sub_14050F884(const char* a, const char* b); // 0x14050F884
extern void w98b_ui_err_1415d8e00(uint32_t eventId, ...); // 0x1415D9A00

extern uint8_t g_uiInteractMgr_142D25330[]; // 0x142D25330
extern uint8_t* g_uiInteractState_1431723E8; // 0x1431723E8
extern float g_uiInteractDist_1425E40B8; // 0x1425E40B8
extern const char g_uiInteractUnitFile_1427E8880[]; // 0x1427E8880
extern const char g_uiInteractTargetStr_142778998[]; // 0x142778998
}

// 0x1415CB1F0 (396B) - Script_InteractUnitOrObject
extern "C" int32_t Script_InteractUnitOrObject(void* L) {
    const char* token = sub_140590920(L, 1, nullptr);
    int32_t mode = sub_140591440(L, 2);

    uint64_t unitGuid[2]{ 0, 0 };
    sub_1415D8E30(unitGuid, token, 1u, 8u, 1u, mode, g_uiInteractDist_1425E40B8, 0);

    uint8_t* unit = w98a_obj_lookup_141484770(unitGuid, 8u, g_uiInteractUnitFile_1427E8880, 0x879);
    if (!unit) {
        if (token && token[0] != '\0') {
            uint32_t evt = (sub_14050F884(token, g_uiInteractTargetStr_142778998) != 0) ? 0x15Eu : 0xDBu;
            w98b_ui_err_1415d8e00(evt);
        }
        return 0;
    }

    uint8_t* unitData = *reinterpret_cast<uint8_t* const*>(unit + 0x188);
    uint64_t targetGuid[2]{
        *reinterpret_cast<const uint64_t*>(unitData + 0x80),
        *reinterpret_cast<const uint64_t*>(unitData + 0x88)
    };
    if (((targetGuid[1] >> 58) & 0xFFu) == 0) {
        return 0;
    }

    uint8_t* target = w98a_obj_lookup_141484770(targetGuid, 8u, g_uiInteractUnitFile_1427E8880, 0x2C5);
    void* mgr = w98a_guild_mgr_1416b4720();
    if (!target) {
        if (!mgr || !w98a_guild_enemy_1416b4470(mgr, targetGuid, 0)) {
            w98b_tgt_set_1409c6360(g_uiInteractMgr_142D25330, targetGuid, 3u);
        }
    }

    if (*reinterpret_cast<const uint32_t*>(g_uiInteractState_1431723E8 + 0x5C) == 0) {
        return 0;
    }
    uint8_t* player = w98b_active_player_141268af0();
    if (player) {
        sub_14124072C(player, targetGuid, 0, 0, 0, 0, 0);
    }
    return 0;
}
