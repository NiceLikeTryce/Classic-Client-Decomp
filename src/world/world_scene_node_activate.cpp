#include "wow/world.h"
#include <cstdint>
#include <cmath>

namespace {

using u8 = std::uint8_t;
using i16 = std::int16_t;
using u16 = std::uint16_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using f32 = float;

struct FloatPair {
    f32 x;
    f32 y;
};

struct RefCountedChild {
    u8 pad00[0x0C];
    i16 refCount; // +0x0C
};

struct SlotSubEntry {
    u8 pad00[0xD8];
    u8 active; // +0xD8
    u8 padD9[0x5F];
};

struct WorldSceneNode {
    u8 pad00[0x20];
    RefCountedChild* refChild; // +0x20
    u8 initialized; // +0x28
    u8 pad29[2];
    u8 hasActiveHandle; // +0x2B
    u8 hasOverlay; // +0x2C
    u8 pad2D[3];
    u32 activeSlotCount; // +0x30
    u8 pad34[0x44];
    SlotSubEntry subEntries[6]; // +0x78 (stride 0x138)
    void* overlayObj; // +0x7C8
    u8 pad7D0[0x1C];
    u32 initTick; // +0x7EC
    u8 pad7F0[0x28];
    i32 handleIds[3]; // +0x818
};

extern "C" const f32 g_worldHandleThreshold; // 0x1425EB900

extern u32 sub_14097AA80(void* ctx); // 0x14097AA80
extern "C" bool world_handle_is_valid(i32 handleId); // 0x14085AEC0
extern "C" void world_handle_get_pair(i32 handleId, FloatPair* outPair); // 0x14085AE10
extern "C" void world_subentry_activate(SlotSubEntry* entry); // 0x1414CC7E0
extern void sub_141A4FB80(void* obj); // 0x141A4FB80
extern "C" void world_overlay_clear(void* overlay, u32 zero1, u32 zero2); // 0x141A57260
extern "C" void data_obj_release(void* overlay); // 0x141A56A30
extern "C" void world_scene_finalize(WorldSceneNode* node); // 0x1414CD100

} // namespace

// 0x1414CF660 (327B)
extern "C" void world_scene_node_activate(WorldSceneNode* node) {
    node->initialized = 1;
    node->initTick = sub_14097AA80(nullptr);
    node->hasActiveHandle = 0;
    node->activeSlotCount = 0;

    for (u32 i = 0; i < 3; ++i) {
        const i32 id = node->handleIds[i];
        if (id <= 0) {
            continue;
        }
        if (!world_handle_is_valid(id)) {
            node->hasActiveHandle = 1;
            break;
        }
        FloatPair pair{};
        world_handle_get_pair(id, &pair);
        if (std::fabs(pair.y) >= g_worldHandleThreshold) {
            node->hasActiveHandle = 1;
            break;
        }
    }

    for (u32 i = 0; i < 6; ++i) {
        if (node->subEntries[i].active != 0) {
            node->activeSlotCount += 1;
            world_subentry_activate(&node->subEntries[i]);
        }
    }

    RefCountedChild* child = node->refChild;
    if (child != nullptr && child->refCount > 0) {
        child->refCount -= 1;
        sub_141A4FB80(node->refChild);
        node->refChild = nullptr;
    }

    if (node->overlayObj != nullptr) {
        world_overlay_clear(node->overlayObj, 0, 0);
        data_obj_release(node->overlayObj);
        node->overlayObj = nullptr;
        node->hasOverlay = 0;
    }

    world_scene_finalize(node);
}
