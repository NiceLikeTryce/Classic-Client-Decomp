#include "wow/player.h"

#include <cstdint>

extern "C" {
uint32_t sub_141247264(void* player, uint32_t arg); // 0x141247264
uint32_t sub_141243530(void* info); // 0x141243530
uint32_t sub_141245D20(void* info); // 0x141245D20
void sub_1411113C0(uint32_t a, uint32_t b, uint32_t mask, void* arr); // 0x1411113C0
int16_t sub_1411FB6B0(const void* field); // 0x1411FB6B0
void sub_1412031CC(void* arr); // 0x1412031CC
}

namespace {

struct FixedAbilityArr {
    uint32_t count; // +0x00
    uint32_t pad04;
    const uint8_t** data; // +0x08
    uint8_t storage[0xF4];
    int32_t mode; // +0x100
};

} // namespace

// 0x14124712C (312B) - player_get_first_skill_ability
int32_t player_get_first_skill_ability(uint8_t* player, uint32_t arg) {
    uint32_t mask = sub_141247264(player, arg);
    uint32_t a = sub_141243530(player + 0x180);
    uint32_t b = sub_141245D20(player + 0x180);

    FixedAbilityArr arr = {};
    arr.mode = 0;
    sub_1411113C0(b, a, mask, &arr);

    uint32_t count = (arr.mode == -1) ? arr.count : static_cast<uint32_t>(arr.mode);
    int32_t result = 0;
    if (count != 0) {
        const uint8_t** ptrs = (arr.mode == -1)
                                   ? arr.data
                                   : reinterpret_cast<const uint8_t**>(&arr);
        result = static_cast<int32_t>(sub_1411FB6B0(ptrs[0] + 8));
    }

    sub_1412031CC(&arr);
    return result;
}
