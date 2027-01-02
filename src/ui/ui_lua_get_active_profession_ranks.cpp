// 0x14182b270 (476B) - ui_lua_get_active_profession_ranks  [real=0x14182b270]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct SkillLineArray {
    uint32_t count;
    uint32_t pad04;
    void** entries;
    uint8_t mid[0xf0];
    int32_t capacityMode;
};

struct PlayerSkillRanks {
    uint8_t head[0x1084];
    uint16_t baseRank[0x200];
    uint16_t modifierRank[0x200];
};

struct PlayerSkillOwner {
    uint8_t head[0x11eb8];
    PlayerSkillRanks* skills;
};

struct ActiveProfSlot {
    uint32_t skillId;
};

extern uint32_t g_activeProfMode;
extern uint32_t g_activeProfCount;
extern ActiveProfSlot** g_activeProfSlots;
extern void* g_skillLineDb2;

void* sub_141268AF0();
void sub_14182CBA0(uint32_t skillId, void* outArray);
int16_t sub_1410B12E0(void* entryData);
void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
int32_t sub_142381570(void* row);
void sub_14126A470(void* player, int32_t skillId, int32_t* outBase, int32_t* outMax);
int32_t sub_14126B300(void* player, int32_t skillId);
void sub_14058FBF0(void* luaState, double value);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_1410C1B00(void* array, uint32_t zeroFlag);
}

namespace {

static_assert(offsetof(SkillLineArray, capacityMode) == 0x100, "capacityMode offset");
static_assert(offsetof(PlayerSkillRanks, baseRank) == 0x1084, "baseRank offset");
static_assert(offsetof(PlayerSkillRanks, modifierRank) == 0x1484, "modifierRank offset");
static_assert(offsetof(PlayerSkillOwner, skills) == 0x11eb8, "skills offset");

static void release_skill_array(SkillLineArray* arr) {
    if (arr->capacityMode == -1) {
        if (arr->entries) {
            static const char kTag[] = ".?AV?$TSFixedArray@PEBVSkillLineAbilityRec_C@@$07@@";
            sub_14020B190(arr->entries, kTag, -2, 0);
        }
    } else {
        sub_1410C1B00(arr, 0u);
    }
}

} // namespace

int32_t ui_lua_get_active_profession_ranks(void* luaState) {
    auto* player = static_cast<PlayerSkillOwner*>(sub_141268AF0());
    if (!player || g_activeProfMode != 2u || g_activeProfCount == 0 || !g_activeProfSlots[0]) {
        return 0;
    }

    SkillLineArray list = {};
    sub_14182CBA0(g_activeProfSlots[0]->skillId, &list);

    const uint32_t count = (list.capacityMode == -1) ? list.count : static_cast<uint32_t>(list.capacityMode);
    if (count == 0) {
        release_skill_array(&list);
        return 0;
    }

    void** firstPtr = (list.capacityMode == -1) ? list.entries : reinterpret_cast<void**>(&list);
    auto* recBytes = static_cast<uint8_t*>(firstPtr[0]);
    int32_t skillId = sub_1410B12E0(recBytes + 8);
    if (skillId == 0) {
        release_skill_array(&list);
        return 0;
    }

    uint32_t outIndex = 0;
    void* row = sub_1408638B0(&g_skillLineDb2, skillId, 0u, &outIndex);
    if (!row) {
        release_skill_array(&list);
        return 0;
    }

    const int32_t parentSkill = sub_142381570(row);
    if (parentSkill != 0) {
        skillId = parentSkill;
    }

    int32_t baseVal = 0;
    int32_t maxVal = 0;
    sub_14126A470(player, skillId, &baseVal, &maxVal);
    const int32_t slotIdx = sub_14126B300(player, skillId);

    sub_14058FBF0(luaState, static_cast<double>(baseVal));
    const uint32_t rawRank = player->skills->baseRank[slotIdx];
    if (rawRank != 0) {
        const uint32_t bonus = player->skills->modifierRank[slotIdx];
        sub_14058FBF0(luaState, static_cast<double>(rawRank + bonus));
    }
    sub_14058FBF0(luaState, static_cast<double>(maxVal));

    release_skill_array(&list);
    return 3;
}
