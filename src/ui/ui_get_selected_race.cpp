// 0x1418F0980 (303B) - UiGetSelectedRaceInfo
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int8_t sub_140712090(void* rec); // 0x140712090
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t* sub_141635EB0(); // 0x141635EB0
extern uint32_t sub_1416E68C0(uint32_t zero); // 0x1416E68C0
extern uint8_t* sub_1416E6E60(uint32_t id, uint32_t zero); // 0x1416E6E60
extern const char* sub_142375DF0(void* rec, int32_t gender); // 0x142375DF0
extern uint8_t g_db2RaceInfo_142CCA390[]; // 0x142CCA390
}

// 0x1418F0980 (303B) - UiGetSelectedRaceInfo
extern "C" float UiGetSelectedRaceInfo(void* /*self*/, uint8_t* outFlag, char* outName, uint32_t outCap) {
    uint8_t* unit = sub_141635EB0();
    uint32_t selId = sub_1416E68C0(0);
    uint8_t* entry = sub_1416E6E60(selId, 0);
    if (!entry) {
        outFlag[8] = 1;
        return 0.0f;
    }
    int32_t found = 0;
    uint8_t* rec = w98b_db2_get_1408638b0(g_db2RaceInfo_142CCA390, *reinterpret_cast<const uint32_t*>(entry + 0x38), 0, &found);
    if (!rec) {
        outFlag[8] = 1;
        return 0.0f;
    }
    float val = static_cast<float>(sub_140712090(rec + 0xC)) + 1.0f;
    int32_t gender = 2;
    if (unit && (*reinterpret_cast<const uint8_t* const*>(unit + 0x188))[0xB7] == 2) {
        gender = static_cast<int8_t>((*reinterpret_cast<const uint8_t* const*>(unit + 0xE9A0))[0x46]);
    }
    const char* name = sub_142375DF0(rec, gender);
    if (outCap != 0) {
        uint32_t pos = 0;
        while (pos < outCap - 1 && outName[pos] != '\0') {
            ++pos;
        }
        uint32_t rem = outCap - pos;
        if (rem > 0) {
            uint32_t j = 0;
            while (rem > 1 && name[j] != '\0') {
                outName[pos++] = name[j++];
                --rem;
            }
            outName[pos] = '\0';
        }
    }
    return val;
}
