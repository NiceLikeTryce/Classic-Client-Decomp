#include "wow/world.h"

#include <cstdint>

namespace wow {
namespace world {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RawGuid128 {
    u64 low;
    u64 high;
};

struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};

struct PlayerDataStub {
    u8 pad00[0x164];
    u32 flags164; // +0x164
};

struct EntityHeader {
    u8 pad00[0x10];
    const u32* dataPtr; // +0x10 (id at +0x10)
    u8 pad18[0x170];
    const PlayerDataStub* data; // +0x188
};

struct TargetQueryKey {
    const void* vtable; // +0x00
    RawGuid128 guid; // +0x08
};

extern "C" {
EntityHeader* world_get_player_unit(void); // 0x141268af0
void world_reset_interact_state(u32 flagA, i32 flagB); // 0x1415d6b20
void world_focus_interact_target(RawGuid128* guid); // 0x141a323e0
EntityHeader* world_get_entity_by_guid(const RawGuid128* guid, i32 typeMask,
                                       const char* file, i32 line); // 0x141484770
void world_target_cache_notify(void* cache, u32 id, const TargetQueryKey* key,
                               u32 a, u32 b); // 0x1409aafc0
i32 world_entity_get_kind(const EntityHeader* ent); // 0x14132ab10
i32 world_entity_is_hostile(const EntityHeader* ent); // 0x141329390
i32 world_entity_is_interactable(const EntityHeader* ent); // 0x14132bcc0
void world_trigger_highlight(void); // 0x141768010
void world_open_interact_menu(i32 mode, EntityHeader* ent); // 0x1415485c0
void world_release_interact_obj(void* obj); // 0x1407e4e60
void world_commit_interact_cursor(void); // 0x142524710
extern u32 g_interactOverride; // 0x143170a54
extern RawGuid128 g_pendingInteractGuid; // 0x1431709e8
extern Vec4 g_pendingInteractPos; // 0x1431709f8
extern u32 g_pendingInteractKind; // 0x143170a08
extern u32 g_pendingInteractArg; // 0x1431709e4
extern u8 g_pendingInteractActive; // 0x143170a50
extern u32 g_highlightPending; // 0x143170a38
extern void* g_activeInteractObj; // 0x143171bc8
extern const char g_interactFile[]; // 0x1427e8870
extern const void* g_targetQueryVtable; // 0x1427f5600
extern u8 g_targetCacheMap[]; // 0x142cfc4b0
}

} // namespace

// 0x1415F0030 (394B)
extern "C" void world_begin_object_interact(const RawGuid128* guid, const Vec4* pos,
                                            u32 kind, u32 resetFlag, u32 arg,
                                            i32 openMenu) {
    EntityHeader* player = world_get_player_unit();
    if (player == nullptr) {
        return;
    }
    if (g_interactOverride == 0 && ((player->data->flags164 >> 20) & 1u) == 0) {
        return;
    }

    world_reset_interact_state(resetFlag, 1);
    if ((guid->high >> 0x3a) == 0) {
        return;
    }

    g_pendingInteractGuid = *guid;
    g_pendingInteractPos = *pos;
    g_pendingInteractKind = kind;
    g_pendingInteractArg = arg;
    g_pendingInteractActive = 1;
    world_focus_interact_target(&g_pendingInteractGuid);

    EntityHeader* ent = world_get_entity_by_guid(guid, 2, g_interactFile, 0x3f2c);
    if (ent == nullptr) {
        if (g_activeInteractObj != nullptr) {
            world_release_interact_obj(g_activeInteractObj);
            g_activeInteractObj = nullptr;
        }
    } else {
        TargetQueryKey key{&g_targetQueryVtable, *guid};
        world_target_cache_notify(g_targetCacheMap, ent->dataPtr[4], &key, 0, 0);
        if (world_entity_get_kind(ent) != 0x11 &&
            (world_entity_is_hostile(ent) != 0 || world_entity_is_interactable(ent) != 0)) {
            world_trigger_highlight();
            g_highlightPending = 1;
        }
        if (openMenu != 0) {
            world_open_interact_menu(0, ent);
        }
    }
    world_commit_interact_cursor();
}

} // namespace world
} // namespace wow
