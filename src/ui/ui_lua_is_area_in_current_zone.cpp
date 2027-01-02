// 0x1417906e0 (327B) - ui_lua_is_area_in_current_zone  [real=0x1417906e0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* g_areaTableDb2;
extern void* g_uiMapLookupDb2;
extern uint32_t g_currentUiMapId;

uint32_t sub_1405908A0(void* luaState, int32_t idx);
void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
uint16_t sub_141794470(void* rowData);
uint16_t sub_14099CA40(void* rowData);
uint16_t sub_141794260(void* rowData);
uint8_t sub_141793810(void* rowData);
int32_t sub_141483EB0();
int32_t sub_1415DCDE0();
void sub_14058F940(void* luaState, int32_t value);
}

int32_t ui_lua_is_area_in_current_zone(void* luaState) {
    const int32_t areaId = static_cast<int32_t>(sub_1405908A0(luaState, 1));
    uint32_t outIndex = 0;
    auto* row = static_cast<uint8_t*>(sub_1408638B0(&g_areaTableDb2, areaId, 0u, &outIndex));
    if (!row) {
        return 0;
    }

    uint8_t* data = row + 8;
    int32_t matched = 0;
    const uint16_t targetZone = sub_141794470(data);
    if (targetZone != 0) {
        uint32_t curMapId = g_currentUiMapId;
        uint32_t idx2 = 0;
        auto* mapRow = static_cast<uint8_t*>(
            sub_1408638B0(&g_uiMapLookupDb2, static_cast<int32_t>(curMapId), 0u, &idx2));
        while (mapRow != nullptr && curMapId != targetZone) {
            curMapId = sub_14099CA40(mapRow + 8);
            mapRow = static_cast<uint8_t*>(
                sub_1408638B0(&g_uiMapLookupDb2, static_cast<int32_t>(curMapId), 0u, &idx2));
        }
        matched = mapRow != nullptr ? 1 : 0;
    } else if (sub_141794260(data) != 0 && sub_141793810(data) != 0) {
        if (static_cast<int32_t>(sub_141794260(data)) == sub_141483EB0()
            && static_cast<int32_t>(sub_141793810(data)) == sub_1415DCDE0()) {
            matched = 1;
        }
    }

    sub_14058F940(luaState, matched);
    return 1;
}
