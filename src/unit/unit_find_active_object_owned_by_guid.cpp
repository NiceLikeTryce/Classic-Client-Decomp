// 0x141483f10 (382B) - unit_find_active_object_owned_by_guid  [real=0x141483f10]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct ObjectMgrList {
    uint8_t head[0x08];
    int32_t linkOffset;
    uint8_t mid[0x0c];
    void* first;
};

struct ObjectMgrNodeLink {
    void* prev;
    void* next;
};

struct WorldObjectEntry {
    uint8_t head[0x10];
    uint64_t guidId;
    uint8_t mid0[0x08];
    uint8_t objectType;
    uint8_t mid1[0x15f];
    uint8_t* descriptors;
    uint8_t mid2[0x11cb0];
    uint64_t ownerGuidLo;
    uint64_t ownerGuidHi;
};

extern ObjectMgrList* g_objectMgrActiveList;
extern uint32_t g_objectTypeMaskTable[256];

void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
void sub_1412556D0(void* playerObj, uint64_t objectGuidId);
}

namespace {

static_assert(offsetof(ObjectMgrList, linkOffset) == 0x08, "linkOffset offset");
static_assert(offsetof(ObjectMgrList, first) == 0x18, "first offset");
static_assert(offsetof(WorldObjectEntry, objectType) == 0x20, "objectType offset");
static_assert(offsetof(WorldObjectEntry, descriptors) == 0x180, "descriptors offset");
static_assert(offsetof(WorldObjectEntry, ownerGuidLo) == 0x11e38, "ownerGuidLo offset");

static WorldObjectEntry* decode_obj_ptr(void* raw) {
    const uintptr_t bits = reinterpret_cast<uintptr_t>(raw);
    if ((bits & 1u) != 0 || bits == 0) {
        return nullptr;
    }
    return static_cast<WorldObjectEntry*>(raw);
}

static bool matches_owner_and_alive(const WorldObjectEntry* obj, const uint64_t* targetGuid) {
    const uint64_t* descGuid = reinterpret_cast<const uint64_t*>(obj->descriptors);
    if (targetGuid[0] != descGuid[0] || targetGuid[1] != descGuid[1]) {
        return false;
    }
    return (obj->descriptors[0x84] & 1u) == 0;
}

} // namespace

void* unit_find_active_object_owned_by_guid(const uint64_t* targetGuid) {
    if (!g_objectMgrActiveList) {
        return nullptr;
    }

    static const char kSourceFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\ObjectMgrClient\\ObjectMgrClient.cpp";

    auto* player = static_cast<WorldObjectEntry*>(
        sub_141484770(targetGuid, 0x10u, kSourceFile, 0xc82));
    if (player) {
        const uint64_t cachedGuid[2] = { player->ownerGuidLo, player->ownerGuidHi };
        auto* cachedObj = static_cast<WorldObjectEntry*>(
            sub_141484770(cachedGuid, 0x100u, kSourceFile, 0xc84));
        if (cachedObj && matches_owner_and_alive(cachedObj, targetGuid)) {
            return cachedObj;
        }
    }

    ObjectMgrList* list = g_objectMgrActiveList;
    WorldObjectEntry* cursor = decode_obj_ptr(list->first);
    while (cursor != nullptr) {
        const auto* link = reinterpret_cast<const ObjectMgrNodeLink*>(
            reinterpret_cast<const uint8_t*>(cursor) + list->linkOffset);
        WorldObjectEntry* next = decode_obj_ptr(link->next);

        if (((g_objectTypeMaskTable[cursor->objectType] >> 8) & 1u) != 0
            && matches_owner_and_alive(cursor, targetGuid)) {
            if (player) {
                sub_1412556D0(player, cursor->guidId);
            }
            return cursor;
        }
        cursor = next;
    }

    return nullptr;
}
