// 0x1416f1120 (220B) - ui_lua_dismiss_and_release_pet  [real=0x1416f1120]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct PetGuidRef {
    uint64_t lo;
    uint64_t hi;
};

extern void* g_petMapDb2;
extern uint32_t g_activePetCount;
extern PetGuidRef* g_activePetGuidList;
extern PetGuidRef g_secondaryPetGuid;

int32_t sub_141483EB0();
void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
uint8_t sub_1406FFAF0(void* rowData);
void sub_1415D8E00(uint32_t errorCode);
void sub_140A9A1F0(void* packet, const void* guid);
void sub_140A9ABD0(void* packet, const void* guid);
void sub_1402BCD10(void* packet);
}

int32_t ui_lua_dismiss_and_release_pet() {
    uint32_t outIndex = 0;
    auto* mapRow = static_cast<uint8_t*>(
        sub_1408638B0(&g_petMapDb2, sub_141483EB0(), 0u, &outIndex));
    if (mapRow && sub_1406FFAF0(mapRow + 0x18) == 4u) {
        sub_1415D8E00(0x24fu);
        return 0;
    }

    PetGuidRef active = { 0, 0 };
    if (g_activePetCount != 0) {
        active = g_activePetGuidList[0];
    }
    if ((active.hi >> 58) != 0) {
        uint8_t pktA[0x38];
        PetGuidRef sendGuid = { 0, 0 };
        if (g_activePetCount != 0) {
            sendGuid = g_activePetGuidList[0];
        }
        sub_140A9A1F0(pktA, &sendGuid);
        sub_1402BCD10(pktA);
    }

    if ((g_secondaryPetGuid.hi >> 58) != 0) {
        uint8_t pktB[0x38];
        PetGuidRef sendGuid = g_secondaryPetGuid;
        sub_140A9ABD0(pktB, &sendGuid);
        sub_1402BCD10(pktB);
    }
    return 0;
}
