#include "wow/world.h"

#include <cstdint>

namespace wow {
namespace world {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct Vec3 {
    float x;
    float y;
    float z;
};

struct ObjectVtable {
    u8 pad00[0x1c0];
    i32 (*getCount)(void* self); // +0x1c0
};

struct PlayerVtable {
    u8 pad00[0x1c0];
    const Vec3* (*getPosition)(void* self, Vec3* outPos); // +0x1c0
};

struct PlayerDataStub {
    u8 pad00[0x164];
    u32 flags164; // +0x164
};

struct PlayerEntity {
    const PlayerVtable* vtable; // +0x00
    u8 pad08[0x180];
    const PlayerDataStub* data; // +0x188
    u8 pad190[0xe607];
    u8 statusByte; // +0xe797
};

struct InteractionObject {
    const ObjectVtable* vtable; // +0x00
    u8* owner; // +0x08
    u8 pad10[0x04];
    float interactRadius; // +0x14
    Vec3 anchors[8]; // +0x18
};

extern "C" {
u8 world_object_is_interactable(const InteractionObject* obj); // 0x1413558e0
PlayerEntity* world_get_player_unit(void); // 0x141268af0
void world_transform_anchor(u8* ownerSub, Vec3* outPos, const Vec3* localPos); // 0x14118e340
i32 world_player_is_disabled(PlayerEntity* player); // 0x1413be150
}

} // namespace

// 0x141355DE0 (372B)
extern "C" u8 world_check_player_in_object_range(InteractionObject* obj, u32* outErrorCode,
                                                 float* outRadius) {
    if (world_object_is_interactable(obj) == 0) {
        return 0;
    }

    const float radius = obj->interactRadius;
    const float radiusSq = radius * radius;
    if (outRadius != nullptr) {
        *outRadius = radius;
    }

    PlayerEntity* player = world_get_player_unit();
    if (player == nullptr) {
        if (outErrorCode != nullptr) {
            *outErrorCode = 0x107u;
        }
        return 0;
    }

    if (((player->data->flags164 >> 19) & 1u) != 0 || (player->statusByte & 0x40u) != 0) {
        if (outErrorCode != nullptr) {
            *outErrorCode = 0x1f9u;
        }
        return 0;
    }

    bool inRange = false;
    i32 idx = obj->vtable->getCount(obj);
    while (idx > 0) {
        --idx;
        Vec3 worldAnchor{};
        world_transform_anchor(obj->owner + 0x190, &worldAnchor, &obj->anchors[idx]);
        Vec3 playerPosScratch{};
        const Vec3* playerPos = player->vtable->getPosition(player, &playerPosScratch);
        const float dx = playerPos->x - worldAnchor.x;
        const float dy = playerPos->y - worldAnchor.y;
        const float dz = playerPos->z - worldAnchor.z;
        if ((dx * dx + dy * dy + dz * dz) < radiusSq) {
            inRange = true;
            break;
        }
    }

    if (world_player_is_disabled(player) != 0) {
        if (outErrorCode != nullptr) {
            *outErrorCode = 0x1f7u;
        }
        return 0;
    }

    if (!inRange) {
        if (outErrorCode != nullptr) {
            *outErrorCode = 0x107u;
        }
        return 0;
    }
    return 1;
}

} // namespace world
} // namespace wow
