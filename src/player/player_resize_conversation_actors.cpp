// 0x1411F5DB0 (190B) - Player_ResizeConversationActors  [real=0x1411F5DB0]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

namespace {

struct PlayerConvActor {
    uint64_t slot00;
    uint64_t slot08;
    uint64_t slot10;
};
static_assert(sizeof(PlayerConvActor) == 0x18, "PlayerConvActor size");

struct PlayerConvActorArray {
    uint8_t pad00[0x08];
    uint32_t capacity;
    uint32_t count;
    uint64_t pad10;
    PlayerConvActor* data;
};
static_assert(offsetof(PlayerConvActorArray, capacity) == 0x08, "capacity offset");
static_assert(offsetof(PlayerConvActorArray, count) == 0x0C, "count offset");
static_assert(offsetof(PlayerConvActorArray, data) == 0x18, "data offset");

extern "C" {
void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

}  // namespace

void Player_ResizeConversationActors(PlayerConvActorArray* arr, uint32_t newCap) {
    PlayerConvActor* oldData = arr->data;
    arr->capacity = newCap;
    arr->data = nullptr;

    if (newCap != 0) {
        arr->data = static_cast<PlayerConvActor*>(sub_14020B0A0(
            static_cast<size_t>(newCap) * sizeof(PlayerConvActor),
            3u,
            ".?AUCGConversationActor@@",
            -7,
            0u));
    }

    if (oldData != nullptr) {
        uint32_t copyCount = (newCap < arr->count) ? newCap : arr->count;
        for (uint32_t i = 0; i < copyCount; ++i) {
            arr->data[i] = oldData[i];
        }
        sub_14020B190(oldData, ".?AUCGConversationActor@@", -2, 0u);
    }
}
