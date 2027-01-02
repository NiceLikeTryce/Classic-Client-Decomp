#include "wow/player.h"

#include <cstdint>

extern "C" {
uint32_t sub_141247264(void* player); // 0x141247264
void sub_1411113C0(uint8_t race, uint8_t cls, uint32_t mask, void* arr); // 0x1411113C0
int16_t sub_1410B12E0(const void* recField); // 0x1410B12E0
void sub_14126A470(void* player, int32_t skillId, uint32_t* outA, uint32_t* outB); // 0x14126A470
void sub_14020B190(void* ptr, const char* tag, int32_t alignOrKind, uint32_t flag); // 0x14020B190
void sub_1410C1B00(void* arr, uint32_t flag); // 0x1410C1B00
extern const char g_skillArrTag_142C25250[]; // 0x142C25250
}

namespace {

struct PlayerRaceInfo {
    uint8_t pad00[0xB4];
    uint8_t race;  // +0xB4
    uint8_t clazz; // +0xB5
};

struct ActivePlayerSkill {
    uint8_t pad00[0x188];
    PlayerRaceInfo* info; // +0x188
};

struct FixedPtrArray {
    uint32_t count; // +0x00
    uint32_t pad04;
    const uint8_t** data; // +0x08
    uint8_t storage[0xF4];
    int32_t mode; // +0x100
};

} // namespace

// 0x1412698E0 (233B) - player_query_starting_skill
void player_query_starting_skill(ActivePlayerSkill* player, uint32_t* outA, uint32_t* outB) {
    *outA = 0;
    *outB = 0;
    uint32_t mask = sub_141247264(player);
    FixedPtrArray arr = {};
    arr.mode = 0;
    sub_1411113C0(player->info->race, player->info->clazz, mask, &arr);

    uint32_t count = (arr.mode == -1) ? arr.count : static_cast<uint32_t>(arr.mode);
    if (count != 0) {
        const uint8_t** ptrs = (arr.mode == -1) ? arr.data : reinterpret_cast<const uint8_t**>(&arr);
        int16_t skillId = sub_1410B12E0(ptrs[0] + 8);
        sub_14126A470(player, static_cast<int32_t>(skillId), outA, outB);
    }

    if (arr.mode == -1) {
        if (arr.data != nullptr) {
            sub_14020B190(arr.data, g_skillArrTag_142C25250, -2, 0u);
        }
    } else {
        sub_1410C1B00(&arr, 0u);
    }
}
