// 0x1412BCF00 (440B) - Unit_CheckShapeshiftSpell  [real=0x1412BDB00]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* w98a_spell_info_1423759e0(uint32_t id); // 0x1423765E0
extern uint8_t sub_142376580(void* info, uint32_t idx, uint32_t mask); // 0x142376580
extern uint8_t sub_1410DE780(uint32_t spellId, uint32_t formId); // 0x1410DE780
extern uint8_t sub_1410DE870(uint32_t spellId, uint32_t formId); // 0x1410DE870
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t flag, void* outFound); // 0x1408644B0
extern uint32_t sub_1410B4F70(const void* rec); // 0x1410B4F70
extern uint8_t sub_1412EF2B0(void* unit, uint32_t spellId); // 0x1412EF2B0
extern uint8_t sub_1412D41C0(void* unit, uint32_t auraType, uint32_t spellId); // 0x1412D41C0
extern void* sub_1407D9600(uint32_t spellId); // 0x1407D9600
extern int32_t sub_1412AB090(const void* rec, uint32_t idx); // 0x1412AB090

extern uint8_t g_unitShapeshiftDb_142CFB590[]; // 0x142CFB590
}

namespace {

struct UnitFormStats {
    uint8_t pad00[0x287];
    uint8_t formId;
};

struct UnitFormState {
    uint8_t        pad00[0x188];
    UnitFormStats* stats;
    uint8_t        pad190[0x1774];
    uint32_t       overrideFlag;
    uint8_t        pad1908[0x14];
    uint8_t        formFlags;
};

} // namespace

// 0x1412BCF00 (440B) - Unit_CheckShapeshiftSpell
extern "C" uint8_t Unit_CheckShapeshiftSpell(uint8_t* unitPtr, uint32_t spellId, uint32_t* outErr) {
    auto* unit = reinterpret_cast<UnitFormState*>(unitPtr);
    void* info = w98a_spell_info_1423759e0(spellId);
    if (sub_142376580(info, 0x0Du, 0x40000u)) {
        return 1;
    }

    if (unit->overrideFlag == 0 && (unit->formFlags & 1u) == 0) {
        uint32_t formId = unit->stats->formId;
        if (sub_1410DE780(spellId, formId)) {
            if (!sub_1412EF2B0(unit, spellId) && !sub_1412D41C0(unit, 0x113u, spellId)) {
                *outErr = 0x59u;
                return 0;
            }
            return 1;
        }
        if (sub_1410DE870(spellId, formId)) {
            return 1;
        }
        if ((unit->formFlags & 1u) == 0 && unit->stats->formId != 0) {
            uint32_t found = 0;
            uint8_t* formRec = w98b_db2_get_1408638b0(g_unitShapeshiftDb_142CFB590, unit->stats->formId, 0, &found);
            if ((sub_1410B4F70(formRec + 4) & 1u) == 0) {
                if (sub_142376580(info, 0u, 0x10000u)) {
                    if (!sub_1412EF2B0(unit, spellId) && !sub_1412D41C0(unit, 0x113u, spellId)) {
                        *outErr = 0x59u;
                        return 0;
                    }
                    return 1;
                }
                formRec = w98b_db2_get_1408638b0(g_unitShapeshiftDb_142CFB590, formId, 0, &found);
                if (formRec && ((sub_1410B4F70(formRec + 4) >> 10) & 1u) != 0) {
                    if (!sub_1412EF2B0(unit, spellId) && !sub_1412D41C0(unit, 0x113u, spellId)) {
                        *outErr = 0x59u;
                        return 0;
                    }
                    return 1;
                }
            }
        }
    }

    if (sub_142376580(info, 2u, 0x80000u)) {
        return 1;
    }
    void* reqRec = sub_1407D9600(spellId);
    if (!reqRec) {
        return 1;
    }
    if (sub_1412AB090(reqRec, 0) == 0 && sub_1412AB090(reqRec, 1) == 0) {
        return 1;
    }
    if (!sub_1412EF2B0(unit, spellId) && !sub_1412D41C0(unit, 0x113u, spellId)) {
        *outErr = 0x70u;
        return 0;
    }
    return 1;
}
