// 0x1417A8C00 (428B) - Script_IsInventoryItemLocked  [real=0x1417A9800]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_1405916D0(void* L, int32_t idx); // 0x1405916D0
extern const char* sub_14095E710(void* L, char* buf, uint32_t bufLen); // 0x14095E710
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern int32_t sub_1417AD430(void* L, int32_t* outSlot, int32_t argIdx); // 0x1417AD430
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void* sub_141A2D1F0(void* a, const char* b, uint32_t c); // 0x141A2D1F0
extern void sub_1402250A0(void*, void*); // 0x1402250A0
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern void* sub_1413D1030(void* inv, int32_t slot); // 0x1413D1030
extern void sub_140590540(void* L, int32_t val); // 0x140590540

extern const char g_uiUnitItemUsage_142808680[]; // 0x142808680
extern uint64_t g_uiInspectGuid_1431B7B70[2]; // 0x1431B7B70
}

// 0x1417A8C00 (428B) - Script_IsInventoryItemLocked
extern "C" int32_t Script_IsInventoryItemLocked(void* L) {
    int32_t slot = 0;
    if (sub_1405916D0(L, 1) != 4) {
        char buf[0x400]{};
        const char* name = sub_14095E710(L, buf, 0x400u);
        sub_140592120(L, g_uiUnitItemUsage_142808680, name);
        return 0;
    }

    const char* token = sub_140590920(L, 1, nullptr);
    if (!sub_1417AD430(L, &slot, 2)) {
        return 0;
    }

    uint8_t* player = w98b_active_player_141268af0();
    if (!player) {
        return 0;
    }

    uint64_t targetGuid[2]{ 0, 0 };
    sub_141A2D1F0(targetGuid, token, 0);
    if (targetGuid[0] == 0 && targetGuid[1] == 0) {
        return 0;
    }

    uint64_t inspectGuid[2]{ g_uiInspectGuid_1431B7B70[0], g_uiInspectGuid_1431B7B70[1] };
    if (((inspectGuid[1] >> 58) & 0xFDu) != 0) {
        uint64_t zero[2]{ 0, 0 };
        uint64_t tmp[2]{ 0, 0 };
        sub_1402250A0(tmp, zero);
        inspectGuid[0] = tmp[0];
        inspectGuid[1] = tmp[1];
    }

    if (inspectGuid[0] != targetGuid[0] || inspectGuid[1] != targetGuid[1]) {
        auto* localGuid = reinterpret_cast<uint64_t*>(w98b_pguid_141268770());
        if (localGuid[0] != targetGuid[0] || localGuid[1] != targetGuid[1]) {
            sub_140590540(L, 0);
            return 1;
        }
        uint64_t* pGuid = *reinterpret_cast<uint64_t* const*>(player + 0x10);
        if (pGuid[0] != targetGuid[0] || pGuid[1] != targetGuid[1]) {
            sub_140590540(L, 0);
            return 1;
        }
        if (slot == -1) {
            sub_140590540(L, 0);
            return 1;
        }
        auto* item = static_cast<uint8_t*>(sub_1413D1030(player + 0x28FE0, slot));
        if (!item) {
            sub_140590540(L, 0);
            return 1;
        }
        uint8_t* itemData = *reinterpret_cast<uint8_t* const*>(item + 0x188);
        uint32_t flags = *reinterpret_cast<const uint32_t*>(itemData + 0x5C);
        sub_140590540(L, (flags >> 4) & 1u);
        return 1;
    }

    sub_140590540(L, 0);
    return 1;
}
