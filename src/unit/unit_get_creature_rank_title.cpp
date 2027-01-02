// 0x1412C5FE0 (427B) - UnitGetCreatureRankTitle  [real=0x1412C6BE0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t flag, void* outFound); // 0x1408644B0
extern uint8_t g_creatureRankDb_142CC9F90[]; // 0x142CC9F90
extern char g_creatureRankEmpty_1425E2540[]; // 0x1425E2540
}

namespace {

struct CreatureRankRec {
    int32_t neutralOff;
    int32_t pad04;
    int32_t maleOff;
    int32_t femaleOff;
};
static_assert(offsetof(CreatureRankRec, maleOff) == 0x08, "maleOff");
static_assert(offsetof(CreatureRankRec, femaleOff) == 0x0C, "femaleOff");

static const char* FieldStr(const int32_t* field) {
    return *field ? reinterpret_cast<const char*>(field) + *field : g_creatureRankEmpty_1425E2540;
}

static bool HasStr(const int32_t* field) {
    return *field != 0 && *(reinterpret_cast<const char*>(field) + *field) != '\0';
}

} // namespace

// 0x1412C5FE0 (427B) - UnitGetCreatureRankTitle
extern "C" const char* UnitGetCreatureRankTitle(const uint8_t* unit, const uint8_t* item, uint8_t* outGender) {
    uint8_t gender = 2;
    const CreatureRankRec* rec = nullptr;
    uint8_t found = 0;

    if (unit) {
        const uint8_t* desc = *reinterpret_cast<const uint8_t* const*>(unit + 0x188);
        rec = reinterpret_cast<const CreatureRankRec*>(
            w98b_db2_get_1408638b0(g_creatureRankDb_142CC9F90, desc[0xB5], 0, &found));
        gender = desc[0xB7];
    } else if (item) {
        rec = reinterpret_cast<const CreatureRankRec*>(
            w98b_db2_get_1408638b0(g_creatureRankDb_142CC9F90, *reinterpret_cast<const uint32_t*>(item + 0x78), 0, &found));
        gender = item[0x74];
    }

    if (!rec) {
        if (outGender && *outGender != 0) {
            *outGender = gender;
        }
        return nullptr;
    }

    if (outGender) {
        *outGender = gender;
    }

    if (gender == 0) {
        if (HasStr(&rec->maleOff)) {
            return FieldStr(&rec->maleOff);
        }
        if (HasStr(&rec->femaleOff)) {
            if (outGender) {
                *outGender = 1;
            }
            return FieldStr(&rec->femaleOff);
        }
    } else if (gender == 1) {
        if (HasStr(&rec->femaleOff)) {
            return FieldStr(&rec->femaleOff);
        }
        if (HasStr(&rec->maleOff)) {
            if (outGender) {
                *outGender = 0;
            }
            return FieldStr(&rec->maleOff);
        }
    }
    return FieldStr(&rec->neutralOff);
}
