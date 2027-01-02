// Clean Tier 2 world reconstruction: WorldScene map instance creation and intrusive list link.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct SceneMapLinkNode {
    SceneMapLinkNode* next;
    u64 prevTagged;
};

struct WorldSceneObj {
    u8 pad00[0x10];
    void* mapSlots[64];
    u8 pad210[0x214];
    u8 configData[16]; // +0x424
};
static_assert(offsetof(WorldSceneObj, configData) == 0x424, "configData");

extern const char g_worldSceneSourceFile[];     // 0x142830B80
extern i32 g_sceneMapLinkOffset;                // 0x142BC5400
extern SceneMapLinkNode g_sceneMapListHead;     // 0x142BC5408

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void* WorldMapConstruct(void* mem, WorldSceneObj* scene, i32 slotIdx);                     // 0x141AAB090
extern "C" void WorldMapApplySceneConfig(void* mapObj, const void* configData);                       // 0x141AFEA60
extern "C" void WorldMapLoadById(void* mapObj, i32 mapId, u8 useOverride, i32 overrideId, u8 preload);// 0x141AB1860
extern "C" void WorldMapLoadSimple(void* mapObj, i32 mapId, u8 secondary);                            // 0x141AAD9B0

static inline u32 HashSceneFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x141A67DD0 (369B)
void WorldSceneCreateAndLoadMap(
    WorldSceneObj* scene,
    i32 slotIndex,
    i32 mapId,
    u8 fullLoad,
    u8 useOverride,
    i32 overrideId,
    u8 doPreload) {
    void* mem = w57a_AllocTagged(
        0x540, 0x27, g_worldSceneSourceFile, HashSceneFile(g_worldSceneSourceFile + 1), 0x377, 0);
    void* mapObj = WorldMapConstruct(mem, scene, slotIndex);
    scene->mapSlots[slotIndex] = mapObj;

    auto* node = (mapObj != nullptr)
        ? reinterpret_cast<SceneMapLinkNode*>(static_cast<u8*>(mapObj) + g_sceneMapLinkOffset)
        : &g_sceneMapListHead;

    if (node->next != nullptr) {
        SceneMapLinkNode* prevPtr = nullptr;
        if ((node->prevTagged & 1ull) == 0 && node->prevTagged != 0) {
            i32 delta = static_cast<i32>(reinterpret_cast<u64>(node) - node->next->prevTagged);
            prevPtr = reinterpret_cast<SceneMapLinkNode*>(node->prevTagged + delta);
        } else {
            prevPtr = reinterpret_cast<SceneMapLinkNode*>(node->prevTagged & ~1ull);
        }
        prevPtr->next = node->next;
        node->next->prevTagged = node->prevTagged;
        node->next = nullptr;
        node->prevTagged = 0;
    }

    SceneMapLinkNode* oldFirst = g_sceneMapListHead.next;
    node->next = oldFirst;
    node->prevTagged = oldFirst->prevTagged;
    oldFirst->prevTagged = reinterpret_cast<u64>(mapObj);
    g_sceneMapListHead.next = node;

    WorldMapApplySceneConfig(scene->mapSlots[slotIndex], scene->configData);
    if (fullLoad != 0) {
        WorldMapLoadById(scene->mapSlots[slotIndex], mapId, useOverride, overrideId, doPreload);
    } else {
        WorldMapLoadSimple(scene->mapSlots[slotIndex], mapId, (slotIndex != 0) ? 1 : 0);
    }
}
