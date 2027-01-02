// 0x141310550 (326B) - Unit_ResolveSkillCategory  [real=0x141311150]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t flag, void* outFound); // 0x1408644B0
extern int8_t sub_14130BDD0(const void* rec); // 0x14130BDD0
extern uint8_t sub_141A57210(void* owner, int32_t id); // 0x141A57210
extern int8_t sub_14130C190(const void* rec); // 0x14130C190
extern int8_t sub_14130BFB0(const void* rec); // 0x14130BFB0

extern uint8_t g_unitSkillDb_142CFF910[]; // 0x142CFF910
}

// 0x141310550 (326B) - Unit_ResolveSkillCategory
extern "C" int32_t Unit_ResolveSkillCategory(uint8_t* unit, int32_t skillId, uint32_t flags) {
    uint32_t mask = *reinterpret_cast<const uint32_t*>(unit + 0x364);
    while (skillId != 0) {
        uint32_t found = 0;
        uint8_t* rec = w98b_db2_get_1408638b0(g_unitSkillDb_142CFF910, static_cast<uint32_t>(skillId), 0, &found);
        uint32_t bit = static_cast<uint32_t>(skillId) & 31u;
        if ((mask & (1u << bit)) != 0) {
            uint8_t* body = rec + 4;
            int8_t parent = sub_14130C190(body);
            if (parent == -1) {
                return -1;
            }
            if ((mask & (1u << static_cast<uint8_t>(parent))) != 0) {
                return -1;
            }
            if (parent == 0) {
                return 0;
            }
            uint32_t foundParent = 0;
            uint8_t* parentRec = w98b_db2_get_1408638b0(g_unitSkillDb_142CFF910, static_cast<uint32_t>(parent), 0, &foundParent);
            if (!parentRec) {
                return -1;
            }
            if (sub_141A57210(*reinterpret_cast<void* const*>(unit + 8), sub_14130BDD0(parentRec + 4))) {
                return sub_14130C190(body);
            }
            if ((flags & 0x20u) == 0) {
                return -1;
            }
            skillId = sub_14130BFB0(body);
            continue;
        }

        if ((flags & 0x4000u) != 0) {
            return -1;
        }
        uint8_t* body = rec + 4;
        if (sub_141A57210(*reinterpret_cast<void* const*>(unit + 8), sub_14130BDD0(body))) {
            return skillId;
        }
        int8_t parent = sub_14130C190(body);
        if (parent == -1) {
            return -1;
        }
        if ((mask & (1u << static_cast<uint8_t>(parent))) != 0) {
            return -1;
        }
        if (parent == 0) {
            return 0;
        }
        uint32_t foundParent = 0;
        uint8_t* parentRec = w98b_db2_get_1408638b0(g_unitSkillDb_142CFF910, static_cast<uint32_t>(parent), 0, &foundParent);
        if (!parentRec) {
            return -1;
        }
        if (sub_141A57210(*reinterpret_cast<void* const*>(unit + 8), sub_14130BDD0(parentRec + 4))) {
            return sub_14130C190(body);
        }
        if ((flags & 0x20u) == 0) {
            return -1;
        }
        skillId = sub_14130BFB0(body);
    }
    return 0;
}
