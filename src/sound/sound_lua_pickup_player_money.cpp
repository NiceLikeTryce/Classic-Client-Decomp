#include "wow/sound.h"

namespace {

struct PlayerMoneyData {
    uint8_t pad00[0x870];
    uint64_t copper;
};

struct PlayerMoneyOwner {
    uint8_t pad00[0x11EB8];
    const PlayerMoneyData* data;
};

} // namespace

// 0x14058F500
extern "C" int32_t sub_14058F500(void* luaState, int32_t idx);
// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x1405909C0
extern "C" double sub_1405909C0(void* luaState, int32_t idx);
// 0x140591520
extern "C" void sub_140591520(void* luaState, const char* fmt, ...);
// 0x1415F0270
extern "C" void sub_1415F0270(uint64_t amount);

// 0x1415b2930 (201B) - sound_lua_pickup_player_money
extern "C" int32_t sub_1415B2930(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: PickupPlayerMoney(amount)");
        return 0;
    }
    auto* player = static_cast<PlayerMoneyOwner*>(sub_141268AF0());
    if (player == nullptr) {
        return 0;
    }

    double raw = sub_1405909C0(luaState, 1);
    constexpr double kSignLimit = 9223372036854775808.0;
    if (raw < 0.0 || raw > kSignLimit) {
        sub_140591520(luaState, "Usage: PickupPlayerMoney(amount)");
        return 0;
    }

    uint64_t amount = 0;
    if (raw >= kSignLimit && (raw - kSignLimit) < kSignLimit) {
        amount = static_cast<uint64_t>(static_cast<int64_t>(raw - kSignLimit)) + 0x8000000000000000ULL;
    }

    if (amount != 0 && amount <= player->data->copper && static_cast<int64_t>(amount) >= 0 &&
        amount < 0x7FFFFFFFULL) {
        sub_1415F0270(amount);
    }
    return 0;
}
