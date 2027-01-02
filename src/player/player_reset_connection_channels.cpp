// 0x1411c1030 (253B) - player_reset_connection_channels  [real=0x1411c1030]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct PlayerChanBuffer {
    uint8_t* data;
    uint64_t count;
    int64_t capacityAndFlags;
};

struct PlayerChanState {
    uint8_t head[0x91];
    uint8_t active;
    uint8_t pad92[6];
    uint8_t subState[0x500];
    uint8_t slots[3][0x30];
    uint64_t handles[3];
    PlayerChanBuffer buffers[3];
};

void sub_1403E4B00(void* subState);
void sub_1403E58F0(void* handlePtr);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(PlayerChanState, active) == 0x91, "active offset");
static_assert(offsetof(PlayerChanState, subState) == 0x98, "subState offset");
static_assert(offsetof(PlayerChanState, slots) == 0x598, "slots offset");
static_assert(offsetof(PlayerChanState, handles) == 0x628, "handles offset");
static_assert(offsetof(PlayerChanState, buffers) == 0x640, "buffers offset");

constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kOwnedFlag = 0x8000000000000000ULL;

} // namespace

uint8_t player_reset_connection_channels(void* statePtr) {
    auto* state = static_cast<PlayerChanState*>(statePtr);
    if (state->active == 0) {
        return 0;
    }

    state->active = 0;
    sub_1403E4B00(state->subState);

    for (uint32_t i = 0; i < 3; ++i) {
        sub_1403E58F0(&state->handles[i]);
        PlayerChanBuffer& buf = state->buffers[i];
        buf.count = 0;
        const uint64_t cap = static_cast<uint64_t>(buf.capacityAndFlags);
        if ((cap & kCapMask) != 0 && static_cast<int64_t>(cap) >= 0) {
            sub_14020B190(buf.data, ".E", -6, 0u);
        }
        buf.capacityAndFlags = static_cast<int64_t>(cap & kOwnedFlag);
        buf.data = nullptr;

        for (uint32_t j = 0; j < 0x30; ++j) {
            state->slots[i][j] = 0;
        }
    }

    return 1;
}
